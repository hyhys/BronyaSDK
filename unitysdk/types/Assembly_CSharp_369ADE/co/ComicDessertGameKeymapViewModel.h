#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMEKEYMAPVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE83FF80)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMEKEYMAPVIEWMODEL_GET_CANOPERATEDEVICES_OFFSET UNITYSDK_OFFSET(0xE83FF90)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMEKEYMAPVIEWMODEL_SET_CANOPERATEDEVICES_OFFSET UNITYSDK_OFFSET(0xE83FFA0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMEKEYMAPVIEWMODEL_GET_ISRESTOCKMODE_OFFSET UNITYSDK_OFFSET(0xE83FFB0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMEKEYMAPVIEWMODEL_SET_ISRESTOCKMODE_OFFSET UNITYSDK_OFFSET(0xE83FFC0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMEKEYMAPVIEWMODEL_GET_NODEVISIBLEMASK_OFFSET UNITYSDK_OFFSET(0xE83FFD0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMEKEYMAPVIEWMODEL_SET_NODEVISIBLEMASK_OFFSET UNITYSDK_OFFSET(0xE83FFE0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMEKEYMAPVIEWMODEL_ADD_ONREFRESH_OFFSET UNITYSDK_OFFSET(0xE83FFF0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMEKEYMAPVIEWMODEL_REMOVE_ONREFRESH_OFFSET UNITYSDK_OFFSET(0xE840050)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMEKEYMAPVIEWMODEL_ISNODEVISIBLE_OFFSET UNITYSDK_OFFSET(0xE8400B0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMEKEYMAPVIEWMODEL_SETSTATE_OFFSET UNITYSDK_OFFSET(0xE840100)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMEKEYMAPVIEWMODEL_TRIGGERICEMACHINECLICK_OFFSET UNITYSDK_OFFSET(0xE840190)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMEKEYMAPVIEWMODEL_TRIGGERICEMACHINELONGCLICK_OFFSET UNITYSDK_OFFSET(0xE8401E0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMEKEYMAPVIEWMODEL_TRIGGERICEMACHINERELEASE_OFFSET UNITYSDK_OFFSET(0xE840230)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMEKEYMAPVIEWMODEL_TRIGGERICECREAMBASKETCLICK_OFFSET UNITYSDK_OFFSET(0xE840280)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMEKEYMAPVIEWMODEL_TRIGGERSTRAWBERRYBASKETCLICK_OFFSET UNITYSDK_OFFSET(0xE8402D0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMEKEYMAPVIEWMODEL_TRIGGERBLUEBERRYBASKETCLICK_OFFSET UNITYSDK_OFFSET(0xE840320)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMEKEYMAPVIEWMODEL_TRIGGERCHOCOLATEBASKETCLICK_OFFSET UNITYSDK_OFFSET(0xE840370)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMEKEYMAPVIEWMODEL_TRIGGERCATCAKECLICK_OFFSET UNITYSDK_OFFSET(0xE8403C0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMEKEYMAPVIEWMODEL_TRIGGERTAIYAKICLICK_OFFSET UNITYSDK_OFFSET(0xE840410)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMEKEYMAPVIEWMODEL_TRIGGERTOFUBASKETCLICK_OFFSET UNITYSDK_OFFSET(0xE840460)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMEKEYMAPVIEWMODEL_TRIGGERPLATEBASKETCLICK_OFFSET UNITYSDK_OFFSET(0xE8404B0)

