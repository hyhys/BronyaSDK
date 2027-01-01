#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ADVENTUREPLAYERROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F487040)
#define RPG_GAMECORE_ADVENTUREPLAYERROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4868A0)

namespace RPG::GameCore {
namespace offsets {
struct AdventurePlayerRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13016u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PlayerPrefabPath = 0x10u;
    static constexpr ::std::size_t kField_DefaultAvatarHeadIconPath = 0x18u;
    static constexpr ::std::size_t kField_PlayerJsonPath = 0x20u;
    static constexpr ::std::size_t kField_MazeSkillIdList = 0x28u;
    static constexpr ::std::size_t kField_PlayerName = 0x30u;
    static constexpr ::std::size_t kField_ID = 0x40u;
    static constexpr ::std::size_t kField_AvatarID = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F487040u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F4868A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdventurePlayerRow_TypeDefinitionIndex = 13016u;
#pragma pack(push, 1)
class AdventurePlayerRow : public ::Il2CppObject {
public:
    ::System::String* PlayerPrefabPath; // 0x10
    ::System::String* DefaultAvatarHeadIconPath; // 0x18
    ::System::String* PlayerJsonPath; // 0x20
    ::Il2CppArray<::System::UInt32>* MazeSkillIdList; // 0x28
    ::RPG::Client::TextID PlayerName; // 0x30
    ::System::UInt32 ID; // 0x40
    ::System::UInt32 AvatarID; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F487040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREPLAYERROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREPLAYERROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventurePlayerRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F4868A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdventurePlayerRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREPLAYERROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventurePlayerRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREPLAYERROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdventurePlayerRow) == 0x48, "AdventurePlayerRow size mismatch");
static_assert(offsetof(AdventurePlayerRow, PlayerPrefabPath) == 0x10, "AdventurePlayerRow.PlayerPrefabPath offset mismatch");
static_assert(offsetof(AdventurePlayerRow, DefaultAvatarHeadIconPath) == 0x18, "AdventurePlayerRow.DefaultAvatarHeadIconPath offset mismatch");
static_assert(offsetof(AdventurePlayerRow, PlayerJsonPath) == 0x20, "AdventurePlayerRow.PlayerJsonPath offset mismatch");
static_assert(offsetof(AdventurePlayerRow, MazeSkillIdList) == 0x28, "AdventurePlayerRow.MazeSkillIdList offset mismatch");
static_assert(offsetof(AdventurePlayerRow, PlayerName) == 0x30, "AdventurePlayerRow.PlayerName offset mismatch");
static_assert(offsetof(AdventurePlayerRow, ID) == 0x40, "AdventurePlayerRow.ID offset mismatch");
static_assert(offsetof(AdventurePlayerRow, AvatarID) == 0x44, "AdventurePlayerRow.AvatarID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
