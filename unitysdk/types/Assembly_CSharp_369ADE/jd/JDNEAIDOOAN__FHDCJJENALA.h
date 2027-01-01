#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define JDNEAIDOOAN_FHDCJJENALA_CTOR_OFFSET UNITYSDK_OFFSET(0x15A30)

namespace offsets {
struct JDNEAIDOOAN__FHDCJJENALA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50862u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BBFOLEOPPPL = 0x0u;
    static constexpr ::std::size_t kField_MNCDEEJHNPJ = 0x10u;
    static constexpr ::std::size_t kField_OBHFGGMPPBI = 0x18u;
    static constexpr ::std::size_t kField_OLNAOJPNNGJ = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15A30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JDNEAIDOOAN__FHDCJJENALA_TypeDefinitionIndex = 50862u;
#pragma pack(push, 1)
struct JDNEAIDOOAN__FHDCJJENALA {
    ::UnityEngine::Vector3 BBFOLEOPPPL; // 0x0
    ::std::uint8_t _pad_0xC[0x4];
    ::HGGENLBDAPM* MNCDEEJHNPJ; // 0x10
    ::System::Boolean OBHFGGMPPBI; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::GDHCJAOOKDB* OLNAOJPNNGJ; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::HGGENLBDAPM*, ::System::Boolean, ::GDHCJAOOKDB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Vector3 a1, ::HGGENLBDAPM* a2, ::System::Boolean a3, ::GDHCJAOOKDB* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDNEAIDOOAN_FHDCJJENALA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::HGGENLBDAPM*, ::System::Boolean, ::GDHCJAOOKDB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDNEAIDOOAN_FHDCJJENALA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JDNEAIDOOAN__FHDCJJENALA) == 0x28, "JDNEAIDOOAN__FHDCJJENALA size mismatch");
static_assert(offsetof(JDNEAIDOOAN__FHDCJJENALA, BBFOLEOPPPL) == 0x0, "JDNEAIDOOAN__FHDCJJENALA.BBFOLEOPPPL offset mismatch");
static_assert(offsetof(JDNEAIDOOAN__FHDCJJENALA, MNCDEEJHNPJ) == 0x10, "JDNEAIDOOAN__FHDCJJENALA.MNCDEEJHNPJ offset mismatch");
static_assert(offsetof(JDNEAIDOOAN__FHDCJJENALA, OBHFGGMPPBI) == 0x18, "JDNEAIDOOAN__FHDCJJENALA.OBHFGGMPPBI offset mismatch");
static_assert(offsetof(JDNEAIDOOAN__FHDCJJENALA, OLNAOJPNNGJ) == 0x20, "JDNEAIDOOAN__FHDCJJENALA.OLNAOJPNNGJ offset mismatch");
UNITYSDK_DIAG_POP
