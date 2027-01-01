#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HOUDINIENGINEUNITY_HEU_HOUDINIASSET_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1D8CFB50)
#define HOUDINIENGINEUNITY_HEU_HOUDINIASSET_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1D8CFB90)
#define HOUDINIENGINEUNITY_HEU_HOUDINIASSET_U_U_C_GETNONPARAMETERINPUTNODES_B_274_0_OFFSET UNITYSDK_OFFSET(0x1D8CFBA0)
#define HOUDINIENGINEUNITY_HEU_HOUDINIASSET_U_U_C_DOPOSTCOOKWORK_B_312_0_OFFSET UNITYSDK_OFFSET(0x1D8CFBC0)
#define HOUDINIENGINEUNITY_HEU_HOUDINIASSET_U_U_C_UPLOADCURVESPARAMETERS_B_334_0_OFFSET UNITYSDK_OFFSET(0x1D8CFBE0)
#define HOUDINIENGINEUNITY_HEU_HOUDINIASSET_U_U_C_UPLOADATTRIBUTEVALUES_B_335_0_OFFSET UNITYSDK_OFFSET(0x1D8CFC00)
#define HOUDINIENGINEUNITY_HEU_HOUDINIASSET_U_U_C_CLEARINVALIDCURVES_B_372_0_OFFSET UNITYSDK_OFFSET(0x1D8CFC20)
#define HOUDINIENGINEUNITY_HEU_HOUDINIASSET_U_U_C_CLEARINVALIDLISTS_B_403_0_OFFSET UNITYSDK_OFFSET(0x1D8CFC40)
#define HOUDINIENGINEUNITY_HEU_HOUDINIASSET_U_U_C_CLEARINVALIDLISTS_B_403_1_OFFSET UNITYSDK_OFFSET(0x1D8CFC60)
#define HOUDINIENGINEUNITY_HEU_HOUDINIASSET_U_U_C_CLEARINVALIDLISTS_B_403_2_OFFSET UNITYSDK_OFFSET(0x1D8CFC80)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_HoudiniAsset__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42031u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_372_0 = 0x30D50u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_312_0 = 0x30D58u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_335_0 = 0x30D60u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_403_0 = 0x30D68u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x30D70u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_334_0 = 0x30D78u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_403_1 = 0x30D80u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_403_2 = 0x30D88u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_274_0 = 0x30D90u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1D8CFB50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D8CFB90u;
    static constexpr ::std::uintptr_t kRva_m_GetNonParameterInputNodes_b_u_274_0 = 0x1D8CFBA0u;
    static constexpr ::std::uintptr_t kRva_m_DoPostCookWork_b_u_312_0 = 0x1D8CFBC0u;
    static constexpr ::std::uintptr_t kRva_m_UploadCurvesParameters_b_u_334_0 = 0x1D8CFBE0u;
    static constexpr ::std::uintptr_t kRva_m_UploadAttributeValues_b_u_335_0 = 0x1D8CFC00u;
    static constexpr ::std::uintptr_t kRva_m_ClearInvalidCurves_b_u_372_0 = 0x1D8CFC20u;
    static constexpr ::std::uintptr_t kRva_m_ClearInvalidLists_b_u_403_0 = 0x1D8CFC40u;
    static constexpr ::std::uintptr_t kRva_m_ClearInvalidLists_b_u_403_1 = 0x1D8CFC60u;
    static constexpr ::std::uintptr_t kRva_m_ClearInvalidLists_b_u_403_2 = 0x1D8CFC80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_HoudiniAsset__u_u_c_TypeDefinitionIndex = 42031u;
