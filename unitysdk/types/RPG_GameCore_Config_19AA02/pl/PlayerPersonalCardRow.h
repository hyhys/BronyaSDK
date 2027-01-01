#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pe/PersonalizeShowType.h"

#define RPG_GAMECORE_PLAYERPERSONALCARDROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9FA5D0)
#define RPG_GAMECORE_PLAYERPERSONALCARDROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9FA310)

namespace RPG::GameCore {
namespace offsets {
struct PlayerPersonalCardRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15019u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FriendPrefabPath = 0x10u;
    static constexpr ::std::size_t kField_CardPrefabPath = 0x18u;
    static constexpr ::std::size_t kField_SupportPrefabPath = 0x20u;
    static constexpr ::std::size_t kField_ReplaceIconPath = 0x28u;
    static constexpr ::std::size_t kField_ChatPrefabPath = 0x30u;
    static constexpr ::std::size_t kField_CardID = 0x38u;
    static constexpr ::std::size_t kField_ShowParam = 0x3Cu;
    static constexpr ::std::size_t kField_ShowType = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9FA5D0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9FA310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayerPersonalCardRow_TypeDefinitionIndex = 15019u;
#pragma pack(push, 1)
class PlayerPersonalCardRow : public ::Il2CppObject {
public:
    ::System::String* FriendPrefabPath; // 0x10
    ::System::String* CardPrefabPath; // 0x18
    ::System::String* SupportPrefabPath; // 0x20
    ::System::String* ReplaceIconPath; // 0x28
    ::System::String* ChatPrefabPath; // 0x30
    ::System::UInt32 CardID; // 0x38
    ::System::UInt32 ShowParam; // 0x3C
    ::RPG::GameCore::PersonalizeShowType ShowType; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9FA5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERPERSONALCARDROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERPERSONALCARDROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayerPersonalCardRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9FA310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlayerPersonalCardRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERPERSONALCARDROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayerPersonalCardRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERPERSONALCARDROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayerPersonalCardRow) == 0x48, "PlayerPersonalCardRow size mismatch");
static_assert(offsetof(PlayerPersonalCardRow, FriendPrefabPath) == 0x10, "PlayerPersonalCardRow.FriendPrefabPath offset mismatch");
static_assert(offsetof(PlayerPersonalCardRow, CardPrefabPath) == 0x18, "PlayerPersonalCardRow.CardPrefabPath offset mismatch");
static_assert(offsetof(PlayerPersonalCardRow, SupportPrefabPath) == 0x20, "PlayerPersonalCardRow.SupportPrefabPath offset mismatch");
static_assert(offsetof(PlayerPersonalCardRow, ReplaceIconPath) == 0x28, "PlayerPersonalCardRow.ReplaceIconPath offset mismatch");
static_assert(offsetof(PlayerPersonalCardRow, ChatPrefabPath) == 0x30, "PlayerPersonalCardRow.ChatPrefabPath offset mismatch");
static_assert(offsetof(PlayerPersonalCardRow, CardID) == 0x38, "PlayerPersonalCardRow.CardID offset mismatch");
static_assert(offsetof(PlayerPersonalCardRow, ShowParam) == 0x3C, "PlayerPersonalCardRow.ShowParam offset mismatch");
static_assert(offsetof(PlayerPersonalCardRow, ShowType) == 0x40, "PlayerPersonalCardRow.ShowType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
