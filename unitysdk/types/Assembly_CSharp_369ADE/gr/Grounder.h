#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_FULLBODY_GROUNDER_CTOR_OFFSET UNITYSDK_OFFSET(0xE37AEA0)
#define RPG_CLIENT_FULLBODY_GROUNDER_GET_ISIKENABLED_OFFSET UNITYSDK_OFFSET(0xE37A040)
#define RPG_CLIENT_FULLBODY_GROUNDER_SET_ISIKENABLED_OFFSET UNITYSDK_OFFSET(0xE37A050)
#define RPG_CLIENT_FULLBODY_GROUNDER_GET_ISIKUPDATEENABLED_OFFSET UNITYSDK_OFFSET(0xE37A130)
#define RPG_CLIENT_FULLBODY_GROUNDER_GET_INITIATED_OFFSET UNITYSDK_OFFSET(0xE37A140)
#define RPG_CLIENT_FULLBODY_GROUNDER_SET_INITIATED_OFFSET UNITYSDK_OFFSET(0xE37A150)
#define RPG_CLIENT_FULLBODY_GROUNDER_OBAIBEFEFPJ_OFFSET UNITYSDK_OFFSET(0xE37A160)
#define RPG_CLIENT_FULLBODY_GROUNDER_LFKJJELMNPK_OFFSET UNITYSDK_OFFSET(0xE37A690)
#define RPG_CLIENT_FULLBODY_GROUNDER_DAGDAPHEAOO_OFFSET UNITYSDK_OFFSET(0xE37A280)
#define RPG_CLIENT_FULLBODY_GROUNDER_FLEHENHLIPE_OFFSET UNITYSDK_OFFSET(0xE37A6E0)
#define RPG_CLIENT_FULLBODY_GROUNDER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xE37AB20)
#define RPG_CLIENT_FULLBODY_GROUNDER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xE37AB70)
#define RPG_CLIENT_FULLBODY_GROUNDER_GPFKLFIHMHG_OFFSET UNITYSDK_OFFSET(0xE37ABC0)
#define RPG_CLIENT_FULLBODY_GROUNDER_KJPHNMOOCNJ_OFFSET UNITYSDK_OFFSET(0xE37AC50)
#define RPG_CLIENT_FULLBODY_GROUNDER_MGPIGFDKAFB_OFFSET UNITYSDK_OFFSET(0xE37ACE0)

