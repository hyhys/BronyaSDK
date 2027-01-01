#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ef/EffectConfig.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CEHPHKFBPCG_CTOR_OFFSET UNITYSDK_OFFSET(0xDD485E0)
#define CEHPHKFBPCG_CCTOR_OFFSET UNITYSDK_OFFSET(0xDD49B40)
#define CEHPHKFBPCG_JCDPDHIHEJK_OFFSET UNITYSDK_OFFSET(0xDD47A40)
#define CEHPHKFBPCG_AGFMCIDDGNF_OFFSET UNITYSDK_OFFSET(0xDD47FC0)
#define CEHPHKFBPCG_NHBBDMIKBEL_OFFSET UNITYSDK_OFFSET(0xDD480F0)
#define CEHPHKFBPCG_APIIPMLKMIG_OFFSET UNITYSDK_OFFSET(0xDD48300)
#define CEHPHKFBPCG_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDD48650)
#define CEHPHKFBPCG_LBIMLFMAJPL_OFFSET UNITYSDK_OFFSET(0xDD487B0)
#define CEHPHKFBPCG_EJAINBJHGEJ_OFFSET UNITYSDK_OFFSET(0xDD48F00)
#define CEHPHKFBPCG_POBAGGGKFHM_OFFSET UNITYSDK_OFFSET(0xDD48FB0)
#define CEHPHKFBPCG_HJCJOJFAELB_OFFSET UNITYSDK_OFFSET(0xDD49060)
#define CEHPHKFBPCG_KFAODCNFCHE_OFFSET UNITYSDK_OFFSET(0xDD49110)
#define CEHPHKFBPCG_LNEGHAPLHOI_OFFSET UNITYSDK_OFFSET(0xDD49330)
#define CEHPHKFBPCG_CALNFPMKHIB_OFFSET UNITYSDK_OFFSET(0xDD493E0)
#define CEHPHKFBPCG_BGEBEKMJIPD_OFFSET UNITYSDK_OFFSET(0xDD48CD0)
#define CEHPHKFBPCG_AALCFBOGFKP_OFFSET UNITYSDK_OFFSET(0xDD49180)
#define CEHPHKFBPCG_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xDD495A0)
#define CEHPHKFBPCG_LICHDOMHPBE_OFFSET UNITYSDK_OFFSET(0xDD49450)

