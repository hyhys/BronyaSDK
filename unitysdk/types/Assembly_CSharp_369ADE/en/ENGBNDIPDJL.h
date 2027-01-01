#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/in/InsertAbilityState.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/od/ODEFBOOANPF.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/in/InsertAbilityFinishSource.h"

#define ENGBNDIPDJL_CTOR_OFFSET UNITYSDK_OFFSET(0x16F82A70)
#define ENGBNDIPDJL_CLEAR_OFFSET UNITYSDK_OFFSET(0x16F82310)
#define ENGBNDIPDJL_KGAFHLGGNHJ_OFFSET UNITYSDK_OFFSET(0x16F823D0)
#define ENGBNDIPDJL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x16F824F0)
#define ENGBNDIPDJL_FLMMCMIBMDH_OFFSET UNITYSDK_OFFSET(0x16F825E0)

namespace offsets {
struct ENGBNDIPDJL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58572u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HHGBFEPDMMJ = 0x10u;
    static constexpr ::std::size_t kField_OIAJDCOCNNM = 0x18u;
    static constexpr ::std::size_t kField_JBPPALPNMAE = 0x20u;
    static constexpr ::std::size_t kField_EJHODPJIFIN = 0x28u;
    static constexpr ::std::size_t kField_FMGPEEBAGBK = 0x98u;
    static constexpr ::std::size_t kField_JCCHNHKLCPN = 0xA0u;
    static constexpr ::std::size_t kField_NALMBOOCCIN = 0xA4u;
    static constexpr ::std::size_t kField_PEMMFHMLGGL = 0xA8u;
    static constexpr ::std::size_t kField_OOBGNNNGEEC = 0xA9u;
    static constexpr ::std::size_t kField_ABLGCIDFIKM = 0xAAu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F82A70u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x16F82310u;
    static constexpr int kSlot_Clear = 4;
    static constexpr ::std::uintptr_t kRva_KGAFHLGGNHJ = 0x16F823D0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x16F824F0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_FLMMCMIBMDH = 0x16F825E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ENGBNDIPDJL_TypeDefinitionIndex = 58572u;
#pragma pack(push, 1)
class ENGBNDIPDJL : public ::Il2CppObject {
public:
    ::HPICNGFLLCA* HHGBFEPDMMJ; // 0x10
    ::GELIALJDFBL* OIAJDCOCNNM; // 0x18
    ::RPG::GameCore::SkillCharacterComponent* JBPPALPNMAE; // 0x20
    ::ODEFBOOANPF EJHODPJIFIN; // 0x28
    ::RPG::GameCore::TurnBasedAbilityComponent* FMGPEEBAGBK; // 0x98
    ::RPG::GameCore::InsertAbilityFinishSource JCCHNHKLCPN; // 0xA0
    ::System::Int32 NALMBOOCCIN; // 0xA4
    ::RPG::GameCore::InsertAbilityState PEMMFHMLGGL; // 0xA8
    ::System::Boolean OOBGNNNGEEC; // 0xA9
    ::System::Boolean ABLGCIDFIKM; // 0xAA
    ::std::uint8_t _tail_pad_0xAB[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F82A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENGBNDIPDJL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENGBNDIPDJL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x16F82310u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENGBNDIPDJL_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENGBNDIPDJL_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KGAFHLGGNHJ = ::System::Int32 (*)(void*, ::ENGBNDIPDJL*, const ::MethodInfo*);
    struct Hook_KGAFHLGGNHJ { static constexpr ::std::uintptr_t rva = 0x16F823D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGAFHLGGNHJ"; using Fn = Fn_KGAFHLGGNHJ; };
    ::System::Int32 KGAFHLGGNHJ(::ENGBNDIPDJL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENGBNDIPDJL_KGAFHLGGNHJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::ENGBNDIPDJL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENGBNDIPDJL_KGAFHLGGNHJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x16F824F0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENGBNDIPDJL_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENGBNDIPDJL_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_FLMMCMIBMDH = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedGameMode*, const ::MethodInfo*);
    struct Hook_FLMMCMIBMDH { static constexpr ::std::uintptr_t rva = 0x16F825E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLMMCMIBMDH"; using Fn = Fn_FLMMCMIBMDH; };
    ::System::Void FLMMCMIBMDH(::RPG::GameCore::TurnBasedGameMode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENGBNDIPDJL_FLMMCMIBMDH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedGameMode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENGBNDIPDJL_FLMMCMIBMDH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ENGBNDIPDJL) == 0xB0, "ENGBNDIPDJL size mismatch");
static_assert(offsetof(ENGBNDIPDJL, HHGBFEPDMMJ) == 0x10, "ENGBNDIPDJL.HHGBFEPDMMJ offset mismatch");
static_assert(offsetof(ENGBNDIPDJL, OIAJDCOCNNM) == 0x18, "ENGBNDIPDJL.OIAJDCOCNNM offset mismatch");
static_assert(offsetof(ENGBNDIPDJL, JBPPALPNMAE) == 0x20, "ENGBNDIPDJL.JBPPALPNMAE offset mismatch");
static_assert(offsetof(ENGBNDIPDJL, EJHODPJIFIN) == 0x28, "ENGBNDIPDJL.EJHODPJIFIN offset mismatch");
static_assert(offsetof(ENGBNDIPDJL, FMGPEEBAGBK) == 0x98, "ENGBNDIPDJL.FMGPEEBAGBK offset mismatch");
static_assert(offsetof(ENGBNDIPDJL, JCCHNHKLCPN) == 0xA0, "ENGBNDIPDJL.JCCHNHKLCPN offset mismatch");
static_assert(offsetof(ENGBNDIPDJL, NALMBOOCCIN) == 0xA4, "ENGBNDIPDJL.NALMBOOCCIN offset mismatch");
static_assert(offsetof(ENGBNDIPDJL, PEMMFHMLGGL) == 0xA8, "ENGBNDIPDJL.PEMMFHMLGGL offset mismatch");
static_assert(offsetof(ENGBNDIPDJL, OOBGNNNGEEC) == 0xA9, "ENGBNDIPDJL.OOBGNNNGEEC offset mismatch");
static_assert(offsetof(ENGBNDIPDJL, ABLGCIDFIKM) == 0xAA, "ENGBNDIPDJL.ABLGCIDFIKM offset mismatch");
UNITYSDK_DIAG_POP
