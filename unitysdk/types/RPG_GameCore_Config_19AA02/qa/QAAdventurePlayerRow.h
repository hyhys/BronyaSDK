#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_QAADVENTUREPLAYERROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA4E7D0)
#define RPG_GAMECORE_QAADVENTUREPLAYERROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA4E540)

namespace RPG::GameCore {
namespace offsets {
struct QAAdventurePlayerRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19872u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ID = 0x10u;
    static constexpr ::std::size_t kField_AvatarID = 0x14u;
    static constexpr ::std::size_t kField_PlayerName = 0x18u;
    static constexpr ::std::size_t kField_PlayerPrefabPath = 0x20u;
    static constexpr ::std::size_t kField_PlayerJsonPath = 0x28u;
    static constexpr ::std::size_t kField_DefaultAvatarHeadIconPath = 0x30u;
    static constexpr ::std::size_t kField_MazeSkillIdList = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA4E7D0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FA4E540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t QAAdventurePlayerRow_TypeDefinitionIndex = 19872u;
#pragma pack(push, 1)
class QAAdventurePlayerRow : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 ID; // 0x10
    ::System::UInt32 AvatarID; // 0x14
    ::System::String* PlayerName; // 0x18
    ::System::String* PlayerPrefabPath; // 0x20
    ::System::String* PlayerJsonPath; // 0x28
    ::System::String* DefaultAvatarHeadIconPath; // 0x30
    ::Il2CppArray<::System::UInt32>* MazeSkillIdList; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA4E7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_QAADVENTUREPLAYERROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_QAADVENTUREPLAYERROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::QAAdventurePlayerRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FA4E540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::QAAdventurePlayerRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_QAADVENTUREPLAYERROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::QAAdventurePlayerRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_QAADVENTUREPLAYERROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(QAAdventurePlayerRow) == 0x40, "QAAdventurePlayerRow size mismatch");
static_assert(offsetof(QAAdventurePlayerRow, ID) == 0x10, "QAAdventurePlayerRow.ID offset mismatch");
static_assert(offsetof(QAAdventurePlayerRow, AvatarID) == 0x14, "QAAdventurePlayerRow.AvatarID offset mismatch");
static_assert(offsetof(QAAdventurePlayerRow, PlayerName) == 0x18, "QAAdventurePlayerRow.PlayerName offset mismatch");
static_assert(offsetof(QAAdventurePlayerRow, PlayerPrefabPath) == 0x20, "QAAdventurePlayerRow.PlayerPrefabPath offset mismatch");
static_assert(offsetof(QAAdventurePlayerRow, PlayerJsonPath) == 0x28, "QAAdventurePlayerRow.PlayerJsonPath offset mismatch");
static_assert(offsetof(QAAdventurePlayerRow, DefaultAvatarHeadIconPath) == 0x30, "QAAdventurePlayerRow.DefaultAvatarHeadIconPath offset mismatch");
static_assert(offsetof(QAAdventurePlayerRow, MazeSkillIdList) == 0x38, "QAAdventurePlayerRow.MazeSkillIdList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
