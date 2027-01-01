#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define UNITYENGINE_REQUIRECOMPONENT_CTOR_OFFSET UNITYSDK_OFFSET(0x215D0E80)
#define UNITYENGINE_REQUIRECOMPONENT_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x215D0E90)

namespace UnityEngine {
namespace offsets {
struct RequireComponent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4303u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Type2 = 0x10u;
    static constexpr ::std::size_t kField_m_Type0 = 0x18u;
    static constexpr ::std::size_t kField_m_Type1 = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215D0E80u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x215D0E90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RequireComponent_TypeDefinitionIndex = 4303u;
#pragma pack(push, 1)
class RequireComponent : public ::System::Attribute {
public:
    ::System::Type* m_Type2; // 0x10
    ::System::Type* m_Type0; // 0x18
    ::System::Type* m_Type1; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215D0E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_REQUIRECOMPONENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_REQUIRECOMPONENT_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Type*, ::System::Type*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x215D0E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Type* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_REQUIRECOMPONENT_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_REQUIRECOMPONENT_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RequireComponent) == 0x28, "RequireComponent size mismatch");
static_assert(offsetof(RequireComponent, m_Type2) == 0x10, "RequireComponent.m_Type2 offset mismatch");
static_assert(offsetof(RequireComponent, m_Type0) == 0x18, "RequireComponent.m_Type0 offset mismatch");
static_assert(offsetof(RequireComponent, m_Type1) == 0x20, "RequireComponent.m_Type1 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
