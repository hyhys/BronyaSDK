#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_UIADVENTUREMINIMAP_ICONCIRCLE_CTOR_OFFSET UNITYSDK_OFFSET(0xF7E2DB0)
#define RPG_CLIENT_UIADVENTUREMINIMAP_ICONCIRCLE_GET_IMAGE_OFFSET UNITYSDK_OFFSET(0xF7E4BA0)
#define RPG_CLIENT_UIADVENTUREMINIMAP_ICONCIRCLE_SET_IMAGE_OFFSET UNITYSDK_OFFSET(0xF7E4BB0)
#define RPG_CLIENT_UIADVENTUREMINIMAP_ICONCIRCLE_SETRADIUS_OFFSET UNITYSDK_OFFSET(0xF7E0950)

namespace RPG::Client {
namespace offsets {
struct UIAdventureMinimap__IconCircle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72224u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Image_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Radius = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7E2DB0u;
    static constexpr ::std::uintptr_t kRva_get_Image = 0xF7E4BA0u;
    static constexpr ::std::uintptr_t kRva_set_Image = 0xF7E4BB0u;
    static constexpr ::std::uintptr_t kRva_SetRadius = 0xF7E0950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIAdventureMinimap__IconCircle_TypeDefinitionIndex = 72224u;
#pragma pack(push, 1)
class UIAdventureMinimap__IconCircle : public ::Il2CppObject {
public:
    ::UnityEngine::UI::Image* m_Image_k_u_BackingField; // 0x10
    ::System::Single m_Radius; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::UI::Image*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7E2DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::UI::Image* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIADVENTUREMINIMAP_ICONCIRCLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Image*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIADVENTUREMINIMAP_ICONCIRCLE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Image = ::UnityEngine::UI::Image* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Image { static constexpr ::std::uintptr_t rva = 0xF7E4BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Image"; using Fn = Fn_get_Image; };
    ::UnityEngine::UI::Image* get_Image(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIADVENTUREMINIMAP_ICONCIRCLE_GET_IMAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Image* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIADVENTUREMINIMAP_ICONCIRCLE_GET_IMAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Image = ::System::Void (*)(void*, ::UnityEngine::UI::Image*, const ::MethodInfo*);
    struct Hook_set_Image { static constexpr ::std::uintptr_t rva = 0xF7E4BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Image"; using Fn = Fn_set_Image; };
    ::System::Void set_Image(::UnityEngine::UI::Image* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIADVENTUREMINIMAP_ICONCIRCLE_SET_IMAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Image*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIADVENTUREMINIMAP_ICONCIRCLE_SET_IMAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetRadius = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetRadius { static constexpr ::std::uintptr_t rva = 0xF7E0950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRadius"; using Fn = Fn_SetRadius; };
    ::System::Void SetRadius(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIADVENTUREMINIMAP_ICONCIRCLE_SETRADIUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIADVENTUREMINIMAP_ICONCIRCLE_SETRADIUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIAdventureMinimap__IconCircle) == 0x20, "UIAdventureMinimap__IconCircle size mismatch");
static_assert(offsetof(UIAdventureMinimap__IconCircle, m_Image_k_u_BackingField) == 0x10, "UIAdventureMinimap__IconCircle.m_Image_k_u_BackingField offset mismatch");
static_assert(offsetof(UIAdventureMinimap__IconCircle, m_Radius) == 0x18, "UIAdventureMinimap__IconCircle.m_Radius offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
