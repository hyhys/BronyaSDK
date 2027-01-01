#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bd/BDENDNDOFLF.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ad/AdventureModifierBehaviorFlag.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define ANEIICCCKCM_CTOR_OFFSET UNITYSDK_OFFSET(0x170B1100)
#define ANEIICCCKCM_CCTOR_OFFSET UNITYSDK_OFFSET(0x170B21B0)
#define ANEIICCCKCM_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x170B11A0)
#define ANEIICCCKCM_KKMPFDINMLC_OFFSET UNITYSDK_OFFSET(0x170B11F0)
#define ANEIICCCKCM_FDKEHBDDNGC_OFFSET UNITYSDK_OFFSET(0x170B12A0)
#define ANEIICCCKCM_IEHGJKIODLM_OFFSET UNITYSDK_OFFSET(0x170B15C0)
#define ANEIICCCKCM_NMJGILFHFPC_OFFSET UNITYSDK_OFFSET(0x170B1610)
#define ANEIICCCKCM_LICLBMEDGJM_OFFSET UNITYSDK_OFFSET(0x170B1710)
#define ANEIICCCKCM_GACCAFLHFEL_OFFSET UNITYSDK_OFFSET(0x170B1870)
#define ANEIICCCKCM_GGOIPPNHFGG_OFFSET UNITYSDK_OFFSET(0x170B1AC0)
#define ANEIICCCKCM_ONMKPFKIAOD_OFFSET UNITYSDK_OFFSET(0x170B1C80)
#define ANEIICCCKCM_GET_FLAG_OFFSET UNITYSDK_OFFSET(0x170B21A0)