namespace offsets {
struct CEHPHKFBPCG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77581u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KHJHNEEFBKL = 0x10u;
    static constexpr ::std::size_t kField_APPIAANONPF = 0x18u;
    static constexpr ::std::size_t kField_CFKHNPGEAJA = 0x20u;
    static constexpr ::std::size_t kField_CBLCKEJELCF = 0x28u;
    static constexpr ::std::size_t kField_JOMNCDLEPND = 0x30u;
    static constexpr ::std::size_t kField_HECGJKBHOMI = 0x38u;
    static constexpr ::std::size_t kField_KIMKBICIOLN = 0x40u;
    static constexpr ::std::uint32_t kStatic_NFLGONJHPBB = 0x771C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD485E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDD49B40u;
    static constexpr ::std::uintptr_t kRva_JCDPDHIHEJK = 0xDD47A40u;
    static constexpr ::std::uintptr_t kRva_AGFMCIDDGNF = 0xDD47FC0u;
    static constexpr ::std::uintptr_t kRva_NHBBDMIKBEL = 0xDD480F0u;
    static constexpr ::std::uintptr_t kRva_APIIPMLKMIG = 0xDD48300u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDD48650u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_LBIMLFMAJPL = 0xDD487B0u;
    static constexpr ::std::uintptr_t kRva_EJAINBJHGEJ = 0xDD48F00u;
    static constexpr ::std::uintptr_t kRva_POBAGGGKFHM = 0xDD48FB0u;
    static constexpr ::std::uintptr_t kRva_HJCJOJFAELB = 0xDD49060u;
    static constexpr ::std::uintptr_t kRva_KFAODCNFCHE = 0xDD49110u;
    static constexpr ::std::uintptr_t kRva_LNEGHAPLHOI = 0xDD49330u;
    static constexpr ::std::uintptr_t kRva_CALNFPMKHIB = 0xDD493E0u;
    static constexpr ::std::uintptr_t kRva_BGEBEKMJIPD = 0xDD48CD0u;
    static constexpr ::std::uintptr_t kRva_AALCFBOGFKP = 0xDD49180u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xDD495A0u;
    static constexpr ::std::uintptr_t kRva_LICHDOMHPBE = 0xDD49450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CEHPHKFBPCG_TypeDefinitionIndex = 77581u;
#pragma pack(push, 1)
class CEHPHKFBPCG : public ::Il2CppObject {
public:
    ::RPG::Client::AttachPointMapping* KHJHNEEFBKL; // 0x10
    ::Il2CppList<::DGAPILJDBON*>* APPIAANONPF; // 0x18
    ::CFALFIPEHJH* CFKHNPGEAJA; // 0x20
    ::RPG::Client::MonoEffectPluginCharaMaterialBlock* CBLCKEJELCF; // 0x28
    ::RPG::Client::MonoEffectPluginCharaMaterialBlock* JOMNCDLEPND; // 0x30
    ::RPG::Client::ParkourGame::MonoParkourEffect* HECGJKBHOMI; // 0x38
    ::RPG::Client::MonoEffectPluginCharaMaterialBlock* KIMKBICIOLN; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::System::String*>** StaticGet_NFLGONJHPBB() noexcept {
        return reinterpret_cast<::Il2CppList<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(CEHPHKFBPCG_TypeDefinitionIndex, 0x771C0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::CFALFIPEHJH*, ::RPG::Client::AttachPointMapping*, ::RPG::Client::ParkourGame::MonoParkourEffect*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD485E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CFALFIPEHJH* a1, ::RPG::Client::AttachPointMapping* a2, ::RPG::Client::ParkourGame::MonoParkourEffect* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEHPHKFBPCG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CFALFIPEHJH*, ::RPG::Client::AttachPointMapping*, ::RPG::Client::ParkourGame::MonoParkourEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEHPHKFBPCG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDD49B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEHPHKFBPCG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEHPHKFBPCG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JCDPDHIHEJK = ::System::Void (*)(::UnityEngine::Transform*, ::RPG::Client::ParkourGame::EffectConfig, ::System::String*, const ::MethodInfo*);
    struct Hook_JCDPDHIHEJK { static constexpr ::std::uintptr_t rva = 0xDD47A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCDPDHIHEJK"; using Fn = Fn_JCDPDHIHEJK; };
    static ::System::Void JCDPDHIHEJK(::UnityEngine::Transform* a1, ::RPG::Client::ParkourGame::EffectConfig a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEHPHKFBPCG_JCDPDHIHEJK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Transform*, ::RPG::Client::ParkourGame::EffectConfig, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEHPHKFBPCG_JCDPDHIHEJK_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_AGFMCIDDGNF = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_AGFMCIDDGNF { static constexpr ::std::uintptr_t rva = 0xDD47FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGFMCIDDGNF"; using Fn = Fn_AGFMCIDDGNF; };
    static ::System::Void AGFMCIDDGNF(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEHPHKFBPCG_AGFMCIDDGNF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEHPHKFBPCG_AGFMCIDDGNF_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_NHBBDMIKBEL = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_NHBBDMIKBEL { static constexpr ::std::uintptr_t rva = 0xDD480F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHBBDMIKBEL"; using Fn = Fn_NHBBDMIKBEL; };
    static ::System::Void NHBBDMIKBEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEHPHKFBPCG_NHBBDMIKBEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEHPHKFBPCG_NHBBDMIKBEL_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_APIIPMLKMIG = ::System::Void (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_APIIPMLKMIG { static constexpr ::std::uintptr_t rva = 0xDD48300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APIIPMLKMIG"; using Fn = Fn_APIIPMLKMIG; };
    static ::System::Void APIIPMLKMIG(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEHPHKFBPCG_APIIPMLKMIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEHPHKFBPCG_APIIPMLKMIG_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDD48650u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEHPHKFBPCG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEHPHKFBPCG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_LBIMLFMAJPL = ::RPG::Client::MonoEffect* (*)(void*, const ::MethodInfo*);
    struct Hook_LBIMLFMAJPL { static constexpr ::std::uintptr_t rva = 0xDD487B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBIMLFMAJPL"; using Fn = Fn_LBIMLFMAJPL; };
    ::RPG::Client::MonoEffect* LBIMLFMAJPL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEHPHKFBPCG_LBIMLFMAJPL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEffect* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEHPHKFBPCG_LBIMLFMAJPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EJAINBJHGEJ = ::RPG::Client::MonoEffect* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EJAINBJHGEJ { static constexpr ::std::uintptr_t rva = 0xDD48F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJAINBJHGEJ"; using Fn = Fn_EJAINBJHGEJ; };
    ::RPG::Client::MonoEffect* EJAINBJHGEJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEHPHKFBPCG_EJAINBJHGEJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEffect* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEHPHKFBPCG_EJAINBJHGEJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_POBAGGGKFHM = ::RPG::Client::MonoEffect* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_POBAGGGKFHM { static constexpr ::std::uintptr_t rva = 0xDD48FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POBAGGGKFHM"; using Fn = Fn_POBAGGGKFHM; };
    ::RPG::Client::MonoEffect* POBAGGGKFHM(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEHPHKFBPCG_POBAGGGKFHM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEffect* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEHPHKFBPCG_POBAGGGKFHM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HJCJOJFAELB = ::RPG::Client::MonoEffect* (*)(void*, const ::MethodInfo*);
    struct Hook_HJCJOJFAELB { static constexpr ::std::uintptr_t rva = 0xDD49060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJCJOJFAELB"; using Fn = Fn_HJCJOJFAELB; };
    ::RPG::Client::MonoEffect* HJCJOJFAELB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEHPHKFBPCG_HJCJOJFAELB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEffect* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEHPHKFBPCG_HJCJOJFAELB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KFAODCNFCHE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KFAODCNFCHE { static constexpr ::std::uintptr_t rva = 0xDD49110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFAODCNFCHE"; using Fn = Fn_KFAODCNFCHE; };
    ::System::Void KFAODCNFCHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEHPHKFBPCG_KFAODCNFCHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEHPHKFBPCG_KFAODCNFCHE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LNEGHAPLHOI = ::RPG::Client::MonoEffect* (*)(void*, const ::MethodInfo*);
    struct Hook_LNEGHAPLHOI { static constexpr ::std::uintptr_t rva = 0xDD49330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNEGHAPLHOI"; using Fn = Fn_LNEGHAPLHOI; };
    ::RPG::Client::MonoEffect* LNEGHAPLHOI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEHPHKFBPCG_LNEGHAPLHOI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEffect* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEHPHKFBPCG_LNEGHAPLHOI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CALNFPMKHIB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CALNFPMKHIB { static constexpr ::std::uintptr_t rva = 0xDD493E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CALNFPMKHIB"; using Fn = Fn_CALNFPMKHIB; };
    ::System::Void CALNFPMKHIB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEHPHKFBPCG_CALNFPMKHIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEHPHKFBPCG_CALNFPMKHIB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BGEBEKMJIPD = ::RPG::Client::MonoEffect* (*)(void*, ::System::String*, ::RPG::Client::ParkourGame::EffectConfig, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BGEBEKMJIPD { static constexpr ::std::uintptr_t rva = 0xDD48CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGEBEKMJIPD"; using Fn = Fn_BGEBEKMJIPD; };
    ::RPG::Client::MonoEffect* BGEBEKMJIPD(::System::String* a1, ::RPG::Client::ParkourGame::EffectConfig a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEHPHKFBPCG_BGEBEKMJIPD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEffect* (*)(void*, ::System::String*, ::RPG::Client::ParkourGame::EffectConfig, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEHPHKFBPCG_BGEBEKMJIPD_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AALCFBOGFKP = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AALCFBOGFKP { static constexpr ::std::uintptr_t rva = 0xDD49180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AALCFBOGFKP"; using Fn = Fn_AALCFBOGFKP; };
    ::System::Void AALCFBOGFKP(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEHPHKFBPCG_AALCFBOGFKP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEHPHKFBPCG_AALCFBOGFKP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xDD495A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEHPHKFBPCG_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEHPHKFBPCG_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LICHDOMHPBE = ::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LICHDOMHPBE { static constexpr ::std::uintptr_t rva = 0xDD49450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LICHDOMHPBE"; using Fn = Fn_LICHDOMHPBE; };
    ::System::Int32 LICHDOMHPBE(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEHPHKFBPCG_LICHDOMHPBE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEHPHKFBPCG_LICHDOMHPBE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CEHPHKFBPCG) == 0x48, "CEHPHKFBPCG size mismatch");
static_assert(offsetof(CEHPHKFBPCG, KHJHNEEFBKL) == 0x10, "CEHPHKFBPCG.KHJHNEEFBKL offset mismatch");
static_assert(offsetof(CEHPHKFBPCG, APPIAANONPF) == 0x18, "CEHPHKFBPCG.APPIAANONPF offset mismatch");
static_assert(offsetof(CEHPHKFBPCG, CFKHNPGEAJA) == 0x20, "CEHPHKFBPCG.CFKHNPGEAJA offset mismatch");
static_assert(offsetof(CEHPHKFBPCG, CBLCKEJELCF) == 0x28, "CEHPHKFBPCG.CBLCKEJELCF offset mismatch");
static_assert(offsetof(CEHPHKFBPCG, JOMNCDLEPND) == 0x30, "CEHPHKFBPCG.JOMNCDLEPND offset mismatch");
static_assert(offsetof(CEHPHKFBPCG, HECGJKBHOMI) == 0x38, "CEHPHKFBPCG.HECGJKBHOMI offset mismatch");
static_assert(offsetof(CEHPHKFBPCG, KIMKBICIOLN) == 0x40, "CEHPHKFBPCG.KIMKBICIOLN offset mismatch");
UNITYSDK_DIAG_POP
