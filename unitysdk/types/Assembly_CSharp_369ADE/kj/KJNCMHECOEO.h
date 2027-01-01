#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kf/KFCMMMMMIIO.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define KJNCMHECOEO_CTOR_OFFSET UNITYSDK_OFFSET(0xC3F00D0)
#define KJNCMHECOEO_LHJBPEBMKDN_OFFSET UNITYSDK_OFFSET(0xC3EF040)
#define KJNCMHECOEO_KOHOGMCJHBH_OFFSET UNITYSDK_OFFSET(0xC3EF110)
#define KJNCMHECOEO_BOEFIBKPEDC_OFFSET UNITYSDK_OFFSET(0xC3EF200)
#define KJNCMHECOEO_NIBJNBCAAIA_OFFSET UNITYSDK_OFFSET(0xC3EF280)
#define KJNCMHECOEO_MKOJLFJCNDP_OFFSET UNITYSDK_OFFSET(0xC3EF6C0)
#define KJNCMHECOEO_MBOCAJADFOO_OFFSET UNITYSDK_OFFSET(0xC3EFB10)
#define KJNCMHECOEO_NCKMOBKFFFH_OFFSET UNITYSDK_OFFSET(0xC3EF9E0)
#define KJNCMHECOEO_BLFEABNCBHD_OFFSET UNITYSDK_OFFSET(0xC3EF320)
#define KJNCMHECOEO_BNEKJHADLNK_OFFSET UNITYSDK_OFFSET(0xC3EFF90)
#define KJNCMHECOEO_NENPCBEGELI_OFFSET UNITYSDK_OFFSET(0xC3EFCE0)
#define KJNCMHECOEO_PEEAAIDNKAE_OFFSET UNITYSDK_OFFSET(0xC3EF160)
#define KJNCMHECOEO_PAHEIGLPKJE_OFFSET UNITYSDK_OFFSET(0xC3F0040)

