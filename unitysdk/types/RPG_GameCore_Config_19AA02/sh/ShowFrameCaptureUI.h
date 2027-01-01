#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fr/FrameCaptureFadeoutType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SHOWFRAMECAPTUREUI_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC36440)
#define RPG_GAMECORE_SHOWFRAMECAPTUREUI_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC363F0)
#define RPG_GAMECORE_SHOWFRAMECAPTUREUI_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC36460)

namespace RPG::GameCore {
namespace offsets {
struct ShowFrameCaptureUI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24309u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Type = 0x18u;
    static constexpr ::std::size_t kField_Delay = 0x1Cu;
    static constexpr ::std::size_t kField_FadeDuration = 0x20u;
    static constexpr ::std::size_t kField_MultiCaptureAllowed = 0x24u;
    static constexpr ::std::size_t kField_SetAsFirstSibling = 0x25u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC36440u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC363F0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC36460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShowFrameCaptureUI_TypeDefinitionIndex = 24309u;
#pragma pack(push, 1)
class ShowFrameCaptureUI : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::FrameCaptureFadeoutType Type; // 0x18
    ::System::Single Delay; // 0x1C
    ::System::Single FadeDuration; // 0x20
    ::System::Boolean MultiCaptureAllowed; // 0x24
    ::System::Boolean SetAsFirstSibling; // 0x25
    ::std::uint8_t _tail_pad_0x26[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC36440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWFRAMECAPTUREUI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWFRAMECAPTUREUI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowFrameCaptureUI**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC363F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowFrameCaptureUI** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWFRAMECAPTUREUI_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowFrameCaptureUI**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWFRAMECAPTUREUI_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowFrameCaptureUI*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC36460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowFrameCaptureUI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWFRAMECAPTUREUI_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowFrameCaptureUI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWFRAMECAPTUREUI_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShowFrameCaptureUI) == 0x28, "ShowFrameCaptureUI size mismatch");
static_assert(offsetof(ShowFrameCaptureUI, Type) == 0x18, "ShowFrameCaptureUI.Type offset mismatch");
static_assert(offsetof(ShowFrameCaptureUI, Delay) == 0x1C, "ShowFrameCaptureUI.Delay offset mismatch");
static_assert(offsetof(ShowFrameCaptureUI, FadeDuration) == 0x20, "ShowFrameCaptureUI.FadeDuration offset mismatch");
static_assert(offsetof(ShowFrameCaptureUI, MultiCaptureAllowed) == 0x24, "ShowFrameCaptureUI.MultiCaptureAllowed offset mismatch");
static_assert(offsetof(ShowFrameCaptureUI, SetAsFirstSibling) == 0x25, "ShowFrameCaptureUI.SetAsFirstSibling offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
