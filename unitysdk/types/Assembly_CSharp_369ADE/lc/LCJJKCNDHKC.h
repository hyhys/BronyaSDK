#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define LCJJKCNDHKC_CTOR_OFFSET UNITYSDK_OFFSET(0xC5F2AD0)
#define LCJJKCNDHKC_PKADDEPKJFN_OFFSET UNITYSDK_OFFSET(0xC5F1D90)
#define LCJJKCNDHKC_BNEBCLLCCDF_OFFSET UNITYSDK_OFFSET(0xC5F2200)
#define LCJJKCNDHKC_CILJBFLFMMG_OFFSET UNITYSDK_OFFSET(0xC5F2420)
#define LCJJKCNDHKC_KKNHHKDAAEF_OFFSET UNITYSDK_OFFSET(0xC5F2510)
#define LCJJKCNDHKC_JNIDCEGAIKH_OFFSET UNITYSDK_OFFSET(0xC5F2600)
#define LCJJKCNDHKC_JDAPPGMGHAP_OFFSET UNITYSDK_OFFSET(0xC5F2850)
#define LCJJKCNDHKC_FLNKMCJAGFK_OFFSET UNITYSDK_OFFSET(0xC5F2980)

namespace offsets {
struct LCJJKCNDHKC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82196u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5F2AD0u;
    static constexpr ::std::uintptr_t kRva_PKADDEPKJFN = 0xC5F1D90u;
    static constexpr int kSlot_PKADDEPKJFN = 4;
    static constexpr ::std::uintptr_t kRva_BNEBCLLCCDF = 0xC5F2200u;
    static constexpr ::std::uintptr_t kRva_CILJBFLFMMG = 0xC5F2420u;
    static constexpr ::std::uintptr_t kRva_KKNHHKDAAEF = 0xC5F2510u;
    static constexpr ::std::uintptr_t kRva_JNIDCEGAIKH = 0xC5F2600u;
    static constexpr ::std::uintptr_t kRva_JDAPPGMGHAP = 0xC5F2850u;
    static constexpr ::std::uintptr_t kRva_FLNKMCJAGFK = 0xC5F2980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LCJJKCNDHKC_TypeDefinitionIndex = 82196u;
#pragma pack(push, 1)
class LCJJKCNDHKC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5F2AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCJJKCNDHKC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCJJKCNDHKC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PKADDEPKJFN = ::System::Void (*)(void*, ::Il2CppList<::System::Int32>*, ::RPG::GameCore::BaseChenLingBattleEffect*, ::CIIKBJFOKHL*, const ::MethodInfo*);
    struct Hook_PKADDEPKJFN { static constexpr ::std::uintptr_t rva = 0xC5F1D90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PKADDEPKJFN"; using Fn = Fn_PKADDEPKJFN; };
    ::System::Void PKADDEPKJFN(::Il2CppList<::System::Int32>* a1, ::RPG::GameCore::BaseChenLingBattleEffect* a2, ::CIIKBJFOKHL* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCJJKCNDHKC_PKADDEPKJFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::Int32>*, ::RPG::GameCore::BaseChenLingBattleEffect*, ::CIIKBJFOKHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCJJKCNDHKC_PKADDEPKJFN_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_PKADDEPKJFN(::Il2CppList<::System::Int32>* a1, ::RPG::GameCore::BaseChenLingBattleEffect* a2, ::CIIKBJFOKHL* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_BNEBCLLCCDF = ::System::Void (*)(void*, ::ALMFLCJCHKP*, ::RPG::GameCore::ChenLingBattleEffect_AddBuff*, ::CIIKBJFOKHL*, const ::MethodInfo*);
    struct Hook_BNEBCLLCCDF { static constexpr ::std::uintptr_t rva = 0xC5F2200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNEBCLLCCDF"; using Fn = Fn_BNEBCLLCCDF; };
    ::System::Void BNEBCLLCCDF(::ALMFLCJCHKP* a1, ::RPG::GameCore::ChenLingBattleEffect_AddBuff* a2, ::CIIKBJFOKHL* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCJJKCNDHKC_BNEBCLLCCDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALMFLCJCHKP*, ::RPG::GameCore::ChenLingBattleEffect_AddBuff*, ::CIIKBJFOKHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCJJKCNDHKC_BNEBCLLCCDF_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CILJBFLFMMG = ::System::Void (*)(void*, ::ALMFLCJCHKP*, ::RPG::GameCore::ChenLingBattleEffect_AddBuff*, ::CIIKBJFOKHL*, const ::MethodInfo*);
    struct Hook_CILJBFLFMMG { static constexpr ::std::uintptr_t rva = 0xC5F2420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CILJBFLFMMG"; using Fn = Fn_CILJBFLFMMG; };
    ::System::Void CILJBFLFMMG(::ALMFLCJCHKP* a1, ::RPG::GameCore::ChenLingBattleEffect_AddBuff* a2, ::CIIKBJFOKHL* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCJJKCNDHKC_CILJBFLFMMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALMFLCJCHKP*, ::RPG::GameCore::ChenLingBattleEffect_AddBuff*, ::CIIKBJFOKHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCJJKCNDHKC_CILJBFLFMMG_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_KKNHHKDAAEF = ::System::Void (*)(void*, ::ALMFLCJCHKP*, ::RPG::GameCore::ChenLingBattleEffect_AddBuff*, ::CIIKBJFOKHL*, const ::MethodInfo*);
    struct Hook_KKNHHKDAAEF { static constexpr ::std::uintptr_t rva = 0xC5F2510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKNHHKDAAEF"; using Fn = Fn_KKNHHKDAAEF; };
    ::System::Void KKNHHKDAAEF(::ALMFLCJCHKP* a1, ::RPG::GameCore::ChenLingBattleEffect_AddBuff* a2, ::CIIKBJFOKHL* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCJJKCNDHKC_KKNHHKDAAEF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALMFLCJCHKP*, ::RPG::GameCore::ChenLingBattleEffect_AddBuff*, ::CIIKBJFOKHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCJJKCNDHKC_KKNHHKDAAEF_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_JNIDCEGAIKH = ::System::Void (*)(void*, ::ALMFLCJCHKP*, ::RPG::GameCore::ChenLingBattleEffect_AddBuff*, ::CIIKBJFOKHL*, const ::MethodInfo*);
    struct Hook_JNIDCEGAIKH { static constexpr ::std::uintptr_t rva = 0xC5F2600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNIDCEGAIKH"; using Fn = Fn_JNIDCEGAIKH; };
    ::System::Void JNIDCEGAIKH(::ALMFLCJCHKP* a1, ::RPG::GameCore::ChenLingBattleEffect_AddBuff* a2, ::CIIKBJFOKHL* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCJJKCNDHKC_JNIDCEGAIKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALMFLCJCHKP*, ::RPG::GameCore::ChenLingBattleEffect_AddBuff*, ::CIIKBJFOKHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCJJKCNDHKC_JNIDCEGAIKH_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_JDAPPGMGHAP = ::System::Void (*)(void*, ::ALMFLCJCHKP*, ::RPG::GameCore::ChenLingBattleEffect_AddBuff*, ::CIIKBJFOKHL*, ::RPG::GameCore::ChenLingBattleBuffType, const ::MethodInfo*);
    struct Hook_JDAPPGMGHAP { static constexpr ::std::uintptr_t rva = 0xC5F2850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDAPPGMGHAP"; using Fn = Fn_JDAPPGMGHAP; };
    ::System::Void JDAPPGMGHAP(::ALMFLCJCHKP* a1, ::RPG::GameCore::ChenLingBattleEffect_AddBuff* a2, ::CIIKBJFOKHL* a3, ::RPG::GameCore::ChenLingBattleBuffType a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCJJKCNDHKC_JDAPPGMGHAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALMFLCJCHKP*, ::RPG::GameCore::ChenLingBattleEffect_AddBuff*, ::CIIKBJFOKHL*, ::RPG::GameCore::ChenLingBattleBuffType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCJJKCNDHKC_JDAPPGMGHAP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_FLNKMCJAGFK = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::ChenLingBattleEffect_AddBuff*, ::CIIKBJFOKHL*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FLNKMCJAGFK { static constexpr ::std::uintptr_t rva = 0xC5F2980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLNKMCJAGFK"; using Fn = Fn_FLNKMCJAGFK; };
    ::RPG::GameCore::FixPoint FLNKMCJAGFK(::RPG::GameCore::ChenLingBattleEffect_AddBuff* a1, ::CIIKBJFOKHL* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCJJKCNDHKC_FLNKMCJAGFK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::ChenLingBattleEffect_AddBuff*, ::CIIKBJFOKHL*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCJJKCNDHKC_FLNKMCJAGFK_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LCJJKCNDHKC) == 0x10, "LCJJKCNDHKC size mismatch");
UNITYSDK_DIAG_POP
