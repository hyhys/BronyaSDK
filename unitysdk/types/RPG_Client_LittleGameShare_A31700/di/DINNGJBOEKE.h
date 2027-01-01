#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DINNGJBOEKE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5B35A0)
#define DINNGJBOEKE_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x1E5B5A90)
#define DINNGJBOEKE_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x1E5B6320)
#define DINNGJBOEKE_TICK_OFFSET UNITYSDK_OFFSET(0x1E5B6370)
#define DINNGJBOEKE_FJMBDBILHNE_OFFSET UNITYSDK_OFFSET(0x1E5B6D20)
#define DINNGJBOEKE_GLJCHLLCOIB_OFFSET UNITYSDK_OFFSET(0x1E5B5EC0)
#define DINNGJBOEKE_BNNPALBNLHB_OFFSET UNITYSDK_OFFSET(0x1E5B67B0)
#define DINNGJBOEKE_EIINPPBIGPE_OFFSET UNITYSDK_OFFSET(0x1E5B6C60)
#define DINNGJBOEKE_FMHFMJFHPIJ_OFFSET UNITYSDK_OFFSET(0x1E5B5D50)
#define DINNGJBOEKE_FKLIDKKAJEG_OFFSET UNITYSDK_OFFSET(0x1E5B66D0)
#define DINNGJBOEKE_JOGEHKAALFB_OFFSET UNITYSDK_OFFSET(0x1E5B5C70)
#define DINNGJBOEKE_FMNBNMCHFGH_OFFSET UNITYSDK_OFFSET(0x1E5B6E30)

