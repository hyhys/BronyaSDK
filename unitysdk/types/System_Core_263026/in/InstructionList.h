#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Core_263026/in/InstructionArray.h"

#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_CTOR_OFFSET UNITYSDK_OFFSET(0x20FA1440)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_CCTOR_OFFSET UNITYSDK_OFFSET(0x20FA1490)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMIT_OFFSET UNITYSDK_OFFSET(0x20F983B0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_UPDATESTACKDEPTH_OFFSET UNITYSDK_OFFSET(0x20F98460)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_UNEMIT_OFFSET UNITYSDK_OFFSET(0x20F98690)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x20F92D30)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_GET_CURRENTSTACKDEPTH_OFFSET UNITYSDK_OFFSET(0x20F98940)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_GET_CURRENTCONTINUATIONSDEPTH_OFFSET UNITYSDK_OFFSET(0x20F98950)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_GETINSTRUCTION_OFFSET UNITYSDK_OFFSET(0x20F98960)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_TOARRAY_OFFSET UNITYSDK_OFFSET(0x20F989B0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITLOAD_OFFSET UNITYSDK_OFFSET(0x20F98C70)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITLOAD_OFFSET_2 UNITYSDK_OFFSET(0x20F994F0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITLOAD_OFFSET_3 UNITYSDK_OFFSET(0x20F98C80)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITDUP_OFFSET UNITYSDK_OFFSET(0x20F997F0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITPOP_OFFSET UNITYSDK_OFFSET(0x20F99920)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_SWITCHTOBOXED_OFFSET UNITYSDK_OFFSET(0x20F99A50)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITLOADLOCAL_OFFSET UNITYSDK_OFFSET(0x20F99C30)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITLOADLOCALBOXED_OFFSET UNITYSDK_OFFSET(0x20F99F90)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_LOADLOCALBOXED_OFFSET UNITYSDK_OFFSET(0x20F9A0B0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITLOADLOCALFROMCLOSURE_OFFSET UNITYSDK_OFFSET(0x20F9A2F0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITLOADLOCALFROMCLOSUREBOXED_OFFSET UNITYSDK_OFFSET(0x20F9A650)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITASSIGNLOCAL_OFFSET UNITYSDK_OFFSET(0x20F9A9B0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITSTORELOCAL_OFFSET UNITYSDK_OFFSET(0x20F9AD00)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITASSIGNLOCALBOXED_OFFSET UNITYSDK_OFFSET(0x20F9B050)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_ASSIGNLOCALBOXED_OFFSET UNITYSDK_OFFSET(0x20F9B170)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITSTORELOCALBOXED_OFFSET UNITYSDK_OFFSET(0x20F9B3A0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_STORELOCALBOXED_OFFSET UNITYSDK_OFFSET(0x20F9B4C0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITASSIGNLOCALTOCLOSURE_OFFSET UNITYSDK_OFFSET(0x20F9B6F0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITSTORELOCALTOCLOSURE_OFFSET UNITYSDK_OFFSET(0x20F9BA40)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITINITIALIZELOCAL_OFFSET UNITYSDK_OFFSET(0x20F9BA60)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITINITIALIZEPARAMETER_OFFSET UNITYSDK_OFFSET(0x20F9BD60)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_PARAMETER_OFFSET UNITYSDK_OFFSET(0x20F9BEB0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_PARAMETERBOX_OFFSET UNITYSDK_OFFSET(0x20F97F70)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_INITREFERENCE_OFFSET UNITYSDK_OFFSET(0x20F9BD20)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_INITIMMUTABLEREFBOX_OFFSET UNITYSDK_OFFSET(0x20F98200)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITNEWRUNTIMEVARIABLES_OFFSET UNITYSDK_OFFSET(0x20F9BEF0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITGETARRAYITEM_OFFSET UNITYSDK_OFFSET(0x20F9BFD0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITSETARRAYITEM_OFFSET UNITYSDK_OFFSET(0x20F9C100)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITNEWARRAY_OFFSET UNITYSDK_OFFSET(0x20F9C230)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITNEWARRAYBOUNDS_OFFSET UNITYSDK_OFFSET(0x20F9C320)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITNEWARRAYINIT_OFFSET UNITYSDK_OFFSET(0x20F9C410)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITADD_OFFSET UNITYSDK_OFFSET(0x20F9C500)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITSUB_OFFSET UNITYSDK_OFFSET(0x20F9C5D0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITMUL_OFFSET UNITYSDK_OFFSET(0x20F9C6A0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITDIV_OFFSET UNITYSDK_OFFSET(0x20F9C770)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITMODULO_OFFSET UNITYSDK_OFFSET(0x20F9C820)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITEXCLUSIVEOR_OFFSET UNITYSDK_OFFSET(0x20F9C8D0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITAND_OFFSET UNITYSDK_OFFSET(0x20F9C980)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITOR_OFFSET UNITYSDK_OFFSET(0x20F9CA30)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITLEFTSHIFT_OFFSET UNITYSDK_OFFSET(0x20F9CAE0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITRIGHTSHIFT_OFFSET UNITYSDK_OFFSET(0x20F9CD80)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITEQUAL_OFFSET UNITYSDK_OFFSET(0x20F9CE30)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITNOTEQUAL_OFFSET UNITYSDK_OFFSET(0x20F9CEF0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITLESSTHAN_OFFSET UNITYSDK_OFFSET(0x20F9CFB0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITLESSTHANOREQUAL_OFFSET UNITYSDK_OFFSET(0x20F9D5B0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITGREATERTHAN_OFFSET UNITYSDK_OFFSET(0x20F9DBB0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITGREATERTHANOREQUAL_OFFSET UNITYSDK_OFFSET(0x20F9DC70)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITNUMERICCONVERTCHECKED_OFFSET UNITYSDK_OFFSET(0x20F9DD30)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITNUMERICCONVERTUNCHECKED_OFFSET UNITYSDK_OFFSET(0x20F9DE30)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITCONVERTTOUNDERLYING_OFFSET UNITYSDK_OFFSET(0x20F9DF30)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITCAST_OFFSET UNITYSDK_OFFSET(0x20F9E020)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITCASTTOENUM_OFFSET UNITYSDK_OFFSET(0x20F9E0D0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITCASTREFERENCETOENUM_OFFSET UNITYSDK_OFFSET(0x20F9E1C0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITNOT_OFFSET UNITYSDK_OFFSET(0x20F9E2B0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITDEFAULTVALUE_OFFSET UNITYSDK_OFFSET(0x20F9E360)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITNEW_OFFSET UNITYSDK_OFFSET(0x20F9E450)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITBYREFNEW_OFFSET UNITYSDK_OFFSET(0x20F9E560)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITCREATEDELEGATE_OFFSET UNITYSDK_OFFSET(0x20F9E680)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITTYPEEQUALS_OFFSET UNITYSDK_OFFSET(0x20F9E770)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITARRAYLENGTH_OFFSET UNITYSDK_OFFSET(0x20F9E8A0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITNEGATE_OFFSET UNITYSDK_OFFSET(0x20F9E9D0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITNEGATECHECKED_OFFSET UNITYSDK_OFFSET(0x20F9EA80)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITINCREMENT_OFFSET UNITYSDK_OFFSET(0x20F9EB30)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITDECREMENT_OFFSET UNITYSDK_OFFSET(0x20F9EBE0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITTYPEIS_OFFSET UNITYSDK_OFFSET(0x20F9EC90)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITTYPEAS_OFFSET UNITYSDK_OFFSET(0x20F9ED80)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITLOADFIELD_OFFSET UNITYSDK_OFFSET(0x20F9EE70)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_GETLOADFIELD_OFFSET UNITYSDK_OFFSET(0x20F9EF20)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITSTOREFIELD_OFFSET UNITYSDK_OFFSET(0x20F9F230)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITCALL_OFFSET UNITYSDK_OFFSET(0x20F9F420)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITCALL_OFFSET_2 UNITYSDK_OFFSET(0x20F9F550)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITBYREFCALL_OFFSET UNITYSDK_OFFSET(0x20F9F610)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITNULLABLECALL_OFFSET UNITYSDK_OFFSET(0x20F9F7E0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_BUILDRUNTIMELABELS_OFFSET UNITYSDK_OFFSET(0x20F98A60)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_MAKELABEL_OFFSET UNITYSDK_OFFSET(0x20F9F940)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_FIXUPBRANCH_OFFSET UNITYSDK_OFFSET(0x20F868F0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_ENSURELABELINDEX_OFFSET UNITYSDK_OFFSET(0x20F9FA30)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_MARKRUNTIMELABEL_OFFSET UNITYSDK_OFFSET(0x20F9FA60)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_MARKLABEL_OFFSET UNITYSDK_OFFSET(0x20F9FAB0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITGOTO_OFFSET UNITYSDK_OFFSET(0x20F9FAE0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITBRANCH_OFFSET UNITYSDK_OFFSET(0x20F9FC30)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITBRANCH_OFFSET_2 UNITYSDK_OFFSET(0x20F9FDE0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITBRANCH_OFFSET_3 UNITYSDK_OFFSET(0x20F9FE40)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITCOALESCINGBRANCH_OFFSET UNITYSDK_OFFSET(0x20F9FEA0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITBRANCHTRUE_OFFSET UNITYSDK_OFFSET(0x20F9FEF0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITBRANCHFALSE_OFFSET UNITYSDK_OFFSET(0x20F9FF40)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITTHROW_OFFSET UNITYSDK_OFFSET(0x20F9FF90)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITTHROWVOID_OFFSET UNITYSDK_OFFSET(0x20FA00C0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITRETHROW_OFFSET UNITYSDK_OFFSET(0x20FA01F0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITRETHROWVOID_OFFSET UNITYSDK_OFFSET(0x20FA0320)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITENTERTRYFINALLY_OFFSET UNITYSDK_OFFSET(0x20FA0450)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITENTERTRYCATCH_OFFSET UNITYSDK_OFFSET(0x20FA0570)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITENTERTRYFAULT_OFFSET UNITYSDK_OFFSET(0x20FA0660)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITENTERFINALLY_OFFSET UNITYSDK_OFFSET(0x20FA0780)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITLEAVEFINALLY_OFFSET UNITYSDK_OFFSET(0x20FA08B0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITENTERFAULT_OFFSET UNITYSDK_OFFSET(0x20FA09E0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITLEAVEFAULT_OFFSET UNITYSDK_OFFSET(0x20FA0B10)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITENTEREXCEPTIONFILTER_OFFSET UNITYSDK_OFFSET(0x20FA0C40)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITLEAVEEXCEPTIONFILTER_OFFSET UNITYSDK_OFFSET(0x20FA0D70)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITENTEREXCEPTIONHANDLERNONVOID_OFFSET UNITYSDK_OFFSET(0x20FA0EA0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITENTEREXCEPTIONHANDLERVOID_OFFSET UNITYSDK_OFFSET(0x20FA0FD0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITLEAVEEXCEPTIONHANDLER_OFFSET UNITYSDK_OFFSET(0x20FA1100)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITSTRINGSWITCH_OFFSET UNITYSDK_OFFSET(0x20FA1340)

