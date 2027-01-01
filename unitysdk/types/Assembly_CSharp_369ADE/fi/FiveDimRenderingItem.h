#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fd/FDRIStateMaskEnum.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define FIVEDIMRENDERINGITEM_CTOR_OFFSET UNITYSDK_OFFSET(0x1735A480)
#define FIVEDIMRENDERINGITEM_CCTOR_OFFSET UNITYSDK_OFFSET(0x1735A540)
#define FIVEDIMRENDERINGITEM_AUTOCOLLECT_OFFSET UNITYSDK_OFFSET(0x17357800)
#define FIVEDIMRENDERINGITEM_FORCEOPENAUTOREG_OFFSET UNITYSDK_OFFSET(0x17357AB0)
#define FIVEDIMRENDERINGITEM_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x17357AF0)
#define FIVEDIMRENDERINGITEM_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x17357BE0)
#define FIVEDIMRENDERINGITEM_ONDISABLE_OFFSET_2 UNITYSDK_OFFSET(0x17357C90)
#define FIVEDIMRENDERINGITEM_ONENABLE_OFFSET UNITYSDK_OFFSET(0x17357CE0)
#define FIVEDIMRENDERINGITEM_ONENABLE_OFFSET_2 UNITYSDK_OFFSET(0x17357D90)
#define FIVEDIMRENDERINGITEM_SETPANEL_OFFSET UNITYSDK_OFFSET(0x17357E60)
#define FIVEDIMRENDERINGITEM_TRYREGISTITEMTOPANEL_OFFSET UNITYSDK_OFFSET(0x17357DE0)
#define FIVEDIMRENDERINGITEM_TRYUNREGISTITEMTOPANEL_OFFSET UNITYSDK_OFFSET(0x17357B40)
#define FIVEDIMRENDERINGITEM_UPDATEDATA_OFFSET UNITYSDK_OFFSET(0x17358ED0)
#define FIVEDIMRENDERINGITEM_CHANGEITEMSTATE_OFFSET UNITYSDK_OFFSET(0x173589D0)
#define FIVEDIMRENDERINGITEM_REFRESHITEMSTATE_OFFSET UNITYSDK_OFFSET(0x173590D0)
#define FIVEDIMRENDERINGITEM_SETDITHER_OFFSET UNITYSDK_OFFSET(0x17359360)
#define FIVEDIMRENDERINGITEM_SETSHADOWSTRENGTH_OFFSET UNITYSDK_OFFSET(0x17359B50)
#define FIVEDIMRENDERINGITEM_SETSHADOWSTRENGTH_OFFSET_2 UNITYSDK_OFFSET(0x1735A140)
#define FIVEDIMRENDERINGITEM_DISABLECUSTOMDATAASSHADOWSTRENGTH_OFFSET UNITYSDK_OFFSET(0x1735A1C0)
#define FIVEDIMRENDERINGITEM_DEBUGSTATECHANGE_OFFSET UNITYSDK_OFFSET(0x1735A3C0)
#define FIVEDIMRENDERINGITEM_DEBUGDITHER_OFFSET UNITYSDK_OFFSET(0x1735A400)
#define FIVEDIMRENDERINGITEM_DEBUGSETSHADOWSTRENGTH_OFFSET UNITYSDK_OFFSET(0x1735A440)

