#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/an/ANACIPLIMDE.h"

#define MDEAJLBINBD_CTOR_OFFSET UNITYSDK_OFFSET(0xC8CF960)
#define MDEAJLBINBD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC8CFA20)
#define MDEAJLBINBD_ODPBMNDJDKH_OFFSET UNITYSDK_OFFSET(0xC8CFA70)
#define MDEAJLBINBD_OHFLPJBGLIJ_OFFSET UNITYSDK_OFFSET(0xC8CFB90)
#define MDEAJLBINBD_GMEEECBEMJP_OFFSET UNITYSDK_OFFSET(0xC8CFC10)
#define MDEAJLBINBD_BOEFIBKPEDC_OFFSET UNITYSDK_OFFSET(0xC8CFC60)
#define MDEAJLBINBD_NIBJNBCAAIA_OFFSET UNITYSDK_OFFSET(0xC8CFE50)
#define MDEAJLBINBD_HBDJAODIHFI_OFFSET UNITYSDK_OFFSET(0xC8CFAC0)
#define MDEAJLBINBD_EEKCCGCNIHL_OFFSET UNITYSDK_OFFSET(0xC8CFF50)
#define MDEAJLBINBD_HGLDDLIJPEE_OFFSET UNITYSDK_OFFSET(0xC8D0240)
#define MDEAJLBINBD_FJHEPEIFMFE_OFFSET UNITYSDK_OFFSET(0xC8CFDB0)
#define MDEAJLBINBD_AJOOPAPEIML_OFFSET UNITYSDK_OFFSET(0xC8D01B0)
#define MDEAJLBINBD_NMBFHHDFPEK_OFFSET UNITYSDK_OFFSET(0xC8CFD30)
#define MDEAJLBINBD_EOGDCKICMAD_OFFSET UNITYSDK_OFFSET(0xC8CF9D0)
#define MDEAJLBINBD_KHDJKMHICEI_OFFSET UNITYSDK_OFFSET(0xC8D0360)

