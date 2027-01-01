#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LJJHBNBIJFE_KNJAJNLLIAH_CTOR_OFFSET UNITYSDK_OFFSET(0xC7197B0)
#define LJJHBNBIJFE_KNJAJNLLIAH_GET_PLAYER_OFFSET UNITYSDK_OFFSET(0xC719840)
#define LJJHBNBIJFE_KNJAJNLLIAH_GET_RENDERTARGET_OFFSET UNITYSDK_OFFSET(0xC719850)
#define LJJHBNBIJFE_KNJAJNLLIAH_GET_CANVASGROUP_OFFSET UNITYSDK_OFFSET(0xC719860)
#define LJJHBNBIJFE_KNJAJNLLIAH_GET_ASPECTRATIOFITTER_OFFSET UNITYSDK_OFFSET(0xC719870)

namespace offsets {
struct LJJHBNBIJFE__KNJAJNLLIAH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76167u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CanvasGroup_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_RenderTarget_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Player_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_AspectRatioFitter_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7197B0u;
    static constexpr ::std::uintptr_t kRva_get_Player = 0xC719840u;
    static constexpr ::std::uintptr_t kRva_get_RenderTarget = 0xC719850u;
    static constexpr ::std::uintptr_t kRva_get_CanvasGroup = 0xC719860u;
    static constexpr ::std::uintptr_t kRva_get_AspectRatioFitter = 0xC719870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LJJHBNBIJFE__KNJAJNLLIAH_TypeDefinitionIndex = 76167u;
#pragma pack(push, 1)
class LJJHBNBIJFE__KNJAJNLLIAH : public ::Il2CppObject {
public:
    ::UnityEngine::CanvasGroup* m_CanvasGroup_k_u_BackingField; // 0x10
    ::UnityEngine::UI::RawImage* m_RenderTarget_k_u_BackingField; // 0x18
    ::RPG::Client::ManaVideoPlayer* m_Player_k_u_BackingField; // 0x20
    ::UnityEngine::UI::AspectRatioFitter* m_AspectRatioFitter_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ManaVideoPlayer*, ::UnityEngine::UI::RawImage*, ::UnityEngine::CanvasGroup*, ::UnityEngine::UI::AspectRatioFitter*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7197B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ManaVideoPlayer* a1, ::UnityEngine::UI::RawImage* a2, ::UnityEngine::CanvasGroup* a3, ::UnityEngine::UI::AspectRatioFitter* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJJHBNBIJFE_KNJAJNLLIAH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ManaVideoPlayer*, ::UnityEngine::UI::RawImage*, ::UnityEngine::CanvasGroup*, ::UnityEngine::UI::AspectRatioFitter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJJHBNBIJFE_KNJAJNLLIAH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_Player = ::RPG::Client::ManaVideoPlayer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Player { static constexpr ::std::uintptr_t rva = 0xC719840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Player"; using Fn = Fn_get_Player; };
    ::RPG::Client::ManaVideoPlayer* get_Player(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJJHBNBIJFE_KNJAJNLLIAH_GET_PLAYER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ManaVideoPlayer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJJHBNBIJFE_KNJAJNLLIAH_GET_PLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RenderTarget = ::UnityEngine::UI::RawImage* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RenderTarget { static constexpr ::std::uintptr_t rva = 0xC719850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RenderTarget"; using Fn = Fn_get_RenderTarget; };
    ::UnityEngine::UI::RawImage* get_RenderTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJJHBNBIJFE_KNJAJNLLIAH_GET_RENDERTARGET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::RawImage* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJJHBNBIJFE_KNJAJNLLIAH_GET_RENDERTARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CanvasGroup = ::UnityEngine::CanvasGroup* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanvasGroup { static constexpr ::std::uintptr_t rva = 0xC719860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanvasGroup"; using Fn = Fn_get_CanvasGroup; };
    ::UnityEngine::CanvasGroup* get_CanvasGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJJHBNBIJFE_KNJAJNLLIAH_GET_CANVASGROUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::CanvasGroup* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJJHBNBIJFE_KNJAJNLLIAH_GET_CANVASGROUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AspectRatioFitter = ::UnityEngine::UI::AspectRatioFitter* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AspectRatioFitter { static constexpr ::std::uintptr_t rva = 0xC719870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AspectRatioFitter"; using Fn = Fn_get_AspectRatioFitter; };
    ::UnityEngine::UI::AspectRatioFitter* get_AspectRatioFitter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJJHBNBIJFE_KNJAJNLLIAH_GET_ASPECTRATIOFITTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::AspectRatioFitter* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJJHBNBIJFE_KNJAJNLLIAH_GET_ASPECTRATIOFITTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LJJHBNBIJFE__KNJAJNLLIAH) == 0x30, "LJJHBNBIJFE__KNJAJNLLIAH size mismatch");
static_assert(offsetof(LJJHBNBIJFE__KNJAJNLLIAH, m_CanvasGroup_k_u_BackingField) == 0x10, "LJJHBNBIJFE__KNJAJNLLIAH.m_CanvasGroup_k_u_BackingField offset mismatch");
static_assert(offsetof(LJJHBNBIJFE__KNJAJNLLIAH, m_RenderTarget_k_u_BackingField) == 0x18, "LJJHBNBIJFE__KNJAJNLLIAH.m_RenderTarget_k_u_BackingField offset mismatch");
static_assert(offsetof(LJJHBNBIJFE__KNJAJNLLIAH, m_Player_k_u_BackingField) == 0x20, "LJJHBNBIJFE__KNJAJNLLIAH.m_Player_k_u_BackingField offset mismatch");
static_assert(offsetof(LJJHBNBIJFE__KNJAJNLLIAH, m_AspectRatioFitter_k_u_BackingField) == 0x28, "LJJHBNBIJFE__KNJAJNLLIAH.m_AspectRatioFitter_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
