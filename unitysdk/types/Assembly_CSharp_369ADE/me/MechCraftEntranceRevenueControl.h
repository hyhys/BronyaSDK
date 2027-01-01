#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCEREVENUECONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEA53190)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCEREVENUECONTROL_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0xEA51A70)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCEREVENUECONTROL_SET_CONTENT_OFFSET UNITYSDK_OFFSET(0xEA50B50)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCEREVENUECONTROL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEA51D10)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCEREVENUECONTROL_JFAKEMMEMHJ_OFFSET UNITYSDK_OFFSET(0xEA51C00)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCEREVENUECONTROL_MOIOMPLMGPF_OFFSET UNITYSDK_OFFSET(0xEA51AB0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCEREVENUECONTROL_LINFALJJHEA_OFFSET UNITYSDK_OFFSET(0xEA51DA0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCEREVENUECONTROL_KODIOGJLPJH_OFFSET UNITYSDK_OFFSET(0xEA52C10)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCEREVENUECONTROL_ILOCFFCOJDE_OFFSET UNITYSDK_OFFSET(0xEA529B0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCEREVENUECONTROL_DMGMGLMAFGF_OFFSET UNITYSDK_OFFSET(0xEA527D0)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftEntranceRevenueControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84643u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LFGMLJCCPCH = 0x18u;
    static constexpr ::std::size_t kField_m_Binder = 0x20u;
    static constexpr ::std::size_t kField_m_DigitCount = 0x28u;
    static constexpr ::std::size_t kField_m_StateActive = 0x30u;
    static constexpr ::std::size_t kField_m_StateUnactive = 0x38u;
    static constexpr ::std::size_t kField_GLJKCIFADHM = 0x40u;
    static constexpr ::std::size_t kField_EKBACLKBFAC = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA53190u;
    static constexpr ::std::uintptr_t kRva_get_Content = 0xEA51A70u;
    static constexpr ::std::uintptr_t kRva_set_Content = 0xEA50B50u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xEA51D10u;
    static constexpr ::std::uintptr_t kRva_JFAKEMMEMHJ = 0xEA51C00u;
    static constexpr ::std::uintptr_t kRva_MOIOMPLMGPF = 0xEA51AB0u;
    static constexpr ::std::uintptr_t kRva_LINFALJJHEA = 0xEA51DA0u;
    static constexpr ::std::uintptr_t kRva_KODIOGJLPJH = 0xEA52C10u;
    static constexpr ::std::uintptr_t kRva_ILOCFFCOJDE = 0xEA529B0u;
    static constexpr ::std::uintptr_t kRva_DMGMGLMAFGF = 0xEA527D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftEntranceRevenueControl_TypeDefinitionIndex = 84643u;
