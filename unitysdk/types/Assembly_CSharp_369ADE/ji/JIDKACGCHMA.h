#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define JIDKACGCHMA_CTOR_OFFSET UNITYSDK_OFFSET(0xC0F81A0)

namespace offsets {
struct JIDKACGCHMA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72844u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GAADIENJMGE = 0x10u;
    static constexpr ::std::size_t kField_ALHOPGNKGNH = 0x18u;
    static constexpr ::std::size_t kField_DAGEGMPKBEN = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC0F81A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JIDKACGCHMA_TypeDefinitionIndex = 72844u;
#pragma pack(push, 1)
class JIDKACGCHMA : public ::Il2CppObject {
public:
    ::UnityEngine::Vector2 GAADIENJMGE; // 0x10
    ::System::Single ALHOPGNKGNH; // 0x18
    ::System::Single DAGEGMPKBEN; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC0F81A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIDKACGCHMA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIDKACGCHMA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JIDKACGCHMA) == 0x20, "JIDKACGCHMA size mismatch");
static_assert(offsetof(JIDKACGCHMA, GAADIENJMGE) == 0x10, "JIDKACGCHMA.GAADIENJMGE offset mismatch");
static_assert(offsetof(JIDKACGCHMA, ALHOPGNKGNH) == 0x18, "JIDKACGCHMA.ALHOPGNKGNH offset mismatch");
static_assert(offsetof(JIDKACGCHMA, DAGEGMPKBEN) == 0x1C, "JIDKACGCHMA.DAGEGMPKBEN offset mismatch");
UNITYSDK_DIAG_POP
