#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_MARBLEMATCHPLAYERROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F906CC0)
#define RPG_GAMECORE_MARBLEMATCHPLAYERROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F906810)

namespace RPG::GameCore {
namespace offsets {
struct MarbleMatchPlayerRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12293u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ImagePath = 0x10u;
    static constexpr ::std::size_t kField_HighPositiveEmojiList = 0x18u;
    static constexpr ::std::size_t kField_LowPositiveEmojiList = 0x20u;
    static constexpr ::std::size_t kField_HighNegativeEmojiList = 0x28u;
    static constexpr ::std::size_t kField_LowNegativeEmojiList = 0x30u;
    static constexpr ::std::size_t kField_PrefabPath = 0x38u;
    static constexpr ::std::size_t kField_PlayerActionEmojiList = 0x40u;
    static constexpr ::std::size_t kField_IconPath = 0x48u;
    static constexpr ::std::size_t kField_Name = 0x50u;
    static constexpr ::std::size_t kField_Desc = 0x60u;
    static constexpr ::std::size_t kField_SealGroupID = 0x70u;
    static constexpr ::std::size_t kField_ID = 0x74u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F906CC0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F906810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarbleMatchPlayerRow_TypeDefinitionIndex = 12293u;
#pragma pack(push, 1)
class MarbleMatchPlayerRow : public ::Il2CppObject {
public:
    ::System::String* ImagePath; // 0x10
    ::Il2CppArray<::System::UInt32>* HighPositiveEmojiList; // 0x18
    ::Il2CppArray<::System::UInt32>* LowPositiveEmojiList; // 0x20
    ::Il2CppArray<::System::UInt32>* HighNegativeEmojiList; // 0x28
    ::Il2CppArray<::System::UInt32>* LowNegativeEmojiList; // 0x30
    ::System::String* PrefabPath; // 0x38
    ::Il2CppArray<::System::UInt32>* PlayerActionEmojiList; // 0x40
    ::System::String* IconPath; // 0x48
    ::RPG::Client::TextID Name; // 0x50
    ::RPG::Client::TextID Desc; // 0x60
    ::System::UInt32 SealGroupID; // 0x70
    ::System::UInt32 ID; // 0x74
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F906CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLEMATCHPLAYERROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLEMATCHPLAYERROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleMatchPlayerRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F906810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MarbleMatchPlayerRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLEMATCHPLAYERROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleMatchPlayerRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLEMATCHPLAYERROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarbleMatchPlayerRow) == 0x78, "MarbleMatchPlayerRow size mismatch");
static_assert(offsetof(MarbleMatchPlayerRow, ImagePath) == 0x10, "MarbleMatchPlayerRow.ImagePath offset mismatch");
static_assert(offsetof(MarbleMatchPlayerRow, HighPositiveEmojiList) == 0x18, "MarbleMatchPlayerRow.HighPositiveEmojiList offset mismatch");
static_assert(offsetof(MarbleMatchPlayerRow, LowPositiveEmojiList) == 0x20, "MarbleMatchPlayerRow.LowPositiveEmojiList offset mismatch");
static_assert(offsetof(MarbleMatchPlayerRow, HighNegativeEmojiList) == 0x28, "MarbleMatchPlayerRow.HighNegativeEmojiList offset mismatch");
static_assert(offsetof(MarbleMatchPlayerRow, LowNegativeEmojiList) == 0x30, "MarbleMatchPlayerRow.LowNegativeEmojiList offset mismatch");
static_assert(offsetof(MarbleMatchPlayerRow, PrefabPath) == 0x38, "MarbleMatchPlayerRow.PrefabPath offset mismatch");
static_assert(offsetof(MarbleMatchPlayerRow, PlayerActionEmojiList) == 0x40, "MarbleMatchPlayerRow.PlayerActionEmojiList offset mismatch");
static_assert(offsetof(MarbleMatchPlayerRow, IconPath) == 0x48, "MarbleMatchPlayerRow.IconPath offset mismatch");
static_assert(offsetof(MarbleMatchPlayerRow, Name) == 0x50, "MarbleMatchPlayerRow.Name offset mismatch");
static_assert(offsetof(MarbleMatchPlayerRow, Desc) == 0x60, "MarbleMatchPlayerRow.Desc offset mismatch");
static_assert(offsetof(MarbleMatchPlayerRow, SealGroupID) == 0x70, "MarbleMatchPlayerRow.SealGroupID offset mismatch");
static_assert(offsetof(MarbleMatchPlayerRow, ID) == 0x74, "MarbleMatchPlayerRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
