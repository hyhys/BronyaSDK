#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hl/HLLLBMIAGBN.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/CharacterAdventureSomatoType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define DNGIEBCPNIB_CTOR_OFFSET UNITYSDK_OFFSET(0x13E0B7C0)
#define DNGIEBCPNIB_LMCEDCHJKFF_OFFSET UNITYSDK_OFFSET(0x137F7680)
#define DNGIEBCPNIB_DISPOSE_OFFSET UNITYSDK_OFFSET(0x137F7790)
#define DNGIEBCPNIB_TICK_OFFSET UNITYSDK_OFFSET(0x137F77E0)
#define DNGIEBCPNIB_JLHFBGPLOOC_OFFSET UNITYSDK_OFFSET(0x137F7DD0)
#define DNGIEBCPNIB_HJKPIDACIEM_OFFSET UNITYSDK_OFFSET(0x137F7E20)
#define DNGIEBCPNIB_HJKPIDACIEM_OFFSET_2 UNITYSDK_OFFSET(0x137F7EA0)
#define DNGIEBCPNIB_GEOOOMHFPDF_OFFSET UNITYSDK_OFFSET(0x137F8870)
#define DNGIEBCPNIB_CHBOHMJJLHG_OFFSET UNITYSDK_OFFSET(0x137F7910)
#define DNGIEBCPNIB_LIPPCCMHFDC_OFFSET UNITYSDK_OFFSET(0x137F8070)
#define DNGIEBCPNIB_LMBBKNHEPCA_OFFSET UNITYSDK_OFFSET(0x137F8A20)
#define DNGIEBCPNIB_FDLALKNJPNK_OFFSET UNITYSDK_OFFSET(0x137F8DC0)
#define DNGIEBCPNIB_NAKKPDBKAIH_OFFSET UNITYSDK_OFFSET(0x137F8DE0)
#define DNGIEBCPNIB_IOPJBIACFCG_OFFSET UNITYSDK_OFFSET(0x137F8DF0)
#define DNGIEBCPNIB_GET_POSAPDATIONTARGET_OFFSET UNITYSDK_OFFSET(0x137F8E70)
#define DNGIEBCPNIB_SET_POSAPDATIONTARGET_OFFSET UNITYSDK_OFFSET(0x137F8E80)