namespace offsets {
struct MDEAJLBINBD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62649u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DILFKCJNMAP = 0x10u;
    static constexpr ::std::size_t kField_HIFKHPKKLME = 0x20u;
    static constexpr ::std::size_t kField_EEJMGCCMGPN = 0x28u;
    static constexpr ::std::size_t kField_MLEAEGBPGEI = 0x2Cu;
    static constexpr ::std::size_t kField_MNCHHFGEMCJ = 0x30u;
    static constexpr ::std::size_t kField_DOEJIMPEJHA = 0x31u;
    static constexpr ::std::size_t kField_ALHJAKFIAAI = 0x32u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8CF960u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC8CFA20u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_ODPBMNDJDKH = 0xC8CFA70u;
    static constexpr ::std::uintptr_t kRva_OHFLPJBGLIJ = 0xC8CFB90u;
    static constexpr ::std::uintptr_t kRva_GMEEECBEMJP = 0xC8CFC10u;
    static constexpr ::std::uintptr_t kRva_BOEFIBKPEDC = 0xC8CFC60u;
    static constexpr ::std::uintptr_t kRva_NIBJNBCAAIA = 0xC8CFE50u;
    static constexpr ::std::uintptr_t kRva_HBDJAODIHFI = 0xC8CFAC0u;
    static constexpr ::std::uintptr_t kRva_EEKCCGCNIHL = 0xC8CFF50u;
    static constexpr ::std::uintptr_t kRva_HGLDDLIJPEE = 0xC8D0240u;
    static constexpr ::std::uintptr_t kRva_FJHEPEIFMFE = 0xC8CFDB0u;
    static constexpr ::std::uintptr_t kRva_AJOOPAPEIML = 0xC8D01B0u;
    static constexpr ::std::uintptr_t kRva_NMBFHHDFPEK = 0xC8CFD30u;
    static constexpr ::std::uintptr_t kRva_EOGDCKICMAD = 0xC8CF9D0u;
    static constexpr ::std::uintptr_t kRva_KHDJKMHICEI = 0xC8D0360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MDEAJLBINBD_TypeDefinitionIndex = 62649u;
#pragma pack(push, 1)
class MDEAJLBINBD : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass8_0 = ::MDEAJLBINBD__u_u_c_u_DisplayClass8_0;
    ::ANACIPLIMDE DILFKCJNMAP; // 0x10
    ::RPG::Client::TrainCakeCatchGameModule* HIFKHPKKLME; // 0x20
    ::System::UInt32 EEJMGCCMGPN; // 0x28
    ::System::UInt32 MLEAEGBPGEI; // 0x2C
    ::System::Boolean MNCHHFGEMCJ; // 0x30
    ::System::Boolean DOEJIMPEJHA; // 0x31
    ::System::Boolean ALHJAKFIAAI; // 0x32
    ::std::uint8_t _tail_pad_0x33[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::TrainCakeCatchGameModule*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8CF960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::TrainCakeCatchGameModule* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDEAJLBINBD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TrainCakeCatchGameModule*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDEAJLBINBD_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC8CFA20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDEAJLBINBD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDEAJLBINBD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ODPBMNDJDKH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ODPBMNDJDKH { static constexpr ::std::uintptr_t rva = 0xC8CFA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODPBMNDJDKH"; using Fn = Fn_ODPBMNDJDKH; };
    ::System::Void ODPBMNDJDKH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDEAJLBINBD_ODPBMNDJDKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDEAJLBINBD_ODPBMNDJDKH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OHFLPJBGLIJ = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_OHFLPJBGLIJ { static constexpr ::std::uintptr_t rva = 0xC8CFB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHFLPJBGLIJ"; using Fn = Fn_OHFLPJBGLIJ; };
    ::System::Void OHFLPJBGLIJ(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDEAJLBINBD_OHFLPJBGLIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDEAJLBINBD_OHFLPJBGLIJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GMEEECBEMJP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GMEEECBEMJP { static constexpr ::std::uintptr_t rva = 0xC8CFC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMEEECBEMJP"; using Fn = Fn_GMEEECBEMJP; };
    ::System::Void GMEEECBEMJP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDEAJLBINBD_GMEEECBEMJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDEAJLBINBD_GMEEECBEMJP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BOEFIBKPEDC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BOEFIBKPEDC { static constexpr ::std::uintptr_t rva = 0xC8CFC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOEFIBKPEDC"; using Fn = Fn_BOEFIBKPEDC; };
    ::System::Void BOEFIBKPEDC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDEAJLBINBD_BOEFIBKPEDC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDEAJLBINBD_BOEFIBKPEDC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NIBJNBCAAIA = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NIBJNBCAAIA { static constexpr ::std::uintptr_t rva = 0xC8CFE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIBJNBCAAIA"; using Fn = Fn_NIBJNBCAAIA; };
    ::System::Void NIBJNBCAAIA(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDEAJLBINBD_NIBJNBCAAIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDEAJLBINBD_NIBJNBCAAIA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HBDJAODIHFI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HBDJAODIHFI { static constexpr ::std::uintptr_t rva = 0xC8CFAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBDJAODIHFI"; using Fn = Fn_HBDJAODIHFI; };
    ::System::Void HBDJAODIHFI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDEAJLBINBD_HBDJAODIHFI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDEAJLBINBD_HBDJAODIHFI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EEKCCGCNIHL = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EEKCCGCNIHL { static constexpr ::std::uintptr_t rva = 0xC8CFF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEKCCGCNIHL"; using Fn = Fn_EEKCCGCNIHL; };
    ::System::Void EEKCCGCNIHL(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDEAJLBINBD_EEKCCGCNIHL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDEAJLBINBD_EEKCCGCNIHL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HGLDDLIJPEE = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HGLDDLIJPEE { static constexpr ::std::uintptr_t rva = 0xC8D0240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGLDDLIJPEE"; using Fn = Fn_HGLDDLIJPEE; };
    ::System::Void HGLDDLIJPEE(::RPG::GameCore::GameEntity* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDEAJLBINBD_HGLDDLIJPEE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDEAJLBINBD_HGLDDLIJPEE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FJHEPEIFMFE = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FJHEPEIFMFE { static constexpr ::std::uintptr_t rva = 0xC8CFDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJHEPEIFMFE"; using Fn = Fn_FJHEPEIFMFE; };
    ::System::Void FJHEPEIFMFE(::RPG::GameCore::GameEntity* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDEAJLBINBD_FJHEPEIFMFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDEAJLBINBD_FJHEPEIFMFE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AJOOPAPEIML = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::String*, const ::MethodInfo*);
    struct Hook_AJOOPAPEIML { static constexpr ::std::uintptr_t rva = 0xC8D01B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJOOPAPEIML"; using Fn = Fn_AJOOPAPEIML; };
    ::System::Void AJOOPAPEIML(::RPG::GameCore::GameEntity* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDEAJLBINBD_AJOOPAPEIML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDEAJLBINBD_AJOOPAPEIML_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NMBFHHDFPEK = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_NMBFHHDFPEK { static constexpr ::std::uintptr_t rva = 0xC8CFD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMBFHHDFPEK"; using Fn = Fn_NMBFHHDFPEK; };
    ::RPG::GameCore::GameEntity* NMBFHHDFPEK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDEAJLBINBD_NMBFHHDFPEK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDEAJLBINBD_NMBFHHDFPEK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EOGDCKICMAD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EOGDCKICMAD { static constexpr ::std::uintptr_t rva = 0xC8CF9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOGDCKICMAD"; using Fn = Fn_EOGDCKICMAD; };
    ::System::Void EOGDCKICMAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDEAJLBINBD_EOGDCKICMAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDEAJLBINBD_EOGDCKICMAD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHDJKMHICEI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHDJKMHICEI { static constexpr ::std::uintptr_t rva = 0xC8D0360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHDJKMHICEI"; using Fn = Fn_KHDJKMHICEI; };
    ::System::Void KHDJKMHICEI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDEAJLBINBD_KHDJKMHICEI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDEAJLBINBD_KHDJKMHICEI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MDEAJLBINBD) == 0x38, "MDEAJLBINBD size mismatch");
static_assert(offsetof(MDEAJLBINBD, DILFKCJNMAP) == 0x10, "MDEAJLBINBD.DILFKCJNMAP offset mismatch");
static_assert(offsetof(MDEAJLBINBD, HIFKHPKKLME) == 0x20, "MDEAJLBINBD.HIFKHPKKLME offset mismatch");
static_assert(offsetof(MDEAJLBINBD, EEJMGCCMGPN) == 0x28, "MDEAJLBINBD.EEJMGCCMGPN offset mismatch");
static_assert(offsetof(MDEAJLBINBD, MLEAEGBPGEI) == 0x2C, "MDEAJLBINBD.MLEAEGBPGEI offset mismatch");
static_assert(offsetof(MDEAJLBINBD, MNCHHFGEMCJ) == 0x30, "MDEAJLBINBD.MNCHHFGEMCJ offset mismatch");
static_assert(offsetof(MDEAJLBINBD, DOEJIMPEJHA) == 0x31, "MDEAJLBINBD.DOEJIMPEJHA offset mismatch");
static_assert(offsetof(MDEAJLBINBD, ALHJAKFIAAI) == 0x32, "MDEAJLBINBD.ALHJAKFIAAI offset mismatch");
UNITYSDK_DIAG_POP