namespace offsets {
struct FiveDimRenderingItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48983u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PrototypeList = 0x18u;
    static constexpr ::std::size_t kField_RegisteredInstanceList = 0x20u;
    static constexpr ::std::size_t kField_panel = 0x28u;
    static constexpr ::std::size_t kField_isRegisted = 0x30u;
    static constexpr ::std::size_t kField_instanceCustomData = 0x34u;
    static constexpr ::std::size_t kField_DebugState = 0x44u;
    static constexpr ::std::size_t kField_isDirty = 0x48u;
    static constexpr ::std::size_t kField_AutoRefreshState = 0x49u;
    static constexpr ::std::size_t kField_DebugDitherAlpha = 0x4Cu;
    static constexpr ::std::size_t kField_DebugShadowStrengthID0 = 0x50u;
    static constexpr ::std::size_t kField_DebugShadowStrengthID1 = 0x54u;
    static constexpr ::std::size_t kField_DebugShadowStrengthID2 = 0x58u;
    static constexpr ::std::size_t kField_DebugShadowStrengthID3 = 0x5Cu;
    static constexpr ::std::size_t kField_DebugShadowStrengthID4 = 0x60u;
    static constexpr ::std::size_t kField_DebugShadowStrengthID5 = 0x64u;
    static constexpr ::std::size_t kField_ItemState = 0x68u;
    static constexpr ::std::size_t kField_m_PendingState = 0x6Cu;
    static constexpr ::std::size_t kField_DitherON = 0x70u;
    static constexpr ::std::size_t kField_m_IsAutoRegisterPanel = 0x71u;
    static constexpr ::std::size_t kField_stateOperations = 0x78u;
    static constexpr ::std::uint32_t kStatic_m_CustomdataWAsShadowStrength = 0x11750u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1735A480u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1735A540u;
    static constexpr ::std::uintptr_t kRva_AutoCollect = 0x17357800u;
    static constexpr ::std::uintptr_t kRva_ForceOpenAutoReg = 0x17357AB0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x17357AF0u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x17357BE0u;
    static constexpr ::std::uintptr_t kRva_m_OnDisable = 0x17357C90u;
    static constexpr int kSlot_m_OnDisable = 4;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x17357CE0u;
    static constexpr ::std::uintptr_t kRva_m_OnEnable = 0x17357D90u;
    static constexpr int kSlot_m_OnEnable = 5;
    static constexpr ::std::uintptr_t kRva_SetPanel = 0x17357E60u;
    static constexpr ::std::uintptr_t kRva_TryRegistItemToPanel = 0x17357DE0u;
    static constexpr ::std::uintptr_t kRva_TryUnregistItemToPanel = 0x17357B40u;
    static constexpr ::std::uintptr_t kRva_UpdateData = 0x17358ED0u;
    static constexpr ::std::uintptr_t kRva_ChangeItemState = 0x173589D0u;
    static constexpr ::std::uintptr_t kRva_RefreshItemState = 0x173590D0u;
    static constexpr ::std::uintptr_t kRva_SetDither = 0x17359360u;
    static constexpr ::std::uintptr_t kRva_SetShadowStrength = 0x17359B50u;
    static constexpr ::std::uintptr_t kRva_SetShadowStrength_2 = 0x1735A140u;
    static constexpr ::std::uintptr_t kRva_DisableCustomDataAsShadowStrength = 0x1735A1C0u;
    static constexpr ::std::uintptr_t kRva_DebugStateChange = 0x1735A3C0u;
    static constexpr ::std::uintptr_t kRva_DebugDither = 0x1735A400u;
    static constexpr ::std::uintptr_t kRva_DebugSetShadowStrength = 0x1735A440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimRenderingItem_TypeDefinitionIndex = 48983u;
#pragma pack(push, 1)
class FiveDimRenderingItem : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppList<::FiveDimPrototype>* PrototypeList; // 0x18
    ::Il2CppList<::IDGOINOHFEE*>* RegisteredInstanceList; // 0x20
    ::FiveDimRenderingPanel* panel; // 0x28
    ::System::Boolean isRegisted; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::UnityEngine::Vector4 instanceCustomData; // 0x34
    ::RPG::GameCore::FDRIStateMaskEnum DebugState; // 0x44
    ::System::Boolean isDirty; // 0x48
    ::System::Boolean AutoRefreshState; // 0x49
    ::std::uint8_t _pad_0x4A[0x2];
    ::System::Single DebugDitherAlpha; // 0x4C
    ::System::Single DebugShadowStrengthID0; // 0x50
    ::System::Single DebugShadowStrengthID1; // 0x54
    ::System::Single DebugShadowStrengthID2; // 0x58
    ::System::Single DebugShadowStrengthID3; // 0x5C
    ::System::Single DebugShadowStrengthID4; // 0x60
    ::System::Single DebugShadowStrengthID5; // 0x64
    ::RPG::GameCore::FDRIStateMaskEnum ItemState; // 0x68
    ::RPG::GameCore::FDRIStateMaskEnum m_PendingState; // 0x6C
    ::System::Boolean DitherON; // 0x70
    ::System::Boolean m_IsAutoRegisterPanel; // 0x71
    ::std::uint8_t _pad_0x72[0x6];
    ::Il2CppList<::FDRIStateOperation*>* stateOperations; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_m_CustomdataWAsShadowStrength() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(FiveDimRenderingItem_TypeDefinitionIndex, 0x11750u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1735A480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1735A540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGITEM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGITEM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_AutoCollect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoCollect { static constexpr ::std::uintptr_t rva = 0x17357800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AutoCollect"; using Fn = Fn_AutoCollect; };
    ::System::Void AutoCollect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGITEM_AUTOCOLLECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGITEM_AUTOCOLLECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ForceOpenAutoReg = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ForceOpenAutoReg { static constexpr ::std::uintptr_t rva = 0x17357AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceOpenAutoReg"; using Fn = Fn_ForceOpenAutoReg; };
    ::System::Void ForceOpenAutoReg(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGITEM_FORCEOPENAUTOREG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGITEM_FORCEOPENAUTOREG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x17357AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGITEM_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGITEM_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x17357BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGITEM_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGITEM_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDisable { static constexpr ::std::uintptr_t rva = 0x17357C90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "_OnDisable"; using Fn = Fn_m_OnDisable; };
    ::System::Void m_OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGITEM_ONDISABLE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGITEM_ONDISABLE_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDisable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x17357CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGITEM_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGITEM_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnEnable { static constexpr ::std::uintptr_t rva = 0x17357D90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "_OnEnable"; using Fn = Fn_m_OnEnable; };
    ::System::Void m_OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGITEM_ONENABLE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGITEM_ONENABLE_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_SetPanel = ::System::Void (*)(void*, ::FiveDimRenderingPanel*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetPanel { static constexpr ::std::uintptr_t rva = 0x17357E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPanel"; using Fn = Fn_SetPanel; };
    ::System::Void SetPanel(::FiveDimRenderingPanel* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGITEM_SETPANEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FiveDimRenderingPanel*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGITEM_SETPANEL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryRegistItemToPanel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryRegistItemToPanel { static constexpr ::std::uintptr_t rva = 0x17357DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryRegistItemToPanel"; using Fn = Fn_TryRegistItemToPanel; };
    ::System::Void TryRegistItemToPanel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGITEM_TRYREGISTITEMTOPANEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGITEM_TRYREGISTITEMTOPANEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryUnregistItemToPanel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryUnregistItemToPanel { static constexpr ::std::uintptr_t rva = 0x17357B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryUnregistItemToPanel"; using Fn = Fn_TryUnregistItemToPanel; };
    ::System::Void TryUnregistItemToPanel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGITEM_TRYUNREGISTITEMTOPANEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGITEM_TRYUNREGISTITEMTOPANEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateData { static constexpr ::std::uintptr_t rva = 0x17358ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateData"; using Fn = Fn_UpdateData; };
    ::System::Void UpdateData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGITEM_UPDATEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGITEM_UPDATEDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ChangeItemState = ::System::Void (*)(void*, ::RPG::GameCore::FDRIStateMaskEnum, const ::MethodInfo*);
    struct Hook_ChangeItemState { static constexpr ::std::uintptr_t rva = 0x173589D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ChangeItemState"; using Fn = Fn_ChangeItemState; };
    ::System::Void ChangeItemState(::RPG::GameCore::FDRIStateMaskEnum a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGITEM_CHANGEITEMSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FDRIStateMaskEnum, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGITEM_CHANGEITEMSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshItemState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshItemState { static constexpr ::std::uintptr_t rva = 0x173590D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshItemState"; using Fn = Fn_RefreshItemState; };
    ::System::Void RefreshItemState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGITEM_REFRESHITEMSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGITEM_REFRESHITEMSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetDither = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetDither { static constexpr ::std::uintptr_t rva = 0x17359360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDither"; using Fn = Fn_SetDither; };
    ::System::Void SetDither(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGITEM_SETDITHER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGITEM_SETDITHER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetShadowStrength = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SetShadowStrength { static constexpr ::std::uintptr_t rva = 0x17359B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetShadowStrength"; using Fn = Fn_SetShadowStrength; };
    ::System::Void SetShadowStrength(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGITEM_SETSHADOWSTRENGTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGITEM_SETSHADOWSTRENGTH_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_SetShadowStrength_2 = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetShadowStrength_2 { static constexpr ::std::uintptr_t rva = 0x1735A140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetShadowStrength"; using Fn = Fn_SetShadowStrength_2; };
    ::System::Void SetShadowStrength_2(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGITEM_SETSHADOWSTRENGTH_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGITEM_SETSHADOWSTRENGTH_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DisableCustomDataAsShadowStrength = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisableCustomDataAsShadowStrength { static constexpr ::std::uintptr_t rva = 0x1735A1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisableCustomDataAsShadowStrength"; using Fn = Fn_DisableCustomDataAsShadowStrength; };
    ::System::Void DisableCustomDataAsShadowStrength(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGITEM_DISABLECUSTOMDATAASSHADOWSTRENGTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGITEM_DISABLECUSTOMDATAASSHADOWSTRENGTH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DebugStateChange = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DebugStateChange { static constexpr ::std::uintptr_t rva = 0x1735A3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DebugStateChange"; using Fn = Fn_DebugStateChange; };
    ::System::Void DebugStateChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGITEM_DEBUGSTATECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGITEM_DEBUGSTATECHANGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DebugDither = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DebugDither { static constexpr ::std::uintptr_t rva = 0x1735A400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DebugDither"; using Fn = Fn_DebugDither; };
    ::System::Void DebugDither(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGITEM_DEBUGDITHER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGITEM_DEBUGDITHER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DebugSetShadowStrength = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DebugSetShadowStrength { static constexpr ::std::uintptr_t rva = 0x1735A440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DebugSetShadowStrength"; using Fn = Fn_DebugSetShadowStrength; };
    ::System::Void DebugSetShadowStrength(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGITEM_DEBUGSETSHADOWSTRENGTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGITEM_DEBUGSETSHADOWSTRENGTH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimRenderingItem) == 0x80, "FiveDimRenderingItem size mismatch");
static_assert(offsetof(FiveDimRenderingItem, PrototypeList) == 0x18, "FiveDimRenderingItem.PrototypeList offset mismatch");
static_assert(offsetof(FiveDimRenderingItem, RegisteredInstanceList) == 0x20, "FiveDimRenderingItem.RegisteredInstanceList offset mismatch");
static_assert(offsetof(FiveDimRenderingItem, panel) == 0x28, "FiveDimRenderingItem.panel offset mismatch");
static_assert(offsetof(FiveDimRenderingItem, isRegisted) == 0x30, "FiveDimRenderingItem.isRegisted offset mismatch");
static_assert(offsetof(FiveDimRenderingItem, instanceCustomData) == 0x34, "FiveDimRenderingItem.instanceCustomData offset mismatch");
static_assert(offsetof(FiveDimRenderingItem, DebugState) == 0x44, "FiveDimRenderingItem.DebugState offset mismatch");
static_assert(offsetof(FiveDimRenderingItem, isDirty) == 0x48, "FiveDimRenderingItem.isDirty offset mismatch");
static_assert(offsetof(FiveDimRenderingItem, AutoRefreshState) == 0x49, "FiveDimRenderingItem.AutoRefreshState offset mismatch");
static_assert(offsetof(FiveDimRenderingItem, DebugDitherAlpha) == 0x4C, "FiveDimRenderingItem.DebugDitherAlpha offset mismatch");
static_assert(offsetof(FiveDimRenderingItem, DebugShadowStrengthID0) == 0x50, "FiveDimRenderingItem.DebugShadowStrengthID0 offset mismatch");
static_assert(offsetof(FiveDimRenderingItem, DebugShadowStrengthID1) == 0x54, "FiveDimRenderingItem.DebugShadowStrengthID1 offset mismatch");
static_assert(offsetof(FiveDimRenderingItem, DebugShadowStrengthID2) == 0x58, "FiveDimRenderingItem.DebugShadowStrengthID2 offset mismatch");
static_assert(offsetof(FiveDimRenderingItem, DebugShadowStrengthID3) == 0x5C, "FiveDimRenderingItem.DebugShadowStrengthID3 offset mismatch");
static_assert(offsetof(FiveDimRenderingItem, DebugShadowStrengthID4) == 0x60, "FiveDimRenderingItem.DebugShadowStrengthID4 offset mismatch");
static_assert(offsetof(FiveDimRenderingItem, DebugShadowStrengthID5) == 0x64, "FiveDimRenderingItem.DebugShadowStrengthID5 offset mismatch");
static_assert(offsetof(FiveDimRenderingItem, ItemState) == 0x68, "FiveDimRenderingItem.ItemState offset mismatch");
static_assert(offsetof(FiveDimRenderingItem, m_PendingState) == 0x6C, "FiveDimRenderingItem.m_PendingState offset mismatch");
static_assert(offsetof(FiveDimRenderingItem, DitherON) == 0x70, "FiveDimRenderingItem.DitherON offset mismatch");
static_assert(offsetof(FiveDimRenderingItem, m_IsAutoRegisterPanel) == 0x71, "FiveDimRenderingItem.m_IsAutoRegisterPanel offset mismatch");
static_assert(offsetof(FiveDimRenderingItem, stateOperations) == 0x78, "FiveDimRenderingItem.stateOperations offset mismatch");
UNITYSDK_DIAG_POP
