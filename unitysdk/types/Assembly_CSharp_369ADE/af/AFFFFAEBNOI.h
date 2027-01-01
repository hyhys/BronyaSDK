#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jn/JNALBIEDNLH.h"

#define AFFFFAEBNOI_CTOR_OFFSET UNITYSDK_OFFSET(0xDAA3470)
#define AFFFFAEBNOI_HKKFFCBJOKM_OFFSET UNITYSDK_OFFSET(0xDAA3580)
#define AFFFFAEBNOI_CCBFBLMACLA_OFFSET UNITYSDK_OFFSET(0xDAA49A0)
#define AFFFFAEBNOI_EDOMALELMED_OFFSET UNITYSDK_OFFSET(0xDAA4890)
#define AFFFFAEBNOI_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xDAA5230)
#define AFFFFAEBNOI_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xDAA5310)

namespace offsets {
struct AFFFFAEBNOI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82229u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DLLFLMBCNEN = 0x28u;
    static constexpr ::std::size_t kField_EOOLHMDBDFA = 0x30u;
    static constexpr ::std::size_t kField_KBELPMJNDMB = 0x38u;
    static constexpr ::std::size_t kField_COAELIHGAHH = 0x3Cu;
    static constexpr ::std::size_t kField_LFFKDKCGGOE = 0x40u;
    static constexpr ::std::size_t kField_LDJONAIFFOB = 0x44u;
    static constexpr ::std::size_t kField_NEGOBENGEFK = 0x48u;
    static constexpr ::std::size_t kField_LLNIGIGFCEA = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDAA3470u;
    static constexpr ::std::uintptr_t kRva_HKKFFCBJOKM = 0xDAA3580u;
    static constexpr int kSlot_HKKFFCBJOKM = 4;
    static constexpr ::std::uintptr_t kRva_CCBFBLMACLA = 0xDAA49A0u;
    static constexpr ::std::uintptr_t kRva_EDOMALELMED = 0xDAA4890u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xDAA5230u;
    static constexpr int kSlot_HADOHLNHHGB = 5;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xDAA5310u;
    static constexpr int kSlot_JLANKNHFKCN = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AFFFFAEBNOI_TypeDefinitionIndex = 82229u;
#pragma pack(push, 1)
class AFFFFAEBNOI : public ::JNALBIEDNLH {
public:
    ::Il2CppList<::System::Int32>* DLLFLMBCNEN; // 0x28
    ::RPG::GameCore::ChenLingBattleAbility_SelfBoom* EOOLHMDBDFA; // 0x30
    ::System::Single KBELPMJNDMB; // 0x38
    ::System::Single COAELIHGAHH; // 0x3C
    ::System::Single LFFKDKCGGOE; // 0x40
    ::System::Single LDJONAIFFOB; // 0x44
    ::System::Boolean NEGOBENGEFK; // 0x48
    ::std::uint8_t _pad_0x49[0x3];
    ::System::Single LLNIGIGFCEA; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::BaseChenLingBattleAbilityNodeConfig*, ::CIIKBJFOKHL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDAA3470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::BaseChenLingBattleAbilityNodeConfig* a1, ::CIIKBJFOKHL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFFFFAEBNOI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BaseChenLingBattleAbilityNodeConfig*, ::CIIKBJFOKHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFFFFAEBNOI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HKKFFCBJOKM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HKKFFCBJOKM { static constexpr ::std::uintptr_t rva = 0xDAA3580u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HKKFFCBJOKM"; using Fn = Fn_HKKFFCBJOKM; };
    ::System::Void HKKFFCBJOKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFFFFAEBNOI_HKKFFCBJOKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFFFFAEBNOI_HKKFFCBJOKM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HKKFFCBJOKM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_CCBFBLMACLA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CCBFBLMACLA { static constexpr ::std::uintptr_t rva = 0xDAA49A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCBFBLMACLA"; using Fn = Fn_CCBFBLMACLA; };
    ::System::Void CCBFBLMACLA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFFFFAEBNOI_CCBFBLMACLA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFFFFAEBNOI_CCBFBLMACLA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EDOMALELMED = ::System::Void (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*);
    struct Hook_EDOMALELMED { static constexpr ::std::uintptr_t rva = 0xDAA4890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDOMALELMED"; using Fn = Fn_EDOMALELMED; };
    ::System::Void EDOMALELMED(::ALMFLCJCHKP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFFFFAEBNOI_EDOMALELMED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFFFFAEBNOI_EDOMALELMED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xDAA5230u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFFFFAEBNOI_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFFFFAEBNOI_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HADOHLNHHGB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xDAA5310u; static constexpr int slot = 7; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFFFFAEBNOI_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFFFFAEBNOI_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AFFFFAEBNOI) == 0x50, "AFFFFAEBNOI size mismatch");
static_assert(offsetof(AFFFFAEBNOI, DLLFLMBCNEN) == 0x28, "AFFFFAEBNOI.DLLFLMBCNEN offset mismatch");
static_assert(offsetof(AFFFFAEBNOI, EOOLHMDBDFA) == 0x30, "AFFFFAEBNOI.EOOLHMDBDFA offset mismatch");
static_assert(offsetof(AFFFFAEBNOI, KBELPMJNDMB) == 0x38, "AFFFFAEBNOI.KBELPMJNDMB offset mismatch");
static_assert(offsetof(AFFFFAEBNOI, COAELIHGAHH) == 0x3C, "AFFFFAEBNOI.COAELIHGAHH offset mismatch");
static_assert(offsetof(AFFFFAEBNOI, LFFKDKCGGOE) == 0x40, "AFFFFAEBNOI.LFFKDKCGGOE offset mismatch");
static_assert(offsetof(AFFFFAEBNOI, LDJONAIFFOB) == 0x44, "AFFFFAEBNOI.LDJONAIFFOB offset mismatch");
static_assert(offsetof(AFFFFAEBNOI, NEGOBENGEFK) == 0x48, "AFFFFAEBNOI.NEGOBENGEFK offset mismatch");
static_assert(offsetof(AFFFFAEBNOI, LLNIGIGFCEA) == 0x4C, "AFFFFAEBNOI.LLNIGIGFCEA offset mismatch");
UNITYSDK_DIAG_POP
