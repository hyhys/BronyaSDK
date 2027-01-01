#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define UNITYENGINE_CONTEXTMENU_CTOR_OFFSET UNITYSDK_OFFSET(0x21585B40)
#define UNITYENGINE_CONTEXTMENU_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x21585B50)
#define UNITYENGINE_CONTEXTMENU_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x21585B60)

namespace UnityEngine {
namespace offsets {
struct ContextMenu_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4306u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_menuItem = 0x10u;
    static constexpr ::std::size_t kField_priority = 0x18u;
    static constexpr ::std::size_t kField_validate = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21585B40u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x21585B50u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x21585B60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ContextMenu_TypeDefinitionIndex = 4306u;
#pragma pack(push, 1)
class ContextMenu : public ::System::Attribute {
public:
    ::System::String* menuItem; // 0x10
    ::System::Int32 priority; // 0x18
    ::System::Boolean validate; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21585B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CONTEXTMENU_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CONTEXTMENU_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x21585B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CONTEXTMENU_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CONTEXTMENU_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x21585B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::String* a1, ::System::Boolean a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CONTEXTMENU_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CONTEXTMENU_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ContextMenu) == 0x20, "ContextMenu size mismatch");
static_assert(offsetof(ContextMenu, menuItem) == 0x10, "ContextMenu.menuItem offset mismatch");
static_assert(offsetof(ContextMenu, priority) == 0x18, "ContextMenu.priority offset mismatch");
static_assert(offsetof(ContextMenu, validate) == 0x1C, "ContextMenu.validate offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
