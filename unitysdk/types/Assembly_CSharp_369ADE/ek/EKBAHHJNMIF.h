#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cb/CBOAHKAAECG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ek/EKBAHHJNMIF__WorldFourSpeState.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define EKBAHHJNMIF_CTOR_OFFSET UNITYSDK_OFFSET(0x16F02850)
#define EKBAHHJNMIF_HKKFFCBJOKM_OFFSET UNITYSDK_OFFSET(0x16F02860)
#define EKBAHHJNMIF_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x16F02A20)
#define EKBAHHJNMIF_JICODPDLIGK_OFFSET UNITYSDK_OFFSET(0x16F02AE0)
#define EKBAHHJNMIF_JHOFCONKMDJ_OFFSET UNITYSDK_OFFSET(0x16F02F50)
#define EKBAHHJNMIF_JOHJHMAFNLA_OFFSET UNITYSDK_OFFSET(0x16F028F0)
#define EKBAHHJNMIF_ALGBFIAIMDJ_OFFSET UNITYSDK_OFFSET(0x16F02CD0)
#define EKBAHHJNMIF_ADDSTARTCELLEFFECT_B_3_0_OFFSET UNITYSDK_OFFSET(0x16F03130)
#define EKBAHHJNMIF_ADDENDCELLEFFECT_B_4_0_OFFSET UNITYSDK_OFFSET(0x16F03140)

namespace offsets {
struct EKBAHHJNMIF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79374u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDJBFBPEHFE = 0x28u;
    static constexpr ::std::size_t kField_NAMGGEJCDMP = 0x34u;
    static constexpr ::std::size_t kField_NJJCEADBFOH = 0x40u;
    static constexpr ::std::size_t kField_LLNIGIGFCEA = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F02850u;
    static constexpr ::std::uintptr_t kRva_HKKFFCBJOKM = 0x16F02860u;
    static constexpr int kSlot_HKKFFCBJOKM = 5;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x16F02A20u;
    static constexpr int kSlot_JLANKNHFKCN = 4;
    static constexpr ::std::uintptr_t kRva_JICODPDLIGK = 0x16F02AE0u;
    static constexpr ::std::uintptr_t kRva_JHOFCONKMDJ = 0x16F02F50u;
    static constexpr ::std::uintptr_t kRva_JOHJHMAFNLA = 0x16F028F0u;
    static constexpr ::std::uintptr_t kRva_ALGBFIAIMDJ = 0x16F02CD0u;
    static constexpr ::std::uintptr_t kRva_u_u_AddStartCellEffect_b_u_3_0 = 0x16F03130u;
    static constexpr ::std::uintptr_t kRva_u_u_AddEndCellEffect_b_u_4_0 = 0x16F03140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EKBAHHJNMIF_TypeDefinitionIndex = 79374u;
#pragma pack(push, 1)
class EKBAHHJNMIF : public ::CBOAHKAAECG {
public:
    using WorldFourSpeState = ::EKBAHHJNMIF__WorldFourSpeState;
    ::RPG::MVector3 PDJBFBPEHFE; // 0x28
    ::RPG::MVector3 NAMGGEJCDMP; // 0x34
    ::EKBAHHJNMIF__WorldFourSpeState NJJCEADBFOH; // 0x40
    ::System::Single LLNIGIGFCEA; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::KGMBGMIGHOE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F02850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::KGMBGMIGHOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKBAHHJNMIF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KGMBGMIGHOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKBAHHJNMIF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HKKFFCBJOKM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HKKFFCBJOKM { static constexpr ::std::uintptr_t rva = 0x16F02860u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HKKFFCBJOKM"; using Fn = Fn_HKKFFCBJOKM; };
    ::System::Void HKKFFCBJOKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKBAHHJNMIF_HKKFFCBJOKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKBAHHJNMIF_HKKFFCBJOKM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HKKFFCBJOKM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x16F02A20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKBAHHJNMIF_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKBAHHJNMIF_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_JICODPDLIGK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JICODPDLIGK { static constexpr ::std::uintptr_t rva = 0x16F02AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JICODPDLIGK"; using Fn = Fn_JICODPDLIGK; };
    ::System::Void JICODPDLIGK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKBAHHJNMIF_JICODPDLIGK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKBAHHJNMIF_JICODPDLIGK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JHOFCONKMDJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JHOFCONKMDJ { static constexpr ::std::uintptr_t rva = 0x16F02F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHOFCONKMDJ"; using Fn = Fn_JHOFCONKMDJ; };
    ::System::Void JHOFCONKMDJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKBAHHJNMIF_JHOFCONKMDJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKBAHHJNMIF_JHOFCONKMDJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JOHJHMAFNLA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JOHJHMAFNLA { static constexpr ::std::uintptr_t rva = 0x16F028F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOHJHMAFNLA"; using Fn = Fn_JOHJHMAFNLA; };
    ::System::Void JOHJHMAFNLA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKBAHHJNMIF_JOHJHMAFNLA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKBAHHJNMIF_JOHJHMAFNLA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ALGBFIAIMDJ = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ALGBFIAIMDJ { static constexpr ::std::uintptr_t rva = 0x16F02CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALGBFIAIMDJ"; using Fn = Fn_ALGBFIAIMDJ; };
    ::System::Void ALGBFIAIMDJ(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKBAHHJNMIF_ALGBFIAIMDJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKBAHHJNMIF_ALGBFIAIMDJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_AddStartCellEffect_b_u_3_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_AddStartCellEffect_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0x16F03130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_AddStartCellEffect>b__3_0"; using Fn = Fn_u_u_AddStartCellEffect_b_u_3_0; };
    ::System::Void u_u_AddStartCellEffect_b_u_3_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKBAHHJNMIF_ADDSTARTCELLEFFECT_B_3_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKBAHHJNMIF_ADDSTARTCELLEFFECT_B_3_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_AddEndCellEffect_b_u_4_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_AddEndCellEffect_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0x16F03140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_AddEndCellEffect>b__4_0"; using Fn = Fn_u_u_AddEndCellEffect_b_u_4_0; };
    ::System::Void u_u_AddEndCellEffect_b_u_4_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKBAHHJNMIF_ADDENDCELLEFFECT_B_4_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKBAHHJNMIF_ADDENDCELLEFFECT_B_4_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EKBAHHJNMIF) == 0x48, "EKBAHHJNMIF size mismatch");
static_assert(offsetof(EKBAHHJNMIF, PDJBFBPEHFE) == 0x28, "EKBAHHJNMIF.PDJBFBPEHFE offset mismatch");
static_assert(offsetof(EKBAHHJNMIF, NAMGGEJCDMP) == 0x34, "EKBAHHJNMIF.NAMGGEJCDMP offset mismatch");
static_assert(offsetof(EKBAHHJNMIF, NJJCEADBFOH) == 0x40, "EKBAHHJNMIF.NJJCEADBFOH offset mismatch");
static_assert(offsetof(EKBAHHJNMIF, LLNIGIGFCEA) == 0x44, "EKBAHHJNMIF.LLNIGIGFCEA offset mismatch");
UNITYSDK_DIAG_POP