namespace offsets {
struct DINNGJBOEKE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38575u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HEJHGJIGEGK = 0x28u;
    static constexpr ::std::size_t kField_JMMECHDFLKH = 0x30u;
    static constexpr ::std::size_t kField_LOPMOAGGCPP = 0x38u;
    static constexpr ::std::size_t kField_JEPHPLPKGNN = 0x3Cu;
    static constexpr ::std::size_t kField_EJBKPGOBJKD = 0x3Du;
    static constexpr ::std::size_t kField_HBDJCFFDGDD = 0x40u;
    static constexpr ::std::size_t kField_PGMIOKKLHIE = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5B35A0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x1E5B5A90u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x1E5B6320u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x1E5B6370u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_FJMBDBILHNE = 0x1E5B6D20u;
    static constexpr ::std::uintptr_t kRva_GLJCHLLCOIB = 0x1E5B5EC0u;
    static constexpr ::std::uintptr_t kRva_BNNPALBNLHB = 0x1E5B67B0u;
    static constexpr ::std::uintptr_t kRva_EIINPPBIGPE = 0x1E5B6C60u;
    static constexpr ::std::uintptr_t kRva_FMHFMJFHPIJ = 0x1E5B5D50u;
    static constexpr ::std::uintptr_t kRva_FKLIDKKAJEG = 0x1E5B66D0u;
    static constexpr ::std::uintptr_t kRva_JOGEHKAALFB = 0x1E5B5C70u;
    static constexpr ::std::uintptr_t kRva_FMNBNMCHFGH = 0x1E5B6E30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DINNGJBOEKE_TypeDefinitionIndex = 38575u;
#pragma pack(push, 1)
class DINNGJBOEKE : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::AGENEONNBML* HEJHGJIGEGK; // 0x28
    ::IFBFJDCECML* JMMECHDFLKH; // 0x30
    ::System::UInt32 LOPMOAGGCPP; // 0x38
    ::System::Boolean JEPHPLPKGNN; // 0x3C
    ::System::Boolean EJBKPGOBJKD; // 0x3D
    ::std::uint8_t _pad_0x3E[0x2];
    ::System::Int32 HBDJCFFDGDD; // 0x40
    ::System::Int32 PGMIOKKLHIE; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::PAPOPANPGIJ*, ::RPG::Client::LittleGameShare::ST_Main_CakeRacePathFind*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5B35A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PAPOPANPGIJ* a1, ::RPG::Client::LittleGameShare::ST_Main_CakeRacePathFind* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DINNGJBOEKE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PAPOPANPGIJ*, ::RPG::Client::LittleGameShare::ST_Main_CakeRacePathFind*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DINNGJBOEKE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x1E5B5A90u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DINNGJBOEKE_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DINNGJBOEKE_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x1E5B6320u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DINNGJBOEKE_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DINNGJBOEKE_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x1E5B6370u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DINNGJBOEKE_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DINNGJBOEKE_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_FJMBDBILHNE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FJMBDBILHNE { static constexpr ::std::uintptr_t rva = 0x1E5B6D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJMBDBILHNE"; using Fn = Fn_FJMBDBILHNE; };
    ::System::Void FJMBDBILHNE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DINNGJBOEKE_FJMBDBILHNE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DINNGJBOEKE_FJMBDBILHNE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GLJCHLLCOIB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GLJCHLLCOIB { static constexpr ::std::uintptr_t rva = 0x1E5B5EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLJCHLLCOIB"; using Fn = Fn_GLJCHLLCOIB; };
    ::System::Void GLJCHLLCOIB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DINNGJBOEKE_GLJCHLLCOIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DINNGJBOEKE_GLJCHLLCOIB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BNNPALBNLHB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BNNPALBNLHB { static constexpr ::std::uintptr_t rva = 0x1E5B67B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNNPALBNLHB"; using Fn = Fn_BNNPALBNLHB; };
    ::System::Boolean BNNPALBNLHB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DINNGJBOEKE_BNNPALBNLHB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DINNGJBOEKE_BNNPALBNLHB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EIINPPBIGPE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EIINPPBIGPE { static constexpr ::std::uintptr_t rva = 0x1E5B6C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIINPPBIGPE"; using Fn = Fn_EIINPPBIGPE; };
    ::System::Void EIINPPBIGPE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DINNGJBOEKE_EIINPPBIGPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DINNGJBOEKE_EIINPPBIGPE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FMHFMJFHPIJ = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FMHFMJFHPIJ { static constexpr ::std::uintptr_t rva = 0x1E5B5D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMHFMJFHPIJ"; using Fn = Fn_FMHFMJFHPIJ; };
    ::System::Void FMHFMJFHPIJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DINNGJBOEKE_FMHFMJFHPIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DINNGJBOEKE_FMHFMJFHPIJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FKLIDKKAJEG = ::System::Void (*)(void*, ::IFBOFKLBBKO*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FKLIDKKAJEG { static constexpr ::std::uintptr_t rva = 0x1E5B66D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKLIDKKAJEG"; using Fn = Fn_FKLIDKKAJEG; };
    ::System::Void FKLIDKKAJEG(::IFBOFKLBBKO* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DINNGJBOEKE_FKLIDKKAJEG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFBOFKLBBKO*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DINNGJBOEKE_FKLIDKKAJEG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JOGEHKAALFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JOGEHKAALFB { static constexpr ::std::uintptr_t rva = 0x1E5B5C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOGEHKAALFB"; using Fn = Fn_JOGEHKAALFB; };
    ::System::Void JOGEHKAALFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DINNGJBOEKE_JOGEHKAALFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DINNGJBOEKE_JOGEHKAALFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FMNBNMCHFGH = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::RPG::GameCore::CakeRaceMoveState, const ::MethodInfo*);
    struct Hook_FMNBNMCHFGH { static constexpr ::std::uintptr_t rva = 0x1E5B6E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMNBNMCHFGH"; using Fn = Fn_FMNBNMCHFGH; };
    ::System::Void FMNBNMCHFGH(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::RPG::GameCore::CakeRaceMoveState a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DINNGJBOEKE_FMNBNMCHFGH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::RPG::GameCore::CakeRaceMoveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DINNGJBOEKE_FMNBNMCHFGH_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DINNGJBOEKE) == 0x48, "DINNGJBOEKE size mismatch");
static_assert(offsetof(DINNGJBOEKE, HEJHGJIGEGK) == 0x28, "DINNGJBOEKE.HEJHGJIGEGK offset mismatch");
static_assert(offsetof(DINNGJBOEKE, JMMECHDFLKH) == 0x30, "DINNGJBOEKE.JMMECHDFLKH offset mismatch");
static_assert(offsetof(DINNGJBOEKE, LOPMOAGGCPP) == 0x38, "DINNGJBOEKE.LOPMOAGGCPP offset mismatch");
static_assert(offsetof(DINNGJBOEKE, JEPHPLPKGNN) == 0x3C, "DINNGJBOEKE.JEPHPLPKGNN offset mismatch");
static_assert(offsetof(DINNGJBOEKE, EJBKPGOBJKD) == 0x3D, "DINNGJBOEKE.EJBKPGOBJKD offset mismatch");
static_assert(offsetof(DINNGJBOEKE, HBDJCFFDGDD) == 0x40, "DINNGJBOEKE.HBDJCFFDGDD offset mismatch");
static_assert(offsetof(DINNGJBOEKE, PGMIOKKLHIE) == 0x44, "DINNGJBOEKE.PGMIOKKLHIE offset mismatch");
UNITYSDK_DIAG_POP
