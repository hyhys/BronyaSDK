#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ca/CAHBHBIJDBM__WorldFourSpeState.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cb/CBOAHKAAECG.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define CAHBHBIJDBM_CTOR_OFFSET UNITYSDK_OFFSET(0xD52B980)
#define CAHBHBIJDBM_HKKFFCBJOKM_OFFSET UNITYSDK_OFFSET(0xD52B990)
#define CAHBHBIJDBM_MDKNDALHDKC_OFFSET UNITYSDK_OFFSET(0xD52BB80)
#define CAHBHBIJDBM_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xD52BBD0)
#define CAHBHBIJDBM_JICODPDLIGK_OFFSET UNITYSDK_OFFSET(0xD52BC90)
#define CAHBHBIJDBM_JHOFCONKMDJ_OFFSET UNITYSDK_OFFSET(0xD52C0A0)
#define CAHBHBIJDBM_JOHJHMAFNLA_OFFSET UNITYSDK_OFFSET(0xD52BAA0)
#define CAHBHBIJDBM_ALGBFIAIMDJ_OFFSET UNITYSDK_OFFSET(0xD52BE90)
#define CAHBHBIJDBM_ADDENDCELLEFFECT_B_5_0_OFFSET UNITYSDK_OFFSET(0xD52C280)

namespace offsets {
struct CAHBHBIJDBM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79368u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NJJCEADBFOH = 0x28u;
    static constexpr ::std::size_t kField_NAMGGEJCDMP = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD52B980u;
    static constexpr ::std::uintptr_t kRva_HKKFFCBJOKM = 0xD52B990u;
    static constexpr int kSlot_HKKFFCBJOKM = 5;
    static constexpr ::std::uintptr_t kRva_MDKNDALHDKC = 0xD52BB80u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xD52BBD0u;
    static constexpr int kSlot_JLANKNHFKCN = 4;
    static constexpr ::std::uintptr_t kRva_JICODPDLIGK = 0xD52BC90u;
    static constexpr ::std::uintptr_t kRva_JHOFCONKMDJ = 0xD52C0A0u;
    static constexpr ::std::uintptr_t kRva_JOHJHMAFNLA = 0xD52BAA0u;
    static constexpr ::std::uintptr_t kRva_ALGBFIAIMDJ = 0xD52BE90u;
    static constexpr ::std::uintptr_t kRva_u_u_AddEndCellEffect_b_u_5_0 = 0xD52C280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CAHBHBIJDBM_TypeDefinitionIndex = 79368u;
#pragma pack(push, 1)
class CAHBHBIJDBM : public ::CBOAHKAAECG {
public:
    using WorldFourSpeState = ::CAHBHBIJDBM__WorldFourSpeState;
    ::CAHBHBIJDBM__WorldFourSpeState NJJCEADBFOH; // 0x28
    ::RPG::MVector3 NAMGGEJCDMP; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::KGMBGMIGHOE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD52B980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::KGMBGMIGHOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAHBHBIJDBM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KGMBGMIGHOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAHBHBIJDBM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HKKFFCBJOKM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HKKFFCBJOKM { static constexpr ::std::uintptr_t rva = 0xD52B990u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HKKFFCBJOKM"; using Fn = Fn_HKKFFCBJOKM; };
    ::System::Void HKKFFCBJOKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAHBHBIJDBM_HKKFFCBJOKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAHBHBIJDBM_HKKFFCBJOKM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HKKFFCBJOKM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MDKNDALHDKC = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MDKNDALHDKC { static constexpr ::std::uintptr_t rva = 0xD52BB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDKNDALHDKC"; using Fn = Fn_MDKNDALHDKC; };
    ::System::Void MDKNDALHDKC(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAHBHBIJDBM_MDKNDALHDKC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAHBHBIJDBM_MDKNDALHDKC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xD52BBD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAHBHBIJDBM_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAHBHBIJDBM_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_JICODPDLIGK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JICODPDLIGK { static constexpr ::std::uintptr_t rva = 0xD52BC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JICODPDLIGK"; using Fn = Fn_JICODPDLIGK; };
    ::System::Void JICODPDLIGK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAHBHBIJDBM_JICODPDLIGK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAHBHBIJDBM_JICODPDLIGK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JHOFCONKMDJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JHOFCONKMDJ { static constexpr ::std::uintptr_t rva = 0xD52C0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHOFCONKMDJ"; using Fn = Fn_JHOFCONKMDJ; };
    ::System::Void JHOFCONKMDJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAHBHBIJDBM_JHOFCONKMDJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAHBHBIJDBM_JHOFCONKMDJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JOHJHMAFNLA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JOHJHMAFNLA { static constexpr ::std::uintptr_t rva = 0xD52BAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOHJHMAFNLA"; using Fn = Fn_JOHJHMAFNLA; };
    ::System::Void JOHJHMAFNLA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAHBHBIJDBM_JOHJHMAFNLA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAHBHBIJDBM_JOHJHMAFNLA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ALGBFIAIMDJ = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ALGBFIAIMDJ { static constexpr ::std::uintptr_t rva = 0xD52BE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALGBFIAIMDJ"; using Fn = Fn_ALGBFIAIMDJ; };
    ::System::Void ALGBFIAIMDJ(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAHBHBIJDBM_ALGBFIAIMDJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAHBHBIJDBM_ALGBFIAIMDJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_AddEndCellEffect_b_u_5_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_AddEndCellEffect_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0xD52C280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_AddEndCellEffect>b__5_0"; using Fn = Fn_u_u_AddEndCellEffect_b_u_5_0; };
    ::System::Void u_u_AddEndCellEffect_b_u_5_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAHBHBIJDBM_ADDENDCELLEFFECT_B_5_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAHBHBIJDBM_ADDENDCELLEFFECT_B_5_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CAHBHBIJDBM) == 0x38, "CAHBHBIJDBM size mismatch");
static_assert(offsetof(CAHBHBIJDBM, NJJCEADBFOH) == 0x28, "CAHBHBIJDBM.NJJCEADBFOH offset mismatch");
static_assert(offsetof(CAHBHBIJDBM, NAMGGEJCDMP) == 0x2C, "CAHBHBIJDBM.NAMGGEJCDMP offset mismatch");
UNITYSDK_DIAG_POP
