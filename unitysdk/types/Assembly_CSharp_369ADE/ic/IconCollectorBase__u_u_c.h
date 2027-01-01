#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_NAVMAP_ICONCOLLECTORBASE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xEDA4480)
#define RPG_CLIENT_NAVMAP_ICONCOLLECTORBASE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xEDA44C0)
#define RPG_CLIENT_NAVMAP_ICONCOLLECTORBASE_U_U_C_COLLECTMAINNAVMAPTRACKINGMISSIONICON_B_23_0_OFFSET UNITYSDK_OFFSET(0xEDA44D0)
#define RPG_CLIENT_NAVMAP_ICONCOLLECTORBASE_U_U_C_COLLECTSUBNAVMAPTRACKINGMISSIONICON_B_24_0_OFFSET UNITYSDK_OFFSET(0xEDA4540)

namespace RPG::Client::NavMap {
namespace offsets {
struct IconCollectorBase__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77919u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_24_0 = 0x1A050u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_23_0 = 0x1A058u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x1A060u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEDA4480u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEDA44C0u;
    static constexpr ::std::uintptr_t kRva_u_u_CollectMainNavMapTrackingMissionIcon_b_u_23_0 = 0xEDA44D0u;
    static constexpr ::std::uintptr_t kRva_u_u_CollectSubNavMapTrackingMissionIcon_b_u_24_0 = 0xEDA4540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IconCollectorBase__u_u_c_TypeDefinitionIndex = 77919u;
#pragma pack(push, 1)
class IconCollectorBase__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_24_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IconCollectorBase__u_u_c_TypeDefinitionIndex, 0x1A050u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_23_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IconCollectorBase__u_u_c_TypeDefinitionIndex, 0x1A058u));
    }
    [[nodiscard]] static ::RPG::Client::NavMap::IconCollectorBase__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::NavMap::IconCollectorBase__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(IconCollectorBase__u_u_c_TypeDefinitionIndex, 0x1A060u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEDA4480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_ICONCOLLECTORBASE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_ICONCOLLECTORBASE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEDA44C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_ICONCOLLECTORBASE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_ICONCOLLECTORBASE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CollectMainNavMapTrackingMissionIcon_b_u_23_0 = ::System::Int32 (*)(void*, ::RPG::Client::SubMissionData*, ::RPG::Client::SubMissionData*, const ::MethodInfo*);
    struct Hook_u_u_CollectMainNavMapTrackingMissionIcon_b_u_23_0 { static constexpr ::std::uintptr_t rva = 0xEDA44D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CollectMainNavMapTrackingMissionIcon>b__23_0"; using Fn = Fn_u_u_CollectMainNavMapTrackingMissionIcon_b_u_23_0; };
    ::System::Int32 u_u_CollectMainNavMapTrackingMissionIcon_b_u_23_0(::RPG::Client::SubMissionData* a1, ::RPG::Client::SubMissionData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_ICONCOLLECTORBASE_U_U_C_COLLECTMAINNAVMAPTRACKINGMISSIONICON_B_23_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::SubMissionData*, ::RPG::Client::SubMissionData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_ICONCOLLECTORBASE_U_U_C_COLLECTMAINNAVMAPTRACKINGMISSIONICON_B_23_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_CollectSubNavMapTrackingMissionIcon_b_u_24_0 = ::System::Int32 (*)(void*, ::RPG::Client::SubMissionData*, ::RPG::Client::SubMissionData*, const ::MethodInfo*);
    struct Hook_u_u_CollectSubNavMapTrackingMissionIcon_b_u_24_0 { static constexpr ::std::uintptr_t rva = 0xEDA4540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CollectSubNavMapTrackingMissionIcon>b__24_0"; using Fn = Fn_u_u_CollectSubNavMapTrackingMissionIcon_b_u_24_0; };
    ::System::Int32 u_u_CollectSubNavMapTrackingMissionIcon_b_u_24_0(::RPG::Client::SubMissionData* a1, ::RPG::Client::SubMissionData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_ICONCOLLECTORBASE_U_U_C_COLLECTSUBNAVMAPTRACKINGMISSIONICON_B_24_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::SubMissionData*, ::RPG::Client::SubMissionData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_ICONCOLLECTORBASE_U_U_C_COLLECTSUBNAVMAPTRACKINGMISSIONICON_B_24_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IconCollectorBase__u_u_c) == 0x10, "IconCollectorBase__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::NavMap
