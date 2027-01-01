#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define HGGJJOGGCFG_DNOHIENEBOB_CTOR_OFFSET UNITYSDK_OFFSET(0x1775CC40)

namespace offsets {
struct HGGJJOGGCFG__DNOHIENEBOB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72497u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGPNICLDPOM = 0x10u;
    static constexpr ::std::size_t kField_DJIMDMILKHB = 0x18u;
    static constexpr ::std::size_t kField_PGJJCGGBCKK = 0x1Cu;
    static constexpr ::std::size_t kField_DLKMKNFJLIK = 0x28u;
    static constexpr ::std::size_t kField_HLNAPBECHME = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1775CC40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HGGJJOGGCFG__DNOHIENEBOB_TypeDefinitionIndex = 72497u;
#pragma pack(push, 1)
class HGGJJOGGCFG__DNOHIENEBOB : public ::Il2CppObject {
public:
    ::LAJCPEFEOPN* IGPNICLDPOM; // 0x10
    ::System::Single DJIMDMILKHB; // 0x18
    ::UnityEngine::Vector3 PGJJCGGBCKK; // 0x1C
    ::UnityEngine::Vector3 DLKMKNFJLIK; // 0x28
    ::System::Single HLNAPBECHME; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LAJCPEFEOPN*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1775CC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LAJCPEFEOPN* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGGJJOGGCFG_DNOHIENEBOB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LAJCPEFEOPN*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGGJJOGGCFG_DNOHIENEBOB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HGGJJOGGCFG__DNOHIENEBOB) == 0x38, "HGGJJOGGCFG__DNOHIENEBOB size mismatch");
static_assert(offsetof(HGGJJOGGCFG__DNOHIENEBOB, IGPNICLDPOM) == 0x10, "HGGJJOGGCFG__DNOHIENEBOB.IGPNICLDPOM offset mismatch");
static_assert(offsetof(HGGJJOGGCFG__DNOHIENEBOB, DJIMDMILKHB) == 0x18, "HGGJJOGGCFG__DNOHIENEBOB.DJIMDMILKHB offset mismatch");
static_assert(offsetof(HGGJJOGGCFG__DNOHIENEBOB, PGJJCGGBCKK) == 0x1C, "HGGJJOGGCFG__DNOHIENEBOB.PGJJCGGBCKK offset mismatch");
static_assert(offsetof(HGGJJOGGCFG__DNOHIENEBOB, DLKMKNFJLIK) == 0x28, "HGGJJOGGCFG__DNOHIENEBOB.DLKMKNFJLIK offset mismatch");
static_assert(offsetof(HGGJJOGGCFG__DNOHIENEBOB, HLNAPBECHME) == 0x34, "HGGJJOGGCFG__DNOHIENEBOB.HLNAPBECHME offset mismatch");
UNITYSDK_DIAG_POP
