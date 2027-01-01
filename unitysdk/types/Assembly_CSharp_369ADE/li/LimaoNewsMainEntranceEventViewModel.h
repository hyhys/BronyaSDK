#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/mscorlib_137265/gu/Guid.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEEVENTVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE797B80)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEEVENTVIEWMODEL_REFRESHSHOWOFFICEEVENTDATA_OFFSET UNITYSDK_OFFSET(0xE797C40)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEEVENTVIEWMODEL_GET_HASSHOWEVENT_OFFSET UNITYSDK_OFFSET(0xE797600)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEEVENTVIEWMODEL_GET_EVENTID_OFFSET UNITYSDK_OFFSET(0xE797E50)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEEVENTVIEWMODEL_GET_ISEVENTFINISHED_OFFSET UNITYSDK_OFFSET(0xE797EA0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEEVENTVIEWMODEL_GET_SHOWBIGEVENT_OFFSET UNITYSDK_OFFSET(0xE797650)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEEVENTVIEWMODEL_GET_EVENTTIP_OFFSET UNITYSDK_OFFSET(0xE7976B0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEEVENTVIEWMODEL_GET_NPCID_OFFSET UNITYSDK_OFFSET(0xE797F00)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEEVENTVIEWMODEL_GET_HASFINISHTIP_OFFSET UNITYSDK_OFFSET(0xE7979E0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEEVENTVIEWMODEL_GET_EVENTFINISHTIP_OFFSET UNITYSDK_OFFSET(0xE797A70)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEEVENTVIEWMODEL_GET_SHOWOFFICEEVENTDATA_OFFSET UNITYSDK_OFFSET(0xE797F90)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEEVENTVIEWMODEL_SET_SHOWOFFICEEVENTDATA_OFFSET UNITYSDK_OFFSET(0xE797FA0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEEVENTVIEWMODEL_GET_MAINENTRANCE3DVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE797FB0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEEVENTVIEWMODEL_SET_MAINENTRANCE3DVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE797FC0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEEVENTVIEWMODEL_GET_ONBTNEVENT_OFFSET UNITYSDK_OFFSET(0xE797FD0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEEVENTVIEWMODEL_SET_ONBTNEVENT_OFFSET UNITYSDK_OFFSET(0xE797FE0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEEVENTVIEWMODEL_GET_GUID_OFFSET UNITYSDK_OFFSET(0xE797FF0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEEVENTVIEWMODEL_SET_GUID_OFFSET UNITYSDK_OFFSET(0xE798000)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEEVENTVIEWMODEL_CTOR_B_0_0_OFFSET UNITYSDK_OFFSET(0xE798010)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsMainEntranceEventViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85108u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OnBtnEvent_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_EventService = 0x28u;
    static constexpr ::std::size_t kField_m_MainEntrance3DViewModel_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_ShowOfficeEventData_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_Guid_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE797B80u;
    static constexpr ::std::uintptr_t kRva_RefreshShowOfficeEventData = 0xE797C40u;
    static constexpr ::std::uintptr_t kRva_get_HasShowEvent = 0xE797600u;
    static constexpr ::std::uintptr_t kRva_get_EventID = 0xE797E50u;
    static constexpr ::std::uintptr_t kRva_get_IsEventFinished = 0xE797EA0u;
    static constexpr ::std::uintptr_t kRva_get_ShowBigEvent = 0xE797650u;
    static constexpr ::std::uintptr_t kRva_get_EventTip = 0xE7976B0u;
    static constexpr ::std::uintptr_t kRva_get_NpcID = 0xE797F00u;
    static constexpr ::std::uintptr_t kRva_get_HasFinishTip = 0xE7979E0u;
    static constexpr ::std::uintptr_t kRva_get_EventFinishTip = 0xE797A70u;
    static constexpr ::std::uintptr_t kRva_get_ShowOfficeEventData = 0xE797F90u;
    static constexpr ::std::uintptr_t kRva_set_ShowOfficeEventData = 0xE797FA0u;
    static constexpr ::std::uintptr_t kRva_get_MainEntrance3DViewModel = 0xE797FB0u;
    static constexpr ::std::uintptr_t kRva_set_MainEntrance3DViewModel = 0xE797FC0u;
    static constexpr ::std::uintptr_t kRva_get_OnBtnEvent = 0xE797FD0u;
    static constexpr ::std::uintptr_t kRva_set_OnBtnEvent = 0xE797FE0u;
    static constexpr ::std::uintptr_t kRva_get_Guid = 0xE797FF0u;
    static constexpr ::std::uintptr_t kRva_set_Guid = 0xE798000u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_0_0 = 0xE798010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsMainEntranceEventViewModel_TypeDefinitionIndex = 85108u;
