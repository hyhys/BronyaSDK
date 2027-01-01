#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MONODICECOMBATDICE_CTOR_OFFSET UNITYSDK_OFFSET(0xEB96370)
#define RPG_CLIENT_MONODICECOMBATDICE_SETENABLE_OFFSET UNITYSDK_OFFSET(0xEB950F0)
#define RPG_CLIENT_MONODICECOMBATDICE_SETPERFORMANCECONFIGPROXY_OFFSET UNITYSDK_OFFSET(0xEB952D0)
#define RPG_CLIENT_MONODICECOMBATDICE_ONTRIGGERENTER_OFFSET UNITYSDK_OFFSET(0xEB95320)
#define RPG_CLIENT_MONODICECOMBATDICE_ONTRIGGERSTAY_OFFSET UNITYSDK_OFFSET(0xEB95470)
#define RPG_CLIENT_MONODICECOMBATDICE_FIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0xEB954E0)
#define RPG_CLIENT_MONODICECOMBATDICE_HEGCJBNHLKL_OFFSET UNITYSDK_OFFSET(0xEB95390)
#define RPG_CLIENT_MONODICECOMBATDICE_JAPLLCDAPEB_OFFSET UNITYSDK_OFFSET(0xEB95860)
#define RPG_CLIENT_MONODICECOMBATDICE_COGHGBHMOMH_OFFSET UNITYSDK_OFFSET(0xEB957B0)
#define RPG_CLIENT_MONODICECOMBATDICE_ECMHJKMLELF_OFFSET UNITYSDK_OFFSET(0xEB95A00)
#define RPG_CLIENT_MONODICECOMBATDICE_ELLKGFDHFII_OFFSET UNITYSDK_OFFSET(0xEB955E0)
#define RPG_CLIENT_MONODICECOMBATDICE_NNILNCKACFN_OFFSET UNITYSDK_OFFSET(0xEB95C70)
#define RPG_CLIENT_MONODICECOMBATDICE_NPDDJBPFPJK_OFFSET UNITYSDK_OFFSET(0xEB961E0)
#define RPG_CLIENT_MONODICECOMBATDICE_AENJAMCKKJF_OFFSET UNITYSDK_OFFSET(0xEB960C0)