namespace System::Linq::Expressions::Interpreter {
namespace offsets {
struct InstructionList_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3436u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__instructions = 0x10u;
    static constexpr ::std::size_t kField__labels = 0x18u;
    static constexpr ::std::size_t kField__objects = 0x20u;
    static constexpr ::std::size_t kField__debugCookies = 0x28u;
    static constexpr ::std::size_t kField__runtimeLabelCount = 0x30u;
    static constexpr ::std::size_t kField__maxContinuationDepth = 0x34u;
    static constexpr ::std::size_t kField__currentContinuationsDepth = 0x38u;
    static constexpr ::std::size_t kField__maxStackDepth = 0x3Cu;
    static constexpr ::std::size_t kField__currentStackDepth = 0x40u;
    static constexpr ::std::uint32_t kStatic_s_loadLocalFromClosure = 0x52600u;
    static constexpr ::std::uint32_t kStatic_s_assignLocalToClosure = 0x52608u;
    static constexpr ::std::uint32_t kStatic_s_null = 0x52610u;
    static constexpr ::std::uint32_t kStatic_s_Ints = 0x52618u;
    static constexpr ::std::uint32_t kStatic_s_loadObjectCached = 0x52620u;
    static constexpr ::std::uint32_t kStatic_s_true = 0x52628u;
    static constexpr ::std::uint32_t kStatic_s_assignLocalBoxed = 0x52630u;
    static constexpr ::std::uint32_t kStatic_s_emptyRuntimeLabels = 0x52638u;
    static constexpr ::std::uint32_t kStatic_s_false = 0x52640u;
    static constexpr ::std::uint32_t kStatic_s_storeLocal = 0x52648u;
    static constexpr ::std::uint32_t kStatic_s_loadLocalFromClosureBoxed = 0x52650u;
    static constexpr ::std::uint32_t kStatic_s_loadFields = 0x52658u;
    static constexpr ::std::uint32_t kStatic_s_storeLocalBoxed = 0x52660u;
    static constexpr ::std::uint32_t kStatic_s_loadLocalBoxed = 0x52668u;
    static constexpr ::std::uint32_t kStatic_s_assignLocal = 0x52670u;
    static constexpr ::std::uint32_t kStatic_s_loadLocal = 0x52678u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20FA1440u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20FA1490u;
    static constexpr ::std::uintptr_t kRva_Emit = 0x20F983B0u;
    static constexpr ::std::uintptr_t kRva_UpdateStackDepth = 0x20F98460u;
    static constexpr ::std::uintptr_t kRva_UnEmit = 0x20F98690u;
    static constexpr ::std::uintptr_t kRva_get_Count = 0x20F92D30u;
    static constexpr ::std::uintptr_t kRva_get_CurrentStackDepth = 0x20F98940u;
    static constexpr ::std::uintptr_t kRva_get_CurrentContinuationsDepth = 0x20F98950u;
    static constexpr ::std::uintptr_t kRva_GetInstruction = 0x20F98960u;
    static constexpr ::std::uintptr_t kRva_ToArray = 0x20F989B0u;
    static constexpr ::std::uintptr_t kRva_EmitLoad = 0x20F98C70u;
    static constexpr ::std::uintptr_t kRva_EmitLoad_2 = 0x20F994F0u;
    static constexpr ::std::uintptr_t kRva_EmitLoad_3 = 0x20F98C80u;
    static constexpr ::std::uintptr_t kRva_EmitDup = 0x20F997F0u;
    static constexpr ::std::uintptr_t kRva_EmitPop = 0x20F99920u;
    static constexpr ::std::uintptr_t kRva_SwitchToBoxed = 0x20F99A50u;
    static constexpr ::std::uintptr_t kRva_EmitLoadLocal = 0x20F99C30u;
    static constexpr ::std::uintptr_t kRva_EmitLoadLocalBoxed = 0x20F99F90u;
    static constexpr ::std::uintptr_t kRva_LoadLocalBoxed = 0x20F9A0B0u;
    static constexpr ::std::uintptr_t kRva_EmitLoadLocalFromClosure = 0x20F9A2F0u;
    static constexpr ::std::uintptr_t kRva_EmitLoadLocalFromClosureBoxed = 0x20F9A650u;
    static constexpr ::std::uintptr_t kRva_EmitAssignLocal = 0x20F9A9B0u;
    static constexpr ::std::uintptr_t kRva_EmitStoreLocal = 0x20F9AD00u;
    static constexpr ::std::uintptr_t kRva_EmitAssignLocalBoxed = 0x20F9B050u;
    static constexpr ::std::uintptr_t kRva_AssignLocalBoxed = 0x20F9B170u;
    static constexpr ::std::uintptr_t kRva_EmitStoreLocalBoxed = 0x20F9B3A0u;
    static constexpr ::std::uintptr_t kRva_StoreLocalBoxed = 0x20F9B4C0u;
    static constexpr ::std::uintptr_t kRva_EmitAssignLocalToClosure = 0x20F9B6F0u;
    static constexpr ::std::uintptr_t kRva_EmitStoreLocalToClosure = 0x20F9BA40u;
    static constexpr ::std::uintptr_t kRva_EmitInitializeLocal = 0x20F9BA60u;
    static constexpr ::std::uintptr_t kRva_EmitInitializeParameter = 0x20F9BD60u;
    static constexpr ::std::uintptr_t kRva_Parameter = 0x20F9BEB0u;
    static constexpr ::std::uintptr_t kRva_ParameterBox = 0x20F97F70u;
    static constexpr ::std::uintptr_t kRva_InitReference = 0x20F9BD20u;
    static constexpr ::std::uintptr_t kRva_InitImmutableRefBox = 0x20F98200u;
    static constexpr ::std::uintptr_t kRva_EmitNewRuntimeVariables = 0x20F9BEF0u;
    static constexpr ::std::uintptr_t kRva_EmitGetArrayItem = 0x20F9BFD0u;
    static constexpr ::std::uintptr_t kRva_EmitSetArrayItem = 0x20F9C100u;
    static constexpr ::std::uintptr_t kRva_EmitNewArray = 0x20F9C230u;
    static constexpr ::std::uintptr_t kRva_EmitNewArrayBounds = 0x20F9C320u;
    static constexpr ::std::uintptr_t kRva_EmitNewArrayInit = 0x20F9C410u;
    static constexpr ::std::uintptr_t kRva_EmitAdd = 0x20F9C500u;
    static constexpr ::std::uintptr_t kRva_EmitSub = 0x20F9C5D0u;
    static constexpr ::std::uintptr_t kRva_EmitMul = 0x20F9C6A0u;
    static constexpr ::std::uintptr_t kRva_EmitDiv = 0x20F9C770u;
    static constexpr ::std::uintptr_t kRva_EmitModulo = 0x20F9C820u;
    static constexpr ::std::uintptr_t kRva_EmitExclusiveOr = 0x20F9C8D0u;
    static constexpr ::std::uintptr_t kRva_EmitAnd = 0x20F9C980u;
    static constexpr ::std::uintptr_t kRva_EmitOr = 0x20F9CA30u;
    static constexpr ::std::uintptr_t kRva_EmitLeftShift = 0x20F9CAE0u;
    static constexpr ::std::uintptr_t kRva_EmitRightShift = 0x20F9CD80u;
    static constexpr ::std::uintptr_t kRva_EmitEqual = 0x20F9CE30u;
    static constexpr ::std::uintptr_t kRva_EmitNotEqual = 0x20F9CEF0u;
    static constexpr ::std::uintptr_t kRva_EmitLessThan = 0x20F9CFB0u;
    static constexpr ::std::uintptr_t kRva_EmitLessThanOrEqual = 0x20F9D5B0u;
    static constexpr ::std::uintptr_t kRva_EmitGreaterThan = 0x20F9DBB0u;
    static constexpr ::std::uintptr_t kRva_EmitGreaterThanOrEqual = 0x20F9DC70u;
    static constexpr ::std::uintptr_t kRva_EmitNumericConvertChecked = 0x20F9DD30u;
    static constexpr ::std::uintptr_t kRva_EmitNumericConvertUnchecked = 0x20F9DE30u;
    static constexpr ::std::uintptr_t kRva_EmitConvertToUnderlying = 0x20F9DF30u;
    static constexpr ::std::uintptr_t kRva_EmitCast = 0x20F9E020u;
    static constexpr ::std::uintptr_t kRva_EmitCastToEnum = 0x20F9E0D0u;
    static constexpr ::std::uintptr_t kRva_EmitCastReferenceToEnum = 0x20F9E1C0u;
    static constexpr ::std::uintptr_t kRva_EmitNot = 0x20F9E2B0u;
    static constexpr ::std::uintptr_t kRva_EmitDefaultValue = 0x20F9E360u;
    static constexpr ::std::uintptr_t kRva_EmitNew = 0x20F9E450u;
    static constexpr ::std::uintptr_t kRva_EmitByRefNew = 0x20F9E560u;
    static constexpr ::std::uintptr_t kRva_EmitCreateDelegate = 0x20F9E680u;
    static constexpr ::std::uintptr_t kRva_EmitTypeEquals = 0x20F9E770u;
    static constexpr ::std::uintptr_t kRva_EmitArrayLength = 0x20F9E8A0u;
    static constexpr ::std::uintptr_t kRva_EmitNegate = 0x20F9E9D0u;
    static constexpr ::std::uintptr_t kRva_EmitNegateChecked = 0x20F9EA80u;
    static constexpr ::std::uintptr_t kRva_EmitIncrement = 0x20F9EB30u;
    static constexpr ::std::uintptr_t kRva_EmitDecrement = 0x20F9EBE0u;
    static constexpr ::std::uintptr_t kRva_EmitTypeIs = 0x20F9EC90u;
    static constexpr ::std::uintptr_t kRva_EmitTypeAs = 0x20F9ED80u;
    static constexpr ::std::uintptr_t kRva_EmitLoadField = 0x20F9EE70u;
    static constexpr ::std::uintptr_t kRva_GetLoadField = 0x20F9EF20u;
    static constexpr ::std::uintptr_t kRva_EmitStoreField = 0x20F9F230u;
    static constexpr ::std::uintptr_t kRva_EmitCall = 0x20F9F420u;
    static constexpr ::std::uintptr_t kRva_EmitCall_2 = 0x20F9F550u;
    static constexpr ::std::uintptr_t kRva_EmitByRefCall = 0x20F9F610u;
    static constexpr ::std::uintptr_t kRva_EmitNullableCall = 0x20F9F7E0u;
    static constexpr ::std::uintptr_t kRva_BuildRuntimeLabels = 0x20F98A60u;
    static constexpr ::std::uintptr_t kRva_MakeLabel = 0x20F9F940u;
    static constexpr ::std::uintptr_t kRva_FixupBranch = 0x20F868F0u;
    static constexpr ::std::uintptr_t kRva_EnsureLabelIndex = 0x20F9FA30u;
    static constexpr ::std::uintptr_t kRva_MarkRuntimeLabel = 0x20F9FA60u;
    static constexpr ::std::uintptr_t kRva_MarkLabel = 0x20F9FAB0u;
    static constexpr ::std::uintptr_t kRva_EmitGoto = 0x20F9FAE0u;
    static constexpr ::std::uintptr_t kRva_EmitBranch = 0x20F9FC30u;
    static constexpr ::std::uintptr_t kRva_EmitBranch_2 = 0x20F9FDE0u;
    static constexpr ::std::uintptr_t kRva_EmitBranch_3 = 0x20F9FE40u;
    static constexpr ::std::uintptr_t kRva_EmitCoalescingBranch = 0x20F9FEA0u;
    static constexpr ::std::uintptr_t kRva_EmitBranchTrue = 0x20F9FEF0u;
    static constexpr ::std::uintptr_t kRva_EmitBranchFalse = 0x20F9FF40u;
    static constexpr ::std::uintptr_t kRva_EmitThrow = 0x20F9FF90u;
    static constexpr ::std::uintptr_t kRva_EmitThrowVoid = 0x20FA00C0u;
    static constexpr ::std::uintptr_t kRva_EmitRethrow = 0x20FA01F0u;
    static constexpr ::std::uintptr_t kRva_EmitRethrowVoid = 0x20FA0320u;
    static constexpr ::std::uintptr_t kRva_EmitEnterTryFinally = 0x20FA0450u;
    static constexpr ::std::uintptr_t kRva_EmitEnterTryCatch = 0x20FA0570u;
    static constexpr ::std::uintptr_t kRva_EmitEnterTryFault = 0x20FA0660u;
    static constexpr ::std::uintptr_t kRva_EmitEnterFinally = 0x20FA0780u;
    static constexpr ::std::uintptr_t kRva_EmitLeaveFinally = 0x20FA08B0u;
    static constexpr ::std::uintptr_t kRva_EmitEnterFault = 0x20FA09E0u;
    static constexpr ::std::uintptr_t kRva_EmitLeaveFault = 0x20FA0B10u;
    static constexpr ::std::uintptr_t kRva_EmitEnterExceptionFilter = 0x20FA0C40u;
    static constexpr ::std::uintptr_t kRva_EmitLeaveExceptionFilter = 0x20FA0D70u;
    static constexpr ::std::uintptr_t kRva_EmitEnterExceptionHandlerNonVoid = 0x20FA0EA0u;
    static constexpr ::std::uintptr_t kRva_EmitEnterExceptionHandlerVoid = 0x20FA0FD0u;
    static constexpr ::std::uintptr_t kRva_EmitLeaveExceptionHandler = 0x20FA1100u;
    static constexpr ::std::uintptr_t kRva_EmitStringSwitch = 0x20FA1340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InstructionList_TypeDefinitionIndex = 3436u;
#pragma pack(push, 1)
class InstructionList : public ::Il2CppObject {
public:
    ::Il2CppList<::System::Linq::Expressions::Interpreter::Instruction*>* _instructions; // 0x10
    ::Il2CppList<::System::Linq::Expressions::Interpreter::BranchLabel*>* _labels; // 0x18
    ::Il2CppList<::Il2CppObject*>* _objects; // 0x20
    ::Il2CppList<::Il2CppObject*>* _debugCookies; // 0x28
    ::System::Int32 _runtimeLabelCount; // 0x30
    ::System::Int32 _maxContinuationDepth; // 0x34
    ::System::Int32 _currentContinuationsDepth; // 0x38
    ::System::Int32 _maxStackDepth; // 0x3C
    ::System::Int32 _currentStackDepth; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Linq::Expressions::Interpreter::Instruction*>** StaticGet_s_loadLocalFromClosure() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Linq::Expressions::Interpreter::Instruction*>**>(::Il2CppClass::GetStaticFieldFromIndex(InstructionList_TypeDefinitionIndex, 0x52600u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Linq::Expressions::Interpreter::Instruction*>** StaticGet_s_assignLocalToClosure() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Linq::Expressions::Interpreter::Instruction*>**>(::Il2CppClass::GetStaticFieldFromIndex(InstructionList_TypeDefinitionIndex, 0x52608u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_null() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(InstructionList_TypeDefinitionIndex, 0x52610u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Linq::Expressions::Interpreter::Instruction*>** StaticGet_s_Ints() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Linq::Expressions::Interpreter::Instruction*>**>(::Il2CppClass::GetStaticFieldFromIndex(InstructionList_TypeDefinitionIndex, 0x52618u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Linq::Expressions::Interpreter::Instruction*>** StaticGet_s_loadObjectCached() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Linq::Expressions::Interpreter::Instruction*>**>(::Il2CppClass::GetStaticFieldFromIndex(InstructionList_TypeDefinitionIndex, 0x52620u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_true() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(InstructionList_TypeDefinitionIndex, 0x52628u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Linq::Expressions::Interpreter::Instruction*>** StaticGet_s_assignLocalBoxed() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Linq::Expressions::Interpreter::Instruction*>**>(::Il2CppClass::GetStaticFieldFromIndex(InstructionList_TypeDefinitionIndex, 0x52630u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Linq::Expressions::Interpreter::RuntimeLabel>** StaticGet_s_emptyRuntimeLabels() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Linq::Expressions::Interpreter::RuntimeLabel>**>(::Il2CppClass::GetStaticFieldFromIndex(InstructionList_TypeDefinitionIndex, 0x52638u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::Instruction** StaticGet_s_false() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction**>(::Il2CppClass::GetStaticFieldFromIndex(InstructionList_TypeDefinitionIndex, 0x52640u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Linq::Expressions::Interpreter::Instruction*>** StaticGet_s_storeLocal() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Linq::Expressions::Interpreter::Instruction*>**>(::Il2CppClass::GetStaticFieldFromIndex(InstructionList_TypeDefinitionIndex, 0x52648u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Linq::Expressions::Interpreter::Instruction*>** StaticGet_s_loadLocalFromClosureBoxed() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Linq::Expressions::Interpreter::Instruction*>**>(::Il2CppClass::GetStaticFieldFromIndex(InstructionList_TypeDefinitionIndex, 0x52650u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::Reflection::FieldInfo*, ::System::Linq::Expressions::Interpreter::Instruction*>** StaticGet_s_loadFields() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Reflection::FieldInfo*, ::System::Linq::Expressions::Interpreter::Instruction*>**>(::Il2CppClass::GetStaticFieldFromIndex(InstructionList_TypeDefinitionIndex, 0x52658u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Linq::Expressions::Interpreter::Instruction*>** StaticGet_s_storeLocalBoxed() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Linq::Expressions::Interpreter::Instruction*>**>(::Il2CppClass::GetStaticFieldFromIndex(InstructionList_TypeDefinitionIndex, 0x52660u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Linq::Expressions::Interpreter::Instruction*>** StaticGet_s_loadLocalBoxed() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Linq::Expressions::Interpreter::Instruction*>**>(::Il2CppClass::GetStaticFieldFromIndex(InstructionList_TypeDefinitionIndex, 0x52668u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Linq::Expressions::Interpreter::Instruction*>** StaticGet_s_assignLocal() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Linq::Expressions::Interpreter::Instruction*>**>(::Il2CppClass::GetStaticFieldFromIndex(InstructionList_TypeDefinitionIndex, 0x52670u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Linq::Expressions::Interpreter::Instruction*>** StaticGet_s_loadLocal() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Linq::Expressions::Interpreter::Instruction*>**>(::Il2CppClass::GetStaticFieldFromIndex(InstructionList_TypeDefinitionIndex, 0x52678u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20FA1440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20FA1490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Emit = ::System::Void (*)(void*, ::System::Linq::Expressions::Interpreter::Instruction*, const ::MethodInfo*);
    struct Hook_Emit { static constexpr ::std::uintptr_t rva = 0x20F983B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Emit"; using Fn = Fn_Emit; };
    ::System::Void Emit(::System::Linq::Expressions::Interpreter::Instruction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Linq::Expressions::Interpreter::Instruction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateStackDepth = ::System::Void (*)(void*, ::System::Linq::Expressions::Interpreter::Instruction*, const ::MethodInfo*);
    struct Hook_UpdateStackDepth { static constexpr ::std::uintptr_t rva = 0x20F98460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateStackDepth"; using Fn = Fn_UpdateStackDepth; };
    ::System::Void UpdateStackDepth(::System::Linq::Expressions::Interpreter::Instruction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_UPDATESTACKDEPTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Linq::Expressions::Interpreter::Instruction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_UPDATESTACKDEPTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnEmit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnEmit { static constexpr ::std::uintptr_t rva = 0x20F98690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnEmit"; using Fn = Fn_UnEmit; };
    ::System::Void UnEmit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_UNEMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_UNEMIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Count = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Count { static constexpr ::std::uintptr_t rva = 0x20F92D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Count"; using Fn = Fn_get_Count; };
    ::System::Int32 get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentStackDepth = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentStackDepth { static constexpr ::std::uintptr_t rva = 0x20F98940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentStackDepth"; using Fn = Fn_get_CurrentStackDepth; };
    ::System::Int32 get_CurrentStackDepth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_GET_CURRENTSTACKDEPTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_GET_CURRENTSTACKDEPTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentContinuationsDepth = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentContinuationsDepth { static constexpr ::std::uintptr_t rva = 0x20F98950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentContinuationsDepth"; using Fn = Fn_get_CurrentContinuationsDepth; };
    ::System::Int32 get_CurrentContinuationsDepth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_GET_CURRENTCONTINUATIONSDEPTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_GET_CURRENTCONTINUATIONSDEPTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetInstruction = ::System::Linq::Expressions::Interpreter::Instruction* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetInstruction { static constexpr ::std::uintptr_t rva = 0x20F98960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInstruction"; using Fn = Fn_GetInstruction; };
    ::System::Linq::Expressions::Interpreter::Instruction* GetInstruction(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_GETINSTRUCTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_GETINSTRUCTION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToArray = ::System::Linq::Expressions::Interpreter::InstructionArray (*)(void*, const ::MethodInfo*);
    struct Hook_ToArray { static constexpr ::std::uintptr_t rva = 0x20F989B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToArray"; using Fn = Fn_ToArray; };
    ::System::Linq::Expressions::Interpreter::InstructionArray ToArray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_TOARRAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Interpreter::InstructionArray (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_TOARRAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EmitLoad = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EmitLoad { static constexpr ::std::uintptr_t rva = 0x20F98C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitLoad"; using Fn = Fn_EmitLoad; };
    ::System::Void EmitLoad(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITLOAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EmitLoad_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EmitLoad_2 { static constexpr ::std::uintptr_t rva = 0x20F994F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitLoad"; using Fn = Fn_EmitLoad_2; };
    ::System::Void EmitLoad_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITLOAD_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITLOAD_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EmitLoad_3 = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Type*, const ::MethodInfo*);
    struct Hook_EmitLoad_3 { static constexpr ::std::uintptr_t rva = 0x20F98C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitLoad"; using Fn = Fn_EmitLoad_3; };
    ::System::Void EmitLoad_3(::Il2CppObject* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITLOAD_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITLOAD_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EmitDup = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EmitDup { static constexpr ::std::uintptr_t rva = 0x20F997F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitDup"; using Fn = Fn_EmitDup; };
    ::System::Void EmitDup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITDUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITDUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EmitPop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EmitPop { static constexpr ::std::uintptr_t rva = 0x20F99920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitPop"; using Fn = Fn_EmitPop; };
    ::System::Void EmitPop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITPOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITPOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SwitchToBoxed = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SwitchToBoxed { static constexpr ::std::uintptr_t rva = 0x20F99A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchToBoxed"; using Fn = Fn_SwitchToBoxed; };
    ::System::Void SwitchToBoxed(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_SWITCHTOBOXED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_SWITCHTOBOXED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EmitLoadLocal = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EmitLoadLocal { static constexpr ::std::uintptr_t rva = 0x20F99C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitLoadLocal"; using Fn = Fn_EmitLoadLocal; };
    ::System::Void EmitLoadLocal(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITLOADLOCAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITLOADLOCAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EmitLoadLocalBoxed = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EmitLoadLocalBoxed { static constexpr ::std::uintptr_t rva = 0x20F99F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitLoadLocalBoxed"; using Fn = Fn_EmitLoadLocalBoxed; };
    ::System::Void EmitLoadLocalBoxed(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITLOADLOCALBOXED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITLOADLOCALBOXED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LoadLocalBoxed = ::System::Linq::Expressions::Interpreter::Instruction* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_LoadLocalBoxed { static constexpr ::std::uintptr_t rva = 0x20F9A0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadLocalBoxed"; using Fn = Fn_LoadLocalBoxed; };
    static ::System::Linq::Expressions::Interpreter::Instruction* LoadLocalBoxed(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_LOADLOCALBOXED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_LOADLOCALBOXED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EmitLoadLocalFromClosure = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EmitLoadLocalFromClosure { static constexpr ::std::uintptr_t rva = 0x20F9A2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitLoadLocalFromClosure"; using Fn = Fn_EmitLoadLocalFromClosure; };
    ::System::Void EmitLoadLocalFromClosure(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITLOADLOCALFROMCLOSURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITLOADLOCALFROMCLOSURE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EmitLoadLocalFromClosureBoxed = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EmitLoadLocalFromClosureBoxed { static constexpr ::std::uintptr_t rva = 0x20F9A650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitLoadLocalFromClosureBoxed"; using Fn = Fn_EmitLoadLocalFromClosureBoxed; };
    ::System::Void EmitLoadLocalFromClosureBoxed(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITLOADLOCALFROMCLOSUREBOXED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITLOADLOCALFROMCLOSUREBOXED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EmitAssignLocal = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EmitAssignLocal { static constexpr ::std::uintptr_t rva = 0x20F9A9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitAssignLocal"; using Fn = Fn_EmitAssignLocal; };
    ::System::Void EmitAssignLocal(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITASSIGNLOCAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITASSIGNLOCAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EmitStoreLocal = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EmitStoreLocal { static constexpr ::std::uintptr_t rva = 0x20F9AD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitStoreLocal"; using Fn = Fn_EmitStoreLocal; };
    ::System::Void EmitStoreLocal(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITSTORELOCAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITSTORELOCAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EmitAssignLocalBoxed = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EmitAssignLocalBoxed { static constexpr ::std::uintptr_t rva = 0x20F9B050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitAssignLocalBoxed"; using Fn = Fn_EmitAssignLocalBoxed; };
    ::System::Void EmitAssignLocalBoxed(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITASSIGNLOCALBOXED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITASSIGNLOCALBOXED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AssignLocalBoxed = ::System::Linq::Expressions::Interpreter::Instruction* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_AssignLocalBoxed { static constexpr ::std::uintptr_t rva = 0x20F9B170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AssignLocalBoxed"; using Fn = Fn_AssignLocalBoxed; };
    static ::System::Linq::Expressions::Interpreter::Instruction* AssignLocalBoxed(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_ASSIGNLOCALBOXED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_ASSIGNLOCALBOXED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EmitStoreLocalBoxed = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EmitStoreLocalBoxed { static constexpr ::std::uintptr_t rva = 0x20F9B3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitStoreLocalBoxed"; using Fn = Fn_EmitStoreLocalBoxed; };
    ::System::Void EmitStoreLocalBoxed(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITSTORELOCALBOXED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITSTORELOCALBOXED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StoreLocalBoxed = ::System::Linq::Expressions::Interpreter::Instruction* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_StoreLocalBoxed { static constexpr ::std::uintptr_t rva = 0x20F9B4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StoreLocalBoxed"; using Fn = Fn_StoreLocalBoxed; };
    static ::System::Linq::Expressions::Interpreter::Instruction* StoreLocalBoxed(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_STORELOCALBOXED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_STORELOCALBOXED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EmitAssignLocalToClosure = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EmitAssignLocalToClosure { static constexpr ::std::uintptr_t rva = 0x20F9B6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitAssignLocalToClosure"; using Fn = Fn_EmitAssignLocalToClosure; };
    ::System::Void EmitAssignLocalToClosure(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITASSIGNLOCALTOCLOSURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITASSIGNLOCALTOCLOSURE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EmitStoreLocalToClosure = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EmitStoreLocalToClosure { static constexpr ::std::uintptr_t rva = 0x20F9BA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitStoreLocalToClosure"; using Fn = Fn_EmitStoreLocalToClosure; };
    ::System::Void EmitStoreLocalToClosure(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITSTORELOCALTOCLOSURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITSTORELOCALTOCLOSURE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EmitInitializeLocal = ::System::Void (*)(void*, ::System::Int32, ::System::Type*, const ::MethodInfo*);
    struct Hook_EmitInitializeLocal { static constexpr ::std::uintptr_t rva = 0x20F9BA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitInitializeLocal"; using Fn = Fn_EmitInitializeLocal; };
    ::System::Void EmitInitializeLocal(::System::Int32 a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITINITIALIZELOCAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITINITIALIZELOCAL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EmitInitializeParameter = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EmitInitializeParameter { static constexpr ::std::uintptr_t rva = 0x20F9BD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitInitializeParameter"; using Fn = Fn_EmitInitializeParameter; };
    ::System::Void EmitInitializeParameter(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITINITIALIZEPARAMETER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITINITIALIZEPARAMETER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Parameter = ::System::Linq::Expressions::Interpreter::Instruction* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_Parameter { static constexpr ::std::uintptr_t rva = 0x20F9BEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Parameter"; using Fn = Fn_Parameter; };
    static ::System::Linq::Expressions::Interpreter::Instruction* Parameter(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_PARAMETER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_PARAMETER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ParameterBox = ::System::Linq::Expressions::Interpreter::Instruction* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_ParameterBox { static constexpr ::std::uintptr_t rva = 0x20F97F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParameterBox"; using Fn = Fn_ParameterBox; };
    static ::System::Linq::Expressions::Interpreter::Instruction* ParameterBox(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_PARAMETERBOX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_PARAMETERBOX_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_InitReference = ::System::Linq::Expressions::Interpreter::Instruction* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_InitReference { static constexpr ::std::uintptr_t rva = 0x20F9BD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitReference"; using Fn = Fn_InitReference; };
    static ::System::Linq::Expressions::Interpreter::Instruction* InitReference(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_INITREFERENCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_INITREFERENCE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_InitImmutableRefBox = ::System::Linq::Expressions::Interpreter::Instruction* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_InitImmutableRefBox { static constexpr ::std::uintptr_t rva = 0x20F98200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitImmutableRefBox"; using Fn = Fn_InitImmutableRefBox; };
    static ::System::Linq::Expressions::Interpreter::Instruction* InitImmutableRefBox(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_INITIMMUTABLEREFBOX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_INITIMMUTABLEREFBOX_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EmitNewRuntimeVariables = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EmitNewRuntimeVariables { static constexpr ::std::uintptr_t rva = 0x20F9BEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitNewRuntimeVariables"; using Fn = Fn_EmitNewRuntimeVariables; };
    ::System::Void EmitNewRuntimeVariables(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITNEWRUNTIMEVARIABLES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITNEWRUNTIMEVARIABLES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EmitGetArrayItem = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EmitGetArrayItem { static constexpr ::std::uintptr_t rva = 0x20F9BFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitGetArrayItem"; using Fn = Fn_EmitGetArrayItem; };
    ::System::Void EmitGetArrayItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITGETARRAYITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITGETARRAYITEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EmitSetArrayItem = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EmitSetArrayItem { static constexpr ::std::uintptr_t rva = 0x20F9C100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitSetArrayItem"; using Fn = Fn_EmitSetArrayItem; };
    ::System::Void EmitSetArrayItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITSETARRAYITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITSETARRAYITEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EmitNewArray = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_EmitNewArray { static constexpr ::std::uintptr_t rva = 0x20F9C230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitNewArray"; using Fn = Fn_EmitNewArray; };
    ::System::Void EmitNewArray(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITNEWARRAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITNEWARRAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EmitNewArrayBounds = ::System::Void (*)(void*, ::System::Type*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EmitNewArrayBounds { static constexpr ::std::uintptr_t rva = 0x20F9C320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitNewArrayBounds"; using Fn = Fn_EmitNewArrayBounds; };
    ::System::Void EmitNewArrayBounds(::System::Type* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITNEWARRAYBOUNDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITNEWARRAYBOUNDS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EmitNewArrayInit = ::System::Void (*)(void*, ::System::Type*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EmitNewArrayInit { static constexpr ::std::uintptr_t rva = 0x20F9C410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitNewArrayInit"; using Fn = Fn_EmitNewArrayInit; };
    ::System::Void EmitNewArrayInit(::System::Type* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITNEWARRAYINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITNEWARRAYINIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EmitAdd = ::System::Void (*)(void*, ::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EmitAdd { static constexpr ::std::uintptr_t rva = 0x20F9C500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitAdd"; using Fn = Fn_EmitAdd; };
    ::System::Void EmitAdd(::System::Type* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITADD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EmitSub = ::System::Void (*)(void*, ::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EmitSub { static constexpr ::std::uintptr_t rva = 0x20F9C5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitSub"; using Fn = Fn_EmitSub; };
    ::System::Void EmitSub(::System::Type* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITSUB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITSUB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EmitMul = ::System::Void (*)(void*, ::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EmitMul { static constexpr ::std::uintptr_t rva = 0x20F9C6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitMul"; using Fn = Fn_EmitMul; };
    ::System::Void EmitMul(::System::Type* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITMUL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITMUL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EmitDiv = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_EmitDiv { static constexpr ::std::uintptr_t rva = 0x20F9C770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitDiv"; using Fn = Fn_EmitDiv; };
    ::System::Void EmitDiv(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITDIV_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITDIV_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EmitModulo = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_EmitModulo { static constexpr ::std::uintptr_t rva = 0x20F9C820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitModulo"; using Fn = Fn_EmitModulo; };
    ::System::Void EmitModulo(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITMODULO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITMODULO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EmitExclusiveOr = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_EmitExclusiveOr { static constexpr ::std::uintptr_t rva = 0x20F9C8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitExclusiveOr"; using Fn = Fn_EmitExclusiveOr; };
    ::System::Void EmitExclusiveOr(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITEXCLUSIVEOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITEXCLUSIVEOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EmitAnd = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_EmitAnd { static constexpr ::std::uintptr_t rva = 0x20F9C980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitAnd"; using Fn = Fn_EmitAnd; };
    ::System::Void EmitAnd(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITAND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITAND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EmitOr = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_EmitOr { static constexpr ::std::uintptr_t rva = 0x20F9CA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitOr"; using Fn = Fn_EmitOr; };
    ::System::Void EmitOr(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EmitLeftShift = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_EmitLeftShift { static constexpr ::std::uintptr_t rva = 0x20F9CAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitLeftShift"; using Fn = Fn_EmitLeftShift; };
    ::System::Void EmitLeftShift(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITLEFTSHIFT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITLEFTSHIFT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EmitRightShift = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_EmitRightShift { static constexpr ::std::uintptr_t rva = 0x20F9CD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitRightShift"; using Fn = Fn_EmitRightShift; };
    ::System::Void EmitRightShift(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITRIGHTSHIFT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITRIGHTSHIFT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EmitEqual = ::System::Void (*)(void*, ::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EmitEqual { static constexpr ::std::uintptr_t rva = 0x20F9CE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitEqual"; using Fn = Fn_EmitEqual; };
    ::System::Void EmitEqual(::System::Type* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITEQUAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITEQUAL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EmitNotEqual = ::System::Void (*)(void*, ::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EmitNotEqual { static constexpr ::std::uintptr_t rva = 0x20F9CEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitNotEqual"; using Fn = Fn_EmitNotEqual; };
    ::System::Void EmitNotEqual(::System::Type* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITNOTEQUAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITNOTEQUAL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EmitLessThan = ::System::Void (*)(void*, ::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EmitLessThan { static constexpr ::std::uintptr_t rva = 0x20F9CFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitLessThan"; using Fn = Fn_EmitLessThan; };
    ::System::Void EmitLessThan(::System::Type* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITLESSTHAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITLESSTHAN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EmitLessThanOrEqual = ::System::Void (*)(void*, ::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EmitLessThanOrEqual { static constexpr ::std::uintptr_t rva = 0x20F9D5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitLessThanOrEqual"; using Fn = Fn_EmitLessThanOrEqual; };
    ::System::Void EmitLessThanOrEqual(::System::Type* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITLESSTHANOREQUAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITLESSTHANOREQUAL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EmitGreaterThan = ::System::Void (*)(void*, ::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EmitGreaterThan { static constexpr ::std::uintptr_t rva = 0x20F9DBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitGreaterThan"; using Fn = Fn_EmitGreaterThan; };
    ::System::Void EmitGreaterThan(::System::Type* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITGREATERTHAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITGREATERTHAN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EmitGreaterThanOrEqual = ::System::Void (*)(void*, ::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EmitGreaterThanOrEqual { static constexpr ::std::uintptr_t rva = 0x20F9DC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitGreaterThanOrEqual"; using Fn = Fn_EmitGreaterThanOrEqual; };
    ::System::Void EmitGreaterThanOrEqual(::System::Type* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITGREATERTHANOREQUAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITGREATERTHANOREQUAL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EmitNumericConvertChecked = ::System::Void (*)(void*, ::System::TypeCode, ::System::TypeCode, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EmitNumericConvertChecked { static constexpr ::std::uintptr_t rva = 0x20F9DD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitNumericConvertChecked"; using Fn = Fn_EmitNumericConvertChecked; };
    ::System::Void EmitNumericConvertChecked(::System::TypeCode a1, ::System::TypeCode a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITNUMERICCONVERTCHECKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::TypeCode, ::System::TypeCode, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITNUMERICCONVERTCHECKED_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_EmitNumericConvertUnchecked = ::System::Void (*)(void*, ::System::TypeCode, ::System::TypeCode, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EmitNumericConvertUnchecked { static constexpr ::std::uintptr_t rva = 0x20F9DE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitNumericConvertUnchecked"; using Fn = Fn_EmitNumericConvertUnchecked; };
    ::System::Void EmitNumericConvertUnchecked(::System::TypeCode a1, ::System::TypeCode a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITNUMERICCONVERTUNCHECKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::TypeCode, ::System::TypeCode, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITNUMERICCONVERTUNCHECKED_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_EmitConvertToUnderlying = ::System::Void (*)(void*, ::System::TypeCode, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EmitConvertToUnderlying { static constexpr ::std::uintptr_t rva = 0x20F9DF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitConvertToUnderlying"; using Fn = Fn_EmitConvertToUnderlying; };
    ::System::Void EmitConvertToUnderlying(::System::TypeCode a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITCONVERTTOUNDERLYING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::TypeCode, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITCONVERTTOUNDERLYING_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EmitCast = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_EmitCast { static constexpr ::std::uintptr_t rva = 0x20F9E020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitCast"; using Fn = Fn_EmitCast; };
    ::System::Void EmitCast(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITCAST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITCAST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EmitCastToEnum = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_EmitCastToEnum { static constexpr ::std::uintptr_t rva = 0x20F9E0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitCastToEnum"; using Fn = Fn_EmitCastToEnum; };
    ::System::Void EmitCastToEnum(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITCASTTOENUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITCASTTOENUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EmitCastReferenceToEnum = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_EmitCastReferenceToEnum { static constexpr ::std::uintptr_t rva = 0x20F9E1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitCastReferenceToEnum"; using Fn = Fn_EmitCastReferenceToEnum; };
    ::System::Void EmitCastReferenceToEnum(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITCASTREFERENCETOENUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITCASTREFERENCETOENUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EmitNot = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_EmitNot { static constexpr ::std::uintptr_t rva = 0x20F9E2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitNot"; using Fn = Fn_EmitNot; };
    ::System::Void EmitNot(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITNOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITNOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EmitDefaultValue = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_EmitDefaultValue { static constexpr ::std::uintptr_t rva = 0x20F9E360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitDefaultValue"; using Fn = Fn_EmitDefaultValue; };
    ::System::Void EmitDefaultValue(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITDEFAULTVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITDEFAULTVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EmitNew = ::System::Void (*)(void*, ::System::Reflection::ConstructorInfo*, ::Il2CppArray<::System::Reflection::ParameterInfo*>*, const ::MethodInfo*);
    struct Hook_EmitNew { static constexpr ::std::uintptr_t rva = 0x20F9E450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitNew"; using Fn = Fn_EmitNew; };
    ::System::Void EmitNew(::System::Reflection::ConstructorInfo* a1, ::Il2CppArray<::System::Reflection::ParameterInfo*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITNEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Reflection::ConstructorInfo*, ::Il2CppArray<::System::Reflection::ParameterInfo*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITNEW_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EmitByRefNew = ::System::Void (*)(void*, ::System::Reflection::ConstructorInfo*, ::Il2CppArray<::System::Reflection::ParameterInfo*>*, ::Il2CppArray<::System::Linq::Expressions::Interpreter::ByRefUpdater*>*, const ::MethodInfo*);
    struct Hook_EmitByRefNew { static constexpr ::std::uintptr_t rva = 0x20F9E560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitByRefNew"; using Fn = Fn_EmitByRefNew; };
    ::System::Void EmitByRefNew(::System::Reflection::ConstructorInfo* a1, ::Il2CppArray<::System::Reflection::ParameterInfo*>* a2, ::Il2CppArray<::System::Linq::Expressions::Interpreter::ByRefUpdater*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITBYREFNEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Reflection::ConstructorInfo*, ::Il2CppArray<::System::Reflection::ParameterInfo*>*, ::Il2CppArray<::System::Linq::Expressions::Interpreter::ByRefUpdater*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITBYREFNEW_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_EmitCreateDelegate = ::System::Void (*)(void*, ::System::Linq::Expressions::Interpreter::LightDelegateCreator*, const ::MethodInfo*);
    struct Hook_EmitCreateDelegate { static constexpr ::std::uintptr_t rva = 0x20F9E680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitCreateDelegate"; using Fn = Fn_EmitCreateDelegate; };
    ::System::Void EmitCreateDelegate(::System::Linq::Expressions::Interpreter::LightDelegateCreator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITCREATEDELEGATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Linq::Expressions::Interpreter::LightDelegateCreator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITCREATEDELEGATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EmitTypeEquals = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EmitTypeEquals { static constexpr ::std::uintptr_t rva = 0x20F9E770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitTypeEquals"; using Fn = Fn_EmitTypeEquals; };
    ::System::Void EmitTypeEquals(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITTYPEEQUALS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITTYPEEQUALS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EmitArrayLength = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EmitArrayLength { static constexpr ::std::uintptr_t rva = 0x20F9E8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitArrayLength"; using Fn = Fn_EmitArrayLength; };
    ::System::Void EmitArrayLength(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITARRAYLENGTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITARRAYLENGTH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EmitNegate = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_EmitNegate { static constexpr ::std::uintptr_t rva = 0x20F9E9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitNegate"; using Fn = Fn_EmitNegate; };
    ::System::Void EmitNegate(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITNEGATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITNEGATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EmitNegateChecked = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_EmitNegateChecked { static constexpr ::std::uintptr_t rva = 0x20F9EA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitNegateChecked"; using Fn = Fn_EmitNegateChecked; };
    ::System::Void EmitNegateChecked(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITNEGATECHECKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITNEGATECHECKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EmitIncrement = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_EmitIncrement { static constexpr ::std::uintptr_t rva = 0x20F9EB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitIncrement"; using Fn = Fn_EmitIncrement; };
    ::System::Void EmitIncrement(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITINCREMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITINCREMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EmitDecrement = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_EmitDecrement { static constexpr ::std::uintptr_t rva = 0x20F9EBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitDecrement"; using Fn = Fn_EmitDecrement; };
    ::System::Void EmitDecrement(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITDECREMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITDECREMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EmitTypeIs = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_EmitTypeIs { static constexpr ::std::uintptr_t rva = 0x20F9EC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitTypeIs"; using Fn = Fn_EmitTypeIs; };
    ::System::Void EmitTypeIs(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITTYPEIS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITTYPEIS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EmitTypeAs = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_EmitTypeAs { static constexpr ::std::uintptr_t rva = 0x20F9ED80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitTypeAs"; using Fn = Fn_EmitTypeAs; };
    ::System::Void EmitTypeAs(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITTYPEAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITTYPEAS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EmitLoadField = ::System::Void (*)(void*, ::System::Reflection::FieldInfo*, const ::MethodInfo*);
    struct Hook_EmitLoadField { static constexpr ::std::uintptr_t rva = 0x20F9EE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitLoadField"; using Fn = Fn_EmitLoadField; };
    ::System::Void EmitLoadField(::System::Reflection::FieldInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITLOADFIELD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Reflection::FieldInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITLOADFIELD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLoadField = ::System::Linq::Expressions::Interpreter::Instruction* (*)(void*, ::System::Reflection::FieldInfo*, const ::MethodInfo*);
    struct Hook_GetLoadField { static constexpr ::std::uintptr_t rva = 0x20F9EF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLoadField"; using Fn = Fn_GetLoadField; };
    ::System::Linq::Expressions::Interpreter::Instruction* GetLoadField(::System::Reflection::FieldInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_GETLOADFIELD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Interpreter::Instruction* (*)(void*, ::System::Reflection::FieldInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_GETLOADFIELD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EmitStoreField = ::System::Void (*)(void*, ::System::Reflection::FieldInfo*, const ::MethodInfo*);
    struct Hook_EmitStoreField { static constexpr ::std::uintptr_t rva = 0x20F9F230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitStoreField"; using Fn = Fn_EmitStoreField; };
    ::System::Void EmitStoreField(::System::Reflection::FieldInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITSTOREFIELD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Reflection::FieldInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITSTOREFIELD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EmitCall = ::System::Void (*)(void*, ::System::Reflection::MethodInfo_*, const ::MethodInfo*);
    struct Hook_EmitCall { static constexpr ::std::uintptr_t rva = 0x20F9F420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitCall"; using Fn = Fn_EmitCall; };
    ::System::Void EmitCall(::System::Reflection::MethodInfo_* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITCALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Reflection::MethodInfo_*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITCALL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EmitCall_2 = ::System::Void (*)(void*, ::System::Reflection::MethodInfo_*, ::Il2CppArray<::System::Reflection::ParameterInfo*>*, const ::MethodInfo*);
    struct Hook_EmitCall_2 { static constexpr ::std::uintptr_t rva = 0x20F9F550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitCall"; using Fn = Fn_EmitCall_2; };
    ::System::Void EmitCall_2(::System::Reflection::MethodInfo_* a1, ::Il2CppArray<::System::Reflection::ParameterInfo*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITCALL_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Reflection::MethodInfo_*, ::Il2CppArray<::System::Reflection::ParameterInfo*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITCALL_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EmitByRefCall = ::System::Void (*)(void*, ::System::Reflection::MethodInfo_*, ::Il2CppArray<::System::Reflection::ParameterInfo*>*, ::Il2CppArray<::System::Linq::Expressions::Interpreter::ByRefUpdater*>*, const ::MethodInfo*);
    struct Hook_EmitByRefCall { static constexpr ::std::uintptr_t rva = 0x20F9F610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitByRefCall"; using Fn = Fn_EmitByRefCall; };
    ::System::Void EmitByRefCall(::System::Reflection::MethodInfo_* a1, ::Il2CppArray<::System::Reflection::ParameterInfo*>* a2, ::Il2CppArray<::System::Linq::Expressions::Interpreter::ByRefUpdater*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITBYREFCALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Reflection::MethodInfo_*, ::Il2CppArray<::System::Reflection::ParameterInfo*>*, ::Il2CppArray<::System::Linq::Expressions::Interpreter::ByRefUpdater*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITBYREFCALL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_EmitNullableCall = ::System::Void (*)(void*, ::System::Reflection::MethodInfo_*, ::Il2CppArray<::System::Reflection::ParameterInfo*>*, const ::MethodInfo*);
    struct Hook_EmitNullableCall { static constexpr ::std::uintptr_t rva = 0x20F9F7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitNullableCall"; using Fn = Fn_EmitNullableCall; };
    ::System::Void EmitNullableCall(::System::Reflection::MethodInfo_* a1, ::Il2CppArray<::System::Reflection::ParameterInfo*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITNULLABLECALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Reflection::MethodInfo_*, ::Il2CppArray<::System::Reflection::ParameterInfo*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITNULLABLECALL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BuildRuntimeLabels = ::Il2CppArray<::System::Linq::Expressions::Interpreter::RuntimeLabel>* (*)(void*, const ::MethodInfo*);
    struct Hook_BuildRuntimeLabels { static constexpr ::std::uintptr_t rva = 0x20F98A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildRuntimeLabels"; using Fn = Fn_BuildRuntimeLabels; };
    ::Il2CppArray<::System::Linq::Expressions::Interpreter::RuntimeLabel>* BuildRuntimeLabels(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_BUILDRUNTIMELABELS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Linq::Expressions::Interpreter::RuntimeLabel>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_BUILDRUNTIMELABELS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MakeLabel = ::System::Linq::Expressions::Interpreter::BranchLabel* (*)(void*, const ::MethodInfo*);
    struct Hook_MakeLabel { static constexpr ::std::uintptr_t rva = 0x20F9F940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MakeLabel"; using Fn = Fn_MakeLabel; };
    ::System::Linq::Expressions::Interpreter::BranchLabel* MakeLabel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_MAKELABEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Interpreter::BranchLabel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_MAKELABEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FixupBranch = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_FixupBranch { static constexpr ::std::uintptr_t rva = 0x20F868F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FixupBranch"; using Fn = Fn_FixupBranch; };
    ::System::Void FixupBranch(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_FIXUPBRANCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_FIXUPBRANCH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EnsureLabelIndex = ::System::Int32 (*)(void*, ::System::Linq::Expressions::Interpreter::BranchLabel*, const ::MethodInfo*);
    struct Hook_EnsureLabelIndex { static constexpr ::std::uintptr_t rva = 0x20F9FA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnsureLabelIndex"; using Fn = Fn_EnsureLabelIndex; };
    ::System::Int32 EnsureLabelIndex(::System::Linq::Expressions::Interpreter::BranchLabel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_ENSURELABELINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Linq::Expressions::Interpreter::BranchLabel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_ENSURELABELINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MarkRuntimeLabel = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_MarkRuntimeLabel { static constexpr ::std::uintptr_t rva = 0x20F9FA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkRuntimeLabel"; using Fn = Fn_MarkRuntimeLabel; };
    ::System::Int32 MarkRuntimeLabel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_MARKRUNTIMELABEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_MARKRUNTIMELABEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MarkLabel = ::System::Void (*)(void*, ::System::Linq::Expressions::Interpreter::BranchLabel*, const ::MethodInfo*);
    struct Hook_MarkLabel { static constexpr ::std::uintptr_t rva = 0x20F9FAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkLabel"; using Fn = Fn_MarkLabel; };
    ::System::Void MarkLabel(::System::Linq::Expressions::Interpreter::BranchLabel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_MARKLABEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Linq::Expressions::Interpreter::BranchLabel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_MARKLABEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EmitGoto = ::System::Void (*)(void*, ::System::Linq::Expressions::Interpreter::BranchLabel*, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EmitGoto { static constexpr ::std::uintptr_t rva = 0x20F9FAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitGoto"; using Fn = Fn_EmitGoto; };
    ::System::Void EmitGoto(::System::Linq::Expressions::Interpreter::BranchLabel* a1, ::System::Boolean a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITGOTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Linq::Expressions::Interpreter::BranchLabel*, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITGOTO_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_EmitBranch = ::System::Void (*)(void*, ::System::Linq::Expressions::Interpreter::OffsetInstruction*, ::System::Linq::Expressions::Interpreter::BranchLabel*, const ::MethodInfo*);
    struct Hook_EmitBranch { static constexpr ::std::uintptr_t rva = 0x20F9FC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitBranch"; using Fn = Fn_EmitBranch; };
    ::System::Void EmitBranch(::System::Linq::Expressions::Interpreter::OffsetInstruction* a1, ::System::Linq::Expressions::Interpreter::BranchLabel* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITBRANCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Linq::Expressions::Interpreter::OffsetInstruction*, ::System::Linq::Expressions::Interpreter::BranchLabel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITBRANCH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EmitBranch_2 = ::System::Void (*)(void*, ::System::Linq::Expressions::Interpreter::BranchLabel*, const ::MethodInfo*);
    struct Hook_EmitBranch_2 { static constexpr ::std::uintptr_t rva = 0x20F9FDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitBranch"; using Fn = Fn_EmitBranch_2; };
    ::System::Void EmitBranch_2(::System::Linq::Expressions::Interpreter::BranchLabel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITBRANCH_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Linq::Expressions::Interpreter::BranchLabel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITBRANCH_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EmitBranch_3 = ::System::Void (*)(void*, ::System::Linq::Expressions::Interpreter::BranchLabel*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EmitBranch_3 { static constexpr ::std::uintptr_t rva = 0x20F9FE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitBranch"; using Fn = Fn_EmitBranch_3; };
    ::System::Void EmitBranch_3(::System::Linq::Expressions::Interpreter::BranchLabel* a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITBRANCH_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Linq::Expressions::Interpreter::BranchLabel*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITBRANCH_OFFSET_3);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_EmitCoalescingBranch = ::System::Void (*)(void*, ::System::Linq::Expressions::Interpreter::BranchLabel*, const ::MethodInfo*);
    struct Hook_EmitCoalescingBranch { static constexpr ::std::uintptr_t rva = 0x20F9FEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitCoalescingBranch"; using Fn = Fn_EmitCoalescingBranch; };
    ::System::Void EmitCoalescingBranch(::System::Linq::Expressions::Interpreter::BranchLabel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITCOALESCINGBRANCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Linq::Expressions::Interpreter::BranchLabel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITCOALESCINGBRANCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EmitBranchTrue = ::System::Void (*)(void*, ::System::Linq::Expressions::Interpreter::BranchLabel*, const ::MethodInfo*);
    struct Hook_EmitBranchTrue { static constexpr ::std::uintptr_t rva = 0x20F9FEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitBranchTrue"; using Fn = Fn_EmitBranchTrue; };
    ::System::Void EmitBranchTrue(::System::Linq::Expressions::Interpreter::BranchLabel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITBRANCHTRUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Linq::Expressions::Interpreter::BranchLabel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITBRANCHTRUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EmitBranchFalse = ::System::Void (*)(void*, ::System::Linq::Expressions::Interpreter::BranchLabel*, const ::MethodInfo*);
    struct Hook_EmitBranchFalse { static constexpr ::std::uintptr_t rva = 0x20F9FF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitBranchFalse"; using Fn = Fn_EmitBranchFalse; };
    ::System::Void EmitBranchFalse(::System::Linq::Expressions::Interpreter::BranchLabel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITBRANCHFALSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Linq::Expressions::Interpreter::BranchLabel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITBRANCHFALSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EmitThrow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EmitThrow { static constexpr ::std::uintptr_t rva = 0x20F9FF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitThrow"; using Fn = Fn_EmitThrow; };
    ::System::Void EmitThrow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITTHROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITTHROW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EmitThrowVoid = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EmitThrowVoid { static constexpr ::std::uintptr_t rva = 0x20FA00C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitThrowVoid"; using Fn = Fn_EmitThrowVoid; };
    ::System::Void EmitThrowVoid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITTHROWVOID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITTHROWVOID_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EmitRethrow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EmitRethrow { static constexpr ::std::uintptr_t rva = 0x20FA01F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitRethrow"; using Fn = Fn_EmitRethrow; };
    ::System::Void EmitRethrow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITRETHROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITRETHROW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EmitRethrowVoid = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EmitRethrowVoid { static constexpr ::std::uintptr_t rva = 0x20FA0320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitRethrowVoid"; using Fn = Fn_EmitRethrowVoid; };
    ::System::Void EmitRethrowVoid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITRETHROWVOID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITRETHROWVOID_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EmitEnterTryFinally = ::System::Void (*)(void*, ::System::Linq::Expressions::Interpreter::BranchLabel*, const ::MethodInfo*);
    struct Hook_EmitEnterTryFinally { static constexpr ::std::uintptr_t rva = 0x20FA0450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitEnterTryFinally"; using Fn = Fn_EmitEnterTryFinally; };
    ::System::Void EmitEnterTryFinally(::System::Linq::Expressions::Interpreter::BranchLabel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITENTERTRYFINALLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Linq::Expressions::Interpreter::BranchLabel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITENTERTRYFINALLY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EmitEnterTryCatch = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EmitEnterTryCatch { static constexpr ::std::uintptr_t rva = 0x20FA0570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitEnterTryCatch"; using Fn = Fn_EmitEnterTryCatch; };
    ::System::Void EmitEnterTryCatch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITENTERTRYCATCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITENTERTRYCATCH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EmitEnterTryFault = ::System::Linq::Expressions::Interpreter::EnterTryFaultInstruction* (*)(void*, ::System::Linq::Expressions::Interpreter::BranchLabel*, const ::MethodInfo*);
    struct Hook_EmitEnterTryFault { static constexpr ::std::uintptr_t rva = 0x20FA0660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitEnterTryFault"; using Fn = Fn_EmitEnterTryFault; };
    ::System::Linq::Expressions::Interpreter::EnterTryFaultInstruction* EmitEnterTryFault(::System::Linq::Expressions::Interpreter::BranchLabel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITENTERTRYFAULT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Interpreter::EnterTryFaultInstruction* (*)(void*, ::System::Linq::Expressions::Interpreter::BranchLabel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITENTERTRYFAULT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EmitEnterFinally = ::System::Void (*)(void*, ::System::Linq::Expressions::Interpreter::BranchLabel*, const ::MethodInfo*);
    struct Hook_EmitEnterFinally { static constexpr ::std::uintptr_t rva = 0x20FA0780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitEnterFinally"; using Fn = Fn_EmitEnterFinally; };
    ::System::Void EmitEnterFinally(::System::Linq::Expressions::Interpreter::BranchLabel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITENTERFINALLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Linq::Expressions::Interpreter::BranchLabel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITENTERFINALLY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EmitLeaveFinally = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EmitLeaveFinally { static constexpr ::std::uintptr_t rva = 0x20FA08B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitLeaveFinally"; using Fn = Fn_EmitLeaveFinally; };
    ::System::Void EmitLeaveFinally(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITLEAVEFINALLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITLEAVEFINALLY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EmitEnterFault = ::System::Void (*)(void*, ::System::Linq::Expressions::Interpreter::BranchLabel*, const ::MethodInfo*);
    struct Hook_EmitEnterFault { static constexpr ::std::uintptr_t rva = 0x20FA09E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitEnterFault"; using Fn = Fn_EmitEnterFault; };
    ::System::Void EmitEnterFault(::System::Linq::Expressions::Interpreter::BranchLabel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITENTERFAULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Linq::Expressions::Interpreter::BranchLabel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITENTERFAULT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EmitLeaveFault = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EmitLeaveFault { static constexpr ::std::uintptr_t rva = 0x20FA0B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitLeaveFault"; using Fn = Fn_EmitLeaveFault; };
    ::System::Void EmitLeaveFault(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITLEAVEFAULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITLEAVEFAULT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EmitEnterExceptionFilter = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EmitEnterExceptionFilter { static constexpr ::std::uintptr_t rva = 0x20FA0C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitEnterExceptionFilter"; using Fn = Fn_EmitEnterExceptionFilter; };
    ::System::Void EmitEnterExceptionFilter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITENTEREXCEPTIONFILTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITENTEREXCEPTIONFILTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EmitLeaveExceptionFilter = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EmitLeaveExceptionFilter { static constexpr ::std::uintptr_t rva = 0x20FA0D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitLeaveExceptionFilter"; using Fn = Fn_EmitLeaveExceptionFilter; };
    ::System::Void EmitLeaveExceptionFilter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITLEAVEEXCEPTIONFILTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITLEAVEEXCEPTIONFILTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EmitEnterExceptionHandlerNonVoid = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EmitEnterExceptionHandlerNonVoid { static constexpr ::std::uintptr_t rva = 0x20FA0EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitEnterExceptionHandlerNonVoid"; using Fn = Fn_EmitEnterExceptionHandlerNonVoid; };
    ::System::Void EmitEnterExceptionHandlerNonVoid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITENTEREXCEPTIONHANDLERNONVOID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITENTEREXCEPTIONHANDLERNONVOID_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EmitEnterExceptionHandlerVoid = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EmitEnterExceptionHandlerVoid { static constexpr ::std::uintptr_t rva = 0x20FA0FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitEnterExceptionHandlerVoid"; using Fn = Fn_EmitEnterExceptionHandlerVoid; };
    ::System::Void EmitEnterExceptionHandlerVoid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITENTEREXCEPTIONHANDLERVOID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITENTEREXCEPTIONHANDLERVOID_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EmitLeaveExceptionHandler = ::System::Void (*)(void*, ::System::Boolean, ::System::Linq::Expressions::Interpreter::BranchLabel*, const ::MethodInfo*);
    struct Hook_EmitLeaveExceptionHandler { static constexpr ::std::uintptr_t rva = 0x20FA1100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitLeaveExceptionHandler"; using Fn = Fn_EmitLeaveExceptionHandler; };
    ::System::Void EmitLeaveExceptionHandler(::System::Boolean a1, ::System::Linq::Expressions::Interpreter::BranchLabel* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITLEAVEEXCEPTIONHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Linq::Expressions::Interpreter::BranchLabel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITLEAVEEXCEPTIONHANDLER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EmitStringSwitch = ::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::System::Int32>*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EmitStringSwitch { static constexpr ::std::uintptr_t rva = 0x20FA1340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitStringSwitch"; using Fn = Fn_EmitStringSwitch; };
    ::System::Void EmitStringSwitch(::Il2CppDictionary<::System::String*, ::System::Int32>* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITSTRINGSWITCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::System::Int32>*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INSTRUCTIONLIST_EMITSTRINGSWITCH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InstructionList) == 0x48, "InstructionList size mismatch");
static_assert(offsetof(InstructionList, _instructions) == 0x10, "InstructionList._instructions offset mismatch");
static_assert(offsetof(InstructionList, _labels) == 0x18, "InstructionList._labels offset mismatch");
static_assert(offsetof(InstructionList, _objects) == 0x20, "InstructionList._objects offset mismatch");
static_assert(offsetof(InstructionList, _debugCookies) == 0x28, "InstructionList._debugCookies offset mismatch");
static_assert(offsetof(InstructionList, _runtimeLabelCount) == 0x30, "InstructionList._runtimeLabelCount offset mismatch");
static_assert(offsetof(InstructionList, _maxContinuationDepth) == 0x34, "InstructionList._maxContinuationDepth offset mismatch");
static_assert(offsetof(InstructionList, _currentContinuationsDepth) == 0x38, "InstructionList._currentContinuationsDepth offset mismatch");
static_assert(offsetof(InstructionList, _maxStackDepth) == 0x3C, "InstructionList._maxStackDepth offset mismatch");
static_assert(offsetof(InstructionList, _currentStackDepth) == 0x40, "InstructionList._currentStackDepth offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Linq::Expressions::Interpreter
