#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define HNIJBNICJFI_CTOR_OFFSET UNITYSDK_OFFSET(0x17879440)
#define HNIJBNICJFI_EPIOLJOMCEE_OFFSET UNITYSDK_OFFSET(0x178793E0)
#define HNIJBNICJFI_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17879450)
#define HNIJBNICJFI_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x178794A0)
#define HNIJBNICJFI_DFFCHNLKELO_OFFSET UNITYSDK_OFFSET(0x17879580)
#define HNIJBNICJFI_CEHBFNKGOCO_OFFSET UNITYSDK_OFFSET(0x17879D40)
#define HNIJBNICJFI_NAEIFHCLBBF_OFFSET UNITYSDK_OFFSET(0x17879DE0)
#define HNIJBNICJFI_HABIOJPBIEA_OFFSET UNITYSDK_OFFSET(0x17879EA0)
#define HNIJBNICJFI_BBLCFGAMFAN_OFFSET UNITYSDK_OFFSET(0x17879EF0)
#define HNIJBNICJFI_FEKBOIAKMJM_OFFSET UNITYSDK_OFFSET(0x1787A120)
#define HNIJBNICJFI_JCMGGDAHIOE_OFFSET UNITYSDK_OFFSET(0x1787A1B0)
#define HNIJBNICJFI_LJNIHFDLPEA_OFFSET UNITYSDK_OFFSET(0x1787A590)
#define HNIJBNICJFI_NHHHDCMPPIP_OFFSET UNITYSDK_OFFSET(0x178795E0)
#define HNIJBNICJFI_FOILLOKMKPG_OFFSET UNITYSDK_OFFSET(0x1787A710)
#define HNIJBNICJFI_ACCMEHNKGOF_OFFSET UNITYSDK_OFFSET(0x1787B200)
#define HNIJBNICJFI_ILMLDBKJMBH_OFFSET UNITYSDK_OFFSET(0x1787B360)

