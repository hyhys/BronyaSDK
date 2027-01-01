#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NPHJFBGENAO_CTOR_OFFSET UNITYSDK_OFFSET(0xCDAEE40)
#define NPHJFBGENAO_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCDAED50)
#define NPHJFBGENAO_GET_ROOT_OFFSET UNITYSDK_OFFSET(0xCDAEE50)
#define NPHJFBGENAO_SET_ROOT_OFFSET UNITYSDK_OFFSET(0xCDAEE60)
#define NPHJFBGENAO_GET_TEXTTITLE_OFFSET UNITYSDK_OFFSET(0xCDAEE70)
#define NPHJFBGENAO_SET_TEXTTITLE_OFFSET UNITYSDK_OFFSET(0xCDAEE80)
#define NPHJFBGENAO_GET_TEXTVALUE_OFFSET UNITYSDK_OFFSET(0xCDAEE90)
#define NPHJFBGENAO_SET_TEXTVALUE_OFFSET UNITYSDK_OFFSET(0xCDAEEA0)
#define NPHJFBGENAO_GET_TEXTPERCENT_OFFSET UNITYSDK_OFFSET(0xCDAEEB0)
#define NPHJFBGENAO_SET_TEXTPERCENT_OFFSET UNITYSDK_OFFSET(0xCDAEEC0)

namespace offsets {
struct NPHJFBGENAO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74378u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Root_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_TextTitle_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_TextValue_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_TextPercent_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDAEE40u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xCDAED50u;
    static constexpr ::std::uintptr_t kRva_get_Root = 0xCDAEE50u;
    static constexpr ::std::uintptr_t kRva_set_Root = 0xCDAEE60u;
    static constexpr ::std::uintptr_t kRva_get_TextTitle = 0xCDAEE70u;
    static constexpr ::std::uintptr_t kRva_set_TextTitle = 0xCDAEE80u;
    static constexpr ::std::uintptr_t kRva_get_TextValue = 0xCDAEE90u;
    static constexpr ::std::uintptr_t kRva_set_TextValue = 0xCDAEEA0u;
    static constexpr ::std::uintptr_t kRva_get_TextPercent = 0xCDAEEB0u;
    static constexpr ::std::uintptr_t kRva_set_TextPercent = 0xCDAEEC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NPHJFBGENAO_TypeDefinitionIndex = 74378u;
#pragma pack(push, 1)
class NPHJFBGENAO : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* m_Root_k_u_BackingField; // 0x10
    ::UnityEngine::UI::Text* m_TextTitle_k_u_BackingField; // 0x18
    ::UnityEngine::UI::Text* m_TextValue_k_u_BackingField; // 0x20
    ::UnityEngine::UI::Text* m_TextPercent_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDAEE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPHJFBGENAO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPHJFBGENAO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::NPHJFBGENAO* (*)(::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xCDAED50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::NPHJFBGENAO* BPLPBPMEODA(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPHJFBGENAO_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NPHJFBGENAO* (*)(::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPHJFBGENAO_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_Root = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Root { static constexpr ::std::uintptr_t rva = 0xCDAEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Root"; using Fn = Fn_get_Root; };
    ::UnityEngine::Transform* get_Root(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPHJFBGENAO_GET_ROOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPHJFBGENAO_GET_ROOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Root = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_set_Root { static constexpr ::std::uintptr_t rva = 0xCDAEE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Root"; using Fn = Fn_set_Root; };
    ::System::Void set_Root(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPHJFBGENAO_SET_ROOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPHJFBGENAO_SET_ROOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TextTitle = ::UnityEngine::UI::Text* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TextTitle { static constexpr ::std::uintptr_t rva = 0xCDAEE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TextTitle"; using Fn = Fn_get_TextTitle; };
    ::UnityEngine::UI::Text* get_TextTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPHJFBGENAO_GET_TEXTTITLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Text* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPHJFBGENAO_GET_TEXTTITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TextTitle = ::System::Void (*)(void*, ::UnityEngine::UI::Text*, const ::MethodInfo*);
    struct Hook_set_TextTitle { static constexpr ::std::uintptr_t rva = 0xCDAEE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TextTitle"; using Fn = Fn_set_TextTitle; };
    ::System::Void set_TextTitle(::UnityEngine::UI::Text* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPHJFBGENAO_SET_TEXTTITLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Text*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPHJFBGENAO_SET_TEXTTITLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TextValue = ::UnityEngine::UI::Text* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TextValue { static constexpr ::std::uintptr_t rva = 0xCDAEE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TextValue"; using Fn = Fn_get_TextValue; };
    ::UnityEngine::UI::Text* get_TextValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPHJFBGENAO_GET_TEXTVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Text* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPHJFBGENAO_GET_TEXTVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TextValue = ::System::Void (*)(void*, ::UnityEngine::UI::Text*, const ::MethodInfo*);
    struct Hook_set_TextValue { static constexpr ::std::uintptr_t rva = 0xCDAEEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TextValue"; using Fn = Fn_set_TextValue; };
    ::System::Void set_TextValue(::UnityEngine::UI::Text* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPHJFBGENAO_SET_TEXTVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Text*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPHJFBGENAO_SET_TEXTVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TextPercent = ::UnityEngine::UI::Text* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TextPercent { static constexpr ::std::uintptr_t rva = 0xCDAEEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TextPercent"; using Fn = Fn_get_TextPercent; };
    ::UnityEngine::UI::Text* get_TextPercent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPHJFBGENAO_GET_TEXTPERCENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Text* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPHJFBGENAO_GET_TEXTPERCENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TextPercent = ::System::Void (*)(void*, ::UnityEngine::UI::Text*, const ::MethodInfo*);
    struct Hook_set_TextPercent { static constexpr ::std::uintptr_t rva = 0xCDAEEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TextPercent"; using Fn = Fn_set_TextPercent; };
    ::System::Void set_TextPercent(::UnityEngine::UI::Text* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPHJFBGENAO_SET_TEXTPERCENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Text*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPHJFBGENAO_SET_TEXTPERCENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NPHJFBGENAO) == 0x30, "NPHJFBGENAO size mismatch");
static_assert(offsetof(NPHJFBGENAO, m_Root_k_u_BackingField) == 0x10, "NPHJFBGENAO.m_Root_k_u_BackingField offset mismatch");
static_assert(offsetof(NPHJFBGENAO, m_TextTitle_k_u_BackingField) == 0x18, "NPHJFBGENAO.m_TextTitle_k_u_BackingField offset mismatch");
static_assert(offsetof(NPHJFBGENAO, m_TextValue_k_u_BackingField) == 0x20, "NPHJFBGENAO.m_TextValue_k_u_BackingField offset mismatch");
static_assert(offsetof(NPHJFBGENAO, m_TextPercent_k_u_BackingField) == 0x28, "NPHJFBGENAO.m_TextPercent_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