#pragma pack(push, 1)
class LimaoNewsMainEntranceEventViewModel : public ::Sofa::BaseViewModel {
public:
    ::Sofa::Core::SimpleCommand* m_OnBtnEvent_k_u_BackingField; // 0x20
    ::GJEKKFJDCAJ* m_EventService; // 0x28
    ::RPG::Client::LimaoNews::LimaoNewsMainEntrance3DViewModel* m_MainEntrance3DViewModel_k_u_BackingField; // 0x30
    ::DLEBDFILNJC* m_ShowOfficeEventData_k_u_BackingField; // 0x38
    ::System::Guid m_Guid_k_u_BackingField; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::GJEKKFJDCAJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE797B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::GJEKKFJDCAJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEEVENTVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GJEKKFJDCAJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEEVENTVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshShowOfficeEventData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshShowOfficeEventData { static constexpr ::std::uintptr_t rva = 0xE797C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshShowOfficeEventData"; using Fn = Fn_RefreshShowOfficeEventData; };
    ::System::Void RefreshShowOfficeEventData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEEVENTVIEWMODEL_REFRESHSHOWOFFICEEVENTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEEVENTVIEWMODEL_REFRESHSHOWOFFICEEVENTDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasShowEvent = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasShowEvent { static constexpr ::std::uintptr_t rva = 0xE797600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasShowEvent"; using Fn = Fn_get_HasShowEvent; };
    ::System::Boolean get_HasShowEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEEVENTVIEWMODEL_GET_HASSHOWEVENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEEVENTVIEWMODEL_GET_HASSHOWEVENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EventID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EventID { static constexpr ::std::uintptr_t rva = 0xE797E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EventID"; using Fn = Fn_get_EventID; };
    ::System::UInt32 get_EventID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEEVENTVIEWMODEL_GET_EVENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEEVENTVIEWMODEL_GET_EVENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsEventFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEventFinished { static constexpr ::std::uintptr_t rva = 0xE797EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEventFinished"; using Fn = Fn_get_IsEventFinished; };
    ::System::Boolean get_IsEventFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEEVENTVIEWMODEL_GET_ISEVENTFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEEVENTVIEWMODEL_GET_ISEVENTFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShowBigEvent = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowBigEvent { static constexpr ::std::uintptr_t rva = 0xE797650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowBigEvent"; using Fn = Fn_get_ShowBigEvent; };
    ::System::Boolean get_ShowBigEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEEVENTVIEWMODEL_GET_SHOWBIGEVENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEEVENTVIEWMODEL_GET_SHOWBIGEVENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EventTip = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_EventTip { static constexpr ::std::uintptr_t rva = 0xE7976B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EventTip"; using Fn = Fn_get_EventTip; };
    ::RPG::Client::TextID get_EventTip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEEVENTVIEWMODEL_GET_EVENTTIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEEVENTVIEWMODEL_GET_EVENTTIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NpcID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NpcID { static constexpr ::std::uintptr_t rva = 0xE797F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NpcID"; using Fn = Fn_get_NpcID; };
    ::System::UInt32 get_NpcID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEEVENTVIEWMODEL_GET_NPCID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEEVENTVIEWMODEL_GET_NPCID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasFinishTip = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasFinishTip { static constexpr ::std::uintptr_t rva = 0xE7979E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasFinishTip"; using Fn = Fn_get_HasFinishTip; };
    ::System::Boolean get_HasFinishTip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEEVENTVIEWMODEL_GET_HASFINISHTIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEEVENTVIEWMODEL_GET_HASFINISHTIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EventFinishTip = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_EventFinishTip { static constexpr ::std::uintptr_t rva = 0xE797A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EventFinishTip"; using Fn = Fn_get_EventFinishTip; };
    ::RPG::Client::TextID get_EventFinishTip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEEVENTVIEWMODEL_GET_EVENTFINISHTIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEEVENTVIEWMODEL_GET_EVENTFINISHTIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShowOfficeEventData = ::DLEBDFILNJC* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowOfficeEventData { static constexpr ::std::uintptr_t rva = 0xE797F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowOfficeEventData"; using Fn = Fn_get_ShowOfficeEventData; };
    ::DLEBDFILNJC* get_ShowOfficeEventData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEEVENTVIEWMODEL_GET_SHOWOFFICEEVENTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DLEBDFILNJC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEEVENTVIEWMODEL_GET_SHOWOFFICEEVENTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShowOfficeEventData = ::System::Void (*)(void*, ::DLEBDFILNJC*, const ::MethodInfo*);
    struct Hook_set_ShowOfficeEventData { static constexpr ::std::uintptr_t rva = 0xE797FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShowOfficeEventData"; using Fn = Fn_set_ShowOfficeEventData; };
    ::System::Void set_ShowOfficeEventData(::DLEBDFILNJC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEEVENTVIEWMODEL_SET_SHOWOFFICEEVENTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DLEBDFILNJC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEEVENTVIEWMODEL_SET_SHOWOFFICEEVENTDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MainEntrance3DViewModel = ::RPG::Client::LimaoNews::LimaoNewsMainEntrance3DViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MainEntrance3DViewModel { static constexpr ::std::uintptr_t rva = 0xE797FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MainEntrance3DViewModel"; using Fn = Fn_get_MainEntrance3DViewModel; };
    ::RPG::Client::LimaoNews::LimaoNewsMainEntrance3DViewModel* get_MainEntrance3DViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEEVENTVIEWMODEL_GET_MAINENTRANCE3DVIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsMainEntrance3DViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEEVENTVIEWMODEL_GET_MAINENTRANCE3DVIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MainEntrance3DViewModel = ::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsMainEntrance3DViewModel*, const ::MethodInfo*);
    struct Hook_set_MainEntrance3DViewModel { static constexpr ::std::uintptr_t rva = 0xE797FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MainEntrance3DViewModel"; using Fn = Fn_set_MainEntrance3DViewModel; };
    ::System::Void set_MainEntrance3DViewModel(::RPG::Client::LimaoNews::LimaoNewsMainEntrance3DViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEEVENTVIEWMODEL_SET_MAINENTRANCE3DVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsMainEntrance3DViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEEVENTVIEWMODEL_SET_MAINENTRANCE3DVIEWMODEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OnBtnEvent = ::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnBtnEvent { static constexpr ::std::uintptr_t rva = 0xE797FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnBtnEvent"; using Fn = Fn_get_OnBtnEvent; };
    ::Sofa::Core::SimpleCommand* get_OnBtnEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEEVENTVIEWMODEL_GET_ONBTNEVENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEEVENTVIEWMODEL_GET_ONBTNEVENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OnBtnEvent = ::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*);
    struct Hook_set_OnBtnEvent { static constexpr ::std::uintptr_t rva = 0xE797FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OnBtnEvent"; using Fn = Fn_set_OnBtnEvent; };
    ::System::Void set_OnBtnEvent(::Sofa::Core::SimpleCommand* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEEVENTVIEWMODEL_SET_ONBTNEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEEVENTVIEWMODEL_SET_ONBTNEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Guid = ::System::Guid (*)(void*, const ::MethodInfo*);
    struct Hook_get_Guid { static constexpr ::std::uintptr_t rva = 0xE797FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Guid"; using Fn = Fn_get_Guid; };
    ::System::Guid get_Guid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEEVENTVIEWMODEL_GET_GUID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Guid (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEEVENTVIEWMODEL_GET_GUID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Guid = ::System::Void (*)(void*, ::System::Guid, const ::MethodInfo*);
    struct Hook_set_Guid { static constexpr ::std::uintptr_t rva = 0xE798000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Guid"; using Fn = Fn_set_Guid; };
    ::System::Void set_Guid(::System::Guid a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEEVENTVIEWMODEL_SET_GUID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Guid, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEEVENTVIEWMODEL_SET_GUID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_0_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_0_0 { static constexpr ::std::uintptr_t rva = 0xE798010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__0_0"; using Fn = Fn_u_u_ctor_b_u_0_0; };
    ::System::Void u_u_ctor_b_u_0_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEEVENTVIEWMODEL_CTOR_B_0_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEEVENTVIEWMODEL_CTOR_B_0_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsMainEntranceEventViewModel) == 0x50, "LimaoNewsMainEntranceEventViewModel size mismatch");
static_assert(offsetof(LimaoNewsMainEntranceEventViewModel, m_OnBtnEvent_k_u_BackingField) == 0x20, "LimaoNewsMainEntranceEventViewModel.m_OnBtnEvent_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsMainEntranceEventViewModel, m_EventService) == 0x28, "LimaoNewsMainEntranceEventViewModel.m_EventService offset mismatch");
static_assert(offsetof(LimaoNewsMainEntranceEventViewModel, m_MainEntrance3DViewModel_k_u_BackingField) == 0x30, "LimaoNewsMainEntranceEventViewModel.m_MainEntrance3DViewModel_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsMainEntranceEventViewModel, m_ShowOfficeEventData_k_u_BackingField) == 0x38, "LimaoNewsMainEntranceEventViewModel.m_ShowOfficeEventData_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsMainEntranceEventViewModel, m_Guid_k_u_BackingField) == 0x40, "LimaoNewsMainEntranceEventViewModel.m_Guid_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
