#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ad/AdventureEntityDieState.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jh/JHFCIOJIONP.h"

#define LFAPPEJIDDN_CTOR_OFFSET UNITYSDK_OFFSET(0xC644D40)
#define LFAPPEJIDDN_DOGONNEEEOI_OFFSET UNITYSDK_OFFSET(0xC644930)
#define LFAPPEJIDDN_DLAILGNMFGI_OFFSET UNITYSDK_OFFSET(0xC644940)
#define LFAPPEJIDDN_HDNHBCHJMLN_OFFSET UNITYSDK_OFFSET(0xC644B20)
#define LFAPPEJIDDN_EEHEAMAOBCL_OFFSET UNITYSDK_OFFSET(0xC644A40)
#define LFAPPEJIDDN_KCFLEKIIDII_OFFSET UNITYSDK_OFFSET(0xC644C50)
#define LFAPPEJIDDN_FHGNCMHBGNO_OFFSET UNITYSDK_OFFSET(0xC644CC0)

namespace offsets {
struct LFAPPEJIDDN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62564u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PMIBEAIGLAO = 0x20u;
    static constexpr ::std::size_t kField_CPIIOIPAAKK = 0x28u;
    static constexpr ::std::size_t kField_BPMNMDJIPLE = 0x30u;
    static constexpr ::std::size_t kField_IJAJOGNGEIK = 0x34u;
    static constexpr ::std::size_t kField_DLNIGFGLPLJ = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC644D40u;
    static constexpr ::std::uintptr_t kRva_DOGONNEEEOI = 0xC644930u;
    static constexpr int kSlot_DOGONNEEEOI = 5;
    static constexpr ::std::uintptr_t kRva_DLAILGNMFGI = 0xC644940u;
    static constexpr int kSlot_DLAILGNMFGI = 7;
    static constexpr ::std::uintptr_t kRva_HDNHBCHJMLN = 0xC644B20u;
    static constexpr int kSlot_HDNHBCHJMLN = 8;
    static constexpr ::std::uintptr_t kRva_EEHEAMAOBCL = 0xC644A40u;
    static constexpr ::std::uintptr_t kRva_KCFLEKIIDII = 0xC644C50u;
    static constexpr ::std::uintptr_t kRva_FHGNCMHBGNO = 0xC644CC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LFAPPEJIDDN_TypeDefinitionIndex = 62564u;
#pragma pack(push, 1)
class LFAPPEJIDDN : public ::JHFCIOJIONP {
public:
    ::RPG::GameCore::PropComponent* PMIBEAIGLAO; // 0x20
    ::RPG::GameCore::AdventureCharacterController* CPIIOIPAAKK; // 0x28
    ::System::Single BPMNMDJIPLE; // 0x30
    ::System::Single IJAJOGNGEIK; // 0x34
    ::RPG::Client::AdventureEntityDieState DLNIGFGLPLJ; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC644D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFAPPEJIDDN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFAPPEJIDDN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DOGONNEEEOI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DOGONNEEEOI { static constexpr ::std::uintptr_t rva = 0xC644930u; static constexpr int slot = 5; static constexpr ::std::string_view name = "DOGONNEEEOI"; using Fn = Fn_DOGONNEEEOI; };
    ::System::Boolean DOGONNEEEOI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFAPPEJIDDN_DOGONNEEEOI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFAPPEJIDDN_DOGONNEEEOI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_DOGONNEEEOI() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_DLAILGNMFGI = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DLAILGNMFGI { static constexpr ::std::uintptr_t rva = 0xC644940u; static constexpr int slot = 7; static constexpr ::std::string_view name = "DLAILGNMFGI"; using Fn = Fn_DLAILGNMFGI; };
    ::System::Void DLAILGNMFGI(::RPG::GameCore::GameEntity* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFAPPEJIDDN_DLAILGNMFGI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFAPPEJIDDN_DLAILGNMFGI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_DLAILGNMFGI(::RPG::GameCore::GameEntity* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_HDNHBCHJMLN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_HDNHBCHJMLN { static constexpr ::std::uintptr_t rva = 0xC644B20u; static constexpr int slot = 8; static constexpr ::std::string_view name = "HDNHBCHJMLN"; using Fn = Fn_HDNHBCHJMLN; };
    ::System::Void HDNHBCHJMLN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFAPPEJIDDN_HDNHBCHJMLN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFAPPEJIDDN_HDNHBCHJMLN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HDNHBCHJMLN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_EEHEAMAOBCL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EEHEAMAOBCL { static constexpr ::std::uintptr_t rva = 0xC644A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEHEAMAOBCL"; using Fn = Fn_EEHEAMAOBCL; };
    ::System::Void EEHEAMAOBCL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFAPPEJIDDN_EEHEAMAOBCL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFAPPEJIDDN_EEHEAMAOBCL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KCFLEKIIDII = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_KCFLEKIIDII { static constexpr ::std::uintptr_t rva = 0xC644C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCFLEKIIDII"; using Fn = Fn_KCFLEKIIDII; };
    ::System::Void KCFLEKIIDII(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFAPPEJIDDN_KCFLEKIIDII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFAPPEJIDDN_KCFLEKIIDII_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FHGNCMHBGNO = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_FHGNCMHBGNO { static constexpr ::std::uintptr_t rva = 0xC644CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHGNCMHBGNO"; using Fn = Fn_FHGNCMHBGNO; };
    ::System::Single FHGNCMHBGNO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFAPPEJIDDN_FHGNCMHBGNO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFAPPEJIDDN_FHGNCMHBGNO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LFAPPEJIDDN) == 0x40, "LFAPPEJIDDN size mismatch");
static_assert(offsetof(LFAPPEJIDDN, PMIBEAIGLAO) == 0x20, "LFAPPEJIDDN.PMIBEAIGLAO offset mismatch");
static_assert(offsetof(LFAPPEJIDDN, CPIIOIPAAKK) == 0x28, "LFAPPEJIDDN.CPIIOIPAAKK offset mismatch");
static_assert(offsetof(LFAPPEJIDDN, BPMNMDJIPLE) == 0x30, "LFAPPEJIDDN.BPMNMDJIPLE offset mismatch");
static_assert(offsetof(LFAPPEJIDDN, IJAJOGNGEIK) == 0x34, "LFAPPEJIDDN.IJAJOGNGEIK offset mismatch");
static_assert(offsetof(LFAPPEJIDDN, DLNIGFGLPLJ) == 0x38, "LFAPPEJIDDN.DLNIGFGLPLJ offset mismatch");
UNITYSDK_DIAG_POP
