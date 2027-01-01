#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define EKOHJBDBADJ_CTOR_OFFSET UNITYSDK_OFFSET(0x16F225E0)
#define EKOHJBDBADJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0x16F225F0)
#define EKOHJBDBADJ_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x16F226C0)
#define EKOHJBDBADJ_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x16F22730)
#define EKOHJBDBADJ_TICK_OFFSET UNITYSDK_OFFSET(0x16F227B0)
#define EKOHJBDBADJ_OAJKCEMGELC_OFFSET UNITYSDK_OFFSET(0x16F23490)
#define EKOHJBDBADJ_LNAKIELNMCK_OFFSET UNITYSDK_OFFSET(0x16F228A0)
#define EKOHJBDBADJ_IOCEIPGJLED_OFFSET UNITYSDK_OFFSET(0x16F22AB0)
#define EKOHJBDBADJ_ACIIMIGDBJJ_OFFSET UNITYSDK_OFFSET(0x16F22BC0)
#define EKOHJBDBADJ_DGHLNADMEJP_OFFSET UNITYSDK_OFFSET(0x16F22D20)
#define EKOHJBDBADJ_EHGDDIOILDD_OFFSET UNITYSDK_OFFSET(0x16F23780)
#define EKOHJBDBADJ_BNHOEGMIPDL_OFFSET UNITYSDK_OFFSET(0x16F234E0)
#define EKOHJBDBADJ_FDEFNMJBGML_OFFSET UNITYSDK_OFFSET(0x16F22670)

