#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_PLAYERRETURNINVITEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9FC640)
#define RPG_GAMECORE_PLAYERRETURNINVITEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9FC4A0)

namespace RPG::GameCore {
namespace offsets {
struct PlayerReturnInviteRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15061u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_APILabel = 0x10u;
    static constexpr ::std::size_t kField_DisplayRewardItems = 0x18u;
    static constexpr ::std::size_t kField_ActivityModuleID = 0x20u;
    static constexpr ::std::size_t kField_ID = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9FC640u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9FC4A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayerReturnInviteRow_TypeDefinitionIndex = 15061u;
#pragma pack(push, 1)
class PlayerReturnInviteRow : public ::Il2CppObject {
public:
    ::System::String* APILabel; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* DisplayRewardItems; // 0x18
    ::System::UInt32 ActivityModuleID; // 0x20
    ::System::UInt32 ID; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9FC640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERRETURNINVITEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERRETURNINVITEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayerReturnInviteRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9FC4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlayerReturnInviteRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERRETURNINVITEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayerReturnInviteRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERRETURNINVITEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayerReturnInviteRow) == 0x28, "PlayerReturnInviteRow size mismatch");
static_assert(offsetof(PlayerReturnInviteRow, APILabel) == 0x10, "PlayerReturnInviteRow.APILabel offset mismatch");
static_assert(offsetof(PlayerReturnInviteRow, DisplayRewardItems) == 0x18, "PlayerReturnInviteRow.DisplayRewardItems offset mismatch");
static_assert(offsetof(PlayerReturnInviteRow, ActivityModuleID) == 0x20, "PlayerReturnInviteRow.ActivityModuleID offset mismatch");
static_assert(offsetof(PlayerReturnInviteRow, ID) == 0x24, "PlayerReturnInviteRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