namespace RPG::Client {
namespace offsets {
struct MonoDiceCombatDice_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66191u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BPHAGGCLIAE = 0x18u;
    static constexpr ::std::size_t kField_IPHJGLFDPEH = 0x20u;
    static constexpr ::std::size_t kField_CDOKKOIGCHL = 0x28u;
    static constexpr ::std::size_t kField_DDDMMHLGKAH = 0x30u;
    static constexpr ::std::size_t kField_PFNHBMEJLAO = 0x38u;
    static constexpr ::std::size_t kField_MHEAIOMEGCA = 0x3Cu;
    static constexpr ::std::size_t kField_EMOAICPGEJE = 0x40u;
    static constexpr ::std::size_t kField_MNOKAIAOCPH = 0x4Cu;
    static constexpr ::std::size_t kField_ONCMMJIEOLI = 0x50u;
    static constexpr ::std::size_t kField_GBDKBLPAHEL = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB96370u;
    static constexpr ::std::uintptr_t kRva_SetEnable = 0xEB950F0u;
    static constexpr ::std::uintptr_t kRva_SetPerformanceConfigProxy = 0xEB952D0u;
    static constexpr ::std::uintptr_t kRva_OnTriggerEnter = 0xEB95320u;
    static constexpr ::std::uintptr_t kRva_OnTriggerStay = 0xEB95470u;
    static constexpr ::std::uintptr_t kRva_FixedUpdate = 0xEB954E0u;
    static constexpr ::std::uintptr_t kRva_HEGCJBNHLKL = 0xEB95390u;
    static constexpr ::std::uintptr_t kRva_JAPLLCDAPEB = 0xEB95860u;
    static constexpr ::std::uintptr_t kRva_COGHGBHMOMH = 0xEB957B0u;
    static constexpr ::std::uintptr_t kRva_ECMHJKMLELF = 0xEB95A00u;
    static constexpr ::std::uintptr_t kRva_ELLKGFDHFII = 0xEB955E0u;
    static constexpr ::std::uintptr_t kRva_NNILNCKACFN = 0xEB95C70u;
    static constexpr ::std::uintptr_t kRva_NPDDJBPFPJK = 0xEB961E0u;
    static constexpr ::std::uintptr_t kRva_AENJAMCKKJF = 0xEB960C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoDiceCombatDice_TypeDefinitionIndex = 66191u;
#pragma pack(push, 1)
class MonoDiceCombatDice : public ::UnityEngine::MonoBehaviour {
public:
    ::ANIOGPJFCKF* BPHAGGCLIAE; // 0x18
    ::System::String* IPHJGLFDPEH; // 0x20
    ::System::String* CDOKKOIGCHL; // 0x28
    ::Il2CppArray<::UnityEngine::RaycastHit>* DDDMMHLGKAH; // 0x30
    ::System::Single PFNHBMEJLAO; // 0x38
    ::System::Boolean MHEAIOMEGCA; // 0x3C
    ::std::uint8_t _pad_0x3D[0x3];
    ::UnityEngine::Vector3 EMOAICPGEJE; // 0x40
    ::System::Single MNOKAIAOCPH; // 0x4C
    ::System::Boolean ONCMMJIEOLI; // 0x50
    ::std::uint8_t _pad_0x51[0x7];
    ::UnityEngine::Collider* GBDKBLPAHEL; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB96370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODICECOMBATDICE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODICECOMBATDICE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetEnable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetEnable { static constexpr ::std::uintptr_t rva = 0xEB950F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEnable"; using Fn = Fn_SetEnable; };
    ::System::Void SetEnable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODICECOMBATDICE_SETENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODICECOMBATDICE_SETENABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetPerformanceConfigProxy = ::System::Void (*)(void*, ::ANIOGPJFCKF*, const ::MethodInfo*);
    struct Hook_SetPerformanceConfigProxy { static constexpr ::std::uintptr_t rva = 0xEB952D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPerformanceConfigProxy"; using Fn = Fn_SetPerformanceConfigProxy; };
    ::System::Void SetPerformanceConfigProxy(::ANIOGPJFCKF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODICECOMBATDICE_SETPERFORMANCECONFIGPROXY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ANIOGPJFCKF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODICECOMBATDICE_SETPERFORMANCECONFIGPROXY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnTriggerEnter = ::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_OnTriggerEnter { static constexpr ::std::uintptr_t rva = 0xEB95320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTriggerEnter"; using Fn = Fn_OnTriggerEnter; };
    ::System::Void OnTriggerEnter(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODICECOMBATDICE_ONTRIGGERENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODICECOMBATDICE_ONTRIGGERENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnTriggerStay = ::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_OnTriggerStay { static constexpr ::std::uintptr_t rva = 0xEB95470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTriggerStay"; using Fn = Fn_OnTriggerStay; };
    ::System::Void OnTriggerStay(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODICECOMBATDICE_ONTRIGGERSTAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODICECOMBATDICE_ONTRIGGERSTAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FixedUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FixedUpdate { static constexpr ::std::uintptr_t rva = 0xEB954E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FixedUpdate"; using Fn = Fn_FixedUpdate; };
    ::System::Void FixedUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODICECOMBATDICE_FIXEDUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODICECOMBATDICE_FIXEDUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HEGCJBNHLKL = ::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_HEGCJBNHLKL { static constexpr ::std::uintptr_t rva = 0xEB95390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEGCJBNHLKL"; using Fn = Fn_HEGCJBNHLKL; };
    ::System::Void HEGCJBNHLKL(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODICECOMBATDICE_HEGCJBNHLKL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODICECOMBATDICE_HEGCJBNHLKL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JAPLLCDAPEB = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JAPLLCDAPEB { static constexpr ::std::uintptr_t rva = 0xEB95860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JAPLLCDAPEB"; using Fn = Fn_JAPLLCDAPEB; };
    ::System::Single JAPLLCDAPEB(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODICECOMBATDICE_JAPLLCDAPEB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODICECOMBATDICE_JAPLLCDAPEB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_COGHGBHMOMH = ::System::Boolean (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_COGHGBHMOMH { static constexpr ::std::uintptr_t rva = 0xEB957B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COGHGBHMOMH"; using Fn = Fn_COGHGBHMOMH; };
    ::System::Boolean COGHGBHMOMH(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODICECOMBATDICE_COGHGBHMOMH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODICECOMBATDICE_COGHGBHMOMH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ECMHJKMLELF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ECMHJKMLELF { static constexpr ::std::uintptr_t rva = 0xEB95A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECMHJKMLELF"; using Fn = Fn_ECMHJKMLELF; };
    ::System::Void ECMHJKMLELF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODICECOMBATDICE_ECMHJKMLELF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODICECOMBATDICE_ECMHJKMLELF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ELLKGFDHFII = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ELLKGFDHFII { static constexpr ::std::uintptr_t rva = 0xEB955E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELLKGFDHFII"; using Fn = Fn_ELLKGFDHFII; };
    ::System::Void ELLKGFDHFII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODICECOMBATDICE_ELLKGFDHFII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODICECOMBATDICE_ELLKGFDHFII_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NNILNCKACFN = ::System::Boolean (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_NNILNCKACFN { static constexpr ::std::uintptr_t rva = 0xEB95C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNILNCKACFN"; using Fn = Fn_NNILNCKACFN; };
    ::System::Boolean NNILNCKACFN(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODICECOMBATDICE_NNILNCKACFN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODICECOMBATDICE_NNILNCKACFN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NPDDJBPFPJK = ::System::Void (*)(void*, ::UnityEngine::Collision*, const ::MethodInfo*);
    struct Hook_NPDDJBPFPJK { static constexpr ::std::uintptr_t rva = 0xEB961E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPDDJBPFPJK"; using Fn = Fn_NPDDJBPFPJK; };
    ::System::Void NPDDJBPFPJK(::UnityEngine::Collision* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODICECOMBATDICE_NPDDJBPFPJK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collision*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODICECOMBATDICE_NPDDJBPFPJK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AENJAMCKKJF = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_AENJAMCKKJF { static constexpr ::std::uintptr_t rva = 0xEB960C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AENJAMCKKJF"; using Fn = Fn_AENJAMCKKJF; };
    ::System::UInt32 AENJAMCKKJF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODICECOMBATDICE_AENJAMCKKJF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODICECOMBATDICE_AENJAMCKKJF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoDiceCombatDice) == 0x60, "MonoDiceCombatDice size mismatch");
static_assert(offsetof(MonoDiceCombatDice, BPHAGGCLIAE) == 0x18, "MonoDiceCombatDice.BPHAGGCLIAE offset mismatch");
static_assert(offsetof(MonoDiceCombatDice, IPHJGLFDPEH) == 0x20, "MonoDiceCombatDice.IPHJGLFDPEH offset mismatch");
static_assert(offsetof(MonoDiceCombatDice, CDOKKOIGCHL) == 0x28, "MonoDiceCombatDice.CDOKKOIGCHL offset mismatch");
static_assert(offsetof(MonoDiceCombatDice, DDDMMHLGKAH) == 0x30, "MonoDiceCombatDice.DDDMMHLGKAH offset mismatch");
static_assert(offsetof(MonoDiceCombatDice, PFNHBMEJLAO) == 0x38, "MonoDiceCombatDice.PFNHBMEJLAO offset mismatch");
static_assert(offsetof(MonoDiceCombatDice, MHEAIOMEGCA) == 0x3C, "MonoDiceCombatDice.MHEAIOMEGCA offset mismatch");
static_assert(offsetof(MonoDiceCombatDice, EMOAICPGEJE) == 0x40, "MonoDiceCombatDice.EMOAICPGEJE offset mismatch");
static_assert(offsetof(MonoDiceCombatDice, MNOKAIAOCPH) == 0x4C, "MonoDiceCombatDice.MNOKAIAOCPH offset mismatch");
static_assert(offsetof(MonoDiceCombatDice, ONCMMJIEOLI) == 0x50, "MonoDiceCombatDice.ONCMMJIEOLI offset mismatch");
static_assert(offsetof(MonoDiceCombatDice, GBDKBLPAHEL) == 0x58, "MonoDiceCombatDice.GBDKBLPAHEL offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
