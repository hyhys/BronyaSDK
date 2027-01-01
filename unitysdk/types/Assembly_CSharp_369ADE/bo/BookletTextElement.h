#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BOOKLETTEXTELEMENT_CTOR_OFFSET UNITYSDK_OFFSET(0xDB509E0)
#define RPG_CLIENT_BOOKLETTEXTELEMENT_REFRESHVIEW_OFFSET UNITYSDK_OFFSET(0xDB50970)

namespace RPG::Client {
namespace offsets {
struct BookletTextElement_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75684u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Content = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB509E0u;
    static constexpr ::std::uintptr_t kRva_RefreshView = 0xDB50970u;
    static constexpr int kSlot_RefreshView = 34;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BookletTextElement_TypeDefinitionIndex = 75684u;
#pragma pack(push, 1)
class BookletTextElement : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x30];
    ::UnityEngine::UI::Text* Content; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB509E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLETTEXTELEMENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLETTEXTELEMENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshView { static constexpr ::std::uintptr_t rva = 0xDB50970u; static constexpr int slot = 34; static constexpr ::std::string_view name = "RefreshView"; using Fn = Fn_RefreshView; };
    ::System::Void RefreshView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLETTEXTELEMENT_REFRESHVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLETTEXTELEMENT_REFRESHVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RefreshView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BookletTextElement) == 0x48, "BookletTextElement size mismatch");
static_assert(offsetof(BookletTextElement, Content) == 0x40, "BookletTextElement.Content offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
