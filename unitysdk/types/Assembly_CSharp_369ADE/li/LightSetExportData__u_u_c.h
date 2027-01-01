#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SCENENLIGHTMANAGER_LIGHTSETEXPORTDATA_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xFE57900)
#define SCENENLIGHTMANAGER_LIGHTSETEXPORTDATA_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xFE57940)
#define SCENENLIGHTMANAGER_LIGHTSETEXPORTDATA_U_U_C_COMPAREDATATOOTHER_B_3_0_OFFSET UNITYSDK_OFFSET(0xFE57950)
#define SCENENLIGHTMANAGER_LIGHTSETEXPORTDATA_U_U_C_COMPAREDATATOOTHER_B_3_1_OFFSET UNITYSDK_OFFSET(0xFE57960)
#define SCENENLIGHTMANAGER_LIGHTSETEXPORTDATA_U_U_C_EQUALS_B_4_0_OFFSET UNITYSDK_OFFSET(0xFE57970)
#define SCENENLIGHTMANAGER_LIGHTSETEXPORTDATA_U_U_C_EQUALS_B_4_1_OFFSET UNITYSDK_OFFSET(0xFE57980)
#define SCENENLIGHTMANAGER_LIGHTSETEXPORTDATA_U_U_C_GETHASHCODE_B_5_0_OFFSET UNITYSDK_OFFSET(0xFE57990)
#define SCENENLIGHTMANAGER_LIGHTSETEXPORTDATA_U_U_C_GETHASHCODE_B_5_1_OFFSET UNITYSDK_OFFSET(0xFE579A0)

namespace ScenenLightManager {
namespace offsets {
struct LightSetExportData__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51092u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_1 = 0x137D0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_1 = 0x137D8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_0 = 0x137E0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x137E8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_1 = 0x137F0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_0 = 0x137F8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_0 = 0x13800u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xFE57900u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE57940u;
    static constexpr ::std::uintptr_t kRva_m_CompareDataToOther_b_u_3_0 = 0xFE57950u;
    static constexpr ::std::uintptr_t kRva_m_CompareDataToOther_b_u_3_1 = 0xFE57960u;
    static constexpr ::std::uintptr_t kRva_m_Equals_b_u_4_0 = 0xFE57970u;
    static constexpr ::std::uintptr_t kRva_m_Equals_b_u_4_1 = 0xFE57980u;
    static constexpr ::std::uintptr_t kRva_m_GetHashCode_b_u_5_0 = 0xFE57990u;
    static constexpr ::std::uintptr_t kRva_m_GetHashCode_b_u_5_1 = 0xFE579A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LightSetExportData__u_u_c_TypeDefinitionIndex = 51092u;
#pragma pack(push, 1)
class LightSetExportData__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LightSetExportData__u_u_c_TypeDefinitionIndex, 0x137D0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LightSetExportData__u_u_c_TypeDefinitionIndex, 0x137D8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LightSetExportData__u_u_c_TypeDefinitionIndex, 0x137E0u));
    }
    [[nodiscard]] static ::ScenenLightManager::LightSetExportData__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::ScenenLightManager::LightSetExportData__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(LightSetExportData__u_u_c_TypeDefinitionIndex, 0x137E8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LightSetExportData__u_u_c_TypeDefinitionIndex, 0x137F0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LightSetExportData__u_u_c_TypeDefinitionIndex, 0x137F8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LightSetExportData__u_u_c_TypeDefinitionIndex, 0x13800u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xFE57900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENENLIGHTMANAGER_LIGHTSETEXPORTDATA_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENENLIGHTMANAGER_LIGHTSETEXPORTDATA_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE57940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENENLIGHTMANAGER_LIGHTSETEXPORTDATA_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENENLIGHTMANAGER_LIGHTSETEXPORTDATA_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CompareDataToOther_b_u_3_0 = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_CompareDataToOther_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0xFE57950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CompareDataToOther>b__3_0"; using Fn = Fn_m_CompareDataToOther_b_u_3_0; };
    ::System::Int32 m_CompareDataToOther_b_u_3_0(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENENLIGHTMANAGER_LIGHTSETEXPORTDATA_U_U_C_COMPAREDATATOOTHER_B_3_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENENLIGHTMANAGER_LIGHTSETEXPORTDATA_U_U_C_COMPAREDATATOOTHER_B_3_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CompareDataToOther_b_u_3_1 = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_CompareDataToOther_b_u_3_1 { static constexpr ::std::uintptr_t rva = 0xFE57960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CompareDataToOther>b__3_1"; using Fn = Fn_m_CompareDataToOther_b_u_3_1; };
    ::System::Int32 m_CompareDataToOther_b_u_3_1(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENENLIGHTMANAGER_LIGHTSETEXPORTDATA_U_U_C_COMPAREDATATOOTHER_B_3_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENENLIGHTMANAGER_LIGHTSETEXPORTDATA_U_U_C_COMPAREDATATOOTHER_B_3_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Equals_b_u_4_0 = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_Equals_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0xFE57970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Equals>b__4_0"; using Fn = Fn_m_Equals_b_u_4_0; };
    ::System::Int32 m_Equals_b_u_4_0(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENENLIGHTMANAGER_LIGHTSETEXPORTDATA_U_U_C_EQUALS_B_4_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENENLIGHTMANAGER_LIGHTSETEXPORTDATA_U_U_C_EQUALS_B_4_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Equals_b_u_4_1 = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_Equals_b_u_4_1 { static constexpr ::std::uintptr_t rva = 0xFE57980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Equals>b__4_1"; using Fn = Fn_m_Equals_b_u_4_1; };
    ::System::Int32 m_Equals_b_u_4_1(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENENLIGHTMANAGER_LIGHTSETEXPORTDATA_U_U_C_EQUALS_B_4_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENENLIGHTMANAGER_LIGHTSETEXPORTDATA_U_U_C_EQUALS_B_4_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetHashCode_b_u_5_0 = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_GetHashCode_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0xFE57990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetHashCode>b__5_0"; using Fn = Fn_m_GetHashCode_b_u_5_0; };
    ::System::Int32 m_GetHashCode_b_u_5_0(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENENLIGHTMANAGER_LIGHTSETEXPORTDATA_U_U_C_GETHASHCODE_B_5_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENENLIGHTMANAGER_LIGHTSETEXPORTDATA_U_U_C_GETHASHCODE_B_5_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetHashCode_b_u_5_1 = ::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_GetHashCode_b_u_5_1 { static constexpr ::std::uintptr_t rva = 0xFE579A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetHashCode>b__5_1"; using Fn = Fn_m_GetHashCode_b_u_5_1; };
    ::System::Int32 m_GetHashCode_b_u_5_1(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENENLIGHTMANAGER_LIGHTSETEXPORTDATA_U_U_C_GETHASHCODE_B_5_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENENLIGHTMANAGER_LIGHTSETEXPORTDATA_U_U_C_GETHASHCODE_B_5_1_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LightSetExportData__u_u_c) == 0x10, "LightSetExportData__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace ScenenLightManager