#pragma pack(push, 1)
class HEU_HoudiniAsset__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_372_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HEU_HoudiniAsset__u_u_c_TypeDefinitionIndex, 0x30D50u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_312_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HEU_HoudiniAsset__u_u_c_TypeDefinitionIndex, 0x30D58u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_335_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HEU_HoudiniAsset__u_u_c_TypeDefinitionIndex, 0x30D60u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_403_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HEU_HoudiniAsset__u_u_c_TypeDefinitionIndex, 0x30D68u));
    }
    [[nodiscard]] static ::HoudiniEngineUnity::HEU_HoudiniAsset__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::HoudiniEngineUnity::HEU_HoudiniAsset__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(HEU_HoudiniAsset__u_u_c_TypeDefinitionIndex, 0x30D70u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_334_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HEU_HoudiniAsset__u_u_c_TypeDefinitionIndex, 0x30D78u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_403_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HEU_HoudiniAsset__u_u_c_TypeDefinitionIndex, 0x30D80u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_403_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HEU_HoudiniAsset__u_u_c_TypeDefinitionIndex, 0x30D88u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_274_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HEU_HoudiniAsset__u_u_c_TypeDefinitionIndex, 0x30D90u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1D8CFB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HOUDINIASSET_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HOUDINIASSET_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D8CFB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HOUDINIASSET_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HOUDINIASSET_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetNonParameterInputNodes_b_u_274_0 = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_InputNode*, const ::MethodInfo*);
    struct Hook_m_GetNonParameterInputNodes_b_u_274_0 { static constexpr ::std::uintptr_t rva = 0x1D8CFBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetNonParameterInputNodes>b__274_0"; using Fn = Fn_m_GetNonParameterInputNodes_b_u_274_0; };
    ::System::Boolean m_GetNonParameterInputNodes_b_u_274_0(::HoudiniEngineUnity::HEU_InputNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HOUDINIASSET_U_U_C_GETNONPARAMETERINPUTNODES_B_274_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_InputNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HOUDINIASSET_U_U_C_GETNONPARAMETERINPUTNODES_B_274_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DoPostCookWork_b_u_312_0 = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_ObjectNode*, const ::MethodInfo*);
    struct Hook_m_DoPostCookWork_b_u_312_0 { static constexpr ::std::uintptr_t rva = 0x1D8CFBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<DoPostCookWork>b__312_0"; using Fn = Fn_m_DoPostCookWork_b_u_312_0; };
    ::System::Boolean m_DoPostCookWork_b_u_312_0(::HoudiniEngineUnity::HEU_ObjectNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HOUDINIASSET_U_U_C_DOPOSTCOOKWORK_B_312_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_ObjectNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HOUDINIASSET_U_U_C_DOPOSTCOOKWORK_B_312_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UploadCurvesParameters_b_u_334_0 = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_Curve*, const ::MethodInfo*);
    struct Hook_m_UploadCurvesParameters_b_u_334_0 { static constexpr ::std::uintptr_t rva = 0x1D8CFBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UploadCurvesParameters>b__334_0"; using Fn = Fn_m_UploadCurvesParameters_b_u_334_0; };
    ::System::Boolean m_UploadCurvesParameters_b_u_334_0(::HoudiniEngineUnity::HEU_Curve* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HOUDINIASSET_U_U_C_UPLOADCURVESPARAMETERS_B_334_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_Curve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HOUDINIASSET_U_U_C_UPLOADCURVESPARAMETERS_B_334_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UploadAttributeValues_b_u_335_0 = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_AttributesStore*, const ::MethodInfo*);
    struct Hook_m_UploadAttributeValues_b_u_335_0 { static constexpr ::std::uintptr_t rva = 0x1D8CFC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UploadAttributeValues>b__335_0"; using Fn = Fn_m_UploadAttributeValues_b_u_335_0; };
    ::System::Boolean m_UploadAttributeValues_b_u_335_0(::HoudiniEngineUnity::HEU_AttributesStore* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HOUDINIASSET_U_U_C_UPLOADATTRIBUTEVALUES_B_335_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_AttributesStore*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HOUDINIASSET_U_U_C_UPLOADATTRIBUTEVALUES_B_335_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ClearInvalidCurves_b_u_372_0 = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_Curve*, const ::MethodInfo*);
    struct Hook_m_ClearInvalidCurves_b_u_372_0 { static constexpr ::std::uintptr_t rva = 0x1D8CFC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ClearInvalidCurves>b__372_0"; using Fn = Fn_m_ClearInvalidCurves_b_u_372_0; };
    ::System::Boolean m_ClearInvalidCurves_b_u_372_0(::HoudiniEngineUnity::HEU_Curve* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HOUDINIASSET_U_U_C_CLEARINVALIDCURVES_B_372_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_Curve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HOUDINIASSET_U_U_C_CLEARINVALIDCURVES_B_372_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ClearInvalidLists_b_u_403_0 = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_ObjectNode*, const ::MethodInfo*);
    struct Hook_m_ClearInvalidLists_b_u_403_0 { static constexpr ::std::uintptr_t rva = 0x1D8CFC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ClearInvalidLists>b__403_0"; using Fn = Fn_m_ClearInvalidLists_b_u_403_0; };
    ::System::Boolean m_ClearInvalidLists_b_u_403_0(::HoudiniEngineUnity::HEU_ObjectNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HOUDINIASSET_U_U_C_CLEARINVALIDLISTS_B_403_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_ObjectNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HOUDINIASSET_U_U_C_CLEARINVALIDLISTS_B_403_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ClearInvalidLists_b_u_403_1 = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_Curve*, const ::MethodInfo*);
    struct Hook_m_ClearInvalidLists_b_u_403_1 { static constexpr ::std::uintptr_t rva = 0x1D8CFC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ClearInvalidLists>b__403_1"; using Fn = Fn_m_ClearInvalidLists_b_u_403_1; };
    ::System::Boolean m_ClearInvalidLists_b_u_403_1(::HoudiniEngineUnity::HEU_Curve* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HOUDINIASSET_U_U_C_CLEARINVALIDLISTS_B_403_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_Curve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HOUDINIASSET_U_U_C_CLEARINVALIDLISTS_B_403_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ClearInvalidLists_b_u_403_2 = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_MaterialData*, const ::MethodInfo*);
    struct Hook_m_ClearInvalidLists_b_u_403_2 { static constexpr ::std::uintptr_t rva = 0x1D8CFC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ClearInvalidLists>b__403_2"; using Fn = Fn_m_ClearInvalidLists_b_u_403_2; };
    ::System::Boolean m_ClearInvalidLists_b_u_403_2(::HoudiniEngineUnity::HEU_MaterialData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HOUDINIASSET_U_U_C_CLEARINVALIDLISTS_B_403_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_MaterialData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HOUDINIASSET_U_U_C_CLEARINVALIDLISTS_B_403_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_HoudiniAsset__u_u_c) == 0x10, "HEU_HoudiniAsset__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
