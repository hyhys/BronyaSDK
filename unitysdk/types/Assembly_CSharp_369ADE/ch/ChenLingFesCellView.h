#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/ChenLingFesView.h"

#define RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESCELLVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xE8059E0)
#define RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESCELLVIEW_SETLOCKHIGHLIGHT_OFFSET UNITYSDK_OFFSET(0xE805740)
#define RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESCELLVIEW_SETPLACEHIGHLIGHT_OFFSET UNITYSDK_OFFSET(0xE8058A0)

namespace RPG::Client::LittleGame::ChenLingFes {
namespace offsets {
struct ChenLingFesCellView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82103u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EnterEffect = 0x58u;
    static constexpr ::std::size_t kField_MaskRenderer = 0x60u;
    static constexpr ::std::size_t kField_HighlightTexture = 0x68u;
    static constexpr ::std::size_t kField_HighlightEffect = 0x70u;
    static constexpr ::std::size_t kField_DarkTexture = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8059E0u;
    static constexpr ::std::uintptr_t kRva_SetLockHighlight = 0xE805740u;
    static constexpr ::std::uintptr_t kRva_SetPlaceHighlight = 0xE8058A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingFesCellView_TypeDefinitionIndex = 82103u;
#pragma pack(push, 1)
class ChenLingFesCellView : public ::RPG::Client::LittleGame::ChenLingFes::ChenLingFesView {
public:
    ::UnityEngine::GameObject* EnterEffect; // 0x58
    ::UnityEngine::Renderer* MaskRenderer; // 0x60
    ::UnityEngine::Texture* HighlightTexture; // 0x68
    ::UnityEngine::GameObject* HighlightEffect; // 0x70
    ::UnityEngine::Texture* DarkTexture; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8059E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESCELLVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESCELLVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetLockHighlight = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetLockHighlight { static constexpr ::std::uintptr_t rva = 0xE805740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLockHighlight"; using Fn = Fn_SetLockHighlight; };
    ::System::Void SetLockHighlight(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESCELLVIEW_SETLOCKHIGHLIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESCELLVIEW_SETLOCKHIGHLIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetPlaceHighlight = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetPlaceHighlight { static constexpr ::std::uintptr_t rva = 0xE8058A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPlaceHighlight"; using Fn = Fn_SetPlaceHighlight; };
    ::System::Void SetPlaceHighlight(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESCELLVIEW_SETPLACEHIGHLIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESCELLVIEW_SETPLACEHIGHLIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingFesCellView) == 0x80, "ChenLingFesCellView size mismatch");
static_assert(offsetof(ChenLingFesCellView, EnterEffect) == 0x58, "ChenLingFesCellView.EnterEffect offset mismatch");
static_assert(offsetof(ChenLingFesCellView, MaskRenderer) == 0x60, "ChenLingFesCellView.MaskRenderer offset mismatch");
static_assert(offsetof(ChenLingFesCellView, HighlightTexture) == 0x68, "ChenLingFesCellView.HighlightTexture offset mismatch");
static_assert(offsetof(ChenLingFesCellView, HighlightEffect) == 0x70, "ChenLingFesCellView.HighlightEffect offset mismatch");
static_assert(offsetof(ChenLingFesCellView, DarkTexture) == 0x78, "ChenLingFesCellView.DarkTexture offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::ChenLingFes
