#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_TextRenderingMod_08A514/UILineInfo.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/te/Text.h"

#define RPG_CLIENT_DIALOGUETEXT_CTOR_OFFSET UNITYSDK_OFFSET(0xDECD580)
#define RPG_CLIENT_DIALOGUETEXT_SET_TEXT_OFFSET UNITYSDK_OFFSET(0xDECC8F0)
#define RPG_CLIENT_DIALOGUETEXT_ISOVERFLOW_OFFSET UNITYSDK_OFFSET(0xDECC9B0)
#define RPG_CLIENT_DIALOGUETEXT_GETNOOVERFLOWCHARCOUNT_OFFSET UNITYSDK_OFFSET(0xDECCE20)
#define RPG_CLIENT_DIALOGUETEXT_ISLINEOVERFLOW_OFFSET UNITYSDK_OFFSET(0xDECCDB0)

namespace RPG::Client {
namespace offsets {
struct DialogueText_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75815u;
    static constexpr ::std::size_t kSize = 0x190u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDECD580u;
    static constexpr ::std::uintptr_t kRva_set_text = 0xDECC8F0u;
    static constexpr int kSlot_set_text = 106;
    static constexpr ::std::uintptr_t kRva_IsOverflow = 0xDECC9B0u;
    static constexpr ::std::uintptr_t kRva_GetNoOverflowCharCount = 0xDECCE20u;
    static constexpr ::std::uintptr_t kRva_m_IsLineOverflow = 0xDECCDB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DialogueText_TypeDefinitionIndex = 75815u;
#pragma pack(push, 1)
class DialogueText : public ::UnityEngine::UI::Text {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDECD580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUETEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUETEXT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_set_text = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_text { static constexpr ::std::uintptr_t rva = 0xDECC8F0u; static constexpr int slot = 106; static constexpr ::std::string_view name = "set_text"; using Fn = Fn_set_text; };
    ::System::Void set_text(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUETEXT_SET_TEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUETEXT_SET_TEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_text(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 106, a1);
    }
    using Fn_IsOverflow = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IsOverflow { static constexpr ::std::uintptr_t rva = 0xDECC9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsOverflow"; using Fn = Fn_IsOverflow; };
    ::System::Boolean IsOverflow(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUETEXT_ISOVERFLOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUETEXT_ISOVERFLOW_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetNoOverflowCharCount = ::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetNoOverflowCharCount { static constexpr ::std::uintptr_t rva = 0xDECCE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNoOverflowCharCount"; using Fn = Fn_GetNoOverflowCharCount; };
    ::System::Int32 GetNoOverflowCharCount(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUETEXT_GETNOOVERFLOWCHARCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUETEXT_GETNOOVERFLOWCHARCOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsLineOverflow = ::System::Boolean (*)(void*, ::UnityEngine::UILineInfo, const ::MethodInfo*);
    struct Hook_m_IsLineOverflow { static constexpr ::std::uintptr_t rva = 0xDECCDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsLineOverflow"; using Fn = Fn_m_IsLineOverflow; };
    ::System::Boolean m_IsLineOverflow(::UnityEngine::UILineInfo a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUETEXT_ISLINEOVERFLOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::UILineInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUETEXT_ISLINEOVERFLOW_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DialogueText) == 0x190, "DialogueText size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
