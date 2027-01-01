#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define PFDHDMPMEGE_CHMGFKCEPPF_OFFSET UNITYSDK_OFFSET(0xED770)
#define PFDHDMPMEGE_CKOPMNNNLOE_OFFSET UNITYSDK_OFFSET(0xED780)
#define PFDHDMPMEGE_GHHMECHEMLO_OFFSET UNITYSDK_OFFSET(0xED790)
#define PFDHDMPMEGE_GFPEKLFOJIE_OFFSET UNITYSDK_OFFSET(0xED7A0)
#define PFDHDMPMEGE_EHFLDBMLBPM_OFFSET UNITYSDK_OFFSET(0xED7B0)
#define PFDHDMPMEGE_KHNCMBEFIKI_OFFSET UNITYSDK_OFFSET(0xED7C0)
#define PFDHDMPMEGE_EXECUTE_OFFSET UNITYSDK_OFFSET(0xED7D0)
#define PFDHDMPMEGE_FBENMOLGIHF_OFFSET UNITYSDK_OFFSET(0xED7E0)

namespace offsets {
struct PFDHDMPMEGE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49569u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OEDFGINIBHP = 0x0u;
    static constexpr ::std::size_t kField_CPAFKBKEIKG = 0x10u;
    static constexpr ::std::size_t kField_PEHIFANNKEJ = 0x20u;
    static constexpr ::std::size_t kField_BAGAKKJLCOH = 0x30u;
    static constexpr ::std::size_t kField_OKPLAHOLOKL = 0x40u;
    static constexpr ::std::size_t kField_PAGIMFKDNLA = 0x50u;
    static constexpr ::std::size_t kField_PJOCJGEKFEF = 0x60u;
    static constexpr ::std::size_t kField_MGIOBFEIGOF = 0x6Cu;
    static constexpr ::std::size_t kField_IJCPNMBHBMM = 0x78u;
    static constexpr ::std::size_t kField_CNLCKCNJLMI = 0x84u;
    static constexpr ::std::size_t kField_JNDDLHHBFCL = 0x90u;
    static constexpr ::std::size_t kField_GBJBPHEGNDK = 0x94u;
    static constexpr ::std::size_t kField_BPFALJILIHM = 0x98u;
    static constexpr ::std::size_t kField_JIOPIDCGGFH = 0x99u;
    static constexpr ::std::size_t kField_JMJAOAMFACD = 0xA0u;
    static constexpr ::std::size_t kField_LGLHPNPJJKH = 0xA8u;
    static constexpr ::std::uintptr_t kRva_CHMGFKCEPPF = 0xED770u;
    static constexpr ::std::uintptr_t kRva_CKOPMNNNLOE = 0xED780u;
    static constexpr ::std::uintptr_t kRva_GHHMECHEMLO = 0xED790u;
    static constexpr ::std::uintptr_t kRva_GFPEKLFOJIE = 0xED7A0u;
    static constexpr ::std::uintptr_t kRva_EHFLDBMLBPM = 0xED7B0u;
    static constexpr ::std::uintptr_t kRva_KHNCMBEFIKI = 0xED7C0u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xED7D0u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_FBENMOLGIHF = 0xED7E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PFDHDMPMEGE_TypeDefinitionIndex = 49569u;
#pragma pack(push, 1)
struct PFDHDMPMEGE {
    ::std::uint8_t OEDFGINIBHP[0x10]; // 0x0 (opaque: Unity.Collections.NativeArray<KCINAMMBNJF>)
    ::std::uint8_t CPAFKBKEIKG[0x10]; // 0x10 (opaque: Unity.Collections.NativeArray<GDDPPPNAHKA>)
    ::std::uint8_t PEHIFANNKEJ[0x10]; // 0x20 (opaque: Unity.Collections.NativeArray<JNIKNNFPBEJ>)
    ::std::uint8_t BAGAKKJLCOH[0x10]; // 0x30 (opaque: Unity.Collections.NativeArray<IPAGLJGIIJB>)
    ::std::uint8_t OKPLAHOLOKL[0x10]; // 0x40 (opaque: Unity.Collections.NativeArray<UnityEngine.Quaternion>)
    ::std::uint8_t PAGIMFKDNLA[0x10]; // 0x50 (opaque: Unity.Collections.NativeArray<ENPIIMHNOEI>)
    ::UnityEngine::Vector3 PJOCJGEKFEF; // 0x60
    ::UnityEngine::Vector3 MGIOBFEIGOF; // 0x6C
    ::UnityEngine::Vector3 IJCPNMBHBMM; // 0x78
    ::UnityEngine::Vector3 CNLCKCNJLMI; // 0x84
    ::System::Single JNDDLHHBFCL; // 0x90
    ::System::Single GBJBPHEGNDK; // 0x94
    ::System::Boolean BPFALJILIHM; // 0x98
    ::System::Boolean JIOPIDCGGFH; // 0x99
    ::std::uint8_t _pad_0x9A[0x6];
    ::Il2CppDictionary<::UnityChan::SpringManager__BoneTag, ::UnityChan::SpringManager__KCPBFLINFAK*>* JMJAOAMFACD; // 0xA0
    ::System::Boolean LGLHPNPJJKH; // 0xA8
    ::std::uint8_t _tail_pad_0xA9[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CHMGFKCEPPF = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Transform*>*, const ::MethodInfo*);
    struct Hook_CHMGFKCEPPF { static constexpr ::std::uintptr_t rva = 0xED770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHMGFKCEPPF"; using Fn = Fn_CHMGFKCEPPF; };
    ::System::Void CHMGFKCEPPF(::Il2CppList<::UnityEngine::Transform*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFDHDMPMEGE_CHMGFKCEPPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Transform*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFDHDMPMEGE_CHMGFKCEPPF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CKOPMNNNLOE = ::System::Void (*)(void*, ::Il2CppList<::UnityChan::SpringCollider*>*, const ::MethodInfo*);
    struct Hook_CKOPMNNNLOE { static constexpr ::std::uintptr_t rva = 0xED780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKOPMNNNLOE"; using Fn = Fn_CKOPMNNNLOE; };
    ::System::Void CKOPMNNNLOE(::Il2CppList<::UnityChan::SpringCollider*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFDHDMPMEGE_CKOPMNNNLOE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityChan::SpringCollider*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFDHDMPMEGE_CKOPMNNNLOE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GHHMECHEMLO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GHHMECHEMLO { static constexpr ::std::uintptr_t rva = 0xED790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHHMECHEMLO"; using Fn = Fn_GHHMECHEMLO; };
    ::System::Void GHHMECHEMLO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFDHDMPMEGE_GHHMECHEMLO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFDHDMPMEGE_GHHMECHEMLO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GFPEKLFOJIE = ::System::Void (*)(void*, ::UnityChan::SpringManager*, ::Il2CppList<::UnityChan::SpringCollider*>*, ::Il2CppList<::UnityEngine::Transform*>*, ::Il2CppList<::UnityEngine::Transform*>*, const ::MethodInfo*);
    struct Hook_GFPEKLFOJIE { static constexpr ::std::uintptr_t rva = 0xED7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFPEKLFOJIE"; using Fn = Fn_GFPEKLFOJIE; };
    ::System::Void GFPEKLFOJIE(::UnityChan::SpringManager* a1, ::Il2CppList<::UnityChan::SpringCollider*>* a2, ::Il2CppList<::UnityEngine::Transform*>* a3, ::Il2CppList<::UnityEngine::Transform*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFDHDMPMEGE_GFPEKLFOJIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityChan::SpringManager*, ::Il2CppList<::UnityChan::SpringCollider*>*, ::Il2CppList<::UnityEngine::Transform*>*, ::Il2CppList<::UnityEngine::Transform*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFDHDMPMEGE_GFPEKLFOJIE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_EHFLDBMLBPM = ::System::Void (*)(void*, ::UnityChan::SpringManager*, ::Il2CppList<::UnityChan::SpringCollider*>*, ::Il2CppList<::UnityEngine::Transform*>*, const ::MethodInfo*);
    struct Hook_EHFLDBMLBPM { static constexpr ::std::uintptr_t rva = 0xED7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHFLDBMLBPM"; using Fn = Fn_EHFLDBMLBPM; };
    ::System::Void EHFLDBMLBPM(::UnityChan::SpringManager* a1, ::Il2CppList<::UnityChan::SpringCollider*>* a2, ::Il2CppList<::UnityEngine::Transform*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFDHDMPMEGE_EHFLDBMLBPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityChan::SpringManager*, ::Il2CppList<::UnityChan::SpringCollider*>*, ::Il2CppList<::UnityEngine::Transform*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFDHDMPMEGE_EHFLDBMLBPM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_KHNCMBEFIKI = ::System::Void (*)(void*, ::UnityChan::SpringManager*, ::Il2CppList<::UnityEngine::Transform*>*, const ::MethodInfo*);
    struct Hook_KHNCMBEFIKI { static constexpr ::std::uintptr_t rva = 0xED7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHNCMBEFIKI"; using Fn = Fn_KHNCMBEFIKI; };
    ::System::Void KHNCMBEFIKI(::UnityChan::SpringManager* a1, ::Il2CppList<::UnityEngine::Transform*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFDHDMPMEGE_KHNCMBEFIKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityChan::SpringManager*, ::Il2CppList<::UnityEngine::Transform*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFDHDMPMEGE_KHNCMBEFIKI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xED7D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFDHDMPMEGE_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFDHDMPMEGE_EXECUTE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_FBENMOLGIHF = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Quaternion, ::UnityEngine::Vector3, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FBENMOLGIHF { static constexpr ::std::uintptr_t rva = 0xED7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FBENMOLGIHF"; using Fn = Fn_FBENMOLGIHF; };
    ::System::Void FBENMOLGIHF(::System::Int32 a1, ::UnityEngine::Quaternion a2, ::UnityEngine::Vector3 a3, ::System::Single a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFDHDMPMEGE_FBENMOLGIHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Quaternion, ::UnityEngine::Vector3, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFDHDMPMEGE_FBENMOLGIHF_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PFDHDMPMEGE) == 0xB0, "PFDHDMPMEGE size mismatch");
static_assert(offsetof(PFDHDMPMEGE, OEDFGINIBHP) == 0x0, "PFDHDMPMEGE.OEDFGINIBHP offset mismatch");
static_assert(offsetof(PFDHDMPMEGE, CPAFKBKEIKG) == 0x10, "PFDHDMPMEGE.CPAFKBKEIKG offset mismatch");
static_assert(offsetof(PFDHDMPMEGE, PEHIFANNKEJ) == 0x20, "PFDHDMPMEGE.PEHIFANNKEJ offset mismatch");
static_assert(offsetof(PFDHDMPMEGE, BAGAKKJLCOH) == 0x30, "PFDHDMPMEGE.BAGAKKJLCOH offset mismatch");
static_assert(offsetof(PFDHDMPMEGE, OKPLAHOLOKL) == 0x40, "PFDHDMPMEGE.OKPLAHOLOKL offset mismatch");
static_assert(offsetof(PFDHDMPMEGE, PAGIMFKDNLA) == 0x50, "PFDHDMPMEGE.PAGIMFKDNLA offset mismatch");
static_assert(offsetof(PFDHDMPMEGE, PJOCJGEKFEF) == 0x60, "PFDHDMPMEGE.PJOCJGEKFEF offset mismatch");
static_assert(offsetof(PFDHDMPMEGE, MGIOBFEIGOF) == 0x6C, "PFDHDMPMEGE.MGIOBFEIGOF offset mismatch");
static_assert(offsetof(PFDHDMPMEGE, IJCPNMBHBMM) == 0x78, "PFDHDMPMEGE.IJCPNMBHBMM offset mismatch");
static_assert(offsetof(PFDHDMPMEGE, CNLCKCNJLMI) == 0x84, "PFDHDMPMEGE.CNLCKCNJLMI offset mismatch");
static_assert(offsetof(PFDHDMPMEGE, JNDDLHHBFCL) == 0x90, "PFDHDMPMEGE.JNDDLHHBFCL offset mismatch");
static_assert(offsetof(PFDHDMPMEGE, GBJBPHEGNDK) == 0x94, "PFDHDMPMEGE.GBJBPHEGNDK offset mismatch");
static_assert(offsetof(PFDHDMPMEGE, BPFALJILIHM) == 0x98, "PFDHDMPMEGE.BPFALJILIHM offset mismatch");
static_assert(offsetof(PFDHDMPMEGE, JIOPIDCGGFH) == 0x99, "PFDHDMPMEGE.JIOPIDCGGFH offset mismatch");
static_assert(offsetof(PFDHDMPMEGE, JMJAOAMFACD) == 0xA0, "PFDHDMPMEGE.JMJAOAMFACD offset mismatch");
static_assert(offsetof(PFDHDMPMEGE, LGLHPNPJJKH) == 0xA8, "PFDHDMPMEGE.LGLHPNPJJKH offset mismatch");
UNITYSDK_DIAG_POP
