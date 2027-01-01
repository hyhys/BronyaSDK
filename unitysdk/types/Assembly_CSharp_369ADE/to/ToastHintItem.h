#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/to/ToastHintItem__Status.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_TOASTHINTITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xF714630)
#define RPG_CLIENT_TOASTHINTITEM_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xF713C70)
#define RPG_CLIENT_TOASTHINTITEM_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xF713E70)
#define RPG_CLIENT_TOASTHINTITEM_SETPOSITIONY_OFFSET UNITYSDK_OFFSET(0xF713D50)
#define RPG_CLIENT_TOASTHINTITEM_SHOW_OFFSET UNITYSDK_OFFSET(0xF7140D0)
#define RPG_CLIENT_TOASTHINTITEM_FADEIN_OFFSET UNITYSDK_OFFSET(0xF7141B0)
#define RPG_CLIENT_TOASTHINTITEM_FADEOUT_OFFSET UNITYSDK_OFFSET(0xF714220)
#define RPG_CLIENT_TOASTHINTITEM_HIDE_OFFSET UNITYSDK_OFFSET(0xF713DE0)
#define RPG_CLIENT_TOASTHINTITEM_AWAKE_OFFSET UNITYSDK_OFFSET(0xF714290)
#define RPG_CLIENT_TOASTHINTITEM_FEMPNONFADO_OFFSET UNITYSDK_OFFSET(0xF714450)
#define RPG_CLIENT_TOASTHINTITEM_EJEILFGHCNG_OFFSET UNITYSDK_OFFSET(0xF713FC0)
#define RPG_CLIENT_TOASTHINTITEM_EJEILFGHCNG_OFFSET_2 UNITYSDK_OFFSET(0xF714070)
#define RPG_CLIENT_TOASTHINTITEM_GET_HEIGHT_OFFSET UNITYSDK_OFFSET(0xF714540)
#define RPG_CLIENT_TOASTHINTITEM_GET_LIFETIME_OFFSET UNITYSDK_OFFSET(0xF714590)
#define RPG_CLIENT_TOASTHINTITEM_SET_LIFETIME_OFFSET UNITYSDK_OFFSET(0xF7145A0)
#define RPG_CLIENT_TOASTHINTITEM_GET_POSITIONINDEX_OFFSET UNITYSDK_OFFSET(0xF7145B0)
#define RPG_CLIENT_TOASTHINTITEM_SET_POSITIONINDEX_OFFSET UNITYSDK_OFFSET(0xF7145C0)
#define RPG_CLIENT_TOASTHINTITEM_GET_CURSTATUS_OFFSET UNITYSDK_OFFSET(0xF7145D0)
#define RPG_CLIENT_TOASTHINTITEM_SET_CURSTATUS_OFFSET UNITYSDK_OFFSET(0xF7145E0)
#define RPG_CLIENT_TOASTHINTITEM_GET_TIMEPOINT_OFFSET UNITYSDK_OFFSET(0xF7145F0)
#define RPG_CLIENT_TOASTHINTITEM_SET_TIMEPOINT_OFFSET UNITYSDK_OFFSET(0xF714600)
#define RPG_CLIENT_TOASTHINTITEM_GET_ANIMATING_OFFSET UNITYSDK_OFFSET(0xF714610)
#define RPG_CLIENT_TOASTHINTITEM_SET_ANIMATING_OFFSET UNITYSDK_OFFSET(0xF714620)

