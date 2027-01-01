#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sc/ScreenTransferMode.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sc/ScreenTransferReason.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sc/ScreenTransferType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_PLAYSCREENTRANSFER_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9F48F0)
#define RPG_GAMECORE_PLAYSCREENTRANSFER_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9F48B0)
#define RPG_GAMECORE_PLAYSCREENTRANSFER_FROMBINARYIMPL_OFFSET UNITYSDK_OFFSET(0x1F9F4900)

namespace RPG::GameCore {
namespace offsets {
struct PlayScreenTransfer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24919u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Reason = 0x18u;
    static constexpr ::std::size_t kField_Type = 0x1Cu;
    static constexpr ::std::size_t kField_Mode = 0x20u;
    static constexpr ::std::size_t kField_CustomTime = 0x24u;
    static constexpr ::std::size_t kField_TransferFullDuration = 0x28u;
    static constexpr ::std::size_t kField_MaskAlpha = 0x30u;
    static constexpr ::std::size_t kField_TextAlpha = 0x34u;
    static constexpr ::std::size_t kField_KeepDisplay = 0x38u;
    static constexpr ::std::size_t kField_TextEnabled = 0x39u;
    static constexpr ::std::size_t kField_TalkSentenceID = 0x3Cu;
    static constexpr ::std::size_t kField_NotAuto = 0x40u;
    static constexpr ::std::size_t kField_PlayVoice = 0x41u;
    static constexpr ::std::size_t kField_SwitchInEndTaskAfterUIClose = 0x42u;
    static constexpr ::std::size_t kField_TalkSentenceIDList = 0x48u;
    static constexpr ::std::size_t kField_MissionFullLockID = 0x50u;
    static constexpr ::std::size_t kField_ForceTextCanClick = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9F48F0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9F48B0u;
    static constexpr ::std::uintptr_t kRva_FromBinaryImpl = 0x1F9F4900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayScreenTransfer_TypeDefinitionIndex = 24919u;
#pragma pack(push, 1)
class PlayScreenTransfer : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::ScreenTransferReason Reason; // 0x18
    ::RPG::GameCore::ScreenTransferType Type; // 0x1C
    ::RPG::GameCore::ScreenTransferMode Mode; // 0x20
    ::System::Single CustomTime; // 0x24
    ::RPG::GameCore::ScreenTransferFullDuration* TransferFullDuration; // 0x28
    ::System::Single MaskAlpha; // 0x30
    ::System::Single TextAlpha; // 0x34
    ::System::Boolean KeepDisplay; // 0x38
    ::System::Boolean TextEnabled; // 0x39
    ::std::uint8_t _pad_0x3A[0x2];
    ::System::UInt32 TalkSentenceID; // 0x3C
    ::System::Boolean NotAuto; // 0x40
    ::System::Boolean PlayVoice; // 0x41
    ::System::Boolean SwitchInEndTaskAfterUIClose; // 0x42
    ::std::uint8_t _pad_0x43[0x5];
    ::Il2CppArray<::System::UInt32>* TalkSentenceIDList; // 0x48
    ::System::UInt32 MissionFullLockID; // 0x50
    ::System::Boolean ForceTextCanClick; // 0x54
    ::std::uint8_t _tail_pad_0x55[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9F48F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYSCREENTRANSFER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYSCREENTRANSFER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayScreenTransfer**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9F48B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlayScreenTransfer** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYSCREENTRANSFER_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayScreenTransfer**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYSCREENTRANSFER_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromBinaryImpl = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayScreenTransfer*, const ::MethodInfo*);
    struct Hook_FromBinaryImpl { static constexpr ::std::uintptr_t rva = 0x1F9F4900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinaryImpl"; using Fn = Fn_FromBinaryImpl; };
    static ::System::Void FromBinaryImpl(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlayScreenTransfer* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYSCREENTRANSFER_FROMBINARYIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayScreenTransfer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYSCREENTRANSFER_FROMBINARYIMPL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayScreenTransfer) == 0x58, "PlayScreenTransfer size mismatch");
static_assert(offsetof(PlayScreenTransfer, Reason) == 0x18, "PlayScreenTransfer.Reason offset mismatch");
static_assert(offsetof(PlayScreenTransfer, Type) == 0x1C, "PlayScreenTransfer.Type offset mismatch");
static_assert(offsetof(PlayScreenTransfer, Mode) == 0x20, "PlayScreenTransfer.Mode offset mismatch");
static_assert(offsetof(PlayScreenTransfer, CustomTime) == 0x24, "PlayScreenTransfer.CustomTime offset mismatch");
static_assert(offsetof(PlayScreenTransfer, TransferFullDuration) == 0x28, "PlayScreenTransfer.TransferFullDuration offset mismatch");
static_assert(offsetof(PlayScreenTransfer, MaskAlpha) == 0x30, "PlayScreenTransfer.MaskAlpha offset mismatch");
static_assert(offsetof(PlayScreenTransfer, TextAlpha) == 0x34, "PlayScreenTransfer.TextAlpha offset mismatch");
static_assert(offsetof(PlayScreenTransfer, KeepDisplay) == 0x38, "PlayScreenTransfer.KeepDisplay offset mismatch");
static_assert(offsetof(PlayScreenTransfer, TextEnabled) == 0x39, "PlayScreenTransfer.TextEnabled offset mismatch");
static_assert(offsetof(PlayScreenTransfer, TalkSentenceID) == 0x3C, "PlayScreenTransfer.TalkSentenceID offset mismatch");
static_assert(offsetof(PlayScreenTransfer, NotAuto) == 0x40, "PlayScreenTransfer.NotAuto offset mismatch");
static_assert(offsetof(PlayScreenTransfer, PlayVoice) == 0x41, "PlayScreenTransfer.PlayVoice offset mismatch");
static_assert(offsetof(PlayScreenTransfer, SwitchInEndTaskAfterUIClose) == 0x42, "PlayScreenTransfer.SwitchInEndTaskAfterUIClose offset mismatch");
static_assert(offsetof(PlayScreenTransfer, TalkSentenceIDList) == 0x48, "PlayScreenTransfer.TalkSentenceIDList offset mismatch");
static_assert(offsetof(PlayScreenTransfer, MissionFullLockID) == 0x50, "PlayScreenTransfer.MissionFullLockID offset mismatch");
static_assert(offsetof(PlayScreenTransfer, ForceTextCanClick) == 0x54, "PlayScreenTransfer.ForceTextCanClick offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