namespace offsets {
struct HNIJBNICJFI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63274u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HDPDEGPELBN = 0x10u;
    static constexpr ::std::size_t kField_IKDOGGNFCAJ = 0x18u;
    static constexpr ::std::size_t kField_ALNMMDALMOC = 0x20u;
    static constexpr ::std::size_t kField_BFJOMBDJAGH = 0x28u;
    static constexpr ::std::size_t kField_LCCOFJJOKGH = 0x30u;
    static constexpr ::std::size_t kField_MGOJFIHLKJI = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17879440u;
    static constexpr ::std::uintptr_t kRva_EPIOLJOMCEE = 0x178793E0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17879450u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0x178794A0u;
    static constexpr ::std::uintptr_t kRva_DFFCHNLKELO = 0x17879580u;
    static constexpr ::std::uintptr_t kRva_CEHBFNKGOCO = 0x17879D40u;
    static constexpr ::std::uintptr_t kRva_NAEIFHCLBBF = 0x17879DE0u;
    static constexpr ::std::uintptr_t kRva_HABIOJPBIEA = 0x17879EA0u;
    static constexpr ::std::uintptr_t kRva_BBLCFGAMFAN = 0x17879EF0u;
    static constexpr ::std::uintptr_t kRva_FEKBOIAKMJM = 0x1787A120u;
    static constexpr ::std::uintptr_t kRva_JCMGGDAHIOE = 0x1787A1B0u;
    static constexpr ::std::uintptr_t kRva_LJNIHFDLPEA = 0x1787A590u;
    static constexpr ::std::uintptr_t kRva_NHHHDCMPPIP = 0x178795E0u;
    static constexpr ::std::uintptr_t kRva_FOILLOKMKPG = 0x1787A710u;
    static constexpr ::std::uintptr_t kRva_ACCMEHNKGOF = 0x1787B200u;
    static constexpr ::std::uintptr_t kRva_ILMLDBKJMBH = 0x1787B360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HNIJBNICJFI_TypeDefinitionIndex = 63274u;
#pragma pack(push, 1)
class HNIJBNICJFI : public ::Il2CppObject {
public:
    using ABFGMOHIGCF = ::HNIJBNICJFI__ABFGMOHIGCF;
    using HNFGOOAKLDA = ::HNIJBNICJFI__HNFGOOAKLDA;
    ::RPG::Client::PerformanceManager* HDPDEGPELBN; // 0x10
    ::Il2CppList<::HNIJBNICJFI__ABFGMOHIGCF*>* IKDOGGNFCAJ; // 0x18
    ::UnityEngine::Transform* ALNMMDALMOC; // 0x20
    ::UnityEngine::Transform* BFJOMBDJAGH; // 0x28
    ::UnityEngine::Transform* LCCOFJJOKGH; // 0x30
    ::System::Boolean MGOJFIHLKJI; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::PerformanceManager*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17879440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::PerformanceManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNIJBNICJFI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PerformanceManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNIJBNICJFI_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EPIOLJOMCEE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EPIOLJOMCEE { static constexpr ::std::uintptr_t rva = 0x178793E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPIOLJOMCEE"; using Fn = Fn_EPIOLJOMCEE; };
    ::System::Boolean EPIOLJOMCEE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNIJBNICJFI_EPIOLJOMCEE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNIJBNICJFI_EPIOLJOMCEE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17879450u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNIJBNICJFI_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNIJBNICJFI_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0x178794A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNIJBNICJFI_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNIJBNICJFI_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DFFCHNLKELO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DFFCHNLKELO { static constexpr ::std::uintptr_t rva = 0x17879580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFFCHNLKELO"; using Fn = Fn_DFFCHNLKELO; };
    ::System::Void DFFCHNLKELO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNIJBNICJFI_DFFCHNLKELO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNIJBNICJFI_DFFCHNLKELO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CEHBFNKGOCO = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_CEHBFNKGOCO { static constexpr ::std::uintptr_t rva = 0x17879D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEHBFNKGOCO"; using Fn = Fn_CEHBFNKGOCO; };
    ::System::Void CEHBFNKGOCO(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNIJBNICJFI_CEHBFNKGOCO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNIJBNICJFI_CEHBFNKGOCO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NAEIFHCLBBF = ::System::Void (*)(void*, ::System::UInt32, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_NAEIFHCLBBF { static constexpr ::std::uintptr_t rva = 0x17879DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAEIFHCLBBF"; using Fn = Fn_NAEIFHCLBBF; };
    ::System::Void NAEIFHCLBBF(::System::UInt32 a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNIJBNICJFI_NAEIFHCLBBF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNIJBNICJFI_NAEIFHCLBBF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HABIOJPBIEA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HABIOJPBIEA { static constexpr ::std::uintptr_t rva = 0x17879EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HABIOJPBIEA"; using Fn = Fn_HABIOJPBIEA; };
    ::System::Void HABIOJPBIEA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNIJBNICJFI_HABIOJPBIEA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNIJBNICJFI_HABIOJPBIEA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BBLCFGAMFAN = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BBLCFGAMFAN { static constexpr ::std::uintptr_t rva = 0x17879EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBLCFGAMFAN"; using Fn = Fn_BBLCFGAMFAN; };
    ::System::Void BBLCFGAMFAN(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNIJBNICJFI_BBLCFGAMFAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNIJBNICJFI_BBLCFGAMFAN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FEKBOIAKMJM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FEKBOIAKMJM { static constexpr ::std::uintptr_t rva = 0x1787A120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEKBOIAKMJM"; using Fn = Fn_FEKBOIAKMJM; };
    ::System::Void FEKBOIAKMJM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNIJBNICJFI_FEKBOIAKMJM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNIJBNICJFI_FEKBOIAKMJM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JCMGGDAHIOE = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JCMGGDAHIOE { static constexpr ::std::uintptr_t rva = 0x1787A1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCMGGDAHIOE"; using Fn = Fn_JCMGGDAHIOE; };
    ::System::Void JCMGGDAHIOE(::RPG::GameCore::GameEntity* a1, ::System::String* a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNIJBNICJFI_JCMGGDAHIOE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNIJBNICJFI_JCMGGDAHIOE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_LJNIHFDLPEA = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LJNIHFDLPEA { static constexpr ::std::uintptr_t rva = 0x1787A590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJNIHFDLPEA"; using Fn = Fn_LJNIHFDLPEA; };
    ::System::Void LJNIHFDLPEA(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNIJBNICJFI_LJNIHFDLPEA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNIJBNICJFI_LJNIHFDLPEA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NHHHDCMPPIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NHHHDCMPPIP { static constexpr ::std::uintptr_t rva = 0x178795E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHHHDCMPPIP"; using Fn = Fn_NHHHDCMPPIP; };
    ::System::Void NHHHDCMPPIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNIJBNICJFI_NHHHDCMPPIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNIJBNICJFI_NHHHDCMPPIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FOILLOKMKPG = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FOILLOKMKPG { static constexpr ::std::uintptr_t rva = 0x1787A710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOILLOKMKPG"; using Fn = Fn_FOILLOKMKPG; };
    ::System::Void FOILLOKMKPG(::Il2CppObject* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNIJBNICJFI_FOILLOKMKPG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNIJBNICJFI_FOILLOKMKPG_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ACCMEHNKGOF = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_ACCMEHNKGOF { static constexpr ::std::uintptr_t rva = 0x1787B200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACCMEHNKGOF"; using Fn = Fn_ACCMEHNKGOF; };
    ::System::Void ACCMEHNKGOF(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::System::Single* a4, ::System::Boolean* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNIJBNICJFI_ACCMEHNKGOF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNIJBNICJFI_ACCMEHNKGOF_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ILMLDBKJMBH = ::System::Int32 (*)(void*, ::HNIJBNICJFI__ABFGMOHIGCF*, ::HNIJBNICJFI__ABFGMOHIGCF*, const ::MethodInfo*);
    struct Hook_ILMLDBKJMBH { static constexpr ::std::uintptr_t rva = 0x1787B360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILMLDBKJMBH"; using Fn = Fn_ILMLDBKJMBH; };
    ::System::Int32 ILMLDBKJMBH(::HNIJBNICJFI__ABFGMOHIGCF* a1, ::HNIJBNICJFI__ABFGMOHIGCF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNIJBNICJFI_ILMLDBKJMBH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::HNIJBNICJFI__ABFGMOHIGCF*, ::HNIJBNICJFI__ABFGMOHIGCF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNIJBNICJFI_ILMLDBKJMBH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HNIJBNICJFI) == 0x40, "HNIJBNICJFI size mismatch");
static_assert(offsetof(HNIJBNICJFI, HDPDEGPELBN) == 0x10, "HNIJBNICJFI.HDPDEGPELBN offset mismatch");
static_assert(offsetof(HNIJBNICJFI, IKDOGGNFCAJ) == 0x18, "HNIJBNICJFI.IKDOGGNFCAJ offset mismatch");
static_assert(offsetof(HNIJBNICJFI, ALNMMDALMOC) == 0x20, "HNIJBNICJFI.ALNMMDALMOC offset mismatch");
static_assert(offsetof(HNIJBNICJFI, BFJOMBDJAGH) == 0x28, "HNIJBNICJFI.BFJOMBDJAGH offset mismatch");
static_assert(offsetof(HNIJBNICJFI, LCCOFJJOKGH) == 0x30, "HNIJBNICJFI.LCCOFJJOKGH offset mismatch");
static_assert(offsetof(HNIJBNICJFI, MGOJFIHLKJI) == 0x38, "HNIJBNICJFI.MGOJFIHLKJI offset mismatch");
UNITYSDK_DIAG_POP