namespace RPG::Client::LittleGame::ComicDessert {
namespace offsets {
struct ComicDessertGameKeymapViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81703u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Service = 0x10u;
    static constexpr ::std::size_t kField_OnRefresh = 0x18u;
    static constexpr ::std::size_t kField_m_NodeVisibleMask_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_CanOperateDevices_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_IsRestockMode_k_u_BackingField = 0x25u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE83FF80u;
    static constexpr ::std::uintptr_t kRva_get_CanOperateDevices = 0xE83FF90u;
    static constexpr ::std::uintptr_t kRva_set_CanOperateDevices = 0xE83FFA0u;
    static constexpr ::std::uintptr_t kRva_get_IsRestockMode = 0xE83FFB0u;
    static constexpr ::std::uintptr_t kRva_set_IsRestockMode = 0xE83FFC0u;
    static constexpr ::std::uintptr_t kRva_get_NodeVisibleMask = 0xE83FFD0u;
    static constexpr ::std::uintptr_t kRva_set_NodeVisibleMask = 0xE83FFE0u;
    static constexpr ::std::uintptr_t kRva_add_OnRefresh = 0xE83FFF0u;
    static constexpr ::std::uintptr_t kRva_remove_OnRefresh = 0xE840050u;
    static constexpr ::std::uintptr_t kRva_IsNodeVisible = 0xE8400B0u;
    static constexpr ::std::uintptr_t kRva_SetState = 0xE840100u;
    static constexpr ::std::uintptr_t kRva_TriggerIceMachineClick = 0xE840190u;
    static constexpr ::std::uintptr_t kRva_TriggerIceMachineLongClick = 0xE8401E0u;
    static constexpr ::std::uintptr_t kRva_TriggerIceMachineRelease = 0xE840230u;
    static constexpr ::std::uintptr_t kRva_TriggerIceCreamBasketClick = 0xE840280u;
    static constexpr ::std::uintptr_t kRva_TriggerStrawberryBasketClick = 0xE8402D0u;
    static constexpr ::std::uintptr_t kRva_TriggerBlueBerryBasketClick = 0xE840320u;
    static constexpr ::std::uintptr_t kRva_TriggerChocolateBasketClick = 0xE840370u;
    static constexpr ::std::uintptr_t kRva_TriggerCatCakeClick = 0xE8403C0u;
    static constexpr ::std::uintptr_t kRva_TriggerTaiyakiClick = 0xE840410u;
    static constexpr ::std::uintptr_t kRva_TriggerTofuBasketClick = 0xE840460u;
    static constexpr ::std::uintptr_t kRva_TriggerPlateBasketClick = 0xE8404B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComicDessertGameKeymapViewModel_TypeDefinitionIndex = 81703u;
#pragma pack(push, 1)
class ComicDessertGameKeymapViewModel : public ::Il2CppObject {
public:
    ::DFMAEHCEIHC* m_Service; // 0x10
    ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler* OnRefresh; // 0x18
    ::System::Int32 m_NodeVisibleMask_k_u_BackingField; // 0x20
    ::System::Boolean m_CanOperateDevices_k_u_BackingField; // 0x24
    ::System::Boolean m_IsRestockMode_k_u_BackingField; // 0x25
    ::std::uint8_t _tail_pad_0x26[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::DFMAEHCEIHC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE83FF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::DFMAEHCEIHC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMEKEYMAPVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DFMAEHCEIHC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMEKEYMAPVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CanOperateDevices = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanOperateDevices { static constexpr ::std::uintptr_t rva = 0xE83FF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanOperateDevices"; using Fn = Fn_get_CanOperateDevices; };
    ::System::Boolean get_CanOperateDevices(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMEKEYMAPVIEWMODEL_GET_CANOPERATEDEVICES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMEKEYMAPVIEWMODEL_GET_CANOPERATEDEVICES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CanOperateDevices = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_CanOperateDevices { static constexpr ::std::uintptr_t rva = 0xE83FFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CanOperateDevices"; using Fn = Fn_set_CanOperateDevices; };
    ::System::Void set_CanOperateDevices(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMEKEYMAPVIEWMODEL_SET_CANOPERATEDEVICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMEKEYMAPVIEWMODEL_SET_CANOPERATEDEVICES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsRestockMode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRestockMode { static constexpr ::std::uintptr_t rva = 0xE83FFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRestockMode"; using Fn = Fn_get_IsRestockMode; };
    ::System::Boolean get_IsRestockMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMEKEYMAPVIEWMODEL_GET_ISRESTOCKMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMEKEYMAPVIEWMODEL_GET_ISRESTOCKMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsRestockMode = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsRestockMode { static constexpr ::std::uintptr_t rva = 0xE83FFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsRestockMode"; using Fn = Fn_set_IsRestockMode; };
    ::System::Void set_IsRestockMode(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMEKEYMAPVIEWMODEL_SET_ISRESTOCKMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMEKEYMAPVIEWMODEL_SET_ISRESTOCKMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NodeVisibleMask = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeVisibleMask { static constexpr ::std::uintptr_t rva = 0xE83FFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NodeVisibleMask"; using Fn = Fn_get_NodeVisibleMask; };
    ::System::Int32 get_NodeVisibleMask(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMEKEYMAPVIEWMODEL_GET_NODEVISIBLEMASK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMEKEYMAPVIEWMODEL_GET_NODEVISIBLEMASK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NodeVisibleMask = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_NodeVisibleMask { static constexpr ::std::uintptr_t rva = 0xE83FFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NodeVisibleMask"; using Fn = Fn_set_NodeVisibleMask; };
    ::System::Void set_NodeVisibleMask(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMEKEYMAPVIEWMODEL_SET_NODEVISIBLEMASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMEKEYMAPVIEWMODEL_SET_NODEVISIBLEMASK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnRefresh = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_add_OnRefresh { static constexpr ::std::uintptr_t rva = 0xE83FFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnRefresh"; using Fn = Fn_add_OnRefresh; };
    ::System::Void add_OnRefresh(::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMEKEYMAPVIEWMODEL_ADD_ONREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMEKEYMAPVIEWMODEL_ADD_ONREFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnRefresh = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_remove_OnRefresh { static constexpr ::std::uintptr_t rva = 0xE840050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnRefresh"; using Fn = Fn_remove_OnRefresh; };
    ::System::Void remove_OnRefresh(::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMEKEYMAPVIEWMODEL_REMOVE_ONREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMEKEYMAPVIEWMODEL_REMOVE_ONREFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsNodeVisible = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsNodeVisible { static constexpr ::std::uintptr_t rva = 0xE8400B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNodeVisible"; using Fn = Fn_IsNodeVisible; };
    ::System::Boolean IsNodeVisible(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMEKEYMAPVIEWMODEL_ISNODEVISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMEKEYMAPVIEWMODEL_ISNODEVISIBLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetState = ::System::Void (*)(void*, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetState { static constexpr ::std::uintptr_t rva = 0xE840100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetState"; using Fn = Fn_SetState; };
    ::System::Void SetState(::System::Boolean a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMEKEYMAPVIEWMODEL_SETSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMEKEYMAPVIEWMODEL_SETSTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TriggerIceMachineClick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TriggerIceMachineClick { static constexpr ::std::uintptr_t rva = 0xE840190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerIceMachineClick"; using Fn = Fn_TriggerIceMachineClick; };
    ::System::Void TriggerIceMachineClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMEKEYMAPVIEWMODEL_TRIGGERICEMACHINECLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMEKEYMAPVIEWMODEL_TRIGGERICEMACHINECLICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TriggerIceMachineLongClick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TriggerIceMachineLongClick { static constexpr ::std::uintptr_t rva = 0xE8401E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerIceMachineLongClick"; using Fn = Fn_TriggerIceMachineLongClick; };
    ::System::Void TriggerIceMachineLongClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMEKEYMAPVIEWMODEL_TRIGGERICEMACHINELONGCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMEKEYMAPVIEWMODEL_TRIGGERICEMACHINELONGCLICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TriggerIceMachineRelease = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TriggerIceMachineRelease { static constexpr ::std::uintptr_t rva = 0xE840230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerIceMachineRelease"; using Fn = Fn_TriggerIceMachineRelease; };
    ::System::Void TriggerIceMachineRelease(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMEKEYMAPVIEWMODEL_TRIGGERICEMACHINERELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMEKEYMAPVIEWMODEL_TRIGGERICEMACHINERELEASE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TriggerIceCreamBasketClick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TriggerIceCreamBasketClick { static constexpr ::std::uintptr_t rva = 0xE840280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerIceCreamBasketClick"; using Fn = Fn_TriggerIceCreamBasketClick; };
    ::System::Void TriggerIceCreamBasketClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMEKEYMAPVIEWMODEL_TRIGGERICECREAMBASKETCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMEKEYMAPVIEWMODEL_TRIGGERICECREAMBASKETCLICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TriggerStrawberryBasketClick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TriggerStrawberryBasketClick { static constexpr ::std::uintptr_t rva = 0xE8402D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerStrawberryBasketClick"; using Fn = Fn_TriggerStrawberryBasketClick; };
    ::System::Void TriggerStrawberryBasketClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMEKEYMAPVIEWMODEL_TRIGGERSTRAWBERRYBASKETCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMEKEYMAPVIEWMODEL_TRIGGERSTRAWBERRYBASKETCLICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TriggerBlueBerryBasketClick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TriggerBlueBerryBasketClick { static constexpr ::std::uintptr_t rva = 0xE840320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerBlueBerryBasketClick"; using Fn = Fn_TriggerBlueBerryBasketClick; };
    ::System::Void TriggerBlueBerryBasketClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMEKEYMAPVIEWMODEL_TRIGGERBLUEBERRYBASKETCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMEKEYMAPVIEWMODEL_TRIGGERBLUEBERRYBASKETCLICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TriggerChocolateBasketClick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TriggerChocolateBasketClick { static constexpr ::std::uintptr_t rva = 0xE840370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerChocolateBasketClick"; using Fn = Fn_TriggerChocolateBasketClick; };
    ::System::Void TriggerChocolateBasketClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMEKEYMAPVIEWMODEL_TRIGGERCHOCOLATEBASKETCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMEKEYMAPVIEWMODEL_TRIGGERCHOCOLATEBASKETCLICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TriggerCatCakeClick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TriggerCatCakeClick { static constexpr ::std::uintptr_t rva = 0xE8403C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerCatCakeClick"; using Fn = Fn_TriggerCatCakeClick; };
    ::System::Void TriggerCatCakeClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMEKEYMAPVIEWMODEL_TRIGGERCATCAKECLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMEKEYMAPVIEWMODEL_TRIGGERCATCAKECLICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TriggerTaiyakiClick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TriggerTaiyakiClick { static constexpr ::std::uintptr_t rva = 0xE840410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerTaiyakiClick"; using Fn = Fn_TriggerTaiyakiClick; };
    ::System::Void TriggerTaiyakiClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMEKEYMAPVIEWMODEL_TRIGGERTAIYAKICLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMEKEYMAPVIEWMODEL_TRIGGERTAIYAKICLICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TriggerTofuBasketClick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TriggerTofuBasketClick { static constexpr ::std::uintptr_t rva = 0xE840460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerTofuBasketClick"; using Fn = Fn_TriggerTofuBasketClick; };
    ::System::Void TriggerTofuBasketClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMEKEYMAPVIEWMODEL_TRIGGERTOFUBASKETCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMEKEYMAPVIEWMODEL_TRIGGERTOFUBASKETCLICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TriggerPlateBasketClick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TriggerPlateBasketClick { static constexpr ::std::uintptr_t rva = 0xE8404B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerPlateBasketClick"; using Fn = Fn_TriggerPlateBasketClick; };
    ::System::Void TriggerPlateBasketClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMEKEYMAPVIEWMODEL_TRIGGERPLATEBASKETCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTGAMEKEYMAPVIEWMODEL_TRIGGERPLATEBASKETCLICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComicDessertGameKeymapViewModel) == 0x28, "ComicDessertGameKeymapViewModel size mismatch");
static_assert(offsetof(ComicDessertGameKeymapViewModel, m_Service) == 0x10, "ComicDessertGameKeymapViewModel.m_Service offset mismatch");
static_assert(offsetof(ComicDessertGameKeymapViewModel, OnRefresh) == 0x18, "ComicDessertGameKeymapViewModel.OnRefresh offset mismatch");
static_assert(offsetof(ComicDessertGameKeymapViewModel, m_NodeVisibleMask_k_u_BackingField) == 0x20, "ComicDessertGameKeymapViewModel.m_NodeVisibleMask_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertGameKeymapViewModel, m_CanOperateDevices_k_u_BackingField) == 0x24, "ComicDessertGameKeymapViewModel.m_CanOperateDevices_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertGameKeymapViewModel, m_IsRestockMode_k_u_BackingField) == 0x25, "ComicDessertGameKeymapViewModel.m_IsRestockMode_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::ComicDessert
