#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define BGOILLLFNBH_CTOR_OFFSET UNITYSDK_OFFSET(0xC2350F0)
#define BGOILLLFNBH_CCTOR_OFFSET UNITYSDK_OFFSET(0xC2373F0)
#define BGOILLLFNBH_AKJABINEGDJ_OFFSET UNITYSDK_OFFSET(0xC235370)
#define BGOILLLFNBH_GBEBHDAKHAL_OFFSET UNITYSDK_OFFSET(0xC235410)
#define BGOILLLFNBH_FPDBLBFEICB_OFFSET UNITYSDK_OFFSET(0xC2361E0)
#define BGOILLLFNBH_DMBEPACJNPO_OFFSET UNITYSDK_OFFSET(0xC236EA0)
#define BGOILLLFNBH_PFFFGEDFLPK_OFFSET UNITYSDK_OFFSET(0xC236F80)
#define BGOILLLFNBH_COPKIGDEEIN_OFFSET UNITYSDK_OFFSET(0xC237060)
#define BGOILLLFNBH_CMOOFJOLBAF_OFFSET UNITYSDK_OFFSET(0xC237220)

namespace offsets {
struct BGOILLLFNBH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73415u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ACBLKAECPNE = 0x10u;
    static constexpr ::std::size_t kField_JOICGHIMGDN = 0x18u;
    static constexpr ::std::size_t kField_JPMIGLBGPIP = 0x20u;
    static constexpr ::std::size_t kField_EHJGKDIFINJ = 0x28u;
    static constexpr ::std::size_t kField_CKINPNIALOA = 0x30u;
    static constexpr ::std::size_t kField_PECPBEOHOJC = 0x38u;
    static constexpr ::std::uint32_t kStatic_BOMDLHIEJHJ = 0x55860u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2350F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC2373F0u;
    static constexpr ::std::uintptr_t kRva_AKJABINEGDJ = 0xC235370u;
    static constexpr ::std::uintptr_t kRva_GBEBHDAKHAL = 0xC235410u;
    static constexpr ::std::uintptr_t kRva_FPDBLBFEICB = 0xC2361E0u;
    static constexpr ::std::uintptr_t kRva_DMBEPACJNPO = 0xC236EA0u;
    static constexpr ::std::uintptr_t kRva_PFFFGEDFLPK = 0xC236F80u;
    static constexpr ::std::uintptr_t kRva_COPKIGDEEIN = 0xC237060u;
    static constexpr ::std::uintptr_t kRva_CMOOFJOLBAF = 0xC237220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGOILLLFNBH_TypeDefinitionIndex = 73415u;
#pragma pack(push, 1)
class BGOILLLFNBH : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::IDEFMHBFDKL*, ::PIINMLJJIAF*>* ACBLKAECPNE; // 0x10
    ::Il2CppDictionary<::RPG::Client::TimeSpaceCrisscrossLightsBehavior__LLOPNELAIGC*, ::PIINMLJJIAF*>* JOICGHIMGDN; // 0x18
    ::Il2CppDictionary<::RPG::Client::TimeSpaceCrisscrossLightsBehavior__LLOPNELAIGC*, ::PIINMLJJIAF*>* JPMIGLBGPIP; // 0x20
    ::OHIFOGLGAKI* EHJGKDIFINJ; // 0x28
    ::Il2CppDictionary<::IDEFMHBFDKL*, ::PIINMLJJIAF*>* CKINPNIALOA; // 0x30
    ::UnityEngine::Vector3 PECPBEOHOJC; // 0x38
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::Vector3>** StaticGet_BOMDLHIEJHJ() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::Vector3>**>(::Il2CppClass::GetStaticFieldFromIndex(BGOILLLFNBH_TypeDefinitionIndex, 0x55860u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2350F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGOILLLFNBH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGOILLLFNBH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC2373F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGOILLLFNBH_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGOILLLFNBH_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_AKJABINEGDJ = ::System::Void (*)(void*, ::Il2CppArray<::PIINMLJJIAF*>*, const ::MethodInfo*);
    struct Hook_AKJABINEGDJ { static constexpr ::std::uintptr_t rva = 0xC235370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKJABINEGDJ"; using Fn = Fn_AKJABINEGDJ; };
    ::System::Void AKJABINEGDJ(::Il2CppArray<::PIINMLJJIAF*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGOILLLFNBH_AKJABINEGDJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::PIINMLJJIAF*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGOILLLFNBH_AKJABINEGDJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GBEBHDAKHAL = ::System::Void (*)(void*, ::IDEFMHBFDKL*, const ::MethodInfo*);
    struct Hook_GBEBHDAKHAL { static constexpr ::std::uintptr_t rva = 0xC235410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBEBHDAKHAL"; using Fn = Fn_GBEBHDAKHAL; };
    ::System::Void GBEBHDAKHAL(::IDEFMHBFDKL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGOILLLFNBH_GBEBHDAKHAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IDEFMHBFDKL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGOILLLFNBH_GBEBHDAKHAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FPDBLBFEICB = ::System::Void (*)(void*, ::RPG::Client::TimeSpaceCrisscrossLightsBehavior__LLOPNELAIGC*, const ::MethodInfo*);
    struct Hook_FPDBLBFEICB { static constexpr ::std::uintptr_t rva = 0xC2361E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPDBLBFEICB"; using Fn = Fn_FPDBLBFEICB; };
    ::System::Void FPDBLBFEICB(::RPG::Client::TimeSpaceCrisscrossLightsBehavior__LLOPNELAIGC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGOILLLFNBH_FPDBLBFEICB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TimeSpaceCrisscrossLightsBehavior__LLOPNELAIGC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGOILLLFNBH_FPDBLBFEICB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DMBEPACJNPO = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DMBEPACJNPO { static constexpr ::std::uintptr_t rva = 0xC236EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMBEPACJNPO"; using Fn = Fn_DMBEPACJNPO; };
    ::System::Void DMBEPACJNPO(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGOILLLFNBH_DMBEPACJNPO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGOILLLFNBH_DMBEPACJNPO_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_PFFFGEDFLPK = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PFFFGEDFLPK { static constexpr ::std::uintptr_t rva = 0xC236F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFFFGEDFLPK"; using Fn = Fn_PFFFGEDFLPK; };
    ::System::Void PFFFGEDFLPK(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGOILLLFNBH_PFFFGEDFLPK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGOILLLFNBH_PFFFGEDFLPK_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_COPKIGDEEIN = ::System::Void (*)(void*, ::IDEFMHBFDKL*, const ::MethodInfo*);
    struct Hook_COPKIGDEEIN { static constexpr ::std::uintptr_t rva = 0xC237060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COPKIGDEEIN"; using Fn = Fn_COPKIGDEEIN; };
    ::System::Void COPKIGDEEIN(::IDEFMHBFDKL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGOILLLFNBH_COPKIGDEEIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IDEFMHBFDKL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGOILLLFNBH_COPKIGDEEIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CMOOFJOLBAF = ::System::Void (*)(void*, ::RPG::Client::TimeSpaceCrisscrossLightsBehavior__LLOPNELAIGC*, const ::MethodInfo*);
    struct Hook_CMOOFJOLBAF { static constexpr ::std::uintptr_t rva = 0xC237220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMOOFJOLBAF"; using Fn = Fn_CMOOFJOLBAF; };
    ::System::Void CMOOFJOLBAF(::RPG::Client::TimeSpaceCrisscrossLightsBehavior__LLOPNELAIGC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGOILLLFNBH_CMOOFJOLBAF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TimeSpaceCrisscrossLightsBehavior__LLOPNELAIGC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGOILLLFNBH_CMOOFJOLBAF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGOILLLFNBH) == 0x48, "BGOILLLFNBH size mismatch");
static_assert(offsetof(BGOILLLFNBH, ACBLKAECPNE) == 0x10, "BGOILLLFNBH.ACBLKAECPNE offset mismatch");
static_assert(offsetof(BGOILLLFNBH, JOICGHIMGDN) == 0x18, "BGOILLLFNBH.JOICGHIMGDN offset mismatch");
static_assert(offsetof(BGOILLLFNBH, JPMIGLBGPIP) == 0x20, "BGOILLLFNBH.JPMIGLBGPIP offset mismatch");
static_assert(offsetof(BGOILLLFNBH, EHJGKDIFINJ) == 0x28, "BGOILLLFNBH.EHJGKDIFINJ offset mismatch");
static_assert(offsetof(BGOILLLFNBH, CKINPNIALOA) == 0x30, "BGOILLLFNBH.CKINPNIALOA offset mismatch");
static_assert(offsetof(BGOILLLFNBH, PECPBEOHOJC) == 0x38, "BGOILLLFNBH.PECPBEOHOJC offset mismatch");
UNITYSDK_DIAG_POP