namespace offsets {
struct ANEIICCCKCM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59388u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OLMFOBHMCKN = 0x68u;
    static constexpr ::std::size_t kField_NIDHDAOGNKO = 0x70u;
    static constexpr ::std::size_t kField_NLLJCLJBMAJ = 0x78u;
    static constexpr ::std::size_t kField_CACEADPJLPB = 0x80u;
    static constexpr ::std::size_t kField_JBCJJOALMEF = 0x88u;
    static constexpr ::std::size_t kField_ABEGGIHNEMD = 0x90u;
    static constexpr ::std::size_t kField_GJALMAPMGME = 0x9Cu;
    static constexpr ::std::size_t kField_m_Flag_k_u_BackingField = 0xA0u;
    static constexpr ::std::uint32_t kStatic_IFLNJLFCHOM = 0xD7D0u;
    static constexpr ::std::uint32_t kStatic_HPHNJBIJFFN = 0xD7D4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170B1100u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x170B21B0u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0x170B11A0u;
    static constexpr int kSlot_HADOHLNHHGB = 4;
    static constexpr ::std::uintptr_t kRva_KKMPFDINMLC = 0x170B11F0u;
    static constexpr int kSlot_KKMPFDINMLC = 8;
    static constexpr ::std::uintptr_t kRva_FDKEHBDDNGC = 0x170B12A0u;
    static constexpr int kSlot_FDKEHBDDNGC = 20;
    static constexpr ::std::uintptr_t kRva_IEHGJKIODLM = 0x170B15C0u;
    static constexpr int kSlot_IEHGJKIODLM = 17;
    static constexpr ::std::uintptr_t kRva_NMJGILFHFPC = 0x170B1610u;
    static constexpr int kSlot_NMJGILFHFPC = 18;
    static constexpr ::std::uintptr_t kRva_LICLBMEDGJM = 0x170B1710u;
    static constexpr int kSlot_LICLBMEDGJM = 16;
    static constexpr ::std::uintptr_t kRva_GACCAFLHFEL = 0x170B1870u;
    static constexpr ::std::uintptr_t kRva_GGOIPPNHFGG = 0x170B1AC0u;
    static constexpr ::std::uintptr_t kRva_ONMKPFKIAOD = 0x170B1C80u;
    static constexpr ::std::uintptr_t kRva_get_Flag = 0x170B21A0u;
    static constexpr int kSlot_get_Flag = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ANEIICCCKCM_TypeDefinitionIndex = 59388u;
#pragma pack(push, 1)
class ANEIICCCKCM : public ::BDENDNDOFLF {
public:
    ::RPG::GameCore::NPCComponent* OLMFOBHMCKN; // 0x68
    ::RPG::GameCore::TransformComponent* NIDHDAOGNKO; // 0x70
    ::FOOIINCDBFA* NLLJCLJBMAJ; // 0x78
    ::RPG::GameCore::AdventureCharacterController* CACEADPJLPB; // 0x80
    ::RPG::GameCore::AdventureCharacterDataComponent* JBCJJOALMEF; // 0x88
    ::UnityEngine::Vector3 ABEGGIHNEMD; // 0x90
    ::System::Int32 GJALMAPMGME; // 0x9C
    ::RPG::GameCore::AdventureModifierBehaviorFlag m_Flag_k_u_BackingField; // 0xA0
    ::std::uint8_t _tail_pad_0xA4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_IFLNJLFCHOM() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ANEIICCCKCM_TypeDefinitionIndex, 0xD7D0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_HPHNJBIJFFN() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ANEIICCCKCM_TypeDefinitionIndex, 0xD7D4u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170B1100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANEIICCCKCM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANEIICCCKCM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x170B21B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANEIICCCKCM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANEIICCCKCM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0x170B11A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANEIICCCKCM_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANEIICCCKCM_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HADOHLNHHGB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KKMPFDINMLC = ::RPG::GameCore::AdventureBehaviorClampAlertLevel (*)(void*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_KKMPFDINMLC { static constexpr ::std::uintptr_t rva = 0x170B11F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "KKMPFDINMLC"; using Fn = Fn_KKMPFDINMLC; };
    ::RPG::GameCore::AdventureBehaviorClampAlertLevel KKMPFDINMLC(::System::Boolean* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANEIICCCKCM_KKMPFDINMLC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AdventureBehaviorClampAlertLevel (*)(void*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANEIICCCKCM_KKMPFDINMLC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::GameCore::AdventureBehaviorClampAlertLevel CallVirtual_KKMPFDINMLC(::System::Boolean* a1) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::AdventureBehaviorClampAlertLevel>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_FDKEHBDDNGC = ::RPG::GameCore::AdventureFeatureMuteLevel (*)(void*, const ::MethodInfo*);
    struct Hook_FDKEHBDDNGC { static constexpr ::std::uintptr_t rva = 0x170B12A0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "FDKEHBDDNGC"; using Fn = Fn_FDKEHBDDNGC; };
    ::RPG::GameCore::AdventureFeatureMuteLevel FDKEHBDDNGC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANEIICCCKCM_FDKEHBDDNGC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AdventureFeatureMuteLevel (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANEIICCCKCM_FDKEHBDDNGC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::AdventureFeatureMuteLevel CallVirtual_FDKEHBDDNGC() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::AdventureFeatureMuteLevel>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_IEHGJKIODLM = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IEHGJKIODLM { static constexpr ::std::uintptr_t rva = 0x170B15C0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "IEHGJKIODLM"; using Fn = Fn_IEHGJKIODLM; };
    ::System::Void IEHGJKIODLM(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANEIICCCKCM_IEHGJKIODLM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANEIICCCKCM_IEHGJKIODLM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_IEHGJKIODLM(::System::Boolean a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
    using Fn_NMJGILFHFPC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NMJGILFHFPC { static constexpr ::std::uintptr_t rva = 0x170B1610u; static constexpr int slot = 18; static constexpr ::std::string_view name = "NMJGILFHFPC"; using Fn = Fn_NMJGILFHFPC; };
    ::System::Void NMJGILFHFPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANEIICCCKCM_NMJGILFHFPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANEIICCCKCM_NMJGILFHFPC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NMJGILFHFPC() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_LICLBMEDGJM = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::RPG::GameCore::AdventureFeatureNormalActiveReason, const ::MethodInfo*);
    struct Hook_LICLBMEDGJM { static constexpr ::std::uintptr_t rva = 0x170B1710u; static constexpr int slot = 16; static constexpr ::std::string_view name = "LICLBMEDGJM"; using Fn = Fn_LICLBMEDGJM; };
    ::System::Void LICLBMEDGJM(::System::Boolean a1, ::System::Boolean a2, ::RPG::GameCore::AdventureFeatureNormalActiveReason a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANEIICCCKCM_LICLBMEDGJM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::RPG::GameCore::AdventureFeatureNormalActiveReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANEIICCCKCM_LICLBMEDGJM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_LICLBMEDGJM(::System::Boolean a1, ::System::Boolean a2, ::RPG::GameCore::AdventureFeatureNormalActiveReason a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1, a2, a3);
    }
    using Fn_GACCAFLHFEL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GACCAFLHFEL { static constexpr ::std::uintptr_t rva = 0x170B1870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GACCAFLHFEL"; using Fn = Fn_GACCAFLHFEL; };
    ::System::Void GACCAFLHFEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANEIICCCKCM_GACCAFLHFEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANEIICCCKCM_GACCAFLHFEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GGOIPPNHFGG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GGOIPPNHFGG { static constexpr ::std::uintptr_t rva = 0x170B1AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGOIPPNHFGG"; using Fn = Fn_GGOIPPNHFGG; };
    ::System::Void GGOIPPNHFGG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANEIICCCKCM_GGOIPPNHFGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANEIICCCKCM_GGOIPPNHFGG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ONMKPFKIAOD = ::System::Void (*)(void*, ::RPG::GameCore::CharacterInputData*, ::System::Single, const ::MethodInfo*);
    struct Hook_ONMKPFKIAOD { static constexpr ::std::uintptr_t rva = 0x170B1C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONMKPFKIAOD"; using Fn = Fn_ONMKPFKIAOD; };
    ::System::Void ONMKPFKIAOD(::RPG::GameCore::CharacterInputData* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANEIICCCKCM_ONMKPFKIAOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CharacterInputData*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANEIICCCKCM_ONMKPFKIAOD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Flag = ::RPG::GameCore::AdventureModifierBehaviorFlag (*)(void*, const ::MethodInfo*);
    struct Hook_get_Flag { static constexpr ::std::uintptr_t rva = 0x170B21A0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "get_Flag"; using Fn = Fn_get_Flag; };
    ::RPG::GameCore::AdventureModifierBehaviorFlag get_Flag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANEIICCCKCM_GET_FLAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AdventureModifierBehaviorFlag (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANEIICCCKCM_GET_FLAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::AdventureModifierBehaviorFlag CallVirtual_get_Flag() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::AdventureModifierBehaviorFlag>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ANEIICCCKCM) == 0xA8, "ANEIICCCKCM size mismatch");
static_assert(offsetof(ANEIICCCKCM, OLMFOBHMCKN) == 0x68, "ANEIICCCKCM.OLMFOBHMCKN offset mismatch");
static_assert(offsetof(ANEIICCCKCM, NIDHDAOGNKO) == 0x70, "ANEIICCCKCM.NIDHDAOGNKO offset mismatch");
static_assert(offsetof(ANEIICCCKCM, NLLJCLJBMAJ) == 0x78, "ANEIICCCKCM.NLLJCLJBMAJ offset mismatch");
static_assert(offsetof(ANEIICCCKCM, CACEADPJLPB) == 0x80, "ANEIICCCKCM.CACEADPJLPB offset mismatch");
static_assert(offsetof(ANEIICCCKCM, JBCJJOALMEF) == 0x88, "ANEIICCCKCM.JBCJJOALMEF offset mismatch");
static_assert(offsetof(ANEIICCCKCM, ABEGGIHNEMD) == 0x90, "ANEIICCCKCM.ABEGGIHNEMD offset mismatch");
static_assert(offsetof(ANEIICCCKCM, GJALMAPMGME) == 0x9C, "ANEIICCCKCM.GJALMAPMGME offset mismatch");
static_assert(offsetof(ANEIICCCKCM, m_Flag_k_u_BackingField) == 0xA0, "ANEIICCCKCM.m_Flag_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