namespace RPG::Client {
namespace offsets {
struct ToastHintItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76291u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LifeTime_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_PositionIndex_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_CurStatus_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_TimePoint_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_Animating_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_PMOJILOJEPE = 0x30u;
    static constexpr ::std::size_t kField_MCEMOKNBOOJ = 0x38u;
    static constexpr ::std::size_t kField_CNGBDCINLIK = 0x40u;
    static constexpr ::std::size_t kField_GEPFFDDHPAI = 0x48u;
    static constexpr ::std::size_t kField_OLJEJJLPDFC = 0x50u;
    static constexpr ::std::size_t kField_PIFIGAEIGLJ = 0x58u;
    static constexpr ::std::size_t kField_DLALHGJDNNO = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF714630u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0xF713C70u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0xF713E70u;
    static constexpr ::std::uintptr_t kRva_SetPositionY = 0xF713D50u;
    static constexpr ::std::uintptr_t kRva_Show = 0xF7140D0u;
    static constexpr ::std::uintptr_t kRva_FadeIn = 0xF7141B0u;
    static constexpr ::std::uintptr_t kRva_FadeOut = 0xF714220u;
    static constexpr ::std::uintptr_t kRva_Hide = 0xF713DE0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xF714290u;
    static constexpr ::std::uintptr_t kRva_FEMPNONFADO = 0xF714450u;
    static constexpr ::std::uintptr_t kRva_EJEILFGHCNG = 0xF713FC0u;
    static constexpr ::std::uintptr_t kRva_EJEILFGHCNG_2 = 0xF714070u;
    static constexpr ::std::uintptr_t kRva_get_Height = 0xF714540u;
    static constexpr ::std::uintptr_t kRva_get_LifeTime = 0xF714590u;
    static constexpr ::std::uintptr_t kRva_set_LifeTime = 0xF7145A0u;
    static constexpr ::std::uintptr_t kRva_get_PositionIndex = 0xF7145B0u;
    static constexpr ::std::uintptr_t kRva_set_PositionIndex = 0xF7145C0u;
    static constexpr ::std::uintptr_t kRva_get_CurStatus = 0xF7145D0u;
    static constexpr ::std::uintptr_t kRva_set_CurStatus = 0xF7145E0u;
    static constexpr ::std::uintptr_t kRva_get_TimePoint = 0xF7145F0u;
    static constexpr ::std::uintptr_t kRva_set_TimePoint = 0xF714600u;
    static constexpr ::std::uintptr_t kRva_get_Animating = 0xF714610u;
    static constexpr ::std::uintptr_t kRva_set_Animating = 0xF714620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ToastHintItem_TypeDefinitionIndex = 76291u;
#pragma pack(push, 1)
class ToastHintItem : public ::UnityEngine::MonoBehaviour {
public:
    using Status = ::RPG::Client::ToastHintItem__Status;
    ::System::Single m_LifeTime_k_u_BackingField; // 0x18
    ::System::UInt32 m_PositionIndex_k_u_BackingField; // 0x1C
    ::RPG::Client::ToastHintItem__Status m_CurStatus_k_u_BackingField; // 0x20
    ::System::Single m_TimePoint_k_u_BackingField; // 0x24
    ::System::Boolean m_Animating_k_u_BackingField; // 0x28
    ::std::uint8_t _pad_0x29[0x7];
    ::UnityEngine::Animation* PMOJILOJEPE; // 0x30
    ::UnityEngine::CanvasGroup* MCEMOKNBOOJ; // 0x38
    ::UnityEngine::CanvasGroup* CNGBDCINLIK; // 0x40
    ::UnityEngine::UI::Text* GEPFFDDHPAI; // 0x48
    ::UnityEngine::UI::Image* OLJEJJLPDFC; // 0x50
    ::UnityEngine::UI::Image* PIFIGAEIGLJ; // 0x58
    ::RPG::Client::UIContextAssetLoader* DLALHGJDNNO; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF714630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TOASTHINTITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TOASTHINTITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, ::PMHJGLEOMLN*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0xF713C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(::PMHJGLEOMLN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TOASTHINTITEM_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PMHJGLEOMLN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TOASTHINTITEM_INITIALIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, ::PMHJGLEOMLN*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0xF713E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(::PMHJGLEOMLN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TOASTHINTITEM_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PMHJGLEOMLN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TOASTHINTITEM_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetPositionY = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetPositionY { static constexpr ::std::uintptr_t rva = 0xF713D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPositionY"; using Fn = Fn_SetPositionY; };
    ::System::Void SetPositionY(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TOASTHINTITEM_SETPOSITIONY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TOASTHINTITEM_SETPOSITIONY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0xF7140D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    ::System::Void Show(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TOASTHINTITEM_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TOASTHINTITEM_SHOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FadeIn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FadeIn { static constexpr ::std::uintptr_t rva = 0xF7141B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FadeIn"; using Fn = Fn_FadeIn; };
    ::System::Void FadeIn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TOASTHINTITEM_FADEIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TOASTHINTITEM_FADEIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FadeOut = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FadeOut { static constexpr ::std::uintptr_t rva = 0xF714220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FadeOut"; using Fn = Fn_FadeOut; };
    ::System::Void FadeOut(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TOASTHINTITEM_FADEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TOASTHINTITEM_FADEOUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0xF713DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TOASTHINTITEM_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TOASTHINTITEM_HIDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xF714290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TOASTHINTITEM_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TOASTHINTITEM_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FEMPNONFADO = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_FEMPNONFADO { static constexpr ::std::uintptr_t rva = 0xF714450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEMPNONFADO"; using Fn = Fn_FEMPNONFADO; };
    ::System::Void FEMPNONFADO(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TOASTHINTITEM_FEMPNONFADO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TOASTHINTITEM_FEMPNONFADO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EJEILFGHCNG = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::RPG::Client::TextID, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_EJEILFGHCNG { static constexpr ::std::uintptr_t rva = 0xF713FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJEILFGHCNG"; using Fn = Fn_EJEILFGHCNG; };
    ::System::Void EJEILFGHCNG(::System::String* a1, ::System::String* a2, ::RPG::Client::TextID a3, ::Il2CppArray<::Il2CppObject*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TOASTHINTITEM_EJEILFGHCNG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::RPG::Client::TextID, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TOASTHINTITEM_EJEILFGHCNG_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_EJEILFGHCNG_2 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_EJEILFGHCNG_2 { static constexpr ::std::uintptr_t rva = 0xF714070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJEILFGHCNG"; using Fn = Fn_EJEILFGHCNG_2; };
    ::System::Void EJEILFGHCNG_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TOASTHINTITEM_EJEILFGHCNG_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TOASTHINTITEM_EJEILFGHCNG_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Height = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Height { static constexpr ::std::uintptr_t rva = 0xF714540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Height"; using Fn = Fn_get_Height; };
    ::System::Single get_Height(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TOASTHINTITEM_GET_HEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TOASTHINTITEM_GET_HEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LifeTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_LifeTime { static constexpr ::std::uintptr_t rva = 0xF714590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LifeTime"; using Fn = Fn_get_LifeTime; };
    ::System::Single get_LifeTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TOASTHINTITEM_GET_LIFETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TOASTHINTITEM_GET_LIFETIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LifeTime = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_LifeTime { static constexpr ::std::uintptr_t rva = 0xF7145A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LifeTime"; using Fn = Fn_set_LifeTime; };
    ::System::Void set_LifeTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TOASTHINTITEM_SET_LIFETIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TOASTHINTITEM_SET_LIFETIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PositionIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PositionIndex { static constexpr ::std::uintptr_t rva = 0xF7145B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PositionIndex"; using Fn = Fn_get_PositionIndex; };
    ::System::UInt32 get_PositionIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TOASTHINTITEM_GET_POSITIONINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TOASTHINTITEM_GET_POSITIONINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PositionIndex = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PositionIndex { static constexpr ::std::uintptr_t rva = 0xF7145C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PositionIndex"; using Fn = Fn_set_PositionIndex; };
    ::System::Void set_PositionIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TOASTHINTITEM_SET_POSITIONINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TOASTHINTITEM_SET_POSITIONINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurStatus = ::RPG::Client::ToastHintItem__Status (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurStatus { static constexpr ::std::uintptr_t rva = 0xF7145D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurStatus"; using Fn = Fn_get_CurStatus; };
    ::RPG::Client::ToastHintItem__Status get_CurStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TOASTHINTITEM_GET_CURSTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ToastHintItem__Status (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TOASTHINTITEM_GET_CURSTATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurStatus = ::System::Void (*)(void*, ::RPG::Client::ToastHintItem__Status, const ::MethodInfo*);
    struct Hook_set_CurStatus { static constexpr ::std::uintptr_t rva = 0xF7145E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurStatus"; using Fn = Fn_set_CurStatus; };
    ::System::Void set_CurStatus(::RPG::Client::ToastHintItem__Status a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TOASTHINTITEM_SET_CURSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ToastHintItem__Status, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TOASTHINTITEM_SET_CURSTATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TimePoint = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_TimePoint { static constexpr ::std::uintptr_t rva = 0xF7145F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TimePoint"; using Fn = Fn_get_TimePoint; };
    ::System::Single get_TimePoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TOASTHINTITEM_GET_TIMEPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TOASTHINTITEM_GET_TIMEPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TimePoint = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_TimePoint { static constexpr ::std::uintptr_t rva = 0xF714600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TimePoint"; using Fn = Fn_set_TimePoint; };
    ::System::Void set_TimePoint(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TOASTHINTITEM_SET_TIMEPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TOASTHINTITEM_SET_TIMEPOINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Animating = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Animating { static constexpr ::std::uintptr_t rva = 0xF714610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Animating"; using Fn = Fn_get_Animating; };
    ::System::Boolean get_Animating(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TOASTHINTITEM_GET_ANIMATING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TOASTHINTITEM_GET_ANIMATING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Animating = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Animating { static constexpr ::std::uintptr_t rva = 0xF714620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Animating"; using Fn = Fn_set_Animating; };
    ::System::Void set_Animating(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TOASTHINTITEM_SET_ANIMATING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TOASTHINTITEM_SET_ANIMATING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ToastHintItem) == 0x68, "ToastHintItem size mismatch");
static_assert(offsetof(ToastHintItem, m_LifeTime_k_u_BackingField) == 0x18, "ToastHintItem.m_LifeTime_k_u_BackingField offset mismatch");
static_assert(offsetof(ToastHintItem, m_PositionIndex_k_u_BackingField) == 0x1C, "ToastHintItem.m_PositionIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(ToastHintItem, m_CurStatus_k_u_BackingField) == 0x20, "ToastHintItem.m_CurStatus_k_u_BackingField offset mismatch");
static_assert(offsetof(ToastHintItem, m_TimePoint_k_u_BackingField) == 0x24, "ToastHintItem.m_TimePoint_k_u_BackingField offset mismatch");
static_assert(offsetof(ToastHintItem, m_Animating_k_u_BackingField) == 0x28, "ToastHintItem.m_Animating_k_u_BackingField offset mismatch");
static_assert(offsetof(ToastHintItem, PMOJILOJEPE) == 0x30, "ToastHintItem.PMOJILOJEPE offset mismatch");
static_assert(offsetof(ToastHintItem, MCEMOKNBOOJ) == 0x38, "ToastHintItem.MCEMOKNBOOJ offset mismatch");
static_assert(offsetof(ToastHintItem, CNGBDCINLIK) == 0x40, "ToastHintItem.CNGBDCINLIK offset mismatch");
static_assert(offsetof(ToastHintItem, GEPFFDDHPAI) == 0x48, "ToastHintItem.GEPFFDDHPAI offset mismatch");
static_assert(offsetof(ToastHintItem, OLJEJJLPDFC) == 0x50, "ToastHintItem.OLJEJJLPDFC offset mismatch");
static_assert(offsetof(ToastHintItem, PIFIGAEIGLJ) == 0x58, "ToastHintItem.PIFIGAEIGLJ offset mismatch");
static_assert(offsetof(ToastHintItem, DLALHGJDNNO) == 0x60, "ToastHintItem.DLALHGJDNNO offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
