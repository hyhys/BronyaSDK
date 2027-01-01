#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SCENENLIGHTMANAGER_LIGHTSETQUALITYEXPORTDATA_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xFE58C60)
#define SCENENLIGHTMANAGER_LIGHTSETQUALITYEXPORTDATA_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xFE58CA0)
#define SCENENLIGHTMANAGER_LIGHTSETQUALITYEXPORTDATA_U_U_C_COMPAREDATATOOTHER_B_3_0_OFFSET UNITYSDK_OFFSET(0xFE58CB0)
#define SCENENLIGHTMANAGER_LIGHTSETQUALITYEXPORTDATA_U_U_C_COMPAREDATATOOTHER_B_3_1_OFFSET UNITYSDK_OFFSET(0xFE58CC0)
#define SCENENLIGHTMANAGER_LIGHTSETQUALITYEXPORTDATA_U_U_C_EQUALS_B_4_0_OFFSET UNITYSDK_OFFSET(0xFE58CD0)
#define SCENENLIGHTMANAGER_LIGHTSETQUALITYEXPORTDATA_U_U_C_EQUALS_B_4_1_OFFSET UNITYSDK_OFFSET(0xFE58CE0)
#define SCENENLIGHTMANAGER_LIGHTSETQUALITYEXPORTDATA_U_U_C_GETHASHCODE_B_5_0_OFFSET UNITYSDK_OFFSET(0xFE58CF0)
#define SCENENLIGHTMANAGER_LIGHTSETQUALITYEXPORTDATA_U_U_C_GETHASHCODE_B_5_1_OFFSET UNITYSDK_OFFSET(0xFE58D00)

namespace ScenenLightManager {
namespace offsets {
struct LightSetQualityExportData__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51096u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_1 = 0x13900u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_1 = 0x13908u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_1 = 0x13910u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_0 = 0x13918u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_0 = 0x13920u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_0 = 0x13928u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x13930u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xFE58C60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE58CA0u;
    static constexpr ::std::uintptr_t kRva_m_CompareDataToOther_b_u_3_0 = 0xFE58CB0u;
    static constexpr ::std::uintptr_t kRva_m_CompareDataToOther_b_u_3_1 = 0xFE58CC0u;
    static constexpr ::std::uintptr_t kRva_m_Equals_b_u_4_0 = 0xFE58CD0u;
    static constexpr ::std::uintptr_t kRva_m_Equals_b_u_4_1 = 0xFE58CE0u;
    static constexpr ::std::uintptr_t kRva_m_GetHashCode_b_u_5_0 = 0xFE58CF0u;
    static constexpr ::std::uintptr_t kRva_m_GetHashCode_b_u_5_1 = 0xFE58D00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LightSetQualityExportData__u_u_c_TypeDefinitionIndex = 51096u;
#pragma pack(push, 1)
class LightSetQualityExportData__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LightSetQualityExportData__u_u_c_TypeDefinitionIndex, 0x13900u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LightSetQualityExportData__u_u_c_TypeDefinitionIndex, 0x13908u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LightSetQualityExportData__u_u_c_TypeDefinitionIndex, 0x13910u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LightSetQualityExportData__u_u_c_TypeDefinitionIndex, 0x13918u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LightSetQualityExportData__u_u_c_TypeDefinitionIndex, 0x13920u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LightSetQualityExportData__u_u_c_TypeDefinitionIndex, 0x13928u));
    }
    [[nodiscard]] static ::ScenenLightManager::LightSetQualityExportData__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::ScenenLightManager::LightSetQualityExportData__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(LightSetQualityExportData__u_u_c_TypeDefinitionIndex, 0x13930u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xFE58C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENENLIGHTMANAGER_LIGHTSETQUALITYEXPORTDATA_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENENLIGHTMANAGER_LIGHTSETQUALITYEXPORTDATA_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE58CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENENLIGHTMANAGER_LIGHTSETQUALITYEXPORTDATA_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENENLIGHTMANAGER_LIGHTSETQUALITYEXPORTDATA_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CompareDataToOther_b_u_3_0 = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_CompareDataToOther_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0xFE58CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CompareDataToOther>b__3_0"; using Fn = Fn_m_CompareDataToOther_b_u_3_0; };
    ::System::Int32 m_CompareDataToOther_b_u_3_0(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENENLIGHTMANAGER_LIGHTSETQUALITYEXPORTDATA_U_U_C_COMPAREDATATOOTHER_B_3_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENENLIGHTMANAGER_LIGHTSETQUALITYEXPORTDATA_U_U_C_COMPAREDATATOOTHER_B_3_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CompareDataToOther_b_u_3_1 = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_CompareDataToOther_b_u_3_1 { static constexpr ::std::uintptr_t rva = 0xFE58CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CompareDataToOther>b__3_1"; using Fn = Fn_m_CompareDataToOther_b_u_3_1; };
    ::System::Int32 m_CompareDataToOther_b_u_3_1(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENENLIGHTMANAGER_LIGHTSETQUALITYEXPORTDATA_U_U_C_COMPAREDATATOOTHER_B_3_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENENLIGHTMANAGER_LIGHTSETQUALITYEXPORTDATA_U_U_C_COMPAREDATATOOTHER_B_3_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Equals_b_u_4_0 = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_Equals_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0xFE58CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Equals>b__4_0"; using Fn = Fn_m_Equals_b_u_4_0; };
    ::System::Int32 m_Equals_b_u_4_0(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENENLIGHTMANAGER_LIGHTSETQUALITYEXPORTDATA_U_U_C_EQUALS_B_4_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENENLIGHTMANAGER_LIGHTSETQUALITYEXPORTDATA_U_U_C_EQUALS_B_4_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Equals_b_u_4_1 = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_Equals_b_u_4_1 { static constexpr ::std::uintptr_t rva = 0xFE58CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Equals>b__4_1"; using Fn = Fn_m_Equals_b_u_4_1; };
    ::System::Int32 m_Equals_b_u_4_1(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENENLIGHTMANAGER_LIGHTSETQUALITYEXPORTDATA_U_U_C_EQUALS_B_4_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENENLIGHTMANAGER_LIGHTSETQUALITYEXPORTDATA_U_U_C_EQUALS_B_4_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetHashCode_b_u_5_0 = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_GetHashCode_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0xFE58CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetHashCode>b__5_0"; using Fn = Fn_m_GetHashCode_b_u_5_0; };
    ::System::Int32 m_GetHashCode_b_u_5_0(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENENLIGHTMANAGER_LIGHTSETQUALITYEXPORTDATA_U_U_C_GETHASHCODE_B_5_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENENLIGHTMANAGER_LIGHTSETQUALITYEXPORTDATA_U_U_C_GETHASHCODE_B_5_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetHashCode_b_u_5_1 = ::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_GetHashCode_b_u_5_1 { static constexpr ::std::uintptr_t rva = 0xFE58D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetHashCode>b__5_1"; using Fn = Fn_m_GetHashCode_b_u_5_1; };
    ::System::Int32 m_GetHashCode_b_u_5_1(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENENLIGHTMANAGER_LIGHTSETQUALITYEXPORTDATA_U_U_C_GETHASHCODE_B_5_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENENLIGHTMANAGER_LIGHTSETQUALITYEXPORTDATA_U_U_C_GETHASHCODE_B_5_1_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LightSetQualityExportData__u_u_c) == 0x10, "LightSetQualityExportData__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace ScenenLightManager
