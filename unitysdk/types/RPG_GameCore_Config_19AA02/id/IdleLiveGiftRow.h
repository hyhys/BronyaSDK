#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/id/IdleLiveGiftSourceType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_IDLELIVEGIFTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F869800)
#define RPG_GAMECORE_IDLELIVEGIFTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F869340)

namespace RPG::GameCore {
namespace offsets {
struct IdleLiveGiftRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12221u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Icon = 0x10u;
    static constexpr ::std::size_t kField_FinalActChapterIndex = 0x18u;
    static constexpr ::std::size_t kField_SenderID = 0x1Cu;
    static constexpr ::std::size_t kField_RarityType = 0x20u;
    static constexpr ::std::size_t kField_ProtectTime = 0x24u;
    static constexpr ::std::size_t kField_DonateValue = 0x28u;
    static constexpr ::std::size_t kField_FlySpeed = 0x2Cu;
    static constexpr ::std::size_t kField_Count = 0x30u;
    static constexpr ::std::size_t kField_SourceID = 0x34u;
    static constexpr ::std::size_t kField_RewardID = 0x38u;
    static constexpr ::std::size_t kField_TriggerID = 0x3Cu;
    static constexpr ::std::size_t kField_SourceType = 0x40u;
    static constexpr ::std::size_t kField_MainText = 0x48u;
    static constexpr ::std::size_t kField_ID = 0x58u;
    static constexpr ::std::size_t kField_UnlockID = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F869800u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F869340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveGiftRow_TypeDefinitionIndex = 12221u;
#pragma pack(push, 1)
class IdleLiveGiftRow : public ::Il2CppObject {
public:
    ::System::String* Icon; // 0x10
    ::System::UInt32 FinalActChapterIndex; // 0x18
    ::System::UInt32 SenderID; // 0x1C
    ::System::UInt32 RarityType; // 0x20
    ::System::Single ProtectTime; // 0x24
    ::System::UInt32 DonateValue; // 0x28
    ::System::Single FlySpeed; // 0x2C
    ::System::UInt32 Count; // 0x30
    ::System::UInt32 SourceID; // 0x34
    ::System::UInt32 RewardID; // 0x38
    ::System::UInt32 TriggerID; // 0x3C
    ::RPG::GameCore::IdleLiveGiftSourceType SourceType; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::RPG::Client::TextID MainText; // 0x48
    ::System::UInt32 ID; // 0x58
    ::System::UInt32 UnlockID; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F869800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IDLELIVEGIFTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IDLELIVEGIFTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLiveGiftRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F869340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::IdleLiveGiftRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IDLELIVEGIFTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLiveGiftRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IDLELIVEGIFTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveGiftRow) == 0x60, "IdleLiveGiftRow size mismatch");
static_assert(offsetof(IdleLiveGiftRow, Icon) == 0x10, "IdleLiveGiftRow.Icon offset mismatch");
static_assert(offsetof(IdleLiveGiftRow, FinalActChapterIndex) == 0x18, "IdleLiveGiftRow.FinalActChapterIndex offset mismatch");
static_assert(offsetof(IdleLiveGiftRow, SenderID) == 0x1C, "IdleLiveGiftRow.SenderID offset mismatch");
static_assert(offsetof(IdleLiveGiftRow, RarityType) == 0x20, "IdleLiveGiftRow.RarityType offset mismatch");
static_assert(offsetof(IdleLiveGiftRow, ProtectTime) == 0x24, "IdleLiveGiftRow.ProtectTime offset mismatch");
static_assert(offsetof(IdleLiveGiftRow, DonateValue) == 0x28, "IdleLiveGiftRow.DonateValue offset mismatch");
static_assert(offsetof(IdleLiveGiftRow, FlySpeed) == 0x2C, "IdleLiveGiftRow.FlySpeed offset mismatch");
static_assert(offsetof(IdleLiveGiftRow, Count) == 0x30, "IdleLiveGiftRow.Count offset mismatch");
static_assert(offsetof(IdleLiveGiftRow, SourceID) == 0x34, "IdleLiveGiftRow.SourceID offset mismatch");
static_assert(offsetof(IdleLiveGiftRow, RewardID) == 0x38, "IdleLiveGiftRow.RewardID offset mismatch");
static_assert(offsetof(IdleLiveGiftRow, TriggerID) == 0x3C, "IdleLiveGiftRow.TriggerID offset mismatch");
static_assert(offsetof(IdleLiveGiftRow, SourceType) == 0x40, "IdleLiveGiftRow.SourceType offset mismatch");
static_assert(offsetof(IdleLiveGiftRow, MainText) == 0x48, "IdleLiveGiftRow.MainText offset mismatch");
static_assert(offsetof(IdleLiveGiftRow, ID) == 0x58, "IdleLiveGiftRow.ID offset mismatch");
static_assert(offsetof(IdleLiveGiftRow, UnlockID) == 0x5C, "IdleLiveGiftRow.UnlockID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
