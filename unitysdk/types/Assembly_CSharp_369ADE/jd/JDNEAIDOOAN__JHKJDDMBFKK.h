#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define JDNEAIDOOAN_JHKJDDMBFKK_CTOR_OFFSET UNITYSDK_OFFSET(0x15A30)
#define JDNEAIDOOAN_JHKJDDMBFKK_GDKGAGKKAJP_OFFSET UNITYSDK_OFFSET(0xC038130)

namespace offsets {
struct JDNEAIDOOAN__JHKJDDMBFKK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50861u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BBFOLEOPPPL = 0x0u;
    static constexpr ::std::size_t kField_JCHFCNFHCMM = 0x10u;
    static constexpr ::std::size_t kField_CHIOEJFLMKD = 0x18u;
    static constexpr ::std::size_t kField_OLNAOJPNNGJ = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15A30u;
    static constexpr ::std::uintptr_t kRva_GDKGAGKKAJP = 0xC038130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JDNEAIDOOAN__JHKJDDMBFKK_TypeDefinitionIndex = 50861u;
#pragma pack(push, 1)
struct JDNEAIDOOAN__JHKJDDMBFKK {
    ::UnityEngine::Vector3 BBFOLEOPPPL; // 0x0
    ::std::uint8_t _pad_0xC[0x4];
    ::HGGENLBDAPM* JCHFCNFHCMM; // 0x10
    ::System::Boolean CHIOEJFLMKD; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::GDHCJAOOKDB* OLNAOJPNNGJ; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::HGGENLBDAPM*, ::System::Boolean, ::GDHCJAOOKDB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Vector3 a1, ::HGGENLBDAPM* a2, ::System::Boolean a3, ::GDHCJAOOKDB* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDNEAIDOOAN_JHKJDDMBFKK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::HGGENLBDAPM*, ::System::Boolean, ::GDHCJAOOKDB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDNEAIDOOAN_JHKJDDMBFKK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GDKGAGKKAJP = ::JDNEAIDOOAN__JHKJDDMBFKK (*)(::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GDKGAGKKAJP { static constexpr ::std::uintptr_t rva = 0xC038130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDKGAGKKAJP"; using Fn = Fn_GDKGAGKKAJP; };
    static ::JDNEAIDOOAN__JHKJDDMBFKK GDKGAGKKAJP(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDNEAIDOOAN_JHKJDDMBFKK_GDKGAGKKAJP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::JDNEAIDOOAN__JHKJDDMBFKK (*)(::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDNEAIDOOAN_JHKJDDMBFKK_GDKGAGKKAJP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JDNEAIDOOAN__JHKJDDMBFKK) == 0x28, "JDNEAIDOOAN__JHKJDDMBFKK size mismatch");
static_assert(offsetof(JDNEAIDOOAN__JHKJDDMBFKK, BBFOLEOPPPL) == 0x0, "JDNEAIDOOAN__JHKJDDMBFKK.BBFOLEOPPPL offset mismatch");
static_assert(offsetof(JDNEAIDOOAN__JHKJDDMBFKK, JCHFCNFHCMM) == 0x10, "JDNEAIDOOAN__JHKJDDMBFKK.JCHFCNFHCMM offset mismatch");
static_assert(offsetof(JDNEAIDOOAN__JHKJDDMBFKK, CHIOEJFLMKD) == 0x18, "JDNEAIDOOAN__JHKJDDMBFKK.CHIOEJFLMKD offset mismatch");
static_assert(offsetof(JDNEAIDOOAN__JHKJDDMBFKK, OLNAOJPNNGJ) == 0x20, "JDNEAIDOOAN__JHKJDDMBFKK.OLNAOJPNNGJ offset mismatch");
UNITYSDK_DIAG_POP
