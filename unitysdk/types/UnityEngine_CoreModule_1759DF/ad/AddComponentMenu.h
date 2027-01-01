#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define UNITYENGINE_ADDCOMPONENTMENU_CTOR_OFFSET UNITYSDK_OFFSET(0x21575CF0)
#define UNITYENGINE_ADDCOMPONENTMENU_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x21575D00)

namespace UnityEngine {
namespace offsets {
struct AddComponentMenu_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4304u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AddComponentMenu = 0x10u;
    static constexpr ::std::size_t kField_m_Ordering = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21575CF0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x21575D00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AddComponentMenu_TypeDefinitionIndex = 4304u;
#pragma pack(push, 1)
class AddComponentMenu : public ::System::Attribute {
public:
    ::System::String* m_AddComponentMenu; // 0x10
    ::System::Int32 m_Ordering; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21575CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ADDCOMPONENTMENU_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ADDCOMPONENTMENU_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x21575D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ADDCOMPONENTMENU_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ADDCOMPONENTMENU_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AddComponentMenu) == 0x20, "AddComponentMenu size mismatch");
static_assert(offsetof(AddComponentMenu, m_AddComponentMenu) == 0x10, "AddComponentMenu.m_AddComponentMenu offset mismatch");
static_assert(offsetof(AddComponentMenu, m_Ordering) == 0x18, "AddComponentMenu.m_Ordering offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
