#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hl/HLGICBNPGOO.h"

#define RPG_CLIENT_BILLBOARD_LITTLEGAMEBILLBOARDHOST_CTOR_OFFSET UNITYSDK_OFFSET(0xDB1D730)
#define RPG_CLIENT_BILLBOARD_LITTLEGAMEBILLBOARDHOST_CCTOR_OFFSET UNITYSDK_OFFSET(0xDB1EE40)
#define RPG_CLIENT_BILLBOARD_LITTLEGAMEBILLBOARDHOST_SHOW_OFFSET UNITYSDK_OFFSET(0xDB1DBC0)
#define RPG_CLIENT_BILLBOARD_LITTLEGAMEBILLBOARDHOST_HIDE_OFFSET UNITYSDK_OFFSET(0xDB1DCE0)
#define RPG_CLIENT_BILLBOARD_LITTLEGAMEBILLBOARDHOST_SETFIVEDIMBILLBOARD_OFFSET UNITYSDK_OFFSET(0xDB1DE20)
#define RPG_CLIENT_BILLBOARD_LITTLEGAMEBILLBOARDHOST_RESETFIVEDIMBILLBOARD_OFFSET UNITYSDK_OFFSET(0xDB1E2D0)
#define RPG_CLIENT_BILLBOARD_LITTLEGAMEBILLBOARDHOST_GETCURRENTDISTANCE_OFFSET UNITYSDK_OFFSET(0xDB1E670)
#define RPG_CLIENT_BILLBOARD_LITTLEGAMEBILLBOARDHOST_GETPLAYERTRANSFORM_OFFSET UNITYSDK_OFFSET(0xDB1E820)
#define RPG_CLIENT_BILLBOARD_LITTLEGAMEBILLBOARDHOST_GETATTACHTRANS_OFFSET UNITYSDK_OFFSET(0xDB1E7E0)
#define RPG_CLIENT_BILLBOARD_LITTLEGAMEBILLBOARDHOST_ISVISIBLE_OFFSET UNITYSDK_OFFSET(0xDB1EA70)
#define RPG_CLIENT_BILLBOARD_LITTLEGAMEBILLBOARDHOST_INITPARAM_OFFSET UNITYSDK_OFFSET(0xDB1D8B0)
#define RPG_CLIENT_BILLBOARD_LITTLEGAMEBILLBOARDHOST_TRYSETCURRENTFIRSTOVERRIDEICONPATH_OFFSET UNITYSDK_OFFSET(0xDB1E240)
#define RPG_CLIENT_BILLBOARD_LITTLEGAMEBILLBOARDHOST_GETBILLBOARDICONPATH_OFFSET UNITYSDK_OFFSET(0xDB1EAD0)
#define RPG_CLIENT_BILLBOARD_LITTLEGAMEBILLBOARDHOST_TRYADDICON_OFFSET UNITYSDK_OFFSET(0xDB1E070)
#define RPG_CLIENT_BILLBOARD_LITTLEGAMEBILLBOARDHOST_TRYREMOVEICON_OFFSET UNITYSDK_OFFSET(0xDB1E4E0)
#define RPG_CLIENT_BILLBOARD_LITTLEGAMEBILLBOARDHOST_ISICONPARAMVALID_OFFSET UNITYSDK_OFFSET(0xDB1EC90)
#define RPG_CLIENT_BILLBOARD_LITTLEGAMEBILLBOARDHOST_ISMISSIONREPEATADD_OFFSET UNITYSDK_OFFSET(0xDB1ED60)
#define RPG_CLIENT_BILLBOARD_LITTLEGAMEBILLBOARDHOST_GET_IDENTIFIER_OFFSET UNITYSDK_OFFSET(0xDB1EE20)
#define RPG_CLIENT_BILLBOARD_LITTLEGAMEBILLBOARDHOST_SET_IDENTIFIER_OFFSET UNITYSDK_OFFSET(0xDB1EE30)
#define RPG_CLIENT_BILLBOARD_LITTLEGAMEBILLBOARDHOST_GET_DATAPROVIDER_OFFSET UNITYSDK_OFFSET(0xDB1DC90)
#define RPG_CLIENT_BILLBOARD_LITTLEGAMEBILLBOARDHOST_SET_DATAPROVIDER_OFFSET UNITYSDK_OFFSET(0xDB1E480)

