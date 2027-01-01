#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_RESIDENTACTIVITYPANELDATAPROVIDER_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF2E26E0)
#define RPG_CLIENT_RESIDENTACTIVITYPANELDATAPROVIDER_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xF2E2710)
#define RPG_CLIENT_RESIDENTACTIVITYPANELDATAPROVIDER_U_U_C_GETDISPLAYRESIDENTACTIVITIES_B_0_0_OFFSET UNITYSDK_OFFSET(0xF2E2720)
#define RPG_CLIENT_RESIDENTACTIVITYPANELDATAPROVIDER_U_U_C_GETDISPLAYRESIDENTACTIVITIES_B_0_1_OFFSET UNITYSDK_OFFSET(0xF2E27C0)

namespace RPG::Client {
namespace offsets {
struct ResidentActivityPanelDataProvider__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64357u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_0_0 = 0x6B4A0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x6B4A8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_0_1 = 0x6B4B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF2E26E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF2E2710u;
    static constexpr ::std::uintptr_t kRva_m_GetDisplayResidentActivities_b_u_0_0 = 0xF2E2720u;
    static constexpr ::std::uintptr_t kRva_m_GetDisplayResidentActivities_b_u_0_1 = 0xF2E27C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ResidentActivityPanelDataProvider__u_u_c_TypeDefinitionIndex = 64357u;
#pragma pack(push, 1)
class ResidentActivityPanelDataProvider__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_0_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ResidentActivityPanelDataProvider__u_u_c_TypeDefinitionIndex, 0x6B4A0u));
    }
    [[nodiscard]] static ::RPG::Client::ResidentActivityPanelDataProvider__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::ResidentActivityPanelDataProvider__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ResidentActivityPanelDataProvider__u_u_c_TypeDefinitionIndex, 0x6B4A8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_0_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ResidentActivityPanelDataProvider__u_u_c_TypeDefinitionIndex, 0x6B4B0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF2E26E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESIDENTACTIVITYPANELDATAPROVIDER_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESIDENTACTIVITYPANELDATAPROVIDER_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF2E2710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESIDENTACTIVITYPANELDATAPROVIDER_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESIDENTACTIVITYPANELDATAPROVIDER_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetDisplayResidentActivities_b_u_0_0 = ::System::Boolean (*)(void*, ::RPG::Client::ActivityPanelData*, const ::MethodInfo*);
    struct Hook_m_GetDisplayResidentActivities_b_u_0_0 { static constexpr ::std::uintptr_t rva = 0xF2E2720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetDisplayResidentActivities>b__0_0"; using Fn = Fn_m_GetDisplayResidentActivities_b_u_0_0; };
    ::System::Boolean m_GetDisplayResidentActivities_b_u_0_0(::RPG::Client::ActivityPanelData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESIDENTACTIVITYPANELDATAPROVIDER_U_U_C_GETDISPLAYRESIDENTACTIVITIES_B_0_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityPanelData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESIDENTACTIVITYPANELDATAPROVIDER_U_U_C_GETDISPLAYRESIDENTACTIVITIES_B_0_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetDisplayResidentActivities_b_u_0_1 = ::RPG::Client::ActivityPanelDataResidentAdaptor* (*)(void*, ::RPG::Client::ActivityPanelData*, const ::MethodInfo*);
    struct Hook_m_GetDisplayResidentActivities_b_u_0_1 { static constexpr ::std::uintptr_t rva = 0xF2E27C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetDisplayResidentActivities>b__0_1"; using Fn = Fn_m_GetDisplayResidentActivities_b_u_0_1; };
    ::RPG::Client::ActivityPanelDataResidentAdaptor* m_GetDisplayResidentActivities_b_u_0_1(::RPG::Client::ActivityPanelData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESIDENTACTIVITYPANELDATAPROVIDER_U_U_C_GETDISPLAYRESIDENTACTIVITIES_B_0_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityPanelDataResidentAdaptor* (*)(void*, ::RPG::Client::ActivityPanelData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESIDENTACTIVITYPANELDATAPROVIDER_U_U_C_GETDISPLAYRESIDENTACTIVITIES_B_0_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ResidentActivityPanelDataProvider__u_u_c) == 0x10, "ResidentActivityPanelDataProvider__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