namespace RPG::Client::FullBody {
namespace offsets {
struct Grounder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77622u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_weight = 0x18u;
    static constexpr ::std::size_t kField_solver = 0x20u;
    static constexpr ::std::size_t kField_OnPreGrounder = 0x28u;
    static constexpr ::std::size_t kField_OnPostGrounder = 0x30u;
    static constexpr ::std::size_t kField_OnPostIK = 0x38u;
    static constexpr ::std::size_t kField_isManualUpdate = 0x40u;
    static constexpr ::std::size_t kField_PODNJCFAFFP = 0x41u;
    static constexpr ::std::size_t kField__initiated_k_u_BackingField = 0x42u;
    static constexpr ::std::size_t kField_EDHOBAHFIKA = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE37AEA0u;
    static constexpr ::std::uintptr_t kRva_get_IsIKEnabled = 0xE37A040u;
    static constexpr ::std::uintptr_t kRva_set_IsIKEnabled = 0xE37A050u;
    static constexpr ::std::uintptr_t kRva_get_IsIKUpdateEnabled = 0xE37A130u;
    static constexpr int kSlot_get_IsIKUpdateEnabled = 5;
    static constexpr ::std::uintptr_t kRva_get_initiated = 0xE37A140u;
    static constexpr ::std::uintptr_t kRva_set_initiated = 0xE37A150u;
    static constexpr ::std::uintptr_t kRva_OBAIBEFEFPJ = 0xE37A160u;
    static constexpr ::std::uintptr_t kRva_LFKJJELMNPK = 0xE37A690u;
    static constexpr ::std::uintptr_t kRva_DAGDAPHEAOO = 0xE37A280u;
    static constexpr ::std::uintptr_t kRva_FLEHENHLIPE = 0xE37A6E0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xE37AB20u;
    static constexpr int kSlot_OnEnable = 8;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xE37AB70u;
    static constexpr int kSlot_OnDisable = 9;
    static constexpr ::std::uintptr_t kRva_GPFKLFIHMHG = 0xE37ABC0u;
    static constexpr int kSlot_GPFKLFIHMHG = 10;
    static constexpr ::std::uintptr_t kRva_KJPHNMOOCNJ = 0xE37AC50u;
    static constexpr int kSlot_KJPHNMOOCNJ = 11;
    static constexpr ::std::uintptr_t kRva_MGPIGFDKAFB = 0xE37ACE0u;
    static constexpr int kSlot_MGPIGFDKAFB = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Grounder_TypeDefinitionIndex = 77622u;
#pragma pack(push, 1)
class Grounder : public ::UnityEngine::MonoBehaviour {
public:
    using BMHKLIIPPHF = ::RPG::Client::FullBody::Grounder__BMHKLIIPPHF;
    using m_OnStartIK_d_u_27 = ::RPG::Client::FullBody::Grounder__m_OnStartIK_d_u_27;
    using m_OnStopIK_d_u_28 = ::RPG::Client::FullBody::Grounder__m_OnStopIK_d_u_28;
    ::System::Single weight; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::Client::FullBody::Grounding* solver; // 0x20
    ::RPG::Client::FullBody::Grounder__BMHKLIIPPHF* OnPreGrounder; // 0x28
    ::RPG::Client::FullBody::Grounder__BMHKLIIPPHF* OnPostGrounder; // 0x30
    ::RPG::Client::FullBody::Grounder__BMHKLIIPPHF* OnPostIK; // 0x38
    ::System::Boolean isManualUpdate; // 0x40
    ::System::Boolean PODNJCFAFFP; // 0x41
    ::System::Boolean _initiated_k_u_BackingField; // 0x42
    ::std::uint8_t _pad_0x43[0x5];
    ::UnityEngine::Coroutine* EDHOBAHFIKA; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE37AEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsIKEnabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsIKEnabled { static constexpr ::std::uintptr_t rva = 0xE37A040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsIKEnabled"; using Fn = Fn_get_IsIKEnabled; };
    ::System::Boolean get_IsIKEnabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDER_GET_ISIKENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDER_GET_ISIKENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsIKEnabled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsIKEnabled { static constexpr ::std::uintptr_t rva = 0xE37A050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsIKEnabled"; using Fn = Fn_set_IsIKEnabled; };
    ::System::Void set_IsIKEnabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDER_SET_ISIKENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDER_SET_ISIKENABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsIKUpdateEnabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsIKUpdateEnabled { static constexpr ::std::uintptr_t rva = 0xE37A130u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_IsIKUpdateEnabled"; using Fn = Fn_get_IsIKUpdateEnabled; };
    ::System::Boolean get_IsIKUpdateEnabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDER_GET_ISIKUPDATEENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDER_GET_ISIKUPDATEENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsIKUpdateEnabled() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_initiated = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_initiated { static constexpr ::std::uintptr_t rva = 0xE37A140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_initiated"; using Fn = Fn_get_initiated; };
    ::System::Boolean get_initiated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDER_GET_INITIATED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDER_GET_INITIATED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_initiated = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_initiated { static constexpr ::std::uintptr_t rva = 0xE37A150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_initiated"; using Fn = Fn_set_initiated; };
    ::System::Void set_initiated(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDER_SET_INITIATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDER_SET_INITIATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OBAIBEFEFPJ = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_OBAIBEFEFPJ { static constexpr ::std::uintptr_t rva = 0xE37A160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBAIBEFEFPJ"; using Fn = Fn_OBAIBEFEFPJ; };
    ::UnityEngine::Vector3 OBAIBEFEFPJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDER_OBAIBEFEFPJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDER_OBAIBEFEFPJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LFKJJELMNPK = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LFKJJELMNPK { static constexpr ::std::uintptr_t rva = 0xE37A690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFKJJELMNPK"; using Fn = Fn_LFKJJELMNPK; };
    ::System::Void LFKJJELMNPK(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDER_LFKJJELMNPK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDER_LFKJJELMNPK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DAGDAPHEAOO = ::UnityEngine::Vector3 (*)(void*, ::RPG::Client::FullBody::Grounding__ODHIKODJAHF*, const ::MethodInfo*);
    struct Hook_DAGDAPHEAOO { static constexpr ::std::uintptr_t rva = 0xE37A280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DAGDAPHEAOO"; using Fn = Fn_DAGDAPHEAOO; };
    ::UnityEngine::Vector3 DAGDAPHEAOO(::RPG::Client::FullBody::Grounding__ODHIKODJAHF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDER_DAGDAPHEAOO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::RPG::Client::FullBody::Grounding__ODHIKODJAHF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDER_DAGDAPHEAOO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FLEHENHLIPE = ::UnityEngine::Vector3 (*)(void*, ::RPG::Client::FullBody::Grounding__ODHIKODJAHF*, const ::MethodInfo*);
    struct Hook_FLEHENHLIPE { static constexpr ::std::uintptr_t rva = 0xE37A6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLEHENHLIPE"; using Fn = Fn_FLEHENHLIPE; };
    ::UnityEngine::Vector3 FLEHENHLIPE(::RPG::Client::FullBody::Grounding__ODHIKODJAHF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDER_FLEHENHLIPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::RPG::Client::FullBody::Grounding__ODHIKODJAHF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDER_FLEHENHLIPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xE37AB20u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDER_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDER_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xE37AB70u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDER_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDER_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDisable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_GPFKLFIHMHG = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_GPFKLFIHMHG { static constexpr ::std::uintptr_t rva = 0xE37ABC0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GPFKLFIHMHG"; using Fn = Fn_GPFKLFIHMHG; };
    ::System::Collections::IEnumerator* GPFKLFIHMHG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDER_GPFKLFIHMHG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDER_GPFKLFIHMHG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IEnumerator* CallVirtual_GPFKLFIHMHG() {
        return ::unitysdk::invoke_virtual<::System::Collections::IEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_KJPHNMOOCNJ = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_KJPHNMOOCNJ { static constexpr ::std::uintptr_t rva = 0xE37AC50u; static constexpr int slot = 11; static constexpr ::std::string_view name = "KJPHNMOOCNJ"; using Fn = Fn_KJPHNMOOCNJ; };
    ::System::Collections::IEnumerator* KJPHNMOOCNJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDER_KJPHNMOOCNJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDER_KJPHNMOOCNJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IEnumerator* CallVirtual_KJPHNMOOCNJ() {
        return ::unitysdk::invoke_virtual<::System::Collections::IEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_MGPIGFDKAFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MGPIGFDKAFB { static constexpr ::std::uintptr_t rva = 0xE37ACE0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "MGPIGFDKAFB"; using Fn = Fn_MGPIGFDKAFB; };
    ::System::Void MGPIGFDKAFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDER_MGPIGFDKAFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDER_MGPIGFDKAFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MGPIGFDKAFB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Grounder) == 0x50, "Grounder size mismatch");
static_assert(offsetof(Grounder, weight) == 0x18, "Grounder.weight offset mismatch");
static_assert(offsetof(Grounder, solver) == 0x20, "Grounder.solver offset mismatch");
static_assert(offsetof(Grounder, OnPreGrounder) == 0x28, "Grounder.OnPreGrounder offset mismatch");
static_assert(offsetof(Grounder, OnPostGrounder) == 0x30, "Grounder.OnPostGrounder offset mismatch");
static_assert(offsetof(Grounder, OnPostIK) == 0x38, "Grounder.OnPostIK offset mismatch");
static_assert(offsetof(Grounder, isManualUpdate) == 0x40, "Grounder.isManualUpdate offset mismatch");
static_assert(offsetof(Grounder, PODNJCFAFFP) == 0x41, "Grounder.PODNJCFAFFP offset mismatch");
static_assert(offsetof(Grounder, _initiated_k_u_BackingField) == 0x42, "Grounder._initiated_k_u_BackingField offset mismatch");
static_assert(offsetof(Grounder, EDHOBAHFIKA) == 0x48, "Grounder.EDHOBAHFIKA offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FullBody
