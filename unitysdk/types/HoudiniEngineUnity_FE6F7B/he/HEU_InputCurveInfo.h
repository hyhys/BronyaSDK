#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/ha/HAPI_CurveType.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/ha/HAPI_InputCurveInfo.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/ha/HAPI_InputCurveMethod.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/ha/HAPI_InputCurveParameterization.h"

#define HOUDINIENGINEUNITY_HEU_INPUTCURVEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1D8D0430)
#define HOUDINIENGINEUNITY_HEU_INPUTCURVEINFO_CREATEFROMHAPI_INPUTCURVEINFO_OFFSET UNITYSDK_OFFSET(0x1D8D03C0)
#define HOUDINIENGINEUNITY_HEU_INPUTCURVEINFO_GETCURVETYPENAMES_OFFSET UNITYSDK_OFFSET(0x1D8D0440)
#define HOUDINIENGINEUNITY_HEU_INPUTCURVEINFO_GETINPUTMETHODNAMES_OFFSET UNITYSDK_OFFSET(0x1D8D04C0)
#define HOUDINIENGINEUNITY_HEU_INPUTCURVEINFO_GETBREAKPOINTPARAMETERIZATIONNAMES_OFFSET UNITYSDK_OFFSET(0x1D8D0530)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_InputCurveInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42011u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_curveType = 0x10u;
    static constexpr ::std::size_t kField_order = 0x14u;
    static constexpr ::std::size_t kField_closed = 0x18u;
    static constexpr ::std::size_t kField_reverse = 0x19u;
    static constexpr ::std::size_t kField_inputMethod = 0x1Cu;
    static constexpr ::std::size_t kField_breakpointParameterization = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D8D0430u;
    static constexpr ::std::uintptr_t kRva_CreateFromHAPI_InputCurveInfo = 0x1D8D03C0u;
    static constexpr ::std::uintptr_t kRva_GetCurveTypeNames = 0x1D8D0440u;
    static constexpr ::std::uintptr_t kRva_GetInputMethodNames = 0x1D8D04C0u;
    static constexpr ::std::uintptr_t kRva_GetBreakpointParameterizationNames = 0x1D8D0530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_InputCurveInfo_TypeDefinitionIndex = 42011u;
#pragma pack(push, 1)
class HEU_InputCurveInfo : public ::Il2CppObject {
public:
    ::HoudiniEngineUnity::HAPI_CurveType curveType; // 0x10
    ::System::Int32 order; // 0x14
    ::System::Boolean closed; // 0x18
    ::System::Boolean reverse; // 0x19
    ::std::uint8_t _pad_0x1A[0x2];
    ::HoudiniEngineUnity::HAPI_InputCurveMethod inputMethod; // 0x1C
    ::HoudiniEngineUnity::HAPI_InputCurveParameterization breakpointParameterization; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D8D0430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTCURVEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTCURVEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateFromHAPI_InputCurveInfo = ::HoudiniEngineUnity::HEU_InputCurveInfo* (*)(::HoudiniEngineUnity::HAPI_InputCurveInfo, const ::MethodInfo*);
    struct Hook_CreateFromHAPI_InputCurveInfo { static constexpr ::std::uintptr_t rva = 0x1D8D03C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFromHAPI_InputCurveInfo"; using Fn = Fn_CreateFromHAPI_InputCurveInfo; };
    static ::HoudiniEngineUnity::HEU_InputCurveInfo* CreateFromHAPI_InputCurveInfo(::HoudiniEngineUnity::HAPI_InputCurveInfo a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTCURVEINFO_CREATEFROMHAPI_INPUTCURVEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_InputCurveInfo* (*)(::HoudiniEngineUnity::HAPI_InputCurveInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTCURVEINFO_CREATEFROMHAPI_INPUTCURVEINFO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetCurveTypeNames = ::Il2CppArray<::System::String*>* (*)(const ::MethodInfo*);
    struct Hook_GetCurveTypeNames { static constexpr ::std::uintptr_t rva = 0x1D8D0440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurveTypeNames"; using Fn = Fn_GetCurveTypeNames; };
    static ::Il2CppArray<::System::String*>* GetCurveTypeNames(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTCURVEINFO_GETCURVETYPENAMES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTCURVEINFO_GETCURVETYPENAMES_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetInputMethodNames = ::Il2CppArray<::System::String*>* (*)(const ::MethodInfo*);
    struct Hook_GetInputMethodNames { static constexpr ::std::uintptr_t rva = 0x1D8D04C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInputMethodNames"; using Fn = Fn_GetInputMethodNames; };
    static ::Il2CppArray<::System::String*>* GetInputMethodNames(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTCURVEINFO_GETINPUTMETHODNAMES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTCURVEINFO_GETINPUTMETHODNAMES_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetBreakpointParameterizationNames = ::Il2CppArray<::System::String*>* (*)(const ::MethodInfo*);
    struct Hook_GetBreakpointParameterizationNames { static constexpr ::std::uintptr_t rva = 0x1D8D0530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBreakpointParameterizationNames"; using Fn = Fn_GetBreakpointParameterizationNames; };
    static ::Il2CppArray<::System::String*>* GetBreakpointParameterizationNames(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTCURVEINFO_GETBREAKPOINTPARAMETERIZATIONNAMES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTCURVEINFO_GETBREAKPOINTPARAMETERIZATIONNAMES_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_InputCurveInfo) == 0x28, "HEU_InputCurveInfo size mismatch");
static_assert(offsetof(HEU_InputCurveInfo, curveType) == 0x10, "HEU_InputCurveInfo.curveType offset mismatch");
static_assert(offsetof(HEU_InputCurveInfo, order) == 0x14, "HEU_InputCurveInfo.order offset mismatch");
static_assert(offsetof(HEU_InputCurveInfo, closed) == 0x18, "HEU_InputCurveInfo.closed offset mismatch");
static_assert(offsetof(HEU_InputCurveInfo, reverse) == 0x19, "HEU_InputCurveInfo.reverse offset mismatch");
static_assert(offsetof(HEU_InputCurveInfo, inputMethod) == 0x1C, "HEU_InputCurveInfo.inputMethod offset mismatch");
static_assert(offsetof(HEU_InputCurveInfo, breakpointParameterization) == 0x20, "HEU_InputCurveInfo.breakpointParameterization offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