namespace offsets {
struct KJNCMHECOEO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79141u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HHPJIKOLLAI = 0x48u;
    static constexpr ::std::size_t kField_CGLFOFDBOAD = 0x50u;
    static constexpr ::std::size_t kField_JGJIJOEJPGD = 0x58u;
    static constexpr ::std::size_t kField_AKBPNMEFGAO = 0x60u;
    static constexpr ::std::size_t kField_MBEHHALAIHO = 0x64u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3F00D0u;
    static constexpr ::std::uintptr_t kRva_LHJBPEBMKDN = 0xC3EF040u;
    static constexpr int kSlot_LHJBPEBMKDN = 7;
    static constexpr ::std::uintptr_t kRva_KOHOGMCJHBH = 0xC3EF110u;
    static constexpr int kSlot_KOHOGMCJHBH = 8;
    static constexpr ::std::uintptr_t kRva_BOEFIBKPEDC = 0xC3EF200u;
    static constexpr int kSlot_BOEFIBKPEDC = 13;
    static constexpr ::std::uintptr_t kRva_NIBJNBCAAIA = 0xC3EF280u;
    static constexpr int kSlot_NIBJNBCAAIA = 15;
    static constexpr ::std::uintptr_t kRva_MKOJLFJCNDP = 0xC3EF6C0u;
    static constexpr int kSlot_MKOJLFJCNDP = 14;
    static constexpr ::std::uintptr_t kRva_MBOCAJADFOO = 0xC3EFB10u;
    static constexpr int kSlot_MBOCAJADFOO = 4;
    static constexpr ::std::uintptr_t kRva_NCKMOBKFFFH = 0xC3EF9E0u;
    static constexpr ::std::uintptr_t kRva_BLFEABNCBHD = 0xC3EF320u;
    static constexpr ::std::uintptr_t kRva_BNEKJHADLNK = 0xC3EFF90u;
    static constexpr ::std::uintptr_t kRva_NENPCBEGELI = 0xC3EFCE0u;
    static constexpr ::std::uintptr_t kRva_PEEAAIDNKAE = 0xC3EF160u;
    static constexpr ::std::uintptr_t kRva_PAHEIGLPKJE = 0xC3F0040u;
    static constexpr int kSlot_PAHEIGLPKJE = 20;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KJNCMHECOEO_TypeDefinitionIndex = 79141u;
#pragma pack(push, 1)
class KJNCMHECOEO : public ::KFCMMMMMIIO {
public:
    ::System::String* HHPJIKOLLAI; // 0x48
    ::UnityEngine::Transform* CGLFOFDBOAD; // 0x50
    ::RPG::Client::MonoEffect* JGJIJOEJPGD; // 0x58
    ::System::Boolean AKBPNMEFGAO; // 0x60
    ::std::uint8_t _pad_0x61[0x3];
    ::System::Single MBEHHALAIHO; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3F00D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJNCMHECOEO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJNCMHECOEO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LHJBPEBMKDN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LHJBPEBMKDN { static constexpr ::std::uintptr_t rva = 0xC3EF040u; static constexpr int slot = 7; static constexpr ::std::string_view name = "LHJBPEBMKDN"; using Fn = Fn_LHJBPEBMKDN; };
    ::System::Void LHJBPEBMKDN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJNCMHECOEO_LHJBPEBMKDN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJNCMHECOEO_LHJBPEBMKDN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LHJBPEBMKDN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_KOHOGMCJHBH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KOHOGMCJHBH { static constexpr ::std::uintptr_t rva = 0xC3EF110u; static constexpr int slot = 8; static constexpr ::std::string_view name = "KOHOGMCJHBH"; using Fn = Fn_KOHOGMCJHBH; };
    ::System::Void KOHOGMCJHBH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJNCMHECOEO_KOHOGMCJHBH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJNCMHECOEO_KOHOGMCJHBH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KOHOGMCJHBH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_BOEFIBKPEDC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BOEFIBKPEDC { static constexpr ::std::uintptr_t rva = 0xC3EF200u; static constexpr int slot = 13; static constexpr ::std::string_view name = "BOEFIBKPEDC"; using Fn = Fn_BOEFIBKPEDC; };
    ::System::Void BOEFIBKPEDC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJNCMHECOEO_BOEFIBKPEDC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJNCMHECOEO_BOEFIBKPEDC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BOEFIBKPEDC() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_NIBJNBCAAIA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NIBJNBCAAIA { static constexpr ::std::uintptr_t rva = 0xC3EF280u; static constexpr int slot = 15; static constexpr ::std::string_view name = "NIBJNBCAAIA"; using Fn = Fn_NIBJNBCAAIA; };
    ::System::Void NIBJNBCAAIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJNCMHECOEO_NIBJNBCAAIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJNCMHECOEO_NIBJNBCAAIA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NIBJNBCAAIA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_MKOJLFJCNDP = ::System::Void (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MKOJLFJCNDP { static constexpr ::std::uintptr_t rva = 0xC3EF6C0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "MKOJLFJCNDP"; using Fn = Fn_MKOJLFJCNDP; };
    ::System::Void MKOJLFJCNDP(::System::Single a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJNCMHECOEO_MKOJLFJCNDP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJNCMHECOEO_MKOJLFJCNDP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_MKOJLFJCNDP(::System::Single a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2);
    }
    using Fn_MBOCAJADFOO = ::UnityEngine::GameObject* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_MBOCAJADFOO { static constexpr ::std::uintptr_t rva = 0xC3EFB10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MBOCAJADFOO"; using Fn = Fn_MBOCAJADFOO; };
    ::UnityEngine::GameObject* MBOCAJADFOO(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJNCMHECOEO_MBOCAJADFOO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJNCMHECOEO_MBOCAJADFOO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::GameObject* CallVirtual_MBOCAJADFOO(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::GameObject*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_NCKMOBKFFFH = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_NCKMOBKFFFH { static constexpr ::std::uintptr_t rva = 0xC3EF9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCKMOBKFFFH"; using Fn = Fn_NCKMOBKFFFH; };
    ::System::Void NCKMOBKFFFH(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJNCMHECOEO_NCKMOBKFFFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJNCMHECOEO_NCKMOBKFFFH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BLFEABNCBHD = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BLFEABNCBHD { static constexpr ::std::uintptr_t rva = 0xC3EF320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLFEABNCBHD"; using Fn = Fn_BLFEABNCBHD; };
    ::System::Void BLFEABNCBHD(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJNCMHECOEO_BLFEABNCBHD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJNCMHECOEO_BLFEABNCBHD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BNEKJHADLNK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BNEKJHADLNK { static constexpr ::std::uintptr_t rva = 0xC3EFF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNEKJHADLNK"; using Fn = Fn_BNEKJHADLNK; };
    ::System::Void BNEKJHADLNK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJNCMHECOEO_BNEKJHADLNK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJNCMHECOEO_BNEKJHADLNK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NENPCBEGELI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NENPCBEGELI { static constexpr ::std::uintptr_t rva = 0xC3EFCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NENPCBEGELI"; using Fn = Fn_NENPCBEGELI; };
    ::System::Void NENPCBEGELI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJNCMHECOEO_NENPCBEGELI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJNCMHECOEO_NENPCBEGELI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PEEAAIDNKAE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PEEAAIDNKAE { static constexpr ::std::uintptr_t rva = 0xC3EF160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEEAAIDNKAE"; using Fn = Fn_PEEAAIDNKAE; };
    ::System::Void PEEAAIDNKAE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJNCMHECOEO_PEEAAIDNKAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJNCMHECOEO_PEEAAIDNKAE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PAHEIGLPKJE = ::RPG::GameCore::ActivityHipplenInteractInfoRow* (*)(void*, const ::MethodInfo*);
    struct Hook_PAHEIGLPKJE { static constexpr ::std::uintptr_t rva = 0xC3F0040u; static constexpr int slot = 20; static constexpr ::std::string_view name = "PAHEIGLPKJE"; using Fn = Fn_PAHEIGLPKJE; };
    ::RPG::GameCore::ActivityHipplenInteractInfoRow* PAHEIGLPKJE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJNCMHECOEO_PAHEIGLPKJE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ActivityHipplenInteractInfoRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJNCMHECOEO_PAHEIGLPKJE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::ActivityHipplenInteractInfoRow* CallVirtual_PAHEIGLPKJE() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::ActivityHipplenInteractInfoRow*>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KJNCMHECOEO) == 0x68, "KJNCMHECOEO size mismatch");
static_assert(offsetof(KJNCMHECOEO, HHPJIKOLLAI) == 0x48, "KJNCMHECOEO.HHPJIKOLLAI offset mismatch");
static_assert(offsetof(KJNCMHECOEO, CGLFOFDBOAD) == 0x50, "KJNCMHECOEO.CGLFOFDBOAD offset mismatch");
static_assert(offsetof(KJNCMHECOEO, JGJIJOEJPGD) == 0x58, "KJNCMHECOEO.JGJIJOEJPGD offset mismatch");
static_assert(offsetof(KJNCMHECOEO, AKBPNMEFGAO) == 0x60, "KJNCMHECOEO.AKBPNMEFGAO offset mismatch");
static_assert(offsetof(KJNCMHECOEO, MBEHHALAIHO) == 0x64, "KJNCMHECOEO.MBEHHALAIHO offset mismatch");
UNITYSDK_DIAG_POP
