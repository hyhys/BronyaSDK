#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cb/CBOAHKAAECG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/nc/NCFCENAJMKJ__WorldThreeSpeState.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define NCFCENAJMKJ_CTOR_OFFSET UNITYSDK_OFFSET(0xCB7B6F0)
#define NCFCENAJMKJ_HKKFFCBJOKM_OFFSET UNITYSDK_OFFSET(0xCB7B700)
#define NCFCENAJMKJ_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xCB7B9E0)
#define NCFCENAJMKJ_JICODPDLIGK_OFFSET UNITYSDK_OFFSET(0xCB7BAA0)
#define NCFCENAJMKJ_FKEBMDNHDFK_OFFSET UNITYSDK_OFFSET(0xCB7C0E0)
#define NCFCENAJMKJ_JHOFCONKMDJ_OFFSET UNITYSDK_OFFSET(0xCB7BF00)
#define NCFCENAJMKJ_JOHJHMAFNLA_OFFSET UNITYSDK_OFFSET(0xCB7B810)
#define NCFCENAJMKJ_ALGBFIAIMDJ_OFFSET UNITYSDK_OFFSET(0xCB7BCA0)
#define NCFCENAJMKJ_ADDENDCELLEFFECT_B_5_0_OFFSET UNITYSDK_OFFSET(0xCB7C1D0)

namespace offsets {
struct NCFCENAJMKJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79376u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PGGLECDKOLM = 0x28u;
    static constexpr ::std::size_t kField_NAMGGEJCDMP = 0x2Cu;
    static constexpr ::std::size_t kField_NJJCEADBFOH = 0x38u;
    static constexpr ::std::size_t kField_LLNIGIGFCEA = 0x3Cu;
    static constexpr ::std::size_t kField_PDJBFBPEHFE = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB7B6F0u;
    static constexpr ::std::uintptr_t kRva_HKKFFCBJOKM = 0xCB7B700u;
    static constexpr int kSlot_HKKFFCBJOKM = 5;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xCB7B9E0u;
    static constexpr int kSlot_JLANKNHFKCN = 4;
    static constexpr ::std::uintptr_t kRva_JICODPDLIGK = 0xCB7BAA0u;
    static constexpr ::std::uintptr_t kRva_FKEBMDNHDFK = 0xCB7C0E0u;
    static constexpr ::std::uintptr_t kRva_JHOFCONKMDJ = 0xCB7BF00u;
    static constexpr ::std::uintptr_t kRva_JOHJHMAFNLA = 0xCB7B810u;
    static constexpr ::std::uintptr_t kRva_ALGBFIAIMDJ = 0xCB7BCA0u;
    static constexpr ::std::uintptr_t kRva_u_u_AddEndCellEffect_b_u_5_0 = 0xCB7C1D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NCFCENAJMKJ_TypeDefinitionIndex = 79376u;
#pragma pack(push, 1)
class NCFCENAJMKJ : public ::CBOAHKAAECG {
public:
    using WorldThreeSpeState = ::NCFCENAJMKJ__WorldThreeSpeState;
    ::System::Single PGGLECDKOLM; // 0x28
    ::RPG::MVector3 NAMGGEJCDMP; // 0x2C
    ::NCFCENAJMKJ__WorldThreeSpeState NJJCEADBFOH; // 0x38
    ::System::Single LLNIGIGFCEA; // 0x3C
    ::RPG::MVector3 PDJBFBPEHFE; // 0x40
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::KGMBGMIGHOE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB7B6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::KGMBGMIGHOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCFCENAJMKJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KGMBGMIGHOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCFCENAJMKJ_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HKKFFCBJOKM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HKKFFCBJOKM { static constexpr ::std::uintptr_t rva = 0xCB7B700u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HKKFFCBJOKM"; using Fn = Fn_HKKFFCBJOKM; };
    ::System::Void HKKFFCBJOKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCFCENAJMKJ_HKKFFCBJOKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCFCENAJMKJ_HKKFFCBJOKM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HKKFFCBJOKM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xCB7B9E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCFCENAJMKJ_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCFCENAJMKJ_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_JICODPDLIGK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JICODPDLIGK { static constexpr ::std::uintptr_t rva = 0xCB7BAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JICODPDLIGK"; using Fn = Fn_JICODPDLIGK; };
    ::System::Void JICODPDLIGK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCFCENAJMKJ_JICODPDLIGK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCFCENAJMKJ_JICODPDLIGK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FKEBMDNHDFK = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FKEBMDNHDFK { static constexpr ::std::uintptr_t rva = 0xCB7C0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKEBMDNHDFK"; using Fn = Fn_FKEBMDNHDFK; };
    ::System::Void FKEBMDNHDFK(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCFCENAJMKJ_FKEBMDNHDFK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCFCENAJMKJ_FKEBMDNHDFK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JHOFCONKMDJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JHOFCONKMDJ { static constexpr ::std::uintptr_t rva = 0xCB7BF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHOFCONKMDJ"; using Fn = Fn_JHOFCONKMDJ; };
    ::System::Void JHOFCONKMDJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCFCENAJMKJ_JHOFCONKMDJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCFCENAJMKJ_JHOFCONKMDJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JOHJHMAFNLA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JOHJHMAFNLA { static constexpr ::std::uintptr_t rva = 0xCB7B810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOHJHMAFNLA"; using Fn = Fn_JOHJHMAFNLA; };
    ::System::Void JOHJHMAFNLA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCFCENAJMKJ_JOHJHMAFNLA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCFCENAJMKJ_JOHJHMAFNLA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ALGBFIAIMDJ = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ALGBFIAIMDJ { static constexpr ::std::uintptr_t rva = 0xCB7BCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALGBFIAIMDJ"; using Fn = Fn_ALGBFIAIMDJ; };
    ::System::Void ALGBFIAIMDJ(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCFCENAJMKJ_ALGBFIAIMDJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCFCENAJMKJ_ALGBFIAIMDJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_AddEndCellEffect_b_u_5_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_AddEndCellEffect_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0xCB7C1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_AddEndCellEffect>b__5_0"; using Fn = Fn_u_u_AddEndCellEffect_b_u_5_0; };
    ::System::Void u_u_AddEndCellEffect_b_u_5_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCFCENAJMKJ_ADDENDCELLEFFECT_B_5_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCFCENAJMKJ_ADDENDCELLEFFECT_B_5_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NCFCENAJMKJ) == 0x50, "NCFCENAJMKJ size mismatch");
static_assert(offsetof(NCFCENAJMKJ, PGGLECDKOLM) == 0x28, "NCFCENAJMKJ.PGGLECDKOLM offset mismatch");
static_assert(offsetof(NCFCENAJMKJ, NAMGGEJCDMP) == 0x2C, "NCFCENAJMKJ.NAMGGEJCDMP offset mismatch");
static_assert(offsetof(NCFCENAJMKJ, NJJCEADBFOH) == 0x38, "NCFCENAJMKJ.NJJCEADBFOH offset mismatch");
static_assert(offsetof(NCFCENAJMKJ, LLNIGIGFCEA) == 0x3C, "NCFCENAJMKJ.LLNIGIGFCEA offset mismatch");
static_assert(offsetof(NCFCENAJMKJ, PDJBFBPEHFE) == 0x40, "NCFCENAJMKJ.PDJBFBPEHFE offset mismatch");
UNITYSDK_DIAG_POP
