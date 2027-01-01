#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TABehaviorBase.h"

#define RPG_CLIENT_TERRAINDEFORMATIONRECEIVERBEHAVIOR_CTOR_OFFSET UNITYSDK_OFFSET(0xF6AED10)
#define RPG_CLIENT_TERRAINDEFORMATIONRECEIVERBEHAVIOR_CCTOR_OFFSET UNITYSDK_OFFSET(0xF6AED20)
#define RPG_CLIENT_TERRAINDEFORMATIONRECEIVERBEHAVIOR_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xF6AE0A0)
#define RPG_CLIENT_TERRAINDEFORMATIONRECEIVERBEHAVIOR_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0xF6AE130)
#define RPG_CLIENT_TERRAINDEFORMATIONRECEIVERBEHAVIOR_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0xF6AE3F0)
#define RPG_CLIENT_TERRAINDEFORMATIONRECEIVERBEHAVIOR_CGEJMGFOLMP_OFFSET UNITYSDK_OFFSET(0xF6AE460)
#define RPG_CLIENT_TERRAINDEFORMATIONRECEIVERBEHAVIOR_JPKHCNDFAEL_OFFSET UNITYSDK_OFFSET(0xF6AE4D0)
#define RPG_CLIENT_TERRAINDEFORMATIONRECEIVERBEHAVIOR_OIBPOPCFDHA_OFFSET UNITYSDK_OFFSET(0xF6AE530)
#define RPG_CLIENT_TERRAINDEFORMATIONRECEIVERBEHAVIOR_POOKPLGCKFE_OFFSET UNITYSDK_OFFSET(0xF6AE590)
#define RPG_CLIENT_TERRAINDEFORMATIONRECEIVERBEHAVIOR_NEKGALPLEOH_OFFSET UNITYSDK_OFFSET(0xF6AE5D0)
#define RPG_CLIENT_TERRAINDEFORMATIONRECEIVERBEHAVIOR_MHFNJCLKNMG_OFFSET UNITYSDK_OFFSET(0xF6AE630)
#define RPG_CLIENT_TERRAINDEFORMATIONRECEIVERBEHAVIOR_TICK_OFFSET UNITYSDK_OFFSET(0xF6AE690)
#define RPG_CLIENT_TERRAINDEFORMATIONRECEIVERBEHAVIOR_COFIHKIDOGE_OFFSET UNITYSDK_OFFSET(0xF6AE1A0)
#define RPG_CLIENT_TERRAINDEFORMATIONRECEIVERBEHAVIOR_BKAJINFCHKO_OFFSET UNITYSDK_OFFSET(0xF6AE780)
#define RPG_CLIENT_TERRAINDEFORMATIONRECEIVERBEHAVIOR_GET_OWNER_OFFSET UNITYSDK_OFFSET(0xF6AE700)

