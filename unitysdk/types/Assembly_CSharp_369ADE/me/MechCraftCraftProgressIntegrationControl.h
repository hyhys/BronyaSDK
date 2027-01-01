#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSINTEGRATIONCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEA46D50)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSINTEGRATIONCONTROL_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0xEA467F0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSINTEGRATIONCONTROL_SET_CONTENT_OFFSET UNITYSDK_OFFSET(0xEA46830)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSINTEGRATIONCONTROL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEA46B10)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSINTEGRATIONCONTROL_JFAKEMMEMHJ_OFFSET UNITYSDK_OFFSET(0xEA46A00)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSINTEGRATIONCONTROL_MOIOMPLMGPF_OFFSET UNITYSDK_OFFSET(0xEA468B0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSINTEGRATIONCONTROL_DOLMNBOKCLJ_OFFSET UNITYSDK_OFFSET(0xEA46BA0)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftCraftProgressIntegrationControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84623u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LFGMLJCCPCH = 0x18u;
    static constexpr ::std::size_t kField_GLJKCIFADHM = 0x20u;
    static constexpr ::std::size_t kField_m_Bar = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA46D50u;
    static constexpr ::std::uintptr_t kRva_get_Content = 0xEA467F0u;
    static constexpr ::std::uintptr_t kRva_set_Content = 0xEA46830u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xEA46B10u;
    static constexpr ::std::uintptr_t kRva_JFAKEMMEMHJ = 0xEA46A00u;
    static constexpr ::std::uintptr_t kRva_MOIOMPLMGPF = 0xEA468B0u;
    static constexpr ::std::uintptr_t kRva_DOLMNBOKCLJ = 0xEA46BA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftCraftProgressIntegrationControl_TypeDefinitionIndex = 84623u;
#pragma pack(push, 1)
class MechCraftCraftProgressIntegrationControl : public ::UnityEngine::MonoBehaviour {
public:
    ::ABHHLGLKCNO* LFGMLJCCPCH; // 0x18
    ::System::IDisposable* GLJKCIFADHM; // 0x20
    ::RPG::Client::MechCraft::View::MechCraftIntegrationBarControl* m_Bar; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA46D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSINTEGRATIONCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSINTEGRATIONCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Content = ::ABHHLGLKCNO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Content { static constexpr ::std::uintptr_t rva = 0xEA467F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Content"; using Fn = Fn_get_Content; };
    ::ABHHLGLKCNO* get_Content(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSINTEGRATIONCONTROL_GET_CONTENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ABHHLGLKCNO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSINTEGRATIONCONTROL_GET_CONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Content = ::System::Void (*)(void*, ::ABHHLGLKCNO*, const ::MethodInfo*);
    struct Hook_set_Content { static constexpr ::std::uintptr_t rva = 0xEA46830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Content"; using Fn = Fn_set_Content; };
    ::System::Void set_Content(::ABHHLGLKCNO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSINTEGRATIONCONTROL_SET_CONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ABHHLGLKCNO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSINTEGRATIONCONTROL_SET_CONTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xEA46B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSINTEGRATIONCONTROL_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSINTEGRATIONCONTROL_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JFAKEMMEMHJ = ::System::Void (*)(void*, ::ABHHLGLKCNO*, const ::MethodInfo*);
    struct Hook_JFAKEMMEMHJ { static constexpr ::std::uintptr_t rva = 0xEA46A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFAKEMMEMHJ"; using Fn = Fn_JFAKEMMEMHJ; };
    ::System::Void JFAKEMMEMHJ(::ABHHLGLKCNO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSINTEGRATIONCONTROL_JFAKEMMEMHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ABHHLGLKCNO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSINTEGRATIONCONTROL_JFAKEMMEMHJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MOIOMPLMGPF = ::System::Void (*)(void*, ::ABHHLGLKCNO*, const ::MethodInfo*);
    struct Hook_MOIOMPLMGPF { static constexpr ::std::uintptr_t rva = 0xEA468B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOIOMPLMGPF"; using Fn = Fn_MOIOMPLMGPF; };
    ::System::Void MOIOMPLMGPF(::ABHHLGLKCNO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSINTEGRATIONCONTROL_MOIOMPLMGPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ABHHLGLKCNO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSINTEGRATIONCONTROL_MOIOMPLMGPF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DOLMNBOKCLJ = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DOLMNBOKCLJ { static constexpr ::std::uintptr_t rva = 0xEA46BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOLMNBOKCLJ"; using Fn = Fn_DOLMNBOKCLJ; };
    ::System::Void DOLMNBOKCLJ(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSINTEGRATIONCONTROL_DOLMNBOKCLJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSINTEGRATIONCONTROL_DOLMNBOKCLJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftCraftProgressIntegrationControl) == 0x30, "MechCraftCraftProgressIntegrationControl size mismatch");
static_assert(offsetof(MechCraftCraftProgressIntegrationControl, LFGMLJCCPCH) == 0x18, "MechCraftCraftProgressIntegrationControl.LFGMLJCCPCH offset mismatch");
static_assert(offsetof(MechCraftCraftProgressIntegrationControl, GLJKCIFADHM) == 0x20, "MechCraftCraftProgressIntegrationControl.GLJKCIFADHM offset mismatch");
static_assert(offsetof(MechCraftCraftProgressIntegrationControl, m_Bar) == 0x28, "MechCraftCraftProgressIntegrationControl.m_Bar offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
