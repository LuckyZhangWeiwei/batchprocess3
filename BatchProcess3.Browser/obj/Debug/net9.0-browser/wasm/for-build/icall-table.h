#define ICALL_TABLE_corlib 1

static int corlib_icall_indexes [] = {
312,
319,
321,
323,
339,
352,
353,
354,
355,
356,
357,
358,
359,
360,
363,
364,
365,
558,
559,
560,
592,
593,
594,
621,
622,
623,
740,
741,
742,
743,
744,
745,
746,
749,
843,
844,
845,
846,
847,
848,
849,
850,
851,
854,
864,
865,
867,
869,
886,
889,
900,
908,
909,
910,
911,
912,
913,
914,
915,
916,
917,
918,
919,
920,
921,
922,
923,
924,
926,
927,
928,
929,
930,
931,
932,
1034,
1035,
1036,
1037,
1038,
1039,
1040,
1041,
1042,
1043,
1044,
1045,
1046,
1047,
1048,
1049,
1050,
1052,
1053,
1054,
1055,
1056,
1057,
1058,
1140,
1141,
1145,
1156,
1157,
1230,
1238,
1241,
1243,
1249,
1250,
1252,
1253,
1257,
1259,
1262,
1263,
1265,
1266,
1269,
1270,
1271,
1274,
1276,
1279,
1281,
1283,
1290,
1295,
1297,
1300,
1380,
1383,
1385,
1395,
1396,
1397,
1399,
1405,
1406,
1407,
1408,
1409,
1417,
1418,
1419,
1423,
1424,
1427,
1432,
1433,
1434,
1732,
1972,
1974,
1995,
1996,
15560,
15561,
15563,
15564,
15565,
15566,
15567,
15568,
15570,
15571,
15572,
15573,
15574,
15575,
15614,
15616,
15626,
15628,
15630,
15632,
15635,
15696,
15703,
15704,
15705,
15707,
15708,
15709,
15710,
15711,
15713,
15715,
15716,
15717,
18018,
18022,
18026,
18027,
18028,
18029,
27618,
27619,
27620,
27621,
27643,
27644,
27645,
27646,
27647,
27650,
27651,
27652,
27654,
27655,
27891,
27892,
27893,
27894,
28722,
28726,
28740,
28741,
28742,
28743,
28744,
28745,
28746,
28747,
28749,
29278,
29279,
29280,
29285,
29286,
29365,
29366,
29428,
29435,
29442,
29453,
29457,
29493,
29518,
29686,
29699,
29701,
29703,
29726,
29728,
29729,
29730,
29731,
29732,
29741,
29757,
29779,
29780,
29791,
29793,
29800,
29801,
29804,
29806,
29811,
29812,
29830,
29831,
29838,
29840,
29851,
29854,
29857,
29858,
29859,
29871,
29881,
29887,
29888,
29889,
29891,
29892,
29910,
29912,
29928,
29972,
29973,
29974,
29975,
29976,
29977,
29978,
29979,
29980,
29981,
29982,
29983,
30006,
30012,
30021,
30022,
30023,
30060,
30061,
30933,
30934,
30935,
31025,
31068,
31194,
31195,
31273,
31542,
31543,
31576,
31577,
31578,
31585,
31683,
31780,
31781,
33075,
33076,
34192,
34194,
34196,
34202,
34218,
36808,
36829,
36831,
36833,
};
void ves_icall_System_ArgIterator_Setup (int,int,int);
void ves_icall_System_ArgIterator_IntGetNextArg (int,int);
void ves_icall_System_ArgIterator_IntGetNextArgWithType (int,int,int);
int ves_icall_System_ArgIterator_IntGetNextArgType (int);
void ves_icall_System_Array_InternalCreate (int,int,int,int,int);
int ves_icall_System_Array_GetCorElementTypeOfElementTypeInternal (int);
int ves_icall_System_Array_IsValueOfElementTypeInternal (int,int);
int ves_icall_System_Array_CanChangePrimitive (int,int,int);
int ves_icall_System_Array_FastCopy (int,int,int,int,int);
int ves_icall_System_Array_GetLengthInternal_raw (int,int,int);
int ves_icall_System_Array_GetLowerBoundInternal_raw (int,int,int);
void ves_icall_System_Array_GetGenericValue_icall (int,int,int);
void ves_icall_System_Array_GetValueImpl_raw (int,int,int,int);
void ves_icall_System_Array_SetGenericValue_icall (int,int,int);
void ves_icall_System_Array_SetValueImpl_raw (int,int,int,int);
void ves_icall_System_Array_InitializeInternal_raw (int,int);
void ves_icall_System_Array_SetValueRelaxedImpl_raw (int,int,int,int);
void ves_icall_System_Runtime_RuntimeImports_ZeroMemory (int,int);
void ves_icall_System_Runtime_RuntimeImports_Memmove (int,int,int);
void ves_icall_System_Buffer_BulkMoveWithWriteBarrier (int,int,int,int);
int ves_icall_System_Delegate_AllocDelegateLike_internal_raw (int,int);
int ves_icall_System_Delegate_CreateDelegate_internal_raw (int,int,int,int,int);
int ves_icall_System_Delegate_GetVirtualMethod_internal_raw (int,int);
void ves_icall_System_Enum_GetEnumValuesAndNames_raw (int,int,int,int);
int ves_icall_System_Enum_InternalGetCorElementType (int);
void ves_icall_System_Enum_InternalGetUnderlyingType_raw (int,int,int);
int mono_environment_exitcode_get ();
void mono_environment_exitcode_set (int);
int ves_icall_System_Environment_get_ProcessorCount ();
int ves_icall_System_Environment_get_TickCount ();
int64_t ves_icall_System_Environment_get_TickCount64 ();
void ves_icall_System_Environment_Exit (int);
int ves_icall_System_Environment_GetCommandLineArgs_raw (int);
void ves_icall_System_Environment_FailFast_raw (int,int,int,int);
int ves_icall_System_GC_GetCollectionCount (int);
int ves_icall_System_GC_GetMaxGeneration ();
void ves_icall_System_GC_InternalCollect (int);
void ves_icall_System_GC_AddPressure (uint64_t);
void ves_icall_System_GC_RemovePressure (uint64_t);
void ves_icall_System_GC_register_ephemeron_array_raw (int,int);
int ves_icall_System_GC_get_ephemeron_tombstone_raw (int);
int64_t ves_icall_System_GC_GetAllocatedBytesForCurrentThread ();
int64_t ves_icall_System_GC_GetTotalAllocatedBytes_raw (int,int);
int ves_icall_System_GC_GetGeneration_raw (int,int);
void ves_icall_System_GC_WaitForPendingFinalizers ();
void ves_icall_System_GC_SuppressFinalize_raw (int,int);
void ves_icall_System_GC_ReRegisterForFinalize_raw (int,int);
int64_t ves_icall_System_GC_GetTotalMemory (int);
void ves_icall_System_GC_GetGCMemoryInfo (int,int,int,int,int,int);
int ves_icall_System_GC_AllocPinnedArray_raw (int,int,int);
int ves_icall_System_Object_MemberwiseClone_raw (int,int);
double ves_icall_System_Math_Acos (double);
double ves_icall_System_Math_Acosh (double);
double ves_icall_System_Math_Asin (double);
double ves_icall_System_Math_Asinh (double);
double ves_icall_System_Math_Atan (double);
double ves_icall_System_Math_Atan2 (double,double);
double ves_icall_System_Math_Atanh (double);
double ves_icall_System_Math_Cbrt (double);
double ves_icall_System_Math_Ceiling (double);
double ves_icall_System_Math_Cos (double);
double ves_icall_System_Math_Cosh (double);
double ves_icall_System_Math_Exp (double);
double ves_icall_System_Math_Floor (double);
double ves_icall_System_Math_Log (double);
double ves_icall_System_Math_Log10 (double);
double ves_icall_System_Math_Pow (double,double);
double ves_icall_System_Math_Sin (double);
double ves_icall_System_Math_Sinh (double);
double ves_icall_System_Math_Sqrt (double);
double ves_icall_System_Math_Tan (double);
double ves_icall_System_Math_Tanh (double);
double ves_icall_System_Math_FusedMultiplyAdd (double,double,double);
double ves_icall_System_Math_Log2 (double);
double ves_icall_System_Math_ModF (double,int);
float ves_icall_System_MathF_Acos (float);
float ves_icall_System_MathF_Acosh (float);
float ves_icall_System_MathF_Asin (float);
float ves_icall_System_MathF_Asinh (float);
float ves_icall_System_MathF_Atan (float);
float ves_icall_System_MathF_Atan2 (float,float);
float ves_icall_System_MathF_Atanh (float);
float ves_icall_System_MathF_Cbrt (float);
float ves_icall_System_MathF_Ceiling (float);
float ves_icall_System_MathF_Cos (float);
float ves_icall_System_MathF_Cosh (float);
float ves_icall_System_MathF_Exp (float);
float ves_icall_System_MathF_Floor (float);
float ves_icall_System_MathF_Log (float);
float ves_icall_System_MathF_Log10 (float);
float ves_icall_System_MathF_Pow (float,float);
float ves_icall_System_MathF_Sin (float);
float ves_icall_System_MathF_Sinh (float);
float ves_icall_System_MathF_Sqrt (float);
float ves_icall_System_MathF_Tan (float);
float ves_icall_System_MathF_Tanh (float);
float ves_icall_System_MathF_FusedMultiplyAdd (float,float,float);
float ves_icall_System_MathF_Log2 (float);
float ves_icall_System_MathF_ModF (float,int);
int ves_icall_System_RuntimeFieldHandle_GetValueDirect_raw (int,int,int,int,int);
void ves_icall_System_RuntimeFieldHandle_SetValueDirect_raw (int,int,int,int,int,int);
int ves_icall_RuntimeMethodHandle_GetFunctionPointer_raw (int,int);
void ves_icall_RuntimeMethodHandle_ReboxFromNullable_raw (int,int,int);
void ves_icall_RuntimeMethodHandle_ReboxToNullable_raw (int,int,int,int);
int ves_icall_RuntimeType_GetCorrespondingInflatedMethod_raw (int,int,int);
void ves_icall_RuntimeType_make_array_type_raw (int,int,int,int);
void ves_icall_RuntimeType_make_byref_type_raw (int,int,int);
void ves_icall_RuntimeType_make_pointer_type_raw (int,int,int);
void ves_icall_RuntimeType_MakeGenericType_raw (int,int,int,int);
int ves_icall_RuntimeType_GetMethodsByName_native_raw (int,int,int,int,int);
int ves_icall_RuntimeType_GetPropertiesByName_native_raw (int,int,int,int,int);
int ves_icall_RuntimeType_GetConstructors_native_raw (int,int,int);
void ves_icall_RuntimeType_GetInterfaceMapData_raw (int,int,int,int,int);
void ves_icall_RuntimeType_GetPacking_raw (int,int,int,int);
int ves_icall_System_RuntimeType_CreateInstanceInternal_raw (int,int);
void ves_icall_RuntimeType_GetDeclaringMethod_raw (int,int,int);
void ves_icall_System_RuntimeType_getFullName_raw (int,int,int,int,int);
void ves_icall_RuntimeType_GetGenericArgumentsInternal_raw (int,int,int,int);
int ves_icall_RuntimeType_GetGenericParameterPosition (int);
int ves_icall_RuntimeType_GetEvents_native_raw (int,int,int,int);
int ves_icall_RuntimeType_GetFields_native_raw (int,int,int,int,int);
void ves_icall_RuntimeType_GetInterfaces_raw (int,int,int);
int ves_icall_RuntimeType_GetNestedTypes_native_raw (int,int,int,int,int);
void ves_icall_RuntimeType_GetDeclaringType_raw (int,int,int);
void ves_icall_RuntimeType_GetName_raw (int,int,int);
void ves_icall_RuntimeType_GetNamespace_raw (int,int,int);
int ves_icall_RuntimeType_IsUnmanagedFunctionPointerInternal (int);
int ves_icall_RuntimeType_FunctionPointerReturnAndParameterTypes_raw (int,int);
int ves_icall_RuntimeType_GetFunctionPointerTypeModifiers_raw (int,int,int,int);
int ves_icall_RuntimeType_GetCallingConventionFromFunctionPointerInternal (int);
int ves_icall_RuntimeTypeHandle_GetAttributes (int);
int ves_icall_RuntimeTypeHandle_GetMetadataToken_raw (int,int);
void ves_icall_RuntimeTypeHandle_GetGenericTypeDefinition_impl_raw (int,int,int);
int ves_icall_RuntimeTypeHandle_GetCorElementType (int);
int ves_icall_RuntimeTypeHandle_HasInstantiation (int);
int ves_icall_RuntimeTypeHandle_IsInstanceOfType_raw (int,int,int);
int ves_icall_RuntimeTypeHandle_HasReferences_raw (int,int);
int ves_icall_RuntimeTypeHandle_GetArrayRank_raw (int,int);
void ves_icall_RuntimeTypeHandle_GetAssembly_raw (int,int,int);
void ves_icall_RuntimeTypeHandle_GetElementType_raw (int,int,int);
void ves_icall_RuntimeTypeHandle_GetModule_raw (int,int,int);
void ves_icall_RuntimeTypeHandle_GetBaseType_raw (int,int,int);
int ves_icall_RuntimeTypeHandle_type_is_assignable_from_raw (int,int,int);
int ves_icall_RuntimeTypeHandle_IsGenericTypeDefinition (int);
int ves_icall_RuntimeTypeHandle_GetGenericParameterInfo_raw (int,int);
int ves_icall_RuntimeTypeHandle_is_subclass_of_raw (int,int,int);
int ves_icall_RuntimeTypeHandle_IsByRefLike_raw (int,int);
void ves_icall_System_RuntimeTypeHandle_internal_from_name_raw (int,int,int,int,int,int);
int ves_icall_System_String_FastAllocateString_raw (int,int);
int ves_icall_System_String_InternalIsInterned_raw (int,int);
int ves_icall_System_String_InternalIntern_raw (int,int);
int ves_icall_System_Type_internal_from_handle_raw (int,int);
int ves_icall_System_TypedReference_ToObject_raw (int,int);
void ves_icall_System_TypedReference_InternalMakeTypedReference_raw (int,int,int,int,int);
int ves_icall_System_ValueType_InternalGetHashCode_raw (int,int,int);
int ves_icall_System_ValueType_Equals_raw (int,int,int,int);
int ves_icall_System_Threading_Interlocked_CompareExchange_Int (int,int,int);
void ves_icall_System_Threading_Interlocked_CompareExchange_Object (int,int,int,int);
int ves_icall_System_Threading_Interlocked_Decrement_Int (int);
int64_t ves_icall_System_Threading_Interlocked_Decrement_Long (int);
int ves_icall_System_Threading_Interlocked_Increment_Int (int);
int64_t ves_icall_System_Threading_Interlocked_Increment_Long (int);
int ves_icall_System_Threading_Interlocked_Exchange_Int (int,int);
void ves_icall_System_Threading_Interlocked_Exchange_Object (int,int,int);
int64_t ves_icall_System_Threading_Interlocked_CompareExchange_Long (int,int64_t,int64_t);
int64_t ves_icall_System_Threading_Interlocked_Exchange_Long (int,int64_t);
int64_t ves_icall_System_Threading_Interlocked_Read_Long (int);
int ves_icall_System_Threading_Interlocked_Add_Int (int,int);
int64_t ves_icall_System_Threading_Interlocked_Add_Long (int,int64_t);
void ves_icall_System_Threading_Interlocked_MemoryBarrierProcessWide ();
void ves_icall_System_Threading_Monitor_Monitor_Enter_raw (int,int);
void mono_monitor_exit_icall_raw (int,int);
void ves_icall_System_Threading_Monitor_Monitor_pulse_raw (int,int);
void ves_icall_System_Threading_Monitor_Monitor_pulse_all_raw (int,int);
int ves_icall_System_Threading_Monitor_Monitor_wait_raw (int,int,int,int);
void ves_icall_System_Threading_Monitor_Monitor_try_enter_with_atomic_var_raw (int,int,int,int,int);
int64_t ves_icall_System_Threading_Monitor_Monitor_get_lock_contention_count ();
void ves_icall_System_Threading_Thread_StartInternal_raw (int,int,int);
uint64_t ves_icall_System_Threading_Thread_GetCurrentOSThreadId_raw (int);
void ves_icall_System_Threading_Thread_InitInternal_raw (int,int);
int ves_icall_System_Threading_Thread_GetCurrentThread ();
void ves_icall_System_Threading_InternalThread_Thread_free_internal_raw (int,int);
int ves_icall_System_Threading_Thread_GetState_raw (int,int);
void ves_icall_System_Threading_Thread_SetState_raw (int,int,int);
void ves_icall_System_Threading_Thread_ClrState_raw (int,int,int);
void ves_icall_System_Threading_Thread_SetName_icall_raw (int,int,int,int);
int ves_icall_System_Threading_Thread_YieldInternal ();
int ves_icall_System_Threading_Thread_Join_internal_raw (int,int,int);
void ves_icall_System_Threading_Thread_Interrupt_internal_raw (int,int);
void ves_icall_System_Threading_Thread_SetPriority_raw (int,int,int);
void ves_icall_System_Runtime_Loader_AssemblyLoadContext_PrepareForAssemblyLoadContextRelease_raw (int,int,int);
int ves_icall_System_Runtime_Loader_AssemblyLoadContext_GetLoadContextForAssembly_raw (int,int);
int ves_icall_System_Runtime_Loader_AssemblyLoadContext_InternalLoadFile_raw (int,int,int,int);
int ves_icall_System_Runtime_Loader_AssemblyLoadContext_InternalInitializeNativeALC_raw (int,int,int,int,int);
int ves_icall_System_Runtime_Loader_AssemblyLoadContext_InternalLoadFromStream_raw (int,int,int,int,int,int);
int ves_icall_System_Runtime_Loader_AssemblyLoadContext_InternalGetLoadedAssemblies_raw (int);
int ves_icall_System_GCHandle_InternalAlloc_raw (int,int,int);
void ves_icall_System_GCHandle_InternalFree_raw (int,int);
int ves_icall_System_GCHandle_InternalGet_raw (int,int);
void ves_icall_System_GCHandle_InternalSet_raw (int,int,int);
int ves_icall_System_Runtime_InteropServices_Marshal_GetLastPInvokeError ();
void ves_icall_System_Runtime_InteropServices_Marshal_SetLastPInvokeError (int);
void ves_icall_System_Runtime_InteropServices_Marshal_DestroyStructure_raw (int,int,int);
int ves_icall_System_Runtime_InteropServices_Marshal_OffsetOf_raw (int,int,int);
void ves_icall_System_Runtime_InteropServices_Marshal_StructureToPtr_raw (int,int,int,int);
void ves_icall_System_Runtime_InteropServices_Marshal_PtrToStructureHelper_raw (int,int,int,int);
void ves_icall_System_Runtime_InteropServices_Marshal_GetDelegateForFunctionPointerInternal_raw (int,int,int,int);
int ves_icall_System_Runtime_InteropServices_Marshal_GetFunctionPointerForDelegateInternal_raw (int,int);
void ves_icall_System_Runtime_InteropServices_Marshal_Prelink_raw (int,int);
int ves_icall_System_Runtime_InteropServices_Marshal_SizeOfHelper_raw (int,int,int);
int ves_icall_System_Runtime_InteropServices_NativeLibrary_LoadFromPath_raw (int,int,int);
int ves_icall_System_Runtime_InteropServices_NativeLibrary_LoadByName_raw (int,int,int,int,int,int);
void ves_icall_System_Runtime_InteropServices_NativeLibrary_FreeLib_raw (int,int);
int ves_icall_System_Runtime_InteropServices_NativeLibrary_GetSymbol_raw (int,int,int,int);
int ves_icall_System_Runtime_CompilerServices_RuntimeHelpers_InternalGetHashCode_raw (int,int);
int ves_icall_System_Runtime_CompilerServices_RuntimeHelpers_GetObjectValue_raw (int,int);
void ves_icall_System_Runtime_CompilerServices_RuntimeHelpers_PrepareMethod_raw (int,int,int,int);
int ves_icall_System_Runtime_CompilerServices_RuntimeHelpers_GetUninitializedObjectInternal_raw (int,int);
void ves_icall_System_Runtime_CompilerServices_RuntimeHelpers_InitializeArray_raw (int,int,int);
int ves_icall_System_Runtime_CompilerServices_RuntimeHelpers_GetSpanDataFrom_raw (int,int,int,int);
void ves_icall_System_Runtime_CompilerServices_RuntimeHelpers_RunClassConstructor_raw (int,int);
void ves_icall_System_Runtime_CompilerServices_RuntimeHelpers_RunModuleConstructor_raw (int,int);
int ves_icall_System_Runtime_CompilerServices_RuntimeHelpers_SufficientExecutionStack ();
int ves_icall_System_Runtime_CompilerServices_RuntimeHelpers_InternalBox_raw (int,int,int);
int ves_icall_System_Runtime_CompilerServices_RuntimeHelpers_SizeOf_raw (int,int);
int ves_icall_System_Reflection_Assembly_GetExecutingAssembly_raw (int,int);
int ves_icall_System_Reflection_Assembly_GetCallingAssembly_raw (int);
int ves_icall_System_Reflection_Assembly_GetEntryAssembly_raw (int);
int ves_icall_System_Reflection_Assembly_InternalLoad_raw (int,int,int,int);
int ves_icall_System_Reflection_Assembly_InternalGetType_raw (int,int,int,int,int,int);
void ves_icall_System_Reflection_AssemblyName_FreeAssemblyName (int,int);
int ves_icall_System_Reflection_AssemblyName_GetNativeName (int);
int ves_icall_MonoCustomAttrs_GetCustomAttributesInternal_raw (int,int,int,int);
int ves_icall_MonoCustomAttrs_GetCustomAttributesDataInternal_raw (int,int);
int ves_icall_MonoCustomAttrs_IsDefinedInternal_raw (int,int,int);
int ves_icall_System_Reflection_FieldInfo_internal_from_handle_type_raw (int,int,int);
int ves_icall_System_Reflection_FieldInfo_get_marshal_info_raw (int,int);
int ves_icall_System_Reflection_LoaderAllocatorScout_Destroy (int);
int ves_icall_GetCurrentMethod_raw (int);
void ves_icall_System_Reflection_RuntimeAssembly_GetEntryPoint_raw (int,int,int);
void ves_icall_System_Reflection_RuntimeAssembly_GetManifestResourceNames_raw (int,int,int);
void ves_icall_System_Reflection_RuntimeAssembly_GetExportedTypes_raw (int,int,int);
void ves_icall_System_Reflection_RuntimeAssembly_GetTopLevelForwardedTypes_raw (int,int,int);
void ves_icall_System_Reflection_RuntimeAssembly_GetInfo_raw (int,int,int,int);
int ves_icall_System_Reflection_RuntimeAssembly_GetManifestResourceInfoInternal_raw (int,int,int,int);
int ves_icall_System_Reflection_RuntimeAssembly_GetManifestResourceInternal_raw (int,int,int,int,int);
void ves_icall_System_Reflection_Assembly_GetManifestModuleInternal_raw (int,int,int);
void ves_icall_System_Reflection_RuntimeAssembly_GetModulesInternal_raw (int,int,int);
int ves_icall_System_Reflection_Assembly_InternalGetReferencedAssemblies_raw (int,int);
void ves_icall_System_Reflection_RuntimeCustomAttributeData_ResolveArgumentsInternal_raw (int,int,int,int,int,int,int);
void ves_icall_RuntimeEventInfo_get_event_info_raw (int,int,int);
int ves_icall_reflection_get_token_raw (int,int);
int ves_icall_System_Reflection_EventInfo_internal_from_handle_type_raw (int,int,int);
int ves_icall_RuntimeFieldInfo_ResolveType_raw (int,int);
int ves_icall_RuntimeFieldInfo_GetParentType_raw (int,int,int);
int ves_icall_RuntimeFieldInfo_GetFieldOffset_raw (int,int);
int ves_icall_RuntimeFieldInfo_GetValueInternal_raw (int,int,int);
void ves_icall_RuntimeFieldInfo_SetValueInternal_raw (int,int,int,int);
int ves_icall_RuntimeFieldInfo_GetRawConstantValue_raw (int,int);
int ves_icall_reflection_get_token_raw (int,int);
int ves_icall_System_Reflection_FieldInfo_GetTypeModifiers_raw (int,int,int,int);
void ves_icall_get_method_info_raw (int,int,int);
int ves_icall_get_method_attributes (int);
int ves_icall_System_Reflection_MonoMethodInfo_get_parameter_info_raw (int,int,int);
int ves_icall_System_MonoMethodInfo_get_retval_marshal_raw (int,int);
int ves_icall_System_Reflection_RuntimeMethodInfo_GetMethodBodyInternal_raw (int,int);
int ves_icall_System_Reflection_RuntimeMethodInfo_GetMethodFromHandleInternalType_native_raw (int,int,int,int);
int ves_icall_RuntimeMethodInfo_get_name_raw (int,int);
int ves_icall_RuntimeMethodInfo_get_base_method_raw (int,int,int);
int ves_icall_reflection_get_token_raw (int,int);
int ves_icall_InternalInvoke_raw (int,int,int,int,int);
void ves_icall_RuntimeMethodInfo_GetPInvoke_raw (int,int,int,int,int);
int ves_icall_RuntimeMethodInfo_MakeGenericMethod_impl_raw (int,int,int);
int ves_icall_RuntimeMethodInfo_GetGenericArguments_raw (int,int);
int ves_icall_RuntimeMethodInfo_GetGenericMethodDefinition_raw (int,int);
int ves_icall_RuntimeMethodInfo_get_IsGenericMethodDefinition_raw (int,int);
int ves_icall_RuntimeMethodInfo_get_IsGenericMethod_raw (int,int);
void ves_icall_InvokeClassConstructor_raw (int,int);
int ves_icall_InternalInvoke_raw (int,int,int,int,int);
int ves_icall_reflection_get_token_raw (int,int);
int ves_icall_reflection_get_token_raw (int,int);
int ves_icall_System_Reflection_RuntimeModule_GetMDStreamVersion_raw (int,int);
int ves_icall_System_Reflection_RuntimeModule_InternalGetTypes_raw (int,int);
void ves_icall_System_Reflection_RuntimeModule_GetGuidInternal_raw (int,int,int);
int ves_icall_System_Reflection_RuntimeModule_GetGlobalType_raw (int,int);
int ves_icall_System_Reflection_RuntimeModule_ResolveTypeToken_raw (int,int,int,int,int,int);
int ves_icall_System_Reflection_RuntimeModule_ResolveMethodToken_raw (int,int,int,int,int,int);
int ves_icall_System_Reflection_RuntimeModule_ResolveFieldToken_raw (int,int,int,int,int,int);
int ves_icall_System_Reflection_RuntimeModule_ResolveStringToken_raw (int,int,int,int);
int ves_icall_System_Reflection_RuntimeModule_ResolveMemberToken_raw (int,int,int,int,int,int);
int ves_icall_System_Reflection_RuntimeModule_ResolveSignature_raw (int,int,int,int);
void ves_icall_System_Reflection_RuntimeModule_GetPEKind_raw (int,int,int,int);
int ves_icall_reflection_get_token_raw (int,int);
int ves_icall_RuntimeParameterInfo_GetTypeModifiers_raw (int,int,int,int,int,int);
void ves_icall_RuntimePropertyInfo_get_property_info_raw (int,int,int,int);
int ves_icall_RuntimePropertyInfo_GetTypeModifiers_raw (int,int,int,int);
int ves_icall_property_info_get_default_value_raw (int,int);
int ves_icall_reflection_get_token_raw (int,int);
int ves_icall_System_Reflection_RuntimePropertyInfo_internal_from_handle_type_raw (int,int,int);
int ves_icall_AssemblyExtensions_ApplyUpdateEnabled (int);
int ves_icall_AssemblyExtensions_GetApplyUpdateCapabilities_raw (int);
void ves_icall_AssemblyExtensions_ApplyUpdate (int,int,int,int,int,int,int);
int ves_icall_CustomAttributeBuilder_GetBlob_raw (int,int,int,int,int,int,int,int);
void ves_icall_DynamicMethod_create_dynamic_method_raw (int,int,int,int,int);
void ves_icall_AssemblyBuilder_basic_init_raw (int,int);
void ves_icall_AssemblyBuilder_UpdateNativeCustomAttributes_raw (int,int);
void ves_icall_EnumBuilder_setup_enum_type_raw (int,int,int);
void ves_icall_ModuleBuilder_basic_init_raw (int,int);
void ves_icall_ModuleBuilder_set_wrappers_type_raw (int,int,int);
int ves_icall_ModuleBuilder_getUSIndex_raw (int,int,int);
int ves_icall_ModuleBuilder_getToken_raw (int,int,int,int);
int ves_icall_ModuleBuilder_getMethodToken_raw (int,int,int,int);
void ves_icall_ModuleBuilder_RegisterToken_raw (int,int,int,int);
int ves_icall_TypeBuilder_create_runtime_class_raw (int,int);
int ves_icall_SignatureHelper_get_signature_local_raw (int,int);
int ves_icall_SignatureHelper_get_signature_field_raw (int,int);
int ves_icall_System_IO_Stream_HasOverriddenBeginEndRead_raw (int,int);
int ves_icall_System_IO_Stream_HasOverriddenBeginEndWrite_raw (int,int);
int ves_icall_System_Diagnostics_Debugger_IsAttached_internal ();
int ves_icall_System_Diagnostics_Debugger_IsLogging ();
void ves_icall_System_Diagnostics_Debugger_Log (int,int,int);
int ves_icall_System_Diagnostics_StackFrame_GetFrameInfo (int,int,int,int,int,int,int,int);
void ves_icall_System_Diagnostics_StackTrace_GetTrace (int,int,int,int);
int ves_icall_Mono_RuntimeClassHandle_GetTypeFromClass (int);
void ves_icall_Mono_RuntimeGPtrArrayHandle_GPtrArrayFree (int);
int ves_icall_Mono_SafeStringMarshal_StringToUtf8 (int);
void ves_icall_Mono_SafeStringMarshal_GFree (int);
static void *corlib_icall_funcs [] = {
// token 312,
ves_icall_System_ArgIterator_Setup,
// token 319,
ves_icall_System_ArgIterator_IntGetNextArg,
// token 321,
ves_icall_System_ArgIterator_IntGetNextArgWithType,
// token 323,
ves_icall_System_ArgIterator_IntGetNextArgType,
// token 339,
ves_icall_System_Array_InternalCreate,
// token 352,
ves_icall_System_Array_GetCorElementTypeOfElementTypeInternal,
// token 353,
ves_icall_System_Array_IsValueOfElementTypeInternal,
// token 354,
ves_icall_System_Array_CanChangePrimitive,
// token 355,
ves_icall_System_Array_FastCopy,
// token 356,
ves_icall_System_Array_GetLengthInternal_raw,
// token 357,
ves_icall_System_Array_GetLowerBoundInternal_raw,
// token 358,
ves_icall_System_Array_GetGenericValue_icall,
// token 359,
ves_icall_System_Array_GetValueImpl_raw,
// token 360,
ves_icall_System_Array_SetGenericValue_icall,
// token 363,
ves_icall_System_Array_SetValueImpl_raw,
// token 364,
ves_icall_System_Array_InitializeInternal_raw,
// token 365,
ves_icall_System_Array_SetValueRelaxedImpl_raw,
// token 558,
ves_icall_System_Runtime_RuntimeImports_ZeroMemory,
// token 559,
ves_icall_System_Runtime_RuntimeImports_Memmove,
// token 560,
ves_icall_System_Buffer_BulkMoveWithWriteBarrier,
// token 592,
ves_icall_System_Delegate_AllocDelegateLike_internal_raw,
// token 593,
ves_icall_System_Delegate_CreateDelegate_internal_raw,
// token 594,
ves_icall_System_Delegate_GetVirtualMethod_internal_raw,
// token 621,
ves_icall_System_Enum_GetEnumValuesAndNames_raw,
// token 622,
ves_icall_System_Enum_InternalGetCorElementType,
// token 623,
ves_icall_System_Enum_InternalGetUnderlyingType_raw,
// token 740,
mono_environment_exitcode_get,
// token 741,
mono_environment_exitcode_set,
// token 742,
ves_icall_System_Environment_get_ProcessorCount,
// token 743,
ves_icall_System_Environment_get_TickCount,
// token 744,
ves_icall_System_Environment_get_TickCount64,
// token 745,
ves_icall_System_Environment_Exit,
// token 746,
ves_icall_System_Environment_GetCommandLineArgs_raw,
// token 749,
ves_icall_System_Environment_FailFast_raw,
// token 843,
ves_icall_System_GC_GetCollectionCount,
// token 844,
ves_icall_System_GC_GetMaxGeneration,
// token 845,
ves_icall_System_GC_InternalCollect,
// token 846,
ves_icall_System_GC_AddPressure,
// token 847,
ves_icall_System_GC_RemovePressure,
// token 848,
ves_icall_System_GC_register_ephemeron_array_raw,
// token 849,
ves_icall_System_GC_get_ephemeron_tombstone_raw,
// token 850,
ves_icall_System_GC_GetAllocatedBytesForCurrentThread,
// token 851,
ves_icall_System_GC_GetTotalAllocatedBytes_raw,
// token 854,
ves_icall_System_GC_GetGeneration_raw,
// token 864,
ves_icall_System_GC_WaitForPendingFinalizers,
// token 865,
ves_icall_System_GC_SuppressFinalize_raw,
// token 867,
ves_icall_System_GC_ReRegisterForFinalize_raw,
// token 869,
ves_icall_System_GC_GetTotalMemory,
// token 886,
ves_icall_System_GC_GetGCMemoryInfo,
// token 889,
ves_icall_System_GC_AllocPinnedArray_raw,
// token 900,
ves_icall_System_Object_MemberwiseClone_raw,
// token 908,
ves_icall_System_Math_Acos,
// token 909,
ves_icall_System_Math_Acosh,
// token 910,
ves_icall_System_Math_Asin,
// token 911,
ves_icall_System_Math_Asinh,
// token 912,
ves_icall_System_Math_Atan,
// token 913,
ves_icall_System_Math_Atan2,
// token 914,
ves_icall_System_Math_Atanh,
// token 915,
ves_icall_System_Math_Cbrt,
// token 916,
ves_icall_System_Math_Ceiling,
// token 917,
ves_icall_System_Math_Cos,
// token 918,
ves_icall_System_Math_Cosh,
// token 919,
ves_icall_System_Math_Exp,
// token 920,
ves_icall_System_Math_Floor,
// token 921,
ves_icall_System_Math_Log,
// token 922,
ves_icall_System_Math_Log10,
// token 923,
ves_icall_System_Math_Pow,
// token 924,
ves_icall_System_Math_Sin,
// token 926,
ves_icall_System_Math_Sinh,
// token 927,
ves_icall_System_Math_Sqrt,
// token 928,
ves_icall_System_Math_Tan,
// token 929,
ves_icall_System_Math_Tanh,
// token 930,
ves_icall_System_Math_FusedMultiplyAdd,
// token 931,
ves_icall_System_Math_Log2,
// token 932,
ves_icall_System_Math_ModF,
// token 1034,
ves_icall_System_MathF_Acos,
// token 1035,
ves_icall_System_MathF_Acosh,
// token 1036,
ves_icall_System_MathF_Asin,
// token 1037,
ves_icall_System_MathF_Asinh,
// token 1038,
ves_icall_System_MathF_Atan,
// token 1039,
ves_icall_System_MathF_Atan2,
// token 1040,
ves_icall_System_MathF_Atanh,
// token 1041,
ves_icall_System_MathF_Cbrt,
// token 1042,
ves_icall_System_MathF_Ceiling,
// token 1043,
ves_icall_System_MathF_Cos,
// token 1044,
ves_icall_System_MathF_Cosh,
// token 1045,
ves_icall_System_MathF_Exp,
// token 1046,
ves_icall_System_MathF_Floor,
// token 1047,
ves_icall_System_MathF_Log,
// token 1048,
ves_icall_System_MathF_Log10,
// token 1049,
ves_icall_System_MathF_Pow,
// token 1050,
ves_icall_System_MathF_Sin,
// token 1052,
ves_icall_System_MathF_Sinh,
// token 1053,
ves_icall_System_MathF_Sqrt,
// token 1054,
ves_icall_System_MathF_Tan,
// token 1055,
ves_icall_System_MathF_Tanh,
// token 1056,
ves_icall_System_MathF_FusedMultiplyAdd,
// token 1057,
ves_icall_System_MathF_Log2,
// token 1058,
ves_icall_System_MathF_ModF,
// token 1140,
ves_icall_System_RuntimeFieldHandle_GetValueDirect_raw,
// token 1141,
ves_icall_System_RuntimeFieldHandle_SetValueDirect_raw,
// token 1145,
ves_icall_RuntimeMethodHandle_GetFunctionPointer_raw,
// token 1156,
ves_icall_RuntimeMethodHandle_ReboxFromNullable_raw,
// token 1157,
ves_icall_RuntimeMethodHandle_ReboxToNullable_raw,
// token 1230,
ves_icall_RuntimeType_GetCorrespondingInflatedMethod_raw,
// token 1238,
ves_icall_RuntimeType_make_array_type_raw,
// token 1241,
ves_icall_RuntimeType_make_byref_type_raw,
// token 1243,
ves_icall_RuntimeType_make_pointer_type_raw,
// token 1249,
ves_icall_RuntimeType_MakeGenericType_raw,
// token 1250,
ves_icall_RuntimeType_GetMethodsByName_native_raw,
// token 1252,
ves_icall_RuntimeType_GetPropertiesByName_native_raw,
// token 1253,
ves_icall_RuntimeType_GetConstructors_native_raw,
// token 1257,
ves_icall_RuntimeType_GetInterfaceMapData_raw,
// token 1259,
ves_icall_RuntimeType_GetPacking_raw,
// token 1262,
ves_icall_System_RuntimeType_CreateInstanceInternal_raw,
// token 1263,
ves_icall_RuntimeType_GetDeclaringMethod_raw,
// token 1265,
ves_icall_System_RuntimeType_getFullName_raw,
// token 1266,
ves_icall_RuntimeType_GetGenericArgumentsInternal_raw,
// token 1269,
ves_icall_RuntimeType_GetGenericParameterPosition,
// token 1270,
ves_icall_RuntimeType_GetEvents_native_raw,
// token 1271,
ves_icall_RuntimeType_GetFields_native_raw,
// token 1274,
ves_icall_RuntimeType_GetInterfaces_raw,
// token 1276,
ves_icall_RuntimeType_GetNestedTypes_native_raw,
// token 1279,
ves_icall_RuntimeType_GetDeclaringType_raw,
// token 1281,
ves_icall_RuntimeType_GetName_raw,
// token 1283,
ves_icall_RuntimeType_GetNamespace_raw,
// token 1290,
ves_icall_RuntimeType_IsUnmanagedFunctionPointerInternal,
// token 1295,
ves_icall_RuntimeType_FunctionPointerReturnAndParameterTypes_raw,
// token 1297,
ves_icall_RuntimeType_GetFunctionPointerTypeModifiers_raw,
// token 1300,
ves_icall_RuntimeType_GetCallingConventionFromFunctionPointerInternal,
// token 1380,
ves_icall_RuntimeTypeHandle_GetAttributes,
// token 1383,
ves_icall_RuntimeTypeHandle_GetMetadataToken_raw,
// token 1385,
ves_icall_RuntimeTypeHandle_GetGenericTypeDefinition_impl_raw,
// token 1395,
ves_icall_RuntimeTypeHandle_GetCorElementType,
// token 1396,
ves_icall_RuntimeTypeHandle_HasInstantiation,
// token 1397,
ves_icall_RuntimeTypeHandle_IsInstanceOfType_raw,
// token 1399,
ves_icall_RuntimeTypeHandle_HasReferences_raw,
// token 1405,
ves_icall_RuntimeTypeHandle_GetArrayRank_raw,
// token 1406,
ves_icall_RuntimeTypeHandle_GetAssembly_raw,
// token 1407,
ves_icall_RuntimeTypeHandle_GetElementType_raw,
// token 1408,
ves_icall_RuntimeTypeHandle_GetModule_raw,
// token 1409,
ves_icall_RuntimeTypeHandle_GetBaseType_raw,
// token 1417,
ves_icall_RuntimeTypeHandle_type_is_assignable_from_raw,
// token 1418,
ves_icall_RuntimeTypeHandle_IsGenericTypeDefinition,
// token 1419,
ves_icall_RuntimeTypeHandle_GetGenericParameterInfo_raw,
// token 1423,
ves_icall_RuntimeTypeHandle_is_subclass_of_raw,
// token 1424,
ves_icall_RuntimeTypeHandle_IsByRefLike_raw,
// token 1427,
ves_icall_System_RuntimeTypeHandle_internal_from_name_raw,
// token 1432,
ves_icall_System_String_FastAllocateString_raw,
// token 1433,
ves_icall_System_String_InternalIsInterned_raw,
// token 1434,
ves_icall_System_String_InternalIntern_raw,
// token 1732,
ves_icall_System_Type_internal_from_handle_raw,
// token 1972,
ves_icall_System_TypedReference_ToObject_raw,
// token 1974,
ves_icall_System_TypedReference_InternalMakeTypedReference_raw,
// token 1995,
ves_icall_System_ValueType_InternalGetHashCode_raw,
// token 1996,
ves_icall_System_ValueType_Equals_raw,
// token 15560,
ves_icall_System_Threading_Interlocked_CompareExchange_Int,
// token 15561,
ves_icall_System_Threading_Interlocked_CompareExchange_Object,
// token 15563,
ves_icall_System_Threading_Interlocked_Decrement_Int,
// token 15564,
ves_icall_System_Threading_Interlocked_Decrement_Long,
// token 15565,
ves_icall_System_Threading_Interlocked_Increment_Int,
// token 15566,
ves_icall_System_Threading_Interlocked_Increment_Long,
// token 15567,
ves_icall_System_Threading_Interlocked_Exchange_Int,
// token 15568,
ves_icall_System_Threading_Interlocked_Exchange_Object,
// token 15570,
ves_icall_System_Threading_Interlocked_CompareExchange_Long,
// token 15571,
ves_icall_System_Threading_Interlocked_Exchange_Long,
// token 15572,
ves_icall_System_Threading_Interlocked_Read_Long,
// token 15573,
ves_icall_System_Threading_Interlocked_Add_Int,
// token 15574,
ves_icall_System_Threading_Interlocked_Add_Long,
// token 15575,
ves_icall_System_Threading_Interlocked_MemoryBarrierProcessWide,
// token 15614,
ves_icall_System_Threading_Monitor_Monitor_Enter_raw,
// token 15616,
mono_monitor_exit_icall_raw,
// token 15626,
ves_icall_System_Threading_Monitor_Monitor_pulse_raw,
// token 15628,
ves_icall_System_Threading_Monitor_Monitor_pulse_all_raw,
// token 15630,
ves_icall_System_Threading_Monitor_Monitor_wait_raw,
// token 15632,
ves_icall_System_Threading_Monitor_Monitor_try_enter_with_atomic_var_raw,
// token 15635,
ves_icall_System_Threading_Monitor_Monitor_get_lock_contention_count,
// token 15696,
ves_icall_System_Threading_Thread_StartInternal_raw,
// token 15703,
ves_icall_System_Threading_Thread_GetCurrentOSThreadId_raw,
// token 15704,
ves_icall_System_Threading_Thread_InitInternal_raw,
// token 15705,
ves_icall_System_Threading_Thread_GetCurrentThread,
// token 15707,
ves_icall_System_Threading_InternalThread_Thread_free_internal_raw,
// token 15708,
ves_icall_System_Threading_Thread_GetState_raw,
// token 15709,
ves_icall_System_Threading_Thread_SetState_raw,
// token 15710,
ves_icall_System_Threading_Thread_ClrState_raw,
// token 15711,
ves_icall_System_Threading_Thread_SetName_icall_raw,
// token 15713,
ves_icall_System_Threading_Thread_YieldInternal,
// token 15715,
ves_icall_System_Threading_Thread_Join_internal_raw,
// token 15716,
ves_icall_System_Threading_Thread_Interrupt_internal_raw,
// token 15717,
ves_icall_System_Threading_Thread_SetPriority_raw,
// token 18018,
ves_icall_System_Runtime_Loader_AssemblyLoadContext_PrepareForAssemblyLoadContextRelease_raw,
// token 18022,
ves_icall_System_Runtime_Loader_AssemblyLoadContext_GetLoadContextForAssembly_raw,
// token 18026,
ves_icall_System_Runtime_Loader_AssemblyLoadContext_InternalLoadFile_raw,
// token 18027,
ves_icall_System_Runtime_Loader_AssemblyLoadContext_InternalInitializeNativeALC_raw,
// token 18028,
ves_icall_System_Runtime_Loader_AssemblyLoadContext_InternalLoadFromStream_raw,
// token 18029,
ves_icall_System_Runtime_Loader_AssemblyLoadContext_InternalGetLoadedAssemblies_raw,
// token 27618,
ves_icall_System_GCHandle_InternalAlloc_raw,
// token 27619,
ves_icall_System_GCHandle_InternalFree_raw,
// token 27620,
ves_icall_System_GCHandle_InternalGet_raw,
// token 27621,
ves_icall_System_GCHandle_InternalSet_raw,
// token 27643,
ves_icall_System_Runtime_InteropServices_Marshal_GetLastPInvokeError,
// token 27644,
ves_icall_System_Runtime_InteropServices_Marshal_SetLastPInvokeError,
// token 27645,
ves_icall_System_Runtime_InteropServices_Marshal_DestroyStructure_raw,
// token 27646,
ves_icall_System_Runtime_InteropServices_Marshal_OffsetOf_raw,
// token 27647,
ves_icall_System_Runtime_InteropServices_Marshal_StructureToPtr_raw,
// token 27650,
ves_icall_System_Runtime_InteropServices_Marshal_PtrToStructureHelper_raw,
// token 27651,
ves_icall_System_Runtime_InteropServices_Marshal_GetDelegateForFunctionPointerInternal_raw,
// token 27652,
ves_icall_System_Runtime_InteropServices_Marshal_GetFunctionPointerForDelegateInternal_raw,
// token 27654,
ves_icall_System_Runtime_InteropServices_Marshal_Prelink_raw,
// token 27655,
ves_icall_System_Runtime_InteropServices_Marshal_SizeOfHelper_raw,
// token 27891,
ves_icall_System_Runtime_InteropServices_NativeLibrary_LoadFromPath_raw,
// token 27892,
ves_icall_System_Runtime_InteropServices_NativeLibrary_LoadByName_raw,
// token 27893,
ves_icall_System_Runtime_InteropServices_NativeLibrary_FreeLib_raw,
// token 27894,
ves_icall_System_Runtime_InteropServices_NativeLibrary_GetSymbol_raw,
// token 28722,
ves_icall_System_Runtime_CompilerServices_RuntimeHelpers_InternalGetHashCode_raw,
// token 28726,
ves_icall_System_Runtime_CompilerServices_RuntimeHelpers_GetObjectValue_raw,
// token 28740,
ves_icall_System_Runtime_CompilerServices_RuntimeHelpers_PrepareMethod_raw,
// token 28741,
ves_icall_System_Runtime_CompilerServices_RuntimeHelpers_GetUninitializedObjectInternal_raw,
// token 28742,
ves_icall_System_Runtime_CompilerServices_RuntimeHelpers_InitializeArray_raw,
// token 28743,
ves_icall_System_Runtime_CompilerServices_RuntimeHelpers_GetSpanDataFrom_raw,
// token 28744,
ves_icall_System_Runtime_CompilerServices_RuntimeHelpers_RunClassConstructor_raw,
// token 28745,
ves_icall_System_Runtime_CompilerServices_RuntimeHelpers_RunModuleConstructor_raw,
// token 28746,
ves_icall_System_Runtime_CompilerServices_RuntimeHelpers_SufficientExecutionStack,
// token 28747,
ves_icall_System_Runtime_CompilerServices_RuntimeHelpers_InternalBox_raw,
// token 28749,
ves_icall_System_Runtime_CompilerServices_RuntimeHelpers_SizeOf_raw,
// token 29278,
ves_icall_System_Reflection_Assembly_GetExecutingAssembly_raw,
// token 29279,
ves_icall_System_Reflection_Assembly_GetCallingAssembly_raw,
// token 29280,
ves_icall_System_Reflection_Assembly_GetEntryAssembly_raw,
// token 29285,
ves_icall_System_Reflection_Assembly_InternalLoad_raw,
// token 29286,
ves_icall_System_Reflection_Assembly_InternalGetType_raw,
// token 29365,
ves_icall_System_Reflection_AssemblyName_FreeAssemblyName,
// token 29366,
ves_icall_System_Reflection_AssemblyName_GetNativeName,
// token 29428,
ves_icall_MonoCustomAttrs_GetCustomAttributesInternal_raw,
// token 29435,
ves_icall_MonoCustomAttrs_GetCustomAttributesDataInternal_raw,
// token 29442,
ves_icall_MonoCustomAttrs_IsDefinedInternal_raw,
// token 29453,
ves_icall_System_Reflection_FieldInfo_internal_from_handle_type_raw,
// token 29457,
ves_icall_System_Reflection_FieldInfo_get_marshal_info_raw,
// token 29493,
ves_icall_System_Reflection_LoaderAllocatorScout_Destroy,
// token 29518,
ves_icall_GetCurrentMethod_raw,
// token 29686,
ves_icall_System_Reflection_RuntimeAssembly_GetEntryPoint_raw,
// token 29699,
ves_icall_System_Reflection_RuntimeAssembly_GetManifestResourceNames_raw,
// token 29701,
ves_icall_System_Reflection_RuntimeAssembly_GetExportedTypes_raw,
// token 29703,
ves_icall_System_Reflection_RuntimeAssembly_GetTopLevelForwardedTypes_raw,
// token 29726,
ves_icall_System_Reflection_RuntimeAssembly_GetInfo_raw,
// token 29728,
ves_icall_System_Reflection_RuntimeAssembly_GetManifestResourceInfoInternal_raw,
// token 29729,
ves_icall_System_Reflection_RuntimeAssembly_GetManifestResourceInternal_raw,
// token 29730,
ves_icall_System_Reflection_Assembly_GetManifestModuleInternal_raw,
// token 29731,
ves_icall_System_Reflection_RuntimeAssembly_GetModulesInternal_raw,
// token 29732,
ves_icall_System_Reflection_Assembly_InternalGetReferencedAssemblies_raw,
// token 29741,
ves_icall_System_Reflection_RuntimeCustomAttributeData_ResolveArgumentsInternal_raw,
// token 29757,
ves_icall_RuntimeEventInfo_get_event_info_raw,
// token 29779,
ves_icall_reflection_get_token_raw,
// token 29780,
ves_icall_System_Reflection_EventInfo_internal_from_handle_type_raw,
// token 29791,
ves_icall_RuntimeFieldInfo_ResolveType_raw,
// token 29793,
ves_icall_RuntimeFieldInfo_GetParentType_raw,
// token 29800,
ves_icall_RuntimeFieldInfo_GetFieldOffset_raw,
// token 29801,
ves_icall_RuntimeFieldInfo_GetValueInternal_raw,
// token 29804,
ves_icall_RuntimeFieldInfo_SetValueInternal_raw,
// token 29806,
ves_icall_RuntimeFieldInfo_GetRawConstantValue_raw,
// token 29811,
ves_icall_reflection_get_token_raw,
// token 29812,
ves_icall_System_Reflection_FieldInfo_GetTypeModifiers_raw,
// token 29830,
ves_icall_get_method_info_raw,
// token 29831,
ves_icall_get_method_attributes,
// token 29838,
ves_icall_System_Reflection_MonoMethodInfo_get_parameter_info_raw,
// token 29840,
ves_icall_System_MonoMethodInfo_get_retval_marshal_raw,
// token 29851,
ves_icall_System_Reflection_RuntimeMethodInfo_GetMethodBodyInternal_raw,
// token 29854,
ves_icall_System_Reflection_RuntimeMethodInfo_GetMethodFromHandleInternalType_native_raw,
// token 29857,
ves_icall_RuntimeMethodInfo_get_name_raw,
// token 29858,
ves_icall_RuntimeMethodInfo_get_base_method_raw,
// token 29859,
ves_icall_reflection_get_token_raw,
// token 29871,
ves_icall_InternalInvoke_raw,
// token 29881,
ves_icall_RuntimeMethodInfo_GetPInvoke_raw,
// token 29887,
ves_icall_RuntimeMethodInfo_MakeGenericMethod_impl_raw,
// token 29888,
ves_icall_RuntimeMethodInfo_GetGenericArguments_raw,
// token 29889,
ves_icall_RuntimeMethodInfo_GetGenericMethodDefinition_raw,
// token 29891,
ves_icall_RuntimeMethodInfo_get_IsGenericMethodDefinition_raw,
// token 29892,
ves_icall_RuntimeMethodInfo_get_IsGenericMethod_raw,
// token 29910,
ves_icall_InvokeClassConstructor_raw,
// token 29912,
ves_icall_InternalInvoke_raw,
// token 29928,
ves_icall_reflection_get_token_raw,
// token 29972,
ves_icall_reflection_get_token_raw,
// token 29973,
ves_icall_System_Reflection_RuntimeModule_GetMDStreamVersion_raw,
// token 29974,
ves_icall_System_Reflection_RuntimeModule_InternalGetTypes_raw,
// token 29975,
ves_icall_System_Reflection_RuntimeModule_GetGuidInternal_raw,
// token 29976,
ves_icall_System_Reflection_RuntimeModule_GetGlobalType_raw,
// token 29977,
ves_icall_System_Reflection_RuntimeModule_ResolveTypeToken_raw,
// token 29978,
ves_icall_System_Reflection_RuntimeModule_ResolveMethodToken_raw,
// token 29979,
ves_icall_System_Reflection_RuntimeModule_ResolveFieldToken_raw,
// token 29980,
ves_icall_System_Reflection_RuntimeModule_ResolveStringToken_raw,
// token 29981,
ves_icall_System_Reflection_RuntimeModule_ResolveMemberToken_raw,
// token 29982,
ves_icall_System_Reflection_RuntimeModule_ResolveSignature_raw,
// token 29983,
ves_icall_System_Reflection_RuntimeModule_GetPEKind_raw,
// token 30006,
ves_icall_reflection_get_token_raw,
// token 30012,
ves_icall_RuntimeParameterInfo_GetTypeModifiers_raw,
// token 30021,
ves_icall_RuntimePropertyInfo_get_property_info_raw,
// token 30022,
ves_icall_RuntimePropertyInfo_GetTypeModifiers_raw,
// token 30023,
ves_icall_property_info_get_default_value_raw,
// token 30060,
ves_icall_reflection_get_token_raw,
// token 30061,
ves_icall_System_Reflection_RuntimePropertyInfo_internal_from_handle_type_raw,
// token 30933,
ves_icall_AssemblyExtensions_ApplyUpdateEnabled,
// token 30934,
ves_icall_AssemblyExtensions_GetApplyUpdateCapabilities_raw,
// token 30935,
ves_icall_AssemblyExtensions_ApplyUpdate,
// token 31025,
ves_icall_CustomAttributeBuilder_GetBlob_raw,
// token 31068,
ves_icall_DynamicMethod_create_dynamic_method_raw,
// token 31194,
ves_icall_AssemblyBuilder_basic_init_raw,
// token 31195,
ves_icall_AssemblyBuilder_UpdateNativeCustomAttributes_raw,
// token 31273,
ves_icall_EnumBuilder_setup_enum_type_raw,
// token 31542,
ves_icall_ModuleBuilder_basic_init_raw,
// token 31543,
ves_icall_ModuleBuilder_set_wrappers_type_raw,
// token 31576,
ves_icall_ModuleBuilder_getUSIndex_raw,
// token 31577,
ves_icall_ModuleBuilder_getToken_raw,
// token 31578,
ves_icall_ModuleBuilder_getMethodToken_raw,
// token 31585,
ves_icall_ModuleBuilder_RegisterToken_raw,
// token 31683,
ves_icall_TypeBuilder_create_runtime_class_raw,
// token 31780,
ves_icall_SignatureHelper_get_signature_local_raw,
// token 31781,
ves_icall_SignatureHelper_get_signature_field_raw,
// token 33075,
ves_icall_System_IO_Stream_HasOverriddenBeginEndRead_raw,
// token 33076,
ves_icall_System_IO_Stream_HasOverriddenBeginEndWrite_raw,
// token 34192,
ves_icall_System_Diagnostics_Debugger_IsAttached_internal,
// token 34194,
ves_icall_System_Diagnostics_Debugger_IsLogging,
// token 34196,
ves_icall_System_Diagnostics_Debugger_Log,
// token 34202,
ves_icall_System_Diagnostics_StackFrame_GetFrameInfo,
// token 34218,
ves_icall_System_Diagnostics_StackTrace_GetTrace,
// token 36808,
ves_icall_Mono_RuntimeClassHandle_GetTypeFromClass,
// token 36829,
ves_icall_Mono_RuntimeGPtrArrayHandle_GPtrArrayFree,
// token 36831,
ves_icall_Mono_SafeStringMarshal_StringToUtf8,
// token 36833,
ves_icall_Mono_SafeStringMarshal_GFree,
};
static uint8_t corlib_icall_flags [] = {
0,
0,
0,
0,
0,
0,
0,
0,
0,
4,
4,
0,
4,
0,
4,
4,
4,
0,
0,
0,
4,
4,
4,
4,
0,
4,
0,
0,
0,
0,
0,
0,
4,
4,
0,
0,
0,
0,
0,
4,
4,
0,
4,
4,
0,
4,
4,
0,
0,
4,
4,
0,
0,
0,
0,
0,
0,
0,
0,
0,
0,
0,
0,
0,
0,
0,
0,
0,
0,
0,
0,
0,
0,
0,
0,
0,
0,
0,
0,
0,
0,
0,
0,
0,
0,
0,
0,
0,
0,
0,
0,
0,
0,
0,
0,
0,
0,
0,
0,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
0,
4,
4,
4,
4,
4,
4,
4,
0,
4,
4,
0,
0,
4,
4,
0,
0,
4,
4,
4,
4,
4,
4,
4,
4,
0,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
0,
0,
0,
0,
0,
0,
0,
0,
0,
0,
0,
0,
0,
0,
4,
4,
4,
4,
4,
4,
0,
4,
4,
4,
0,
4,
4,
4,
4,
4,
0,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
0,
0,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
0,
4,
4,
4,
4,
4,
4,
4,
0,
0,
4,
4,
4,
4,
4,
0,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
0,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
0,
4,
0,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
4,
0,
0,
0,
0,
0,
0,
0,
0,
0,
};
