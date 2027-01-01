#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ANIOGPJFCKF_CTOR_OFFSET UNITYSDK_OFFSET(0x170B7EA0)
#define ANIOGPJFCKF_NOECONCIBEO_OFFSET UNITYSDK_OFFSET(0x170B7EB0)
#define ANIOGPJFCKF_KAEFBOLKNMC_OFFSET UNITYSDK_OFFSET(0x170B7F70)
#define ANIOGPJFCKF_EHIDMCPPDKK_OFFSET UNITYSDK_OFFSET(0x170B8150)
#define ANIOGPJFCKF_IAGJEBPKOOO_OFFSET UNITYSDK_OFFSET(0x170B8190)

namespace offsets {
struct ANIOGPJFCKF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79667u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PGNKDKLMBJJ = 0x10u;
    static constexpr ::std::size_t kField_EJGPIGLDFPG = 0x18u;
    static constexpr ::std::size_t kField_LFJOHJEPOKO = 0x20u;
    static constexpr ::std::size_t kField_PJINGPLNBGA = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170B7EA0u;
    static constexpr ::std::uintptr_t kRva_NOECONCIBEO = 0x170B7EB0u;
    static constexpr ::std::uintptr_t kRva_KAEFBOLKNMC = 0x170B7F70u;
    static constexpr ::std::uintptr_t kRva_EHIDMCPPDKK = 0x170B8150u;
    static constexpr ::std::uintptr_t kRva_IAGJEBPKOOO = 0x170B8190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ANIOGPJFCKF_TypeDefinitionIndex = 79667u;
#pragma pack(push, 1)
class ANIOGPJFCKF : public ::Il2CppObject {
public:
    ::DDJMOBCGJJC* PGNKDKLMBJJ; // 0x10
    ::RPG::Client::DiceCombat::DiceCombatRollDiceEffectParameter* EJGPIGLDFPG; // 0x18
    ::GPDLKLOEOJG* LFJOHJEPOKO; // 0x20
    ::UnityEngine::GameObject* PJINGPLNBGA; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::GPDLKLOEOJG*, ::DDJMOBCGJJC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170B7EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::GPDLKLOEOJG* a1, ::DDJMOBCGJJC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANIOGPJFCKF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GPDLKLOEOJG*, ::DDJMOBCGJJC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANIOGPJFCKF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NOECONCIBEO = ::RPG::Client::DiceCombatPhySimParameter* (*)(void*, const ::MethodInfo*);
    struct Hook_NOECONCIBEO { static constexpr ::std::uintptr_t rva = 0x170B7EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOECONCIBEO"; using Fn = Fn_NOECONCIBEO; };
    ::RPG::Client::DiceCombatPhySimParameter* NOECONCIBEO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANIOGPJFCKF_NOECONCIBEO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombatPhySimParameter* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANIOGPJFCKF_NOECONCIBEO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KAEFBOLKNMC = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_KAEFBOLKNMC { static constexpr ::std::uintptr_t rva = 0x170B7F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAEFBOLKNMC"; using Fn = Fn_KAEFBOLKNMC; };
    ::UnityEngine::GameObject* KAEFBOLKNMC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANIOGPJFCKF_KAEFBOLKNMC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANIOGPJFCKF_KAEFBOLKNMC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EHIDMCPPDKK = ::DDJMOBCGJJC* (*)(void*, const ::MethodInfo*);
    struct Hook_EHIDMCPPDKK { static constexpr ::std::uintptr_t rva = 0x170B8150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHIDMCPPDKK"; using Fn = Fn_EHIDMCPPDKK; };
    ::DDJMOBCGJJC* EHIDMCPPDKK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANIOGPJFCKF_EHIDMCPPDKK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DDJMOBCGJJC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANIOGPJFCKF_EHIDMCPPDKK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IAGJEBPKOOO = ::RPG::Client::DiceCombat::DiceCombatRollDiceEffectParameter* (*)(void*, const ::MethodInfo*);
    struct Hook_IAGJEBPKOOO { static constexpr ::std::uintptr_t rva = 0x170B8190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAGJEBPKOOO"; using Fn = Fn_IAGJEBPKOOO; };
    ::RPG::Client::DiceCombat::DiceCombatRollDiceEffectParameter* IAGJEBPKOOO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANIOGPJFCKF_IAGJEBPKOOO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatRollDiceEffectParameter* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANIOGPJFCKF_IAGJEBPKOOO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ANIOGPJFCKF) == 0x30, "ANIOGPJFCKF size mismatch");
static_assert(offsetof(ANIOGPJFCKF, PGNKDKLMBJJ) == 0x10, "ANIOGPJFCKF.PGNKDKLMBJJ offset mismatch");
static_assert(offsetof(ANIOGPJFCKF, EJGPIGLDFPG) == 0x18, "ANIOGPJFCKF.EJGPIGLDFPG offset mismatch");
static_assert(offsetof(ANIOGPJFCKF, LFJOHJEPOKO) == 0x20, "ANIOGPJFCKF.LFJOHJEPOKO offset mismatch");
static_assert(offsetof(ANIOGPJFCKF, PJINGPLNBGA) == 0x28, "ANIOGPJFCKF.PJINGPLNBGA offset mismatch");
UNITYSDK_DIAG_POP
