#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_EXPEDITIONBATTLEDISPLAYCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F72FFE0)
#define RPG_GAMECORE_EXPEDITIONBATTLEDISPLAYCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F72FCC0)

namespace RPG::GameCore {
namespace offsets {
struct ExpeditionBattleDisplayConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11868u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EmojiPath = 0x10u;
    static constexpr ::std::size_t kField_BattleEmojiPath = 0x18u;
    static constexpr ::std::size_t kField_AvatarID = 0x20u;
    static constexpr ::std::size_t kField_StartTalk = 0x28u;
    static constexpr ::std::size_t kField_CommonTalk = 0x38u;
    static constexpr ::std::size_t kField_VictoryTalk = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F72FFE0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F72FCC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ExpeditionBattleDisplayConfigRow_TypeDefinitionIndex = 11868u;
#pragma pack(push, 1)
class ExpeditionBattleDisplayConfigRow : public ::Il2CppObject {
public:
    ::System::String* EmojiPath; // 0x10
    ::System::String* BattleEmojiPath; // 0x18
    ::System::UInt32 AvatarID; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::Client::TextID StartTalk; // 0x28
    ::RPG::Client::TextID CommonTalk; // 0x38
    ::RPG::Client::TextID VictoryTalk; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F72FFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EXPEDITIONBATTLEDISPLAYCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EXPEDITIONBATTLEDISPLAYCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ExpeditionBattleDisplayConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F72FCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ExpeditionBattleDisplayConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EXPEDITIONBATTLEDISPLAYCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ExpeditionBattleDisplayConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EXPEDITIONBATTLEDISPLAYCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ExpeditionBattleDisplayConfigRow) == 0x58, "ExpeditionBattleDisplayConfigRow size mismatch");
static_assert(offsetof(ExpeditionBattleDisplayConfigRow, EmojiPath) == 0x10, "ExpeditionBattleDisplayConfigRow.EmojiPath offset mismatch");
static_assert(offsetof(ExpeditionBattleDisplayConfigRow, BattleEmojiPath) == 0x18, "ExpeditionBattleDisplayConfigRow.BattleEmojiPath offset mismatch");
static_assert(offsetof(ExpeditionBattleDisplayConfigRow, AvatarID) == 0x20, "ExpeditionBattleDisplayConfigRow.AvatarID offset mismatch");
static_assert(offsetof(ExpeditionBattleDisplayConfigRow, StartTalk) == 0x28, "ExpeditionBattleDisplayConfigRow.StartTalk offset mismatch");
static_assert(offsetof(ExpeditionBattleDisplayConfigRow, CommonTalk) == 0x38, "ExpeditionBattleDisplayConfigRow.CommonTalk offset mismatch");
static_assert(offsetof(ExpeditionBattleDisplayConfigRow, VictoryTalk) == 0x48, "ExpeditionBattleDisplayConfigRow.VictoryTalk offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