#pragma pack(push, 1)
class MechCraftEntranceRevenueControl : public ::UnityEngine::MonoBehaviour {
public:
    ::NCEKABKEBDK* LFGMLJCCPCH; // 0x18
    ::RPG::Client::MechCraft::View::MechCraftEntranceRevenueControlBinder* m_Binder; // 0x20
    ::System::Int32 m_DigitCount; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::System::String* m_StateActive; // 0x30
    ::System::String* m_StateUnactive; // 0x38
    ::System::IDisposable* GLJKCIFADHM; // 0x40
    ::std::uint8_t EKBACLKBFAC[0x8]; // 0x48 (opaque: System.Nullable<System.Int32>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA53190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCEREVENUECONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCEREVENUECONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Content = ::NCEKABKEBDK* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Content { static constexpr ::std::uintptr_t rva = 0xEA51A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Content"; using Fn = Fn_get_Content; };
    ::NCEKABKEBDK* get_Content(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCEREVENUECONTROL_GET_CONTENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NCEKABKEBDK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCEREVENUECONTROL_GET_CONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Content = ::System::Void (*)(void*, ::NCEKABKEBDK*, const ::MethodInfo*);
    struct Hook_set_Content { static constexpr ::std::uintptr_t rva = 0xEA50B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Content"; using Fn = Fn_set_Content; };
    ::System::Void set_Content(::NCEKABKEBDK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCEREVENUECONTROL_SET_CONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NCEKABKEBDK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCEREVENUECONTROL_SET_CONTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xEA51D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCEREVENUECONTROL_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCEREVENUECONTROL_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JFAKEMMEMHJ = ::System::Void (*)(void*, ::NCEKABKEBDK*, const ::MethodInfo*);
    struct Hook_JFAKEMMEMHJ { static constexpr ::std::uintptr_t rva = 0xEA51C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFAKEMMEMHJ"; using Fn = Fn_JFAKEMMEMHJ; };
    ::System::Void JFAKEMMEMHJ(::NCEKABKEBDK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCEREVENUECONTROL_JFAKEMMEMHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NCEKABKEBDK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCEREVENUECONTROL_JFAKEMMEMHJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MOIOMPLMGPF = ::System::Void (*)(void*, ::NCEKABKEBDK*, const ::MethodInfo*);
    struct Hook_MOIOMPLMGPF { static constexpr ::std::uintptr_t rva = 0xEA51AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOIOMPLMGPF"; using Fn = Fn_MOIOMPLMGPF; };
    ::System::Void MOIOMPLMGPF(::NCEKABKEBDK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCEREVENUECONTROL_MOIOMPLMGPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NCEKABKEBDK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCEREVENUECONTROL_MOIOMPLMGPF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LINFALJJHEA = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LINFALJJHEA { static constexpr ::std::uintptr_t rva = 0xEA51DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LINFALJJHEA"; using Fn = Fn_LINFALJJHEA; };
    ::System::Void LINFALJJHEA(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCEREVENUECONTROL_LINFALJJHEA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCEREVENUECONTROL_LINFALJJHEA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KODIOGJLPJH = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_KODIOGJLPJH { static constexpr ::std::uintptr_t rva = 0xEA52C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KODIOGJLPJH"; using Fn = Fn_KODIOGJLPJH; };
    ::System::Void KODIOGJLPJH(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCEREVENUECONTROL_KODIOGJLPJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCEREVENUECONTROL_KODIOGJLPJH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ILOCFFCOJDE = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ILOCFFCOJDE { static constexpr ::std::uintptr_t rva = 0xEA529B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILOCFFCOJDE"; using Fn = Fn_ILOCFFCOJDE; };
    ::System::Void ILOCFFCOJDE(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCEREVENUECONTROL_ILOCFFCOJDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCEREVENUECONTROL_ILOCFFCOJDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DMGMGLMAFGF = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DMGMGLMAFGF { static constexpr ::std::uintptr_t rva = 0xEA527D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMGMGLMAFGF"; using Fn = Fn_DMGMGLMAFGF; };
    ::System::Int32 DMGMGLMAFGF(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCEREVENUECONTROL_DMGMGLMAFGF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCEREVENUECONTROL_DMGMGLMAFGF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftEntranceRevenueControl) == 0x50, "MechCraftEntranceRevenueControl size mismatch");
static_assert(offsetof(MechCraftEntranceRevenueControl, LFGMLJCCPCH) == 0x18, "MechCraftEntranceRevenueControl.LFGMLJCCPCH offset mismatch");
static_assert(offsetof(MechCraftEntranceRevenueControl, m_Binder) == 0x20, "MechCraftEntranceRevenueControl.m_Binder offset mismatch");
static_assert(offsetof(MechCraftEntranceRevenueControl, m_DigitCount) == 0x28, "MechCraftEntranceRevenueControl.m_DigitCount offset mismatch");
static_assert(offsetof(MechCraftEntranceRevenueControl, m_StateActive) == 0x30, "MechCraftEntranceRevenueControl.m_StateActive offset mismatch");
static_assert(offsetof(MechCraftEntranceRevenueControl, m_StateUnactive) == 0x38, "MechCraftEntranceRevenueControl.m_StateUnactive offset mismatch");
static_assert(offsetof(MechCraftEntranceRevenueControl, GLJKCIFADHM) == 0x40, "MechCraftEntranceRevenueControl.GLJKCIFADHM offset mismatch");
static_assert(offsetof(MechCraftEntranceRevenueControl, EKBACLKBFAC) == 0x48, "MechCraftEntranceRevenueControl.EKBACLKBFAC offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