namespace RPG::Client {
namespace offsets {
struct TerrainDeformationReceiverBehavior_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74221u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_InstanceId = 0x38u;
    static constexpr ::std::uint32_t kStatic_EdgeOffsetId = 0x8960u;
    static constexpr ::std::uint32_t kStatic_MaskScaleId = 0x8964u;
    static constexpr ::std::uint32_t kStatic_HeightScaleId = 0x8968u;
    static constexpr ::std::uint32_t kStatic_RiseScaleId = 0x896Cu;
    static constexpr ::std::uint32_t kStatic_NormalScaleId = 0x8970u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF6AED10u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF6AED20u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xF6AE0A0u;
    static constexpr int kSlot_KPJGDHLENIP = 20;
    static constexpr ::std::uintptr_t kRva_PCNAKDOLCCD = 0xF6AE130u;
    static constexpr int kSlot_PCNAKDOLCCD = 21;
    static constexpr ::std::uintptr_t kRva_MFCDKJIHDEH = 0xF6AE3F0u;
    static constexpr int kSlot_MFCDKJIHDEH = 22;
    static constexpr ::std::uintptr_t kRva_CGEJMGFOLMP = 0xF6AE460u;
    static constexpr int kSlot_CGEJMGFOLMP = 23;
    static constexpr ::std::uintptr_t kRva_JPKHCNDFAEL = 0xF6AE4D0u;
    static constexpr int kSlot_JPKHCNDFAEL = 24;
    static constexpr ::std::uintptr_t kRva_OIBPOPCFDHA = 0xF6AE530u;
    static constexpr int kSlot_OIBPOPCFDHA = 25;
    static constexpr ::std::uintptr_t kRva_POOKPLGCKFE = 0xF6AE590u;
    static constexpr int kSlot_POOKPLGCKFE = 19;
    static constexpr ::std::uintptr_t kRva_NEKGALPLEOH = 0xF6AE5D0u;
    static constexpr int kSlot_NEKGALPLEOH = 26;
    static constexpr ::std::uintptr_t kRva_MHFNJCLKNMG = 0xF6AE630u;
    static constexpr int kSlot_MHFNJCLKNMG = 27;
    static constexpr ::std::uintptr_t kRva_Tick = 0xF6AE690u;
    static constexpr int kSlot_Tick = 28;
    static constexpr ::std::uintptr_t kRva_COFIHKIDOGE = 0xF6AE1A0u;
    static constexpr ::std::uintptr_t kRva_BKAJINFCHKO = 0xF6AE780u;
    static constexpr ::std::uintptr_t kRva_get_u_Owner = 0xF6AE700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TerrainDeformationReceiverBehavior_TypeDefinitionIndex = 74221u;
#pragma pack(push, 1)
class TerrainDeformationReceiverBehavior : public ::RPG::Client::TABehaviorBase {
public:
    ::System::Int32 m_InstanceId; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_EdgeOffsetId() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(TerrainDeformationReceiverBehavior_TypeDefinitionIndex, 0x8960u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_MaskScaleId() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(TerrainDeformationReceiverBehavior_TypeDefinitionIndex, 0x8964u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_HeightScaleId() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(TerrainDeformationReceiverBehavior_TypeDefinitionIndex, 0x8968u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_RiseScaleId() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(TerrainDeformationReceiverBehavior_TypeDefinitionIndex, 0x896Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_NormalScaleId() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(TerrainDeformationReceiverBehavior_TypeDefinitionIndex, 0x8970u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF6AED10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TERRAINDEFORMATIONRECEIVERBEHAVIOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TERRAINDEFORMATIONRECEIVERBEHAVIOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF6AED20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TERRAINDEFORMATIONRECEIVERBEHAVIOR_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TERRAINDEFORMATIONRECEIVERBEHAVIOR_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xF6AE0A0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TERRAINDEFORMATIONRECEIVERBEHAVIOR_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TERRAINDEFORMATIONRECEIVERBEHAVIOR_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_PCNAKDOLCCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCNAKDOLCCD { static constexpr ::std::uintptr_t rva = 0xF6AE130u; static constexpr int slot = 21; static constexpr ::std::string_view name = "PCNAKDOLCCD"; using Fn = Fn_PCNAKDOLCCD; };
    ::System::Void PCNAKDOLCCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TERRAINDEFORMATIONRECEIVERBEHAVIOR_PCNAKDOLCCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TERRAINDEFORMATIONRECEIVERBEHAVIOR_PCNAKDOLCCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PCNAKDOLCCD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_MFCDKJIHDEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFCDKJIHDEH { static constexpr ::std::uintptr_t rva = 0xF6AE3F0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "MFCDKJIHDEH"; using Fn = Fn_MFCDKJIHDEH; };
    ::System::Void MFCDKJIHDEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TERRAINDEFORMATIONRECEIVERBEHAVIOR_MFCDKJIHDEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TERRAINDEFORMATIONRECEIVERBEHAVIOR_MFCDKJIHDEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MFCDKJIHDEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_CGEJMGFOLMP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGEJMGFOLMP { static constexpr ::std::uintptr_t rva = 0xF6AE460u; static constexpr int slot = 23; static constexpr ::std::string_view name = "CGEJMGFOLMP"; using Fn = Fn_CGEJMGFOLMP; };
    ::System::Void CGEJMGFOLMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TERRAINDEFORMATIONRECEIVERBEHAVIOR_CGEJMGFOLMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TERRAINDEFORMATIONRECEIVERBEHAVIOR_CGEJMGFOLMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CGEJMGFOLMP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_JPKHCNDFAEL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JPKHCNDFAEL { static constexpr ::std::uintptr_t rva = 0xF6AE4D0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "JPKHCNDFAEL"; using Fn = Fn_JPKHCNDFAEL; };
    ::System::Void JPKHCNDFAEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TERRAINDEFORMATIONRECEIVERBEHAVIOR_JPKHCNDFAEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TERRAINDEFORMATIONRECEIVERBEHAVIOR_JPKHCNDFAEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JPKHCNDFAEL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_OIBPOPCFDHA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OIBPOPCFDHA { static constexpr ::std::uintptr_t rva = 0xF6AE530u; static constexpr int slot = 25; static constexpr ::std::string_view name = "OIBPOPCFDHA"; using Fn = Fn_OIBPOPCFDHA; };
    ::System::Void OIBPOPCFDHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TERRAINDEFORMATIONRECEIVERBEHAVIOR_OIBPOPCFDHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TERRAINDEFORMATIONRECEIVERBEHAVIOR_OIBPOPCFDHA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OIBPOPCFDHA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_POOKPLGCKFE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_POOKPLGCKFE { static constexpr ::std::uintptr_t rva = 0xF6AE590u; static constexpr int slot = 19; static constexpr ::std::string_view name = "POOKPLGCKFE"; using Fn = Fn_POOKPLGCKFE; };
    ::System::Boolean POOKPLGCKFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TERRAINDEFORMATIONRECEIVERBEHAVIOR_POOKPLGCKFE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TERRAINDEFORMATIONRECEIVERBEHAVIOR_POOKPLGCKFE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_POOKPLGCKFE() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_NEKGALPLEOH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NEKGALPLEOH { static constexpr ::std::uintptr_t rva = 0xF6AE5D0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "NEKGALPLEOH"; using Fn = Fn_NEKGALPLEOH; };
    ::System::Void NEKGALPLEOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TERRAINDEFORMATIONRECEIVERBEHAVIOR_NEKGALPLEOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TERRAINDEFORMATIONRECEIVERBEHAVIOR_NEKGALPLEOH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NEKGALPLEOH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_MHFNJCLKNMG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MHFNJCLKNMG { static constexpr ::std::uintptr_t rva = 0xF6AE630u; static constexpr int slot = 27; static constexpr ::std::string_view name = "MHFNJCLKNMG"; using Fn = Fn_MHFNJCLKNMG; };
    ::System::Void MHFNJCLKNMG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TERRAINDEFORMATIONRECEIVERBEHAVIOR_MHFNJCLKNMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TERRAINDEFORMATIONRECEIVERBEHAVIOR_MHFNJCLKNMG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MHFNJCLKNMG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xF6AE690u; static constexpr int slot = 28; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TERRAINDEFORMATIONRECEIVERBEHAVIOR_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TERRAINDEFORMATIONRECEIVERBEHAVIOR_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_COFIHKIDOGE = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_COFIHKIDOGE { static constexpr ::std::uintptr_t rva = 0xF6AE1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COFIHKIDOGE"; using Fn = Fn_COFIHKIDOGE; };
    ::System::Void COFIHKIDOGE(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TERRAINDEFORMATIONRECEIVERBEHAVIOR_COFIHKIDOGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TERRAINDEFORMATIONRECEIVERBEHAVIOR_COFIHKIDOGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BKAJINFCHKO = ::System::Void (*)(void*, ::UnityEngine::Renderer*, const ::MethodInfo*);
    struct Hook_BKAJINFCHKO { static constexpr ::std::uintptr_t rva = 0xF6AE780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKAJINFCHKO"; using Fn = Fn_BKAJINFCHKO; };
    ::System::Void BKAJINFCHKO(::UnityEngine::Renderer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TERRAINDEFORMATIONRECEIVERBEHAVIOR_BKAJINFCHKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Renderer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TERRAINDEFORMATIONRECEIVERBEHAVIOR_BKAJINFCHKO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_Owner = ::RPG::Client::TerrainDeformationReceiverMonoPlugin* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Owner { static constexpr ::std::uintptr_t rva = 0xF6AE700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Owner"; using Fn = Fn_get_u_Owner; };
    ::RPG::Client::TerrainDeformationReceiverMonoPlugin* get_u_Owner(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TERRAINDEFORMATIONRECEIVERBEHAVIOR_GET_OWNER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TerrainDeformationReceiverMonoPlugin* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TERRAINDEFORMATIONRECEIVERBEHAVIOR_GET_OWNER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TerrainDeformationReceiverBehavior) == 0x40, "TerrainDeformationReceiverBehavior size mismatch");
static_assert(offsetof(TerrainDeformationReceiverBehavior, m_InstanceId) == 0x38, "TerrainDeformationReceiverBehavior.m_InstanceId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