namespace offsets {
struct EKOHJBDBADJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61321u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FBFAFHIINLI = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::size_t kField_EIFGEIFAGNM = 0x28u;
    static constexpr ::std::size_t kField_CAFNPBJBOEG = 0x30u;
    static constexpr ::std::size_t kField_EMCDEOIEFEA = 0x38u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x40u;
    static constexpr ::std::size_t kField_GLHFPIGMBLN = 0x48u;
    static constexpr ::std::size_t kField_HCEDHPFKPAH = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F225E0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x16F225F0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x16F226C0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x16F22730u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x16F227B0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OAJKCEMGELC = 0x16F23490u;
    static constexpr ::std::uintptr_t kRva_LNAKIELNMCK = 0x16F228A0u;
    static constexpr ::std::uintptr_t kRva_IOCEIPGJLED = 0x16F22AB0u;
    static constexpr ::std::uintptr_t kRva_ACIIMIGDBJJ = 0x16F22BC0u;
    static constexpr ::std::uintptr_t kRva_DGHLNADMEJP = 0x16F22D20u;
    static constexpr ::std::uintptr_t kRva_EHGDDIOILDD = 0x16F23780u;
    static constexpr ::std::uintptr_t kRva_BNHOEGMIPDL = 0x16F234E0u;
    static constexpr ::std::uintptr_t kRva_FDEFNMJBGML = 0x16F22670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EKOHJBDBADJ_TypeDefinitionIndex = 61321u;
#pragma pack(push, 1)
class EKOHJBDBADJ : public ::GELIALJDFBL {
public:
    ::System::Action* FBFAFHIINLI; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
    ::ICKCNNLHLNF* EIFGEIFAGNM; // 0x28
    ::InControl::PlayerAction* CAFNPBJBOEG; // 0x30
    ::KKIJDPKIIKL* EMCDEOIEFEA; // 0x38
    ::RPG::GameCore::WaitPlayerAction* OFKGLJOAMLD; // 0x40
    ::System::Single GLHFPIGMBLN; // 0x48
    ::System::Boolean HCEDHPFKPAH; // 0x4C
    ::std::uint8_t _tail_pad_0x4D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitPlayerAction*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F225E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::WaitPlayerAction* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKOHJBDBADJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitPlayerAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKOHJBDBADJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x16F225F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKOHJBDBADJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKOHJBDBADJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x16F226C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKOHJBDBADJ_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKOHJBDBADJ_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x16F22730u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKOHJBDBADJ_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKOHJBDBADJ_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x16F227B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKOHJBDBADJ_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKOHJBDBADJ_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OAJKCEMGELC = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_OAJKCEMGELC { static constexpr ::std::uintptr_t rva = 0x16F23490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OAJKCEMGELC"; using Fn = Fn_OAJKCEMGELC; };
    ::System::Void OAJKCEMGELC(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKOHJBDBADJ_OAJKCEMGELC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKOHJBDBADJ_OAJKCEMGELC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LNAKIELNMCK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LNAKIELNMCK { static constexpr ::std::uintptr_t rva = 0x16F228A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNAKIELNMCK"; using Fn = Fn_LNAKIELNMCK; };
    ::System::Void LNAKIELNMCK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKOHJBDBADJ_LNAKIELNMCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKOHJBDBADJ_LNAKIELNMCK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IOCEIPGJLED = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IOCEIPGJLED { static constexpr ::std::uintptr_t rva = 0x16F22AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOCEIPGJLED"; using Fn = Fn_IOCEIPGJLED; };
    ::System::Void IOCEIPGJLED(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKOHJBDBADJ_IOCEIPGJLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKOHJBDBADJ_IOCEIPGJLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ACIIMIGDBJJ = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ACIIMIGDBJJ { static constexpr ::std::uintptr_t rva = 0x16F22BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACIIMIGDBJJ"; using Fn = Fn_ACIIMIGDBJJ; };
    ::System::Void ACIIMIGDBJJ(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKOHJBDBADJ_ACIIMIGDBJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKOHJBDBADJ_ACIIMIGDBJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DGHLNADMEJP = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DGHLNADMEJP { static constexpr ::std::uintptr_t rva = 0x16F22D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGHLNADMEJP"; using Fn = Fn_DGHLNADMEJP; };
    ::System::Void DGHLNADMEJP(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKOHJBDBADJ_DGHLNADMEJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKOHJBDBADJ_DGHLNADMEJP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EHGDDIOILDD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EHGDDIOILDD { static constexpr ::std::uintptr_t rva = 0x16F23780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHGDDIOILDD"; using Fn = Fn_EHGDDIOILDD; };
    ::System::Void EHGDDIOILDD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKOHJBDBADJ_EHGDDIOILDD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKOHJBDBADJ_EHGDDIOILDD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BNHOEGMIPDL = ::System::Void (*)(void*, ::ECCKLFIHNOH*, const ::MethodInfo*);
    struct Hook_BNHOEGMIPDL { static constexpr ::std::uintptr_t rva = 0x16F234E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNHOEGMIPDL"; using Fn = Fn_BNHOEGMIPDL; };
    ::System::Void BNHOEGMIPDL(::ECCKLFIHNOH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKOHJBDBADJ_BNHOEGMIPDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ECCKLFIHNOH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKOHJBDBADJ_BNHOEGMIPDL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FDEFNMJBGML = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FDEFNMJBGML { static constexpr ::std::uintptr_t rva = 0x16F22670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDEFNMJBGML"; using Fn = Fn_FDEFNMJBGML; };
    ::System::Void FDEFNMJBGML(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKOHJBDBADJ_FDEFNMJBGML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKOHJBDBADJ_FDEFNMJBGML_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EKOHJBDBADJ) == 0x50, "EKOHJBDBADJ size mismatch");
static_assert(offsetof(EKOHJBDBADJ, FBFAFHIINLI) == 0x18, "EKOHJBDBADJ.FBFAFHIINLI offset mismatch");
static_assert(offsetof(EKOHJBDBADJ, DDDNLILNMKA) == 0x20, "EKOHJBDBADJ.DDDNLILNMKA offset mismatch");
static_assert(offsetof(EKOHJBDBADJ, EIFGEIFAGNM) == 0x28, "EKOHJBDBADJ.EIFGEIFAGNM offset mismatch");
static_assert(offsetof(EKOHJBDBADJ, CAFNPBJBOEG) == 0x30, "EKOHJBDBADJ.CAFNPBJBOEG offset mismatch");
static_assert(offsetof(EKOHJBDBADJ, EMCDEOIEFEA) == 0x38, "EKOHJBDBADJ.EMCDEOIEFEA offset mismatch");
static_assert(offsetof(EKOHJBDBADJ, OFKGLJOAMLD) == 0x40, "EKOHJBDBADJ.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(EKOHJBDBADJ, GLHFPIGMBLN) == 0x48, "EKOHJBDBADJ.GLHFPIGMBLN offset mismatch");
static_assert(offsetof(EKOHJBDBADJ, HCEDHPFKPAH) == 0x4C, "EKOHJBDBADJ.HCEDHPFKPAH offset mismatch");
UNITYSDK_DIAG_POP
