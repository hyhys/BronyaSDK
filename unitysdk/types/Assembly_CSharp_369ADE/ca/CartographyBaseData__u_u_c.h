#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_NAVMAP_CARTOGRAPHYBASEDATA_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xED830D0)
#define RPG_CLIENT_NAVMAP_CARTOGRAPHYBASEDATA_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xED83110)
#define RPG_CLIENT_NAVMAP_CARTOGRAPHYBASEDATA_U_U_C_GETTELEPORTABLEICONS_B_2_0_OFFSET UNITYSDK_OFFSET(0xED83120)
#define RPG_CLIENT_NAVMAP_CARTOGRAPHYBASEDATA_U_U_C_GETTELEPORTABLEICONS_B_2_1_OFFSET UNITYSDK_OFFSET(0xED83140)

namespace RPG::Client::NavMap {
namespace offsets {
struct CartographyBaseData__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77902u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_1 = 0x18F10u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x18F18u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_0 = 0x18F20u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xED830D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED83110u;
    static constexpr ::std::uintptr_t kRva_m_GetTeleportableIcons_b_u_2_0 = 0xED83120u;
    static constexpr ::std::uintptr_t kRva_m_GetTeleportableIcons_b_u_2_1 = 0xED83140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CartographyBaseData__u_u_c_TypeDefinitionIndex = 77902u;
#pragma pack(push, 1)
class CartographyBaseData__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CartographyBaseData__u_u_c_TypeDefinitionIndex, 0x18F10u));
    }
    [[nodiscard]] static ::RPG::Client::NavMap::CartographyBaseData__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::NavMap::CartographyBaseData__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(CartographyBaseData__u_u_c_TypeDefinitionIndex, 0x18F18u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CartographyBaseData__u_u_c_TypeDefinitionIndex, 0x18F20u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xED830D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_CARTOGRAPHYBASEDATA_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_CARTOGRAPHYBASEDATA_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED83110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_CARTOGRAPHYBASEDATA_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_CARTOGRAPHYBASEDATA_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetTeleportableIcons_b_u_2_0 = ::System::Boolean (*)(void*, ::RPG::Client::MapMappingInfoData*, const ::MethodInfo*);
    struct Hook_m_GetTeleportableIcons_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0xED83120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetTeleportableIcons>b__2_0"; using Fn = Fn_m_GetTeleportableIcons_b_u_2_0; };
    ::System::Boolean m_GetTeleportableIcons_b_u_2_0(::RPG::Client::MapMappingInfoData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_CARTOGRAPHYBASEDATA_U_U_C_GETTELEPORTABLEICONS_B_2_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MapMappingInfoData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_CARTOGRAPHYBASEDATA_U_U_C_GETTELEPORTABLEICONS_B_2_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetTeleportableIcons_b_u_2_1 = ::System::Boolean (*)(void*, ::RPG::Client::MapTeleportData*, const ::MethodInfo*);
    struct Hook_m_GetTeleportableIcons_b_u_2_1 { static constexpr ::std::uintptr_t rva = 0xED83140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetTeleportableIcons>b__2_1"; using Fn = Fn_m_GetTeleportableIcons_b_u_2_1; };
    ::System::Boolean m_GetTeleportableIcons_b_u_2_1(::RPG::Client::MapTeleportData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_CARTOGRAPHYBASEDATA_U_U_C_GETTELEPORTABLEICONS_B_2_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MapTeleportData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_CARTOGRAPHYBASEDATA_U_U_C_GETTELEPORTABLEICONS_B_2_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CartographyBaseData__u_u_c) == 0x10, "CartographyBaseData__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::NavMap
