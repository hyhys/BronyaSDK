#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_CHARACTERMEETPERFORMSERVICE_BATTLEAVATARGENDER_CTOR_OFFSET UNITYSDK_OFFSET(0xD674830)
#define RPG_CLIENT_ACTIVITYIDLELIVE_CHARACTERMEETPERFORMSERVICE_BATTLEAVATARGENDER_NEEDGETREALAVATARIDBYGENDER_OFFSET UNITYSDK_OFFSET(0xD674840)
#define RPG_CLIENT_ACTIVITYIDLELIVE_CHARACTERMEETPERFORMSERVICE_BATTLEAVATARGENDER_GETREALAVATARID_OFFSET UNITYSDK_OFFSET(0xD6748A0)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct CharacterMeetPerformService__BattleAvatarGender_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78738u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BoyAvatarId = 0x10u;
    static constexpr ::std::size_t kField_GirlAvatarId = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD674830u;
    static constexpr ::std::uintptr_t kRva_NeedGetRealAvatarIdByGender = 0xD674840u;
    static constexpr ::std::uintptr_t kRva_GetRealAvatarId = 0xD6748A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterMeetPerformService__BattleAvatarGender_TypeDefinitionIndex = 78738u;
#pragma pack(push, 1)
class CharacterMeetPerformService__BattleAvatarGender : public ::Il2CppObject {
public:
    ::System::UInt32 BoyAvatarId; // 0x10
    ::System::UInt32 GirlAvatarId; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD674830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_CHARACTERMEETPERFORMSERVICE_BATTLEAVATARGENDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_CHARACTERMEETPERFORMSERVICE_BATTLEAVATARGENDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NeedGetRealAvatarIdByGender = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NeedGetRealAvatarIdByGender { static constexpr ::std::uintptr_t rva = 0xD674840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NeedGetRealAvatarIdByGender"; using Fn = Fn_NeedGetRealAvatarIdByGender; };
    ::System::Boolean NeedGetRealAvatarIdByGender(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_CHARACTERMEETPERFORMSERVICE_BATTLEAVATARGENDER_NEEDGETREALAVATARIDBYGENDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_CHARACTERMEETPERFORMSERVICE_BATTLEAVATARGENDER_NEEDGETREALAVATARIDBYGENDER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRealAvatarId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetRealAvatarId { static constexpr ::std::uintptr_t rva = 0xD6748A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRealAvatarId"; using Fn = Fn_GetRealAvatarId; };
    ::System::UInt32 GetRealAvatarId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_CHARACTERMEETPERFORMSERVICE_BATTLEAVATARGENDER_GETREALAVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_CHARACTERMEETPERFORMSERVICE_BATTLEAVATARGENDER_GETREALAVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterMeetPerformService__BattleAvatarGender) == 0x18, "CharacterMeetPerformService__BattleAvatarGender size mismatch");
static_assert(offsetof(CharacterMeetPerformService__BattleAvatarGender, BoyAvatarId) == 0x10, "CharacterMeetPerformService__BattleAvatarGender.BoyAvatarId offset mismatch");
static_assert(offsetof(CharacterMeetPerformService__BattleAvatarGender, GirlAvatarId) == 0x14, "CharacterMeetPerformService__BattleAvatarGender.GirlAvatarId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
