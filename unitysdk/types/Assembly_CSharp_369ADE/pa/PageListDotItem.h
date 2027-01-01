#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PAGELISTDOTITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xEE77C10)
#define RPG_CLIENT_PAGELISTDOTITEM_SETSELECTED_OFFSET UNITYSDK_OFFSET(0xEE77A50)

namespace RPG::Client {
namespace offsets {
struct PageListDotItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75915u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Dark = 0x18u;
    static constexpr ::std::size_t kField_Light = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE77C10u;
    static constexpr ::std::uintptr_t kRva_SetSelected = 0xEE77A50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PageListDotItem_TypeDefinitionIndex = 75915u;
#pragma pack(push, 1)
class PageListDotItem : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::GameObject* Dark; // 0x18
    ::UnityEngine::GameObject* Light; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE77C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAGELISTDOTITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAGELISTDOTITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetSelected = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetSelected { static constexpr ::std::uintptr_t rva = 0xEE77A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSelected"; using Fn = Fn_SetSelected; };
    ::System::Void SetSelected(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAGELISTDOTITEM_SETSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAGELISTDOTITEM_SETSELECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PageListDotItem) == 0x28, "PageListDotItem size mismatch");
static_assert(offsetof(PageListDotItem, Dark) == 0x18, "PageListDotItem.Dark offset mismatch");
static_assert(offsetof(PageListDotItem, Light) == 0x20, "PageListDotItem.Light offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
