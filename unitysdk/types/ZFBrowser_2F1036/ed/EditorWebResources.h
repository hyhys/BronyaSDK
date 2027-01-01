#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/ZFBrowser_2F1036/we/WebResources.h"

#define ZENFULCRUM_EMBEDDEDBROWSER_EDITORWEBRESOURCES_CTOR_OFFSET UNITYSDK_OFFSET(0x218016B0)
#define ZENFULCRUM_EMBEDDEDBROWSER_EDITORWEBRESOURCES_HANDLEREQUEST_OFFSET UNITYSDK_OFFSET(0x21801770)

namespace ZenFulcrum::EmbeddedBrowser {
namespace offsets {
struct EditorWebResources_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41088u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_matchDots = 0x10u;
    static constexpr ::std::size_t kField_basePath = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x218016B0u;
    static constexpr ::std::uintptr_t kRva_HandleRequest = 0x21801770u;
    static constexpr int kSlot_HandleRequest = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EditorWebResources_TypeDefinitionIndex = 41088u;
#pragma pack(push, 1)
class EditorWebResources : public ::ZenFulcrum::EmbeddedBrowser::WebResources {
public:
    ::System::Text::RegularExpressions::Regex* matchDots; // 0x10
    ::System::String* basePath; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x218016B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_EDITORWEBRESOURCES_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_EDITORWEBRESOURCES_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HandleRequest = ::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_HandleRequest { static constexpr ::std::uintptr_t rva = 0x21801770u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HandleRequest"; using Fn = Fn_HandleRequest; };
    ::System::Void HandleRequest(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_EDITORWEBRESOURCES_HANDLEREQUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_EDITORWEBRESOURCES_HANDLEREQUEST_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_HandleRequest(::System::Int32 a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EditorWebResources) == 0x20, "EditorWebResources size mismatch");
static_assert(offsetof(EditorWebResources, matchDots) == 0x10, "EditorWebResources.matchDots offset mismatch");
static_assert(offsetof(EditorWebResources, basePath) == 0x18, "EditorWebResources.basePath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::EmbeddedBrowser
