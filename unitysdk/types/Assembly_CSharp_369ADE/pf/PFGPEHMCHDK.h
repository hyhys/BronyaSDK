#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define PFGPEHMCHDK_CTOR_OFFSET UNITYSDK_OFFSET(0xD342AF0)
#define PFGPEHMCHDK_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xD342A50)

namespace offsets {
struct PFGPEHMCHDK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56485u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JONGMMPJEIA = 0x10u;
    static constexpr ::std::size_t kField_ONOAKCNFMBC = 0x18u;
    static constexpr ::std::size_t kField_CNHMBFIHLPC = 0x20u;
    static constexpr ::std::size_t kField_KPHIFEFPPDD = 0x24u;
    static constexpr ::std::size_t kField_PPFBBBJIODA = 0x25u;
    static constexpr ::std::size_t kField_JJOMBGLMEBL = 0x26u;
    static constexpr ::std::size_t kField_NOIIIOKMIIN = 0x28u;
    static constexpr ::std::size_t kField_GJGKKECHEHH = 0x2Cu;
    static constexpr ::std::size_t kField_CDJLMJDEPJA = 0x30u;
    static constexpr ::std::size_t kField_DCJFFIAPJME = 0x34u;
    static constexpr ::std::size_t kField_PIMDCJGDHMG = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD342AF0u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xD342A50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PFGPEHMCHDK_TypeDefinitionIndex = 56485u;
#pragma pack(push, 1)
class PFGPEHMCHDK : public ::Il2CppObject {
public:
    ::Il2CppList<::KIJDCAAPBLM*>* JONGMMPJEIA; // 0x10
    ::System::String* ONOAKCNFMBC; // 0x18
    ::System::Single CNHMBFIHLPC; // 0x20
    ::System::Boolean KPHIFEFPPDD; // 0x24
    ::System::Boolean PPFBBBJIODA; // 0x25
    ::System::Boolean JJOMBGLMEBL; // 0x26
    ::std::uint8_t _pad_0x27[0x1];
    ::System::Int32 NOIIIOKMIIN; // 0x28
    ::System::Single GJGKKECHEHH; // 0x2C
    ::System::Single CDJLMJDEPJA; // 0x30
    ::UnityEngine::Vector3 DCJFFIAPJME; // 0x34
    ::System::Single PIMDCJGDHMG; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD342AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFGPEHMCHDK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFGPEHMCHDK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xD342A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFGPEHMCHDK_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFGPEHMCHDK_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PFGPEHMCHDK) == 0x48, "PFGPEHMCHDK size mismatch");
static_assert(offsetof(PFGPEHMCHDK, JONGMMPJEIA) == 0x10, "PFGPEHMCHDK.JONGMMPJEIA offset mismatch");
static_assert(offsetof(PFGPEHMCHDK, ONOAKCNFMBC) == 0x18, "PFGPEHMCHDK.ONOAKCNFMBC offset mismatch");
static_assert(offsetof(PFGPEHMCHDK, CNHMBFIHLPC) == 0x20, "PFGPEHMCHDK.CNHMBFIHLPC offset mismatch");
static_assert(offsetof(PFGPEHMCHDK, KPHIFEFPPDD) == 0x24, "PFGPEHMCHDK.KPHIFEFPPDD offset mismatch");
static_assert(offsetof(PFGPEHMCHDK, PPFBBBJIODA) == 0x25, "PFGPEHMCHDK.PPFBBBJIODA offset mismatch");
static_assert(offsetof(PFGPEHMCHDK, JJOMBGLMEBL) == 0x26, "PFGPEHMCHDK.JJOMBGLMEBL offset mismatch");
static_assert(offsetof(PFGPEHMCHDK, NOIIIOKMIIN) == 0x28, "PFGPEHMCHDK.NOIIIOKMIIN offset mismatch");
static_assert(offsetof(PFGPEHMCHDK, GJGKKECHEHH) == 0x2C, "PFGPEHMCHDK.GJGKKECHEHH offset mismatch");
static_assert(offsetof(PFGPEHMCHDK, CDJLMJDEPJA) == 0x30, "PFGPEHMCHDK.CDJLMJDEPJA offset mismatch");
static_assert(offsetof(PFGPEHMCHDK, DCJFFIAPJME) == 0x34, "PFGPEHMCHDK.DCJFFIAPJME offset mismatch");
static_assert(offsetof(PFGPEHMCHDK, PIMDCJGDHMG) == 0x40, "PFGPEHMCHDK.PIMDCJGDHMG offset mismatch");
UNITYSDK_DIAG_POP
