#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/an/ANNIAPOEFGG.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define LHDOFEMLLNP_CTOR_OFFSET UNITYSDK_OFFSET(0xC6A0150)
#define LHDOFEMLLNP_EOCIPOCBKHA_OFFSET UNITYSDK_OFFSET(0xC6A01E0)
#define LHDOFEMLLNP_GHIHPCJLMAB_OFFSET UNITYSDK_OFFSET(0xC6A0410)
#define LHDOFEMLLNP_NENGOPMIGMH_OFFSET UNITYSDK_OFFSET(0xC6A04B0)
#define LHDOFEMLLNP_BJPFKNECHPL_OFFSET UNITYSDK_OFFSET(0xC6A0590)
#define LHDOFEMLLNP_BAKIJBBMPDI_OFFSET UNITYSDK_OFFSET(0xC6A0620)
#define LHDOFEMLLNP_GLKIMKPMCCO_OFFSET UNITYSDK_OFFSET(0xC6A0680)
#define LHDOFEMLLNP_FMNHPLJDEDK_OFFSET UNITYSDK_OFFSET(0xC6A0730)
#define LHDOFEMLLNP_LIINPKFOMGP_OFFSET UNITYSDK_OFFSET(0xC6A0820)
#define LHDOFEMLLNP_AOFABAKKPJD_OFFSET UNITYSDK_OFFSET(0xC6A0930)
#define LHDOFEMLLNP_BKHIOCIFADE_OFFSET UNITYSDK_OFFSET(0xC6A09D0)
#define LHDOFEMLLNP_ENMMDFIMDIM_OFFSET UNITYSDK_OFFSET(0xC6A0A70)
#define LHDOFEMLLNP_LCNMCJNEAGG_OFFSET UNITYSDK_OFFSET(0xC6A0380)

