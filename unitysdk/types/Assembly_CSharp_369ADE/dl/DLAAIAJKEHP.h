#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/bm/BMAGJGLPIIF.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define DLAAIAJKEHP_CTOR_OFFSET UNITYSDK_OFFSET(0x11661C40)
#define DLAAIAJKEHP_CCTOR_OFFSET UNITYSDK_OFFSET(0x11662EB0)
#define DLAAIAJKEHP_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x11661D50)
#define DLAAIAJKEHP_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x11662590)
#define DLAAIAJKEHP_NFECGOAMEIF_OFFSET UNITYSDK_OFFSET(0x11662850)
#define DLAAIAJKEHP_HMOOMCLKOJA_OFFSET UNITYSDK_OFFSET(0x11662A00)
#define DLAAIAJKEHP_HAIHHFOPBLN_OFFSET UNITYSDK_OFFSET(0x11662C20)
#define DLAAIAJKEHP_HAIHHFOPBLN_OFFSET_2 UNITYSDK_OFFSET(0x11662D90)
#define DLAAIAJKEHP_HAIHHFOPBLN_OFFSET_3 UNITYSDK_OFFSET(0x11662CC0)
#define DLAAIAJKEHP_GET_ENTITY_OFFSET UNITYSDK_OFFSET(0x11662E90)
#define DLAAIAJKEHP_SET_ENTITY_OFFSET UNITYSDK_OFFSET(0x11662EA0)

