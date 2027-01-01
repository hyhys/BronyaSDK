#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LJJHBNBIJFE_GLADNDDCCNA_CTOR_OFFSET UNITYSDK_OFFSET(0xC7197A0)
#define LJJHBNBIJFE_GLADNDDCCNA_GET_ROOT_OFFSET UNITYSDK_OFFSET(0xC719810)
#define LJJHBNBIJFE_GLADNDDCCNA_GET_TEXT_OFFSET UNITYSDK_OFFSET(0xC719820)
#define LJJHBNBIJFE_GLADNDDCCNA_GET_CANVASGROUP_OFFSET UNITYSDK_OFFSET(0xC719830)

namespace offsets {
struct LJJHBNBIJFE__GLADNDDCCNA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76168u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Text_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_CanvasGroup_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Root_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7197A0u;
    static constexpr ::std::uintptr_t kRva_get_Root = 0xC719810u;
    static constexpr ::std::uintptr_t kRva_get_Text = 0xC719820u;
    static constexpr ::std::uintptr_t kRva_get_CanvasGroup = 0xC719830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LJJHBNBIJFE__GLADNDDCCNA_TypeDefinitionIndex = 76168u;
#pragma pack(push, 1)
class LJJHBNBIJFE__GLADNDDCCNA : public ::Il2CppObject {
public:
    ::UnityEngine::UI::Text* m_Text_k_u_BackingField; // 0x10
    ::UnityEngine::CanvasGroup* m_CanvasGroup_k_u_BackingField; // 0x18
    ::UnityEngine::Transform* m_Root_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::UI::Text*, ::UnityEngine::CanvasGroup*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7197A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Transform* a1, ::UnityEngine::UI::Text* a2, ::UnityEngine::CanvasGroup* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJJHBNBIJFE_GLADNDDCCNA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::UI::Text*, ::UnityEngine::CanvasGroup*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJJHBNBIJFE_GLADNDDCCNA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Root = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Root { static constexpr ::std::uintptr_t rva = 0xC719810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Root"; using Fn = Fn_get_Root; };
    ::UnityEngine::Transform* get_Root(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJJHBNBIJFE_GLADNDDCCNA_GET_ROOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJJHBNBIJFE_GLADNDDCCNA_GET_ROOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Text = ::UnityEngine::UI::Text* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Text { static constexpr ::std::uintptr_t rva = 0xC719820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Text"; using Fn = Fn_get_Text; };
    ::UnityEngine::UI::Text* get_Text(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJJHBNBIJFE_GLADNDDCCNA_GET_TEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Text* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJJHBNBIJFE_GLADNDDCCNA_GET_TEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CanvasGroup = ::UnityEngine::CanvasGroup* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanvasGroup { static constexpr ::std::uintptr_t rva = 0xC719830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanvasGroup"; using Fn = Fn_get_CanvasGroup; };
    ::UnityEngine::CanvasGroup* get_CanvasGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJJHBNBIJFE_GLADNDDCCNA_GET_CANVASGROUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::CanvasGroup* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJJHBNBIJFE_GLADNDDCCNA_GET_CANVASGROUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LJJHBNBIJFE__GLADNDDCCNA) == 0x28, "LJJHBNBIJFE__GLADNDDCCNA size mismatch");
static_assert(offsetof(LJJHBNBIJFE__GLADNDDCCNA, m_Text_k_u_BackingField) == 0x10, "LJJHBNBIJFE__GLADNDDCCNA.m_Text_k_u_BackingField offset mismatch");
static_assert(offsetof(LJJHBNBIJFE__GLADNDDCCNA, m_CanvasGroup_k_u_BackingField) == 0x18, "LJJHBNBIJFE__GLADNDDCCNA.m_CanvasGroup_k_u_BackingField offset mismatch");
static_assert(offsetof(LJJHBNBIJFE__GLADNDDCCNA, m_Root_k_u_BackingField) == 0x20, "LJJHBNBIJFE__GLADNDDCCNA.m_Root_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