namespace offsets {
struct LHDOFEMLLNP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55810u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CPNBHHEJALH = 0x10u;
    static constexpr ::std::size_t kField_IBOPFHFMCPL = 0x18u;
    static constexpr ::std::size_t kField_JAPBDCBHCKN = 0x20u;
    static constexpr ::std::size_t kField_CBELCGOPOOC = 0x28u;
    static constexpr ::std::size_t kField_JKFGHPCJKAE = 0x30u;
    static constexpr ::std::size_t kField_HAJEMMLCNJC = 0x38u;
    static constexpr ::std::size_t kField_NCHHJCODILP = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC6A0150u;
    static constexpr ::std::uintptr_t kRva_EOCIPOCBKHA = 0xC6A01E0u;
    static constexpr ::std::uintptr_t kRva_GHIHPCJLMAB = 0xC6A0410u;
    static constexpr ::std::uintptr_t kRva_NENGOPMIGMH = 0xC6A04B0u;
    static constexpr ::std::uintptr_t kRva_BJPFKNECHPL = 0xC6A0590u;
    static constexpr ::std::uintptr_t kRva_BAKIJBBMPDI = 0xC6A0620u;
    static constexpr ::std::uintptr_t kRva_GLKIMKPMCCO = 0xC6A0680u;
    static constexpr ::std::uintptr_t kRva_FMNHPLJDEDK = 0xC6A0730u;
    static constexpr ::std::uintptr_t kRva_LIINPKFOMGP = 0xC6A0820u;
    static constexpr ::std::uintptr_t kRva_AOFABAKKPJD = 0xC6A0930u;
    static constexpr ::std::uintptr_t kRva_BKHIOCIFADE = 0xC6A09D0u;
    static constexpr ::std::uintptr_t kRva_ENMMDFIMDIM = 0xC6A0A70u;
    static constexpr ::std::uintptr_t kRva_LCNMCJNEAGG = 0xC6A0380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LHDOFEMLLNP_TypeDefinitionIndex = 55810u;
#pragma pack(push, 1)
class LHDOFEMLLNP : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Boolean>* CPNBHHEJALH; // 0x10
    ::Il2CppArray<::System::Boolean>* IBOPFHFMCPL; // 0x18
    ::Il2CppArray<::RPG::GameCore::GameEntity*>* JAPBDCBHCKN; // 0x20
    ::Il2CppArray<::UnityEngine::Vector3>* CBELCGOPOOC; // 0x28
    ::Il2CppArray<::System::Boolean>* JKFGHPCJKAE; // 0x30
    ::Il2CppArray<::Il2CppObject*>* HAJEMMLCNJC; // 0x38
    ::System::Boolean NCHHJCODILP; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC6A0150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::RPG::GameCore::GameEntity*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHDOFEMLLNP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHDOFEMLLNP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EOCIPOCBKHA = ::System::Boolean (*)(void*, ::Il2CppObject*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_EOCIPOCBKHA { static constexpr ::std::uintptr_t rva = 0xC6A01E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOCIPOCBKHA"; using Fn = Fn_EOCIPOCBKHA; };
    ::System::Boolean EOCIPOCBKHA(::Il2CppObject* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHDOFEMLLNP_EOCIPOCBKHA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHDOFEMLLNP_EOCIPOCBKHA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GHIHPCJLMAB = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GHIHPCJLMAB { static constexpr ::std::uintptr_t rva = 0xC6A0410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHIHPCJLMAB"; using Fn = Fn_GHIHPCJLMAB; };
    ::System::Boolean GHIHPCJLMAB(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHDOFEMLLNP_GHIHPCJLMAB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHDOFEMLLNP_GHIHPCJLMAB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NENGOPMIGMH = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_NENGOPMIGMH { static constexpr ::std::uintptr_t rva = 0xC6A04B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NENGOPMIGMH"; using Fn = Fn_NENGOPMIGMH; };
    ::System::Boolean NENGOPMIGMH(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHDOFEMLLNP_NENGOPMIGMH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHDOFEMLLNP_NENGOPMIGMH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BJPFKNECHPL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BJPFKNECHPL { static constexpr ::std::uintptr_t rva = 0xC6A0590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJPFKNECHPL"; using Fn = Fn_BJPFKNECHPL; };
    ::System::Void BJPFKNECHPL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHDOFEMLLNP_BJPFKNECHPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHDOFEMLLNP_BJPFKNECHPL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BAKIJBBMPDI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BAKIJBBMPDI { static constexpr ::std::uintptr_t rva = 0xC6A0620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BAKIJBBMPDI"; using Fn = Fn_BAKIJBBMPDI; };
    ::System::Void BAKIJBBMPDI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHDOFEMLLNP_BAKIJBBMPDI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHDOFEMLLNP_BAKIJBBMPDI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GLKIMKPMCCO = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GLKIMKPMCCO { static constexpr ::std::uintptr_t rva = 0xC6A0680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLKIMKPMCCO"; using Fn = Fn_GLKIMKPMCCO; };
    ::System::Void GLKIMKPMCCO(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHDOFEMLLNP_GLKIMKPMCCO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHDOFEMLLNP_GLKIMKPMCCO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FMNHPLJDEDK = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_FMNHPLJDEDK { static constexpr ::std::uintptr_t rva = 0xC6A0730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMNHPLJDEDK"; using Fn = Fn_FMNHPLJDEDK; };
    ::System::Boolean FMNHPLJDEDK(::RPG::GameCore::GameEntity* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHDOFEMLLNP_FMNHPLJDEDK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHDOFEMLLNP_FMNHPLJDEDK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LIINPKFOMGP = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_LIINPKFOMGP { static constexpr ::std::uintptr_t rva = 0xC6A0820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LIINPKFOMGP"; using Fn = Fn_LIINPKFOMGP; };
    ::System::Boolean LIINPKFOMGP(::RPG::GameCore::GameEntity* a1, ::UnityEngine::Vector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHDOFEMLLNP_LIINPKFOMGP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHDOFEMLLNP_LIINPKFOMGP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AOFABAKKPJD = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_AOFABAKKPJD { static constexpr ::std::uintptr_t rva = 0xC6A0930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOFABAKKPJD"; using Fn = Fn_AOFABAKKPJD; };
    ::System::Void AOFABAKKPJD(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHDOFEMLLNP_AOFABAKKPJD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHDOFEMLLNP_AOFABAKKPJD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BKHIOCIFADE = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_BKHIOCIFADE { static constexpr ::std::uintptr_t rva = 0xC6A09D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKHIOCIFADE"; using Fn = Fn_BKHIOCIFADE; };
    ::System::Boolean BKHIOCIFADE(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHDOFEMLLNP_BKHIOCIFADE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHDOFEMLLNP_BKHIOCIFADE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ENMMDFIMDIM = ::ANNIAPOEFGG (*)(void*, const ::MethodInfo*);
    struct Hook_ENMMDFIMDIM { static constexpr ::std::uintptr_t rva = 0xC6A0A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENMMDFIMDIM"; using Fn = Fn_ENMMDFIMDIM; };
    ::ANNIAPOEFGG ENMMDFIMDIM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHDOFEMLLNP_ENMMDFIMDIM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ANNIAPOEFGG (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHDOFEMLLNP_ENMMDFIMDIM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LCNMCJNEAGG = ::System::Int32 (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_LCNMCJNEAGG { static constexpr ::std::uintptr_t rva = 0xC6A0380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCNMCJNEAGG"; using Fn = Fn_LCNMCJNEAGG; };
    ::System::Int32 LCNMCJNEAGG(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHDOFEMLLNP_LCNMCJNEAGG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHDOFEMLLNP_LCNMCJNEAGG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LHDOFEMLLNP) == 0x48, "LHDOFEMLLNP size mismatch");
static_assert(offsetof(LHDOFEMLLNP, CPNBHHEJALH) == 0x10, "LHDOFEMLLNP.CPNBHHEJALH offset mismatch");
static_assert(offsetof(LHDOFEMLLNP, IBOPFHFMCPL) == 0x18, "LHDOFEMLLNP.IBOPFHFMCPL offset mismatch");
static_assert(offsetof(LHDOFEMLLNP, JAPBDCBHCKN) == 0x20, "LHDOFEMLLNP.JAPBDCBHCKN offset mismatch");
static_assert(offsetof(LHDOFEMLLNP, CBELCGOPOOC) == 0x28, "LHDOFEMLLNP.CBELCGOPOOC offset mismatch");
static_assert(offsetof(LHDOFEMLLNP, JKFGHPCJKAE) == 0x30, "LHDOFEMLLNP.JKFGHPCJKAE offset mismatch");
static_assert(offsetof(LHDOFEMLLNP, HAJEMMLCNJC) == 0x38, "LHDOFEMLLNP.HAJEMMLCNJC offset mismatch");
static_assert(offsetof(LHDOFEMLLNP, NCHHJCODILP) == 0x40, "LHDOFEMLLNP.NCHHJCODILP offset mismatch");
UNITYSDK_DIAG_POP
