#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sc/ScreenTransferReason.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sc/ScreenTransferType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_PLAYFULLSCREENTRANSFER_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9F0AE0)
#define RPG_GAMECORE_PLAYFULLSCREENTRANSFER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9F0A90)
#define RPG_GAMECORE_PLAYFULLSCREENTRANSFER_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F9F0B00)

namespace RPG::GameCore {
namespace offsets {
struct PlayFullScreenTransfer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21846u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Reason = 0x18u;
    static constexpr ::std::size_t kField_Type = 0x1Cu;
    static constexpr ::std::size_t kField_PrevDuration = 0x20u;
    static constexpr ::std::size_t kField_KeepDuration = 0x24u;
    static constexpr ::std::size_t kField_PostDuration = 0x28u;
    static constexpr ::std::size_t kField_EndTaskAfterUIClose = 0x2Cu;
    static constexpr ::std::size_t kField_KeepDisplay = 0x2Du;
    static constexpr ::std::size_t kField_TextInfo = 0x30u;
    static constexpr ::std::size_t kField_Action = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9F0AE0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9F0A90u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F9F0B00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayFullScreenTransfer_TypeDefinitionIndex = 21846u;
#pragma pack(push, 1)
class PlayFullScreenTransfer : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::ScreenTransferReason Reason; // 0x18
    ::RPG::GameCore::ScreenTransferType Type; // 0x1C
    ::System::Single PrevDuration; // 0x20
    ::System::Single KeepDuration; // 0x24
    ::System::Single PostDuration; // 0x28
    ::System::Boolean EndTaskAfterUIClose; // 0x2C
    ::System::Boolean KeepDisplay; // 0x2D
    ::std::uint8_t _pad_0x2E[0x2];
    ::RPG::GameCore::ScreenTransferTextInfo* TextInfo; // 0x30
    ::Il2CppArray<::RPG::GameCore::ScreenTransferBaseAction*>* Action; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9F0AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYFULLSCREENTRANSFER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYFULLSCREENTRANSFER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayFullScreenTransfer**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9F0A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlayFullScreenTransfer** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYFULLSCREENTRANSFER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayFullScreenTransfer**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYFULLSCREENTRANSFER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayFullScreenTransfer*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F9F0B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlayFullScreenTransfer* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYFULLSCREENTRANSFER_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayFullScreenTransfer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYFULLSCREENTRANSFER_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayFullScreenTransfer) == 0x40, "PlayFullScreenTransfer size mismatch");
static_assert(offsetof(PlayFullScreenTransfer, Reason) == 0x18, "PlayFullScreenTransfer.Reason offset mismatch");
static_assert(offsetof(PlayFullScreenTransfer, Type) == 0x1C, "PlayFullScreenTransfer.Type offset mismatch");
static_assert(offsetof(PlayFullScreenTransfer, PrevDuration) == 0x20, "PlayFullScreenTransfer.PrevDuration offset mismatch");
static_assert(offsetof(PlayFullScreenTransfer, KeepDuration) == 0x24, "PlayFullScreenTransfer.KeepDuration offset mismatch");
static_assert(offsetof(PlayFullScreenTransfer, PostDuration) == 0x28, "PlayFullScreenTransfer.PostDuration offset mismatch");
static_assert(offsetof(PlayFullScreenTransfer, EndTaskAfterUIClose) == 0x2C, "PlayFullScreenTransfer.EndTaskAfterUIClose offset mismatch");
static_assert(offsetof(PlayFullScreenTransfer, KeepDisplay) == 0x2D, "PlayFullScreenTransfer.KeepDisplay offset mismatch");
static_assert(offsetof(PlayFullScreenTransfer, TextInfo) == 0x30, "PlayFullScreenTransfer.TextInfo offset mismatch");
static_assert(offsetof(PlayFullScreenTransfer, Action) == 0x38, "PlayFullScreenTransfer.Action offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