namespace offsets {
struct DLAAIAJKEHP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57493u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DOCBCODGIEH = 0x10u;
    static constexpr ::std::size_t kField_JEKLDIIKPLI = 0x18u;
    static constexpr ::std::size_t kField_KFOBOAGEAML = 0x20u;
    static constexpr ::std::size_t kField_GDJKHEEEPJM = 0x28u;
    static constexpr ::std::size_t kField_m_Entity_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_OIPDNIJEMAF = 0x38u;
    static constexpr ::std::size_t kField_BKOECPKLOGD = 0x40u;
    static constexpr ::std::size_t kField_GMDBHJKEAEI = 0x50u;
    static constexpr ::std::size_t kField_AHNCHIOFGLB = 0x54u;
    static constexpr ::std::size_t kField_KAPOKDONACI = 0x58u;
    static constexpr ::std::size_t kField_KHCBCLOMOHE = 0x68u;
    static constexpr ::std::uint32_t kStatic_JEJLEFAMBAK = 0xF120u;
    static constexpr ::std::uint32_t kStatic_KJLLAFEBBMG = 0xF124u;
    static constexpr ::std::uint32_t kStatic_LMEDHJLHMFM = 0xF128u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x11661C40u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x11662EB0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x11661D50u;
    static constexpr int kSlot_KPJGDHLENIP = 4;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x11662590u;
    static constexpr int kSlot_JLANKNHFKCN = 5;
    static constexpr ::std::uintptr_t kRva_NFECGOAMEIF = 0x11662850u;
    static constexpr ::std::uintptr_t kRva_HMOOMCLKOJA = 0x11662A00u;
    static constexpr ::std::uintptr_t kRva_HAIHHFOPBLN = 0x11662C20u;
    static constexpr ::std::uintptr_t kRva_HAIHHFOPBLN_2 = 0x11662D90u;
    static constexpr ::std::uintptr_t kRva_HAIHHFOPBLN_3 = 0x11662CC0u;
    static constexpr ::std::uintptr_t kRva_get_Entity = 0x11662E90u;
    static constexpr int kSlot_get_Entity = 6;
    static constexpr ::std::uintptr_t kRva_set_Entity = 0x11662EA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DLAAIAJKEHP_TypeDefinitionIndex = 57493u;
#pragma pack(push, 1)
class DLAAIAJKEHP : public ::Il2CppObject {
public:
    ::RPG::GameCore::ModifierPlayerChangeEffect* DOCBCODGIEH; // 0x10
    ::Il2CppArray<::UnityEngine::Renderer*>* JEKLDIIKPLI; // 0x18
    ::Il2CppDictionary<::UnityEngine::Renderer*, ::Il2CppArray<::UnityEngine::Material*>*>* KFOBOAGEAML; // 0x20
    ::Il2CppDictionary<::UnityEngine::Renderer*, ::Il2CppArray<::UnityEngine::Material*>*>* GDJKHEEEPJM; // 0x28
    ::RPG::GameCore::GameEntity* m_Entity_k_u_BackingField; // 0x30
    ::Il2CppList<::UnityEngine::Material*>* OIPDNIJEMAF; // 0x38
    ::UnityEngine::Vector4 BKOECPKLOGD; // 0x40
    ::System::Int32 GMDBHJKEAEI; // 0x50
    ::System::Single AHNCHIOFGLB; // 0x54
    ::UnityEngine::Color KAPOKDONACI; // 0x58
    ::System::Single KHCBCLOMOHE; // 0x68
    ::std::uint8_t _tail_pad_0x6C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_JEJLEFAMBAK() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DLAAIAJKEHP_TypeDefinitionIndex, 0xF120u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_KJLLAFEBBMG() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DLAAIAJKEHP_TypeDefinitionIndex, 0xF124u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_LMEDHJLHMFM() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DLAAIAJKEHP_TypeDefinitionIndex, 0xF128u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::ModifierPlayerChangeEffect*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x11661C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::ModifierPlayerChangeEffect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLAAIAJKEHP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ModifierPlayerChangeEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLAAIAJKEHP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x11662EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLAAIAJKEHP_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLAAIAJKEHP_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x11661D50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Boolean KPJGDHLENIP(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLAAIAJKEHP_KPJGDHLENIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLAAIAJKEHP_KPJGDHLENIP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KPJGDHLENIP(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_JLANKNHFKCN = ::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x11662590u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Boolean JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLAAIAJKEHP_JLANKNHFKCN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLAAIAJKEHP_JLANKNHFKCN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_NFECGOAMEIF = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_NFECGOAMEIF { static constexpr ::std::uintptr_t rva = 0x11662850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFECGOAMEIF"; using Fn = Fn_NFECGOAMEIF; };
    ::System::Single NFECGOAMEIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLAAIAJKEHP_NFECGOAMEIF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLAAIAJKEHP_NFECGOAMEIF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HMOOMCLKOJA = ::BMAGJGLPIIF (*)(void*, const ::MethodInfo*);
    struct Hook_HMOOMCLKOJA { static constexpr ::std::uintptr_t rva = 0x11662A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMOOMCLKOJA"; using Fn = Fn_HMOOMCLKOJA; };
    ::BMAGJGLPIIF HMOOMCLKOJA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLAAIAJKEHP_HMOOMCLKOJA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::BMAGJGLPIIF (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLAAIAJKEHP_HMOOMCLKOJA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HAIHHFOPBLN = ::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_HAIHHFOPBLN { static constexpr ::std::uintptr_t rva = 0x11662C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HAIHHFOPBLN"; using Fn = Fn_HAIHHFOPBLN; };
    ::System::Single HAIHHFOPBLN(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLAAIAJKEHP_HAIHHFOPBLN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLAAIAJKEHP_HAIHHFOPBLN_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HAIHHFOPBLN_2 = ::RPG::MVector3 (*)(void*, ::RPG::MVector3, ::RPG::MVector3, ::System::Single, const ::MethodInfo*);
    struct Hook_HAIHHFOPBLN_2 { static constexpr ::std::uintptr_t rva = 0x11662D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HAIHHFOPBLN"; using Fn = Fn_HAIHHFOPBLN_2; };
    ::RPG::MVector3 HAIHHFOPBLN_2(::RPG::MVector3 a1, ::RPG::MVector3 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLAAIAJKEHP_HAIHHFOPBLN_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, ::RPG::MVector3, ::RPG::MVector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLAAIAJKEHP_HAIHHFOPBLN_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HAIHHFOPBLN_3 = ::BMAGJGLPIIF (*)(void*, ::BMAGJGLPIIF, ::BMAGJGLPIIF, ::System::Single, const ::MethodInfo*);
    struct Hook_HAIHHFOPBLN_3 { static constexpr ::std::uintptr_t rva = 0x11662CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HAIHHFOPBLN"; using Fn = Fn_HAIHHFOPBLN_3; };
    ::BMAGJGLPIIF HAIHHFOPBLN_3(::BMAGJGLPIIF a1, ::BMAGJGLPIIF a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLAAIAJKEHP_HAIHHFOPBLN_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::BMAGJGLPIIF (*)(void*, ::BMAGJGLPIIF, ::BMAGJGLPIIF, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLAAIAJKEHP_HAIHHFOPBLN_OFFSET_3);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Entity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Entity { static constexpr ::std::uintptr_t rva = 0x11662E90u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Entity"; using Fn = Fn_get_Entity; };
    ::RPG::GameCore::GameEntity* get_Entity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLAAIAJKEHP_GET_ENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLAAIAJKEHP_GET_ENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::GameEntity* CallVirtual_get_Entity() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::GameEntity*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_Entity = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_set_Entity { static constexpr ::std::uintptr_t rva = 0x11662EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Entity"; using Fn = Fn_set_Entity; };
    ::System::Void set_Entity(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLAAIAJKEHP_SET_ENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLAAIAJKEHP_SET_ENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DLAAIAJKEHP) == 0x70, "DLAAIAJKEHP size mismatch");
static_assert(offsetof(DLAAIAJKEHP, DOCBCODGIEH) == 0x10, "DLAAIAJKEHP.DOCBCODGIEH offset mismatch");
static_assert(offsetof(DLAAIAJKEHP, JEKLDIIKPLI) == 0x18, "DLAAIAJKEHP.JEKLDIIKPLI offset mismatch");
static_assert(offsetof(DLAAIAJKEHP, KFOBOAGEAML) == 0x20, "DLAAIAJKEHP.KFOBOAGEAML offset mismatch");
static_assert(offsetof(DLAAIAJKEHP, GDJKHEEEPJM) == 0x28, "DLAAIAJKEHP.GDJKHEEEPJM offset mismatch");
static_assert(offsetof(DLAAIAJKEHP, m_Entity_k_u_BackingField) == 0x30, "DLAAIAJKEHP.m_Entity_k_u_BackingField offset mismatch");
static_assert(offsetof(DLAAIAJKEHP, OIPDNIJEMAF) == 0x38, "DLAAIAJKEHP.OIPDNIJEMAF offset mismatch");
static_assert(offsetof(DLAAIAJKEHP, BKOECPKLOGD) == 0x40, "DLAAIAJKEHP.BKOECPKLOGD offset mismatch");
static_assert(offsetof(DLAAIAJKEHP, GMDBHJKEAEI) == 0x50, "DLAAIAJKEHP.GMDBHJKEAEI offset mismatch");
static_assert(offsetof(DLAAIAJKEHP, AHNCHIOFGLB) == 0x54, "DLAAIAJKEHP.AHNCHIOFGLB offset mismatch");
static_assert(offsetof(DLAAIAJKEHP, KAPOKDONACI) == 0x58, "DLAAIAJKEHP.KAPOKDONACI offset mismatch");
static_assert(offsetof(DLAAIAJKEHP, KHCBCLOMOHE) == 0x68, "DLAAIAJKEHP.KHCBCLOMOHE offset mismatch");
UNITYSDK_DIAG_POP