namespace RPG::Client::Billboard {
namespace offsets {
struct LittleGameBillboardHost_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78559u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BillBoardConfig = 0x10u;
    static constexpr ::std::size_t kField_m_NotifyParam = 0x18u;
    static constexpr ::std::size_t kField_m_AttachPoint = 0x20u;
    static constexpr ::std::size_t kField_m_Identifier_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_OverrideIconList = 0x30u;
    static constexpr ::std::size_t kField_m_DataProviderOrigin = 0x38u;
    static constexpr ::std::size_t kField_m_LevelUnitLength = 0x40u;
    static constexpr ::std::uint32_t kStatic_m_DefaultShowType = 0x154C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB1D730u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDB1EE40u;
    static constexpr ::std::uintptr_t kRva_Show = 0xDB1DBC0u;
    static constexpr ::std::uintptr_t kRva_Hide = 0xDB1DCE0u;
    static constexpr ::std::uintptr_t kRva_SetFiveDimBillboard = 0xDB1DE20u;
    static constexpr ::std::uintptr_t kRva_ResetFiveDimBillboard = 0xDB1E2D0u;
    static constexpr ::std::uintptr_t kRva_GetCurrentDistance = 0xDB1E670u;
    static constexpr int kSlot_GetCurrentDistance = 5;
    static constexpr ::std::uintptr_t kRva_m_GetPlayerTransform = 0xDB1E820u;
    static constexpr ::std::uintptr_t kRva_GetAttachTrans = 0xDB1E7E0u;
    static constexpr int kSlot_GetAttachTrans = 6;
    static constexpr ::std::uintptr_t kRva_IsVisible = 0xDB1EA70u;
    static constexpr int kSlot_IsVisible = 7;
    static constexpr ::std::uintptr_t kRva_m_InitParam = 0xDB1D8B0u;
    static constexpr ::std::uintptr_t kRva_m_TrySetCurrentFirstOverrideIconPath = 0xDB1E240u;
    static constexpr ::std::uintptr_t kRva_m_GetBillboardIconPath = 0xDB1EAD0u;
    static constexpr ::std::uintptr_t kRva_m_TryAddIcon = 0xDB1E070u;
    static constexpr ::std::uintptr_t kRva_m_TryRemoveIcon = 0xDB1E4E0u;
    static constexpr ::std::uintptr_t kRva_m_IsIconParamValid = 0xDB1EC90u;
    static constexpr ::std::uintptr_t kRva_m_IsMissionRepeatAdd = 0xDB1ED60u;
    static constexpr ::std::uintptr_t kRva_get_Identifier = 0xDB1EE20u;
    static constexpr int kSlot_get_Identifier = 4;
    static constexpr ::std::uintptr_t kRva_set_Identifier = 0xDB1EE30u;
    static constexpr ::std::uintptr_t kRva_get_u_DataProvider = 0xDB1DC90u;
    static constexpr ::std::uintptr_t kRva_set_u_DataProvider = 0xDB1E480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LittleGameBillboardHost_TypeDefinitionIndex = 78559u;
#pragma pack(push, 1)
class LittleGameBillboardHost : public ::Il2CppObject {
public:
    ::RPG::GameCore::LittleGameBillboardConfig* m_BillBoardConfig; // 0x10
    ::RPG::Client::Billboard::BillboardNotifyParam* m_NotifyParam; // 0x18
    ::UnityEngine::Transform* m_AttachPoint; // 0x20
    ::RPG::Client::Billboard::BillboardIdentifier* m_Identifier_k_u_BackingField; // 0x28
    ::Il2CppObject* m_OverrideIconList; // 0x30
    ::RPG::Client::Billboard::BillboardDataProvider* m_DataProviderOrigin; // 0x38
    ::System::Single m_LevelUnitLength; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::BillboardShowType* StaticGet_m_DefaultShowType() noexcept {
        return reinterpret_cast<::RPG::Client::BillboardShowType*>(::Il2CppClass::GetStaticFieldFromIndex(LittleGameBillboardHost_TypeDefinitionIndex, 0x154C0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::Billboard::BillboardIdentifier*, ::RPG::GameCore::LittleGameBillboardConfig*, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB1D730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::Billboard::BillboardIdentifier* a1, ::RPG::GameCore::LittleGameBillboardConfig* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_LITTLEGAMEBILLBOARDHOST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Billboard::BillboardIdentifier*, ::RPG::GameCore::LittleGameBillboardConfig*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_LITTLEGAMEBILLBOARDHOST_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDB1EE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_LITTLEGAMEBILLBOARDHOST_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_LITTLEGAMEBILLBOARDHOST_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0xDB1DBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    ::System::Void Show(::UnityEngine::Transform* a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_LITTLEGAMEBILLBOARDHOST_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_LITTLEGAMEBILLBOARDHOST_SHOW_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0xDB1DCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_LITTLEGAMEBILLBOARDHOST_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_LITTLEGAMEBILLBOARDHOST_HIDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetFiveDimBillboard = ::System::Void (*)(void*, ::RPG::GameCore::FiveDimSetBillboardInfo*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetFiveDimBillboard { static constexpr ::std::uintptr_t rva = 0xDB1DE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFiveDimBillboard"; using Fn = Fn_SetFiveDimBillboard; };
    ::System::Void SetFiveDimBillboard(::RPG::GameCore::FiveDimSetBillboardInfo* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_LITTLEGAMEBILLBOARDHOST_SETFIVEDIMBILLBOARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FiveDimSetBillboardInfo*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_LITTLEGAMEBILLBOARDHOST_SETFIVEDIMBILLBOARD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ResetFiveDimBillboard = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ResetFiveDimBillboard { static constexpr ::std::uintptr_t rva = 0xDB1E2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetFiveDimBillboard"; using Fn = Fn_ResetFiveDimBillboard; };
    ::System::Void ResetFiveDimBillboard(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_LITTLEGAMEBILLBOARDHOST_RESETFIVEDIMBILLBOARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_LITTLEGAMEBILLBOARDHOST_RESETFIVEDIMBILLBOARD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetCurrentDistance = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentDistance { static constexpr ::std::uintptr_t rva = 0xDB1E670u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetCurrentDistance"; using Fn = Fn_GetCurrentDistance; };
    ::System::Single GetCurrentDistance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_LITTLEGAMEBILLBOARDHOST_GETCURRENTDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_LITTLEGAMEBILLBOARDHOST_GETCURRENTDISTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_GetCurrentDistance() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_m_GetPlayerTransform = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetPlayerTransform { static constexpr ::std::uintptr_t rva = 0xDB1E820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetPlayerTransform"; using Fn = Fn_m_GetPlayerTransform; };
    ::UnityEngine::Transform* m_GetPlayerTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_LITTLEGAMEBILLBOARDHOST_GETPLAYERTRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_LITTLEGAMEBILLBOARDHOST_GETPLAYERTRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAttachTrans = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAttachTrans { static constexpr ::std::uintptr_t rva = 0xDB1E7E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetAttachTrans"; using Fn = Fn_GetAttachTrans; };
    ::UnityEngine::Transform* GetAttachTrans(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_LITTLEGAMEBILLBOARDHOST_GETATTACHTRANS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_LITTLEGAMEBILLBOARDHOST_GETATTACHTRANS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Transform* CallVirtual_GetAttachTrans() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Transform*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_IsVisible = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsVisible { static constexpr ::std::uintptr_t rva = 0xDB1EA70u; static constexpr int slot = 7; static constexpr ::std::string_view name = "IsVisible"; using Fn = Fn_IsVisible; };
    ::System::Boolean IsVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_LITTLEGAMEBILLBOARDHOST_ISVISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_LITTLEGAMEBILLBOARDHOST_ISVISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsVisible() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_m_InitParam = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitParam { static constexpr ::std::uintptr_t rva = 0xDB1D8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitParam"; using Fn = Fn_m_InitParam; };
    ::System::Void m_InitParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_LITTLEGAMEBILLBOARDHOST_INITPARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_LITTLEGAMEBILLBOARDHOST_INITPARAM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TrySetCurrentFirstOverrideIconPath = ::System::Void (*)(void*, ::RPG::Client::Billboard::BillboardDataProvider*, const ::MethodInfo*);
    struct Hook_m_TrySetCurrentFirstOverrideIconPath { static constexpr ::std::uintptr_t rva = 0xDB1E240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TrySetCurrentFirstOverrideIconPath"; using Fn = Fn_m_TrySetCurrentFirstOverrideIconPath; };
    ::System::Void m_TrySetCurrentFirstOverrideIconPath(::RPG::Client::Billboard::BillboardDataProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_LITTLEGAMEBILLBOARDHOST_TRYSETCURRENTFIRSTOVERRIDEICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Billboard::BillboardDataProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_LITTLEGAMEBILLBOARDHOST_TRYSETCURRENTFIRSTOVERRIDEICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetBillboardIconPath = ::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetBillboardIconPath { static constexpr ::std::uintptr_t rva = 0xDB1EAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetBillboardIconPath"; using Fn = Fn_m_GetBillboardIconPath; };
    ::System::String* m_GetBillboardIconPath(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_LITTLEGAMEBILLBOARDHOST_GETBILLBOARDICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_LITTLEGAMEBILLBOARDHOST_GETBILLBOARDICONPATH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryAddIcon = ::System::Void (*)(void*, ::HLGICBNPGOO, const ::MethodInfo*);
    struct Hook_m_TryAddIcon { static constexpr ::std::uintptr_t rva = 0xDB1E070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryAddIcon"; using Fn = Fn_m_TryAddIcon; };
    ::System::Void m_TryAddIcon(::HLGICBNPGOO a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_LITTLEGAMEBILLBOARDHOST_TRYADDICON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HLGICBNPGOO, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_LITTLEGAMEBILLBOARDHOST_TRYADDICON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryRemoveIcon = ::System::Void (*)(void*, ::HLGICBNPGOO, const ::MethodInfo*);
    struct Hook_m_TryRemoveIcon { static constexpr ::std::uintptr_t rva = 0xDB1E4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryRemoveIcon"; using Fn = Fn_m_TryRemoveIcon; };
    ::System::Void m_TryRemoveIcon(::HLGICBNPGOO a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_LITTLEGAMEBILLBOARDHOST_TRYREMOVEICON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HLGICBNPGOO, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_LITTLEGAMEBILLBOARDHOST_TRYREMOVEICON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsIconParamValid = ::System::Boolean (*)(void*, ::HLGICBNPGOO, const ::MethodInfo*);
    struct Hook_m_IsIconParamValid { static constexpr ::std::uintptr_t rva = 0xDB1EC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsIconParamValid"; using Fn = Fn_m_IsIconParamValid; };
    ::System::Boolean m_IsIconParamValid(::HLGICBNPGOO a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_LITTLEGAMEBILLBOARDHOST_ISICONPARAMVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HLGICBNPGOO, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_LITTLEGAMEBILLBOARDHOST_ISICONPARAMVALID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsMissionRepeatAdd = ::System::Boolean (*)(void*, ::HLGICBNPGOO, const ::MethodInfo*);
    struct Hook_m_IsMissionRepeatAdd { static constexpr ::std::uintptr_t rva = 0xDB1ED60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsMissionRepeatAdd"; using Fn = Fn_m_IsMissionRepeatAdd; };
    ::System::Boolean m_IsMissionRepeatAdd(::HLGICBNPGOO a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_LITTLEGAMEBILLBOARDHOST_ISMISSIONREPEATADD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HLGICBNPGOO, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_LITTLEGAMEBILLBOARDHOST_ISMISSIONREPEATADD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Identifier = ::RPG::Client::Billboard::BillboardIdentifier* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Identifier { static constexpr ::std::uintptr_t rva = 0xDB1EE20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Identifier"; using Fn = Fn_get_Identifier; };
    ::RPG::Client::Billboard::BillboardIdentifier* get_Identifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_LITTLEGAMEBILLBOARDHOST_GET_IDENTIFIER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Billboard::BillboardIdentifier* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_LITTLEGAMEBILLBOARDHOST_GET_IDENTIFIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Billboard::BillboardIdentifier* CallVirtual_get_Identifier() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Billboard::BillboardIdentifier*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_Identifier = ::System::Void (*)(void*, ::RPG::Client::Billboard::BillboardIdentifier*, const ::MethodInfo*);
    struct Hook_set_Identifier { static constexpr ::std::uintptr_t rva = 0xDB1EE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Identifier"; using Fn = Fn_set_Identifier; };
    ::System::Void set_Identifier(::RPG::Client::Billboard::BillboardIdentifier* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_LITTLEGAMEBILLBOARDHOST_SET_IDENTIFIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Billboard::BillboardIdentifier*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_LITTLEGAMEBILLBOARDHOST_SET_IDENTIFIER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_DataProvider = ::RPG::Client::Billboard::BillboardDataProvider* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_DataProvider { static constexpr ::std::uintptr_t rva = 0xDB1DC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__DataProvider"; using Fn = Fn_get_u_DataProvider; };
    ::RPG::Client::Billboard::BillboardDataProvider* get_u_DataProvider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_LITTLEGAMEBILLBOARDHOST_GET_DATAPROVIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Billboard::BillboardDataProvider* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_LITTLEGAMEBILLBOARDHOST_GET_DATAPROVIDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_u_DataProvider = ::System::Void (*)(void*, ::RPG::Client::Billboard::BillboardDataProvider*, const ::MethodInfo*);
    struct Hook_set_u_DataProvider { static constexpr ::std::uintptr_t rva = 0xDB1E480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set__DataProvider"; using Fn = Fn_set_u_DataProvider; };
    ::System::Void set_u_DataProvider(::RPG::Client::Billboard::BillboardDataProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_LITTLEGAMEBILLBOARDHOST_SET_DATAPROVIDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Billboard::BillboardDataProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_LITTLEGAMEBILLBOARDHOST_SET_DATAPROVIDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LittleGameBillboardHost) == 0x48, "LittleGameBillboardHost size mismatch");
static_assert(offsetof(LittleGameBillboardHost, m_BillBoardConfig) == 0x10, "LittleGameBillboardHost.m_BillBoardConfig offset mismatch");
static_assert(offsetof(LittleGameBillboardHost, m_NotifyParam) == 0x18, "LittleGameBillboardHost.m_NotifyParam offset mismatch");
static_assert(offsetof(LittleGameBillboardHost, m_AttachPoint) == 0x20, "LittleGameBillboardHost.m_AttachPoint offset mismatch");
static_assert(offsetof(LittleGameBillboardHost, m_Identifier_k_u_BackingField) == 0x28, "LittleGameBillboardHost.m_Identifier_k_u_BackingField offset mismatch");
static_assert(offsetof(LittleGameBillboardHost, m_OverrideIconList) == 0x30, "LittleGameBillboardHost.m_OverrideIconList offset mismatch");
static_assert(offsetof(LittleGameBillboardHost, m_DataProviderOrigin) == 0x38, "LittleGameBillboardHost.m_DataProviderOrigin offset mismatch");
static_assert(offsetof(LittleGameBillboardHost, m_LevelUnitLength) == 0x40, "LittleGameBillboardHost.m_LevelUnitLength offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Billboard