namespace offsets {
struct DNGIEBCPNIB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59722u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JAOPNEJFELA = 0x18u;
    static constexpr ::std::size_t kField_KMHBOBANHJI = 0x20u;
    static constexpr ::std::size_t kField_PLJPNMPJMJH = 0x28u;
    static constexpr ::std::size_t kField_GAHEPJKKNMJ = 0x30u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x38u;
    static constexpr ::std::size_t kField_m_PosApdationTarget_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_ANOCHAPDGFN = 0x48u;
    static constexpr ::std::size_t kField_LAMACEHMLGJ = 0x64u;
    static constexpr ::std::size_t kField_CPANBNANIMM = 0x68u;
    static constexpr ::std::size_t kField_LPCKOIGHKLK = 0x6Cu;
    static constexpr ::std::size_t kField_AGNNCPBIICH = 0x70u;
    static constexpr ::std::size_t kField_KBLEAJNBLEL = 0x7Cu;
    static constexpr ::std::uint32_t kStatic_HGEJCFJANNM = 0x59090u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x13E0B7C0u;
    static constexpr ::std::uintptr_t kRva_LMCEDCHJKFF = 0x137F7680u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x137F7790u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0x137F77E0u;
    static constexpr int kSlot_Tick = 6;
    static constexpr ::std::uintptr_t kRva_JLHFBGPLOOC = 0x137F7DD0u;
    static constexpr ::std::uintptr_t kRva_HJKPIDACIEM = 0x137F7E20u;
    static constexpr ::std::uintptr_t kRva_HJKPIDACIEM_2 = 0x137F7EA0u;
    static constexpr ::std::uintptr_t kRva_GEOOOMHFPDF = 0x137F8870u;
    static constexpr ::std::uintptr_t kRva_CHBOHMJJLHG = 0x137F7910u;
    static constexpr ::std::uintptr_t kRva_LIPPCCMHFDC = 0x137F8070u;
    static constexpr ::std::uintptr_t kRva_LMBBKNHEPCA = 0x137F8A20u;
    static constexpr ::std::uintptr_t kRva_FDLALKNJPNK = 0x137F8DC0u;
    static constexpr ::std::uintptr_t kRva_NAKKPDBKAIH = 0x137F8DE0u;
    static constexpr ::std::uintptr_t kRva_IOPJBIACFCG = 0x137F8DF0u;
    static constexpr ::std::uintptr_t kRva_get_PosApdationTarget = 0x137F8E70u;
    static constexpr ::std::uintptr_t kRva_set_PosApdationTarget = 0x137F8E80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DNGIEBCPNIB_TypeDefinitionIndex = 59722u;
#pragma pack(push, 1)
class DNGIEBCPNIB : public ::RPG::GameCore::GameComponentBase {
public:
    ::RPG::GameCore::CharacterVisibleComponent* JAOPNEJFELA; // 0x18
    ::Il2CppObject* KMHBOBANHJI; // 0x20
    ::RPG::GameCore::TransformComponent* PLJPNMPJMJH; // 0x28
    ::Il2CppObject* GAHEPJKKNMJ; // 0x30
    ::RPG::GameCore::AdventurePositionCheckConfig* IGHAHBNLIJA; // 0x38
    ::RPG::GameCore::GameEntity* m_PosApdationTarget_k_u_BackingField; // 0x40
    ::HLLLBMIAGBN ANOCHAPDGFN; // 0x48
    ::System::Boolean LAMACEHMLGJ; // 0x64
    ::std::uint8_t _pad_0x65[0x3];
    ::System::Int32 CPANBNANIMM; // 0x68
    ::System::Single LPCKOIGHKLK; // 0x6C
    ::UnityEngine::Vector3 AGNNCPBIICH; // 0x70
    ::RPG::GameCore::CharacterAdventureSomatoType KBLEAJNBLEL; // 0x7C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::Collider*>** StaticGet_HGEJCFJANNM() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::Collider*>**>(::Il2CppClass::GetStaticFieldFromIndex(DNGIEBCPNIB_TypeDefinitionIndex, 0x59090u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x13E0B7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNGIEBCPNIB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNGIEBCPNIB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LMCEDCHJKFF = ::System::Void (*)(void*, ::RPG::GameCore::AdventurePositionCheckConfig*, const ::MethodInfo*);
    struct Hook_LMCEDCHJKFF { static constexpr ::std::uintptr_t rva = 0x137F7680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMCEDCHJKFF"; using Fn = Fn_LMCEDCHJKFF; };
    ::System::Void LMCEDCHJKFF(::RPG::GameCore::AdventurePositionCheckConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNGIEBCPNIB_LMCEDCHJKFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AdventurePositionCheckConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNGIEBCPNIB_LMCEDCHJKFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x137F7790u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNGIEBCPNIB_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNGIEBCPNIB_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x137F77E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNGIEBCPNIB_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNGIEBCPNIB_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_JLHFBGPLOOC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JLHFBGPLOOC { static constexpr ::std::uintptr_t rva = 0x137F7DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLHFBGPLOOC"; using Fn = Fn_JLHFBGPLOOC; };
    ::System::Void JLHFBGPLOOC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNGIEBCPNIB_JLHFBGPLOOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNGIEBCPNIB_JLHFBGPLOOC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HJKPIDACIEM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HJKPIDACIEM { static constexpr ::std::uintptr_t rva = 0x137F7E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJKPIDACIEM"; using Fn = Fn_HJKPIDACIEM; };
    ::System::Boolean HJKPIDACIEM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNGIEBCPNIB_HJKPIDACIEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNGIEBCPNIB_HJKPIDACIEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HJKPIDACIEM_2 = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_HJKPIDACIEM_2 { static constexpr ::std::uintptr_t rva = 0x137F7EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJKPIDACIEM"; using Fn = Fn_HJKPIDACIEM_2; };
    ::System::Boolean HJKPIDACIEM_2(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNGIEBCPNIB_HJKPIDACIEM_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNGIEBCPNIB_HJKPIDACIEM_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GEOOOMHFPDF = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GEOOOMHFPDF { static constexpr ::std::uintptr_t rva = 0x137F8870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEOOOMHFPDF"; using Fn = Fn_GEOOOMHFPDF; };
    ::System::Void GEOOOMHFPDF(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNGIEBCPNIB_GEOOOMHFPDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNGIEBCPNIB_GEOOOMHFPDF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CHBOHMJJLHG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CHBOHMJJLHG { static constexpr ::std::uintptr_t rva = 0x137F7910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHBOHMJJLHG"; using Fn = Fn_CHBOHMJJLHG; };
    ::System::Void CHBOHMJJLHG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNGIEBCPNIB_CHBOHMJJLHG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNGIEBCPNIB_CHBOHMJJLHG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LIPPCCMHFDC = ::System::Boolean (*)(void*, ::UnityEngine::Vector3*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LIPPCCMHFDC { static constexpr ::std::uintptr_t rva = 0x137F8070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LIPPCCMHFDC"; using Fn = Fn_LIPPCCMHFDC; };
    ::System::Boolean LIPPCCMHFDC(::UnityEngine::Vector3* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNGIEBCPNIB_LIPPCCMHFDC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNGIEBCPNIB_LIPPCCMHFDC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LMBBKNHEPCA = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_LMBBKNHEPCA { static constexpr ::std::uintptr_t rva = 0x137F8A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMBBKNHEPCA"; using Fn = Fn_LMBBKNHEPCA; };
    ::System::Boolean LMBBKNHEPCA(::UnityEngine::Vector3 a1, ::System::Single a2, ::UnityEngine::Collider* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNGIEBCPNIB_LMBBKNHEPCA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNGIEBCPNIB_LMBBKNHEPCA_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FDLALKNJPNK = ::HLLLBMIAGBN (*)(void*, const ::MethodInfo*);
    struct Hook_FDLALKNJPNK { static constexpr ::std::uintptr_t rva = 0x137F8DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDLALKNJPNK"; using Fn = Fn_FDLALKNJPNK; };
    ::HLLLBMIAGBN FDLALKNJPNK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNGIEBCPNIB_FDLALKNJPNK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HLLLBMIAGBN (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNGIEBCPNIB_FDLALKNJPNK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NAKKPDBKAIH = ::RPG::GameCore::CharacterAdventureSomatoType (*)(void*, const ::MethodInfo*);
    struct Hook_NAKKPDBKAIH { static constexpr ::std::uintptr_t rva = 0x137F8DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAKKPDBKAIH"; using Fn = Fn_NAKKPDBKAIH; };
    ::RPG::GameCore::CharacterAdventureSomatoType NAKKPDBKAIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNGIEBCPNIB_NAKKPDBKAIH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CharacterAdventureSomatoType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNGIEBCPNIB_NAKKPDBKAIH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IOPJBIACFCG = ::System::Void (*)(void*, ::RPG::GameCore::CharacterAdventureSomatoType, const ::MethodInfo*);
    struct Hook_IOPJBIACFCG { static constexpr ::std::uintptr_t rva = 0x137F8DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOPJBIACFCG"; using Fn = Fn_IOPJBIACFCG; };
    ::System::Void IOPJBIACFCG(::RPG::GameCore::CharacterAdventureSomatoType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNGIEBCPNIB_IOPJBIACFCG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CharacterAdventureSomatoType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNGIEBCPNIB_IOPJBIACFCG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PosApdationTarget = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PosApdationTarget { static constexpr ::std::uintptr_t rva = 0x137F8E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PosApdationTarget"; using Fn = Fn_get_PosApdationTarget; };
    ::RPG::GameCore::GameEntity* get_PosApdationTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNGIEBCPNIB_GET_POSAPDATIONTARGET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNGIEBCPNIB_GET_POSAPDATIONTARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PosApdationTarget = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_set_PosApdationTarget { static constexpr ::std::uintptr_t rva = 0x137F8E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PosApdationTarget"; using Fn = Fn_set_PosApdationTarget; };
    ::System::Void set_PosApdationTarget(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNGIEBCPNIB_SET_POSAPDATIONTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNGIEBCPNIB_SET_POSAPDATIONTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DNGIEBCPNIB) == 0x80, "DNGIEBCPNIB size mismatch");
static_assert(offsetof(DNGIEBCPNIB, JAOPNEJFELA) == 0x18, "DNGIEBCPNIB.JAOPNEJFELA offset mismatch");
static_assert(offsetof(DNGIEBCPNIB, KMHBOBANHJI) == 0x20, "DNGIEBCPNIB.KMHBOBANHJI offset mismatch");
static_assert(offsetof(DNGIEBCPNIB, PLJPNMPJMJH) == 0x28, "DNGIEBCPNIB.PLJPNMPJMJH offset mismatch");
static_assert(offsetof(DNGIEBCPNIB, GAHEPJKKNMJ) == 0x30, "DNGIEBCPNIB.GAHEPJKKNMJ offset mismatch");
static_assert(offsetof(DNGIEBCPNIB, IGHAHBNLIJA) == 0x38, "DNGIEBCPNIB.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(DNGIEBCPNIB, m_PosApdationTarget_k_u_BackingField) == 0x40, "DNGIEBCPNIB.m_PosApdationTarget_k_u_BackingField offset mismatch");
static_assert(offsetof(DNGIEBCPNIB, ANOCHAPDGFN) == 0x48, "DNGIEBCPNIB.ANOCHAPDGFN offset mismatch");
static_assert(offsetof(DNGIEBCPNIB, LAMACEHMLGJ) == 0x64, "DNGIEBCPNIB.LAMACEHMLGJ offset mismatch");
static_assert(offsetof(DNGIEBCPNIB, CPANBNANIMM) == 0x68, "DNGIEBCPNIB.CPANBNANIMM offset mismatch");
static_assert(offsetof(DNGIEBCPNIB, LPCKOIGHKLK) == 0x6C, "DNGIEBCPNIB.LPCKOIGHKLK offset mismatch");
static_assert(offsetof(DNGIEBCPNIB, AGNNCPBIICH) == 0x70, "DNGIEBCPNIB.AGNNCPBIICH offset mismatch");
static_assert(offsetof(DNGIEBCPNIB, KBLEAJNBLEL) == 0x7C, "DNGIEBCPNIB.KBLEAJNBLEL offset mismatch");
UNITYSDK_DIAG_POP
