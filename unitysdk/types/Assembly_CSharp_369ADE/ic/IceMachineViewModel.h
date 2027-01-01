#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ic/IceMachineState.h"

#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_ICEMACHINEVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE84B830)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_ICEMACHINEVIEWMODEL_GET_STIRCURRENT_OFFSET UNITYSDK_OFFSET(0xE84B2C0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_ICEMACHINEVIEWMODEL_SET_STIRCURRENT_OFFSET UNITYSDK_OFFSET(0xE84B2D0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_ICEMACHINEVIEWMODEL_GET_STIRTOTAL_OFFSET UNITYSDK_OFFSET(0xE84B2E0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_ICEMACHINEVIEWMODEL_SET_STIRTOTAL_OFFSET UNITYSDK_OFFSET(0xE84B2F0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_ICEMACHINEVIEWMODEL_GET_NODEVISIBLE_OFFSET UNITYSDK_OFFSET(0xE84B300)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_ICEMACHINEVIEWMODEL_SET_NODEVISIBLE_OFFSET UNITYSDK_OFFSET(0xE84B310)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_ICEMACHINEVIEWMODEL_GET_ISAUTO_OFFSET UNITYSDK_OFFSET(0xE84B320)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_ICEMACHINEVIEWMODEL_SET_ISAUTO_OFFSET UNITYSDK_OFFSET(0xE84B330)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_ICEMACHINEVIEWMODEL_ADD_ONREFRESH_OFFSET UNITYSDK_OFFSET(0xE84B340)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_ICEMACHINEVIEWMODEL_REMOVE_ONREFRESH_OFFSET UNITYSDK_OFFSET(0xE84B3A0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_ICEMACHINEVIEWMODEL_ADD_ONNODEVISIBLECHANGED_OFFSET UNITYSDK_OFFSET(0xE84B400)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_ICEMACHINEVIEWMODEL_REMOVE_ONNODEVISIBLECHANGED_OFFSET UNITYSDK_OFFSET(0xE84B460)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_ICEMACHINEVIEWMODEL_ISDEFAULT_OFFSET UNITYSDK_OFFSET(0xE84B4C0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_ICEMACHINEVIEWMODEL_ISSTIRRING_OFFSET UNITYSDK_OFFSET(0xE84B510)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_ICEMACHINEVIEWMODEL_ISMAKING_OFFSET UNITYSDK_OFFSET(0xE84B560)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_ICEMACHINEVIEWMODEL_ISFINISH_OFFSET UNITYSDK_OFFSET(0xE84B5B0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_ICEMACHINEVIEWMODEL_SETSTATE_OFFSET UNITYSDK_OFFSET(0xE84B600)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_ICEMACHINEVIEWMODEL_SETSTIRPROGRESS_OFFSET UNITYSDK_OFFSET(0xE84B680)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_ICEMACHINEVIEWMODEL_SETNODEVISIBLE_OFFSET UNITYSDK_OFFSET(0xE84B730)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_ICEMACHINEVIEWMODEL_SETAUTO_OFFSET UNITYSDK_OFFSET(0xE84B7B0)

namespace RPG::Client::LittleGame::ComicDessert {
namespace offsets {
struct IceMachineViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81719u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnNodeVisibleChanged = 0x10u;
    static constexpr ::std::size_t kField_OnRefresh = 0x18u;
    static constexpr ::std::size_t kField_m_StirCurrent_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_State = 0x24u;
    static constexpr ::std::size_t kField_m_NodeVisible_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_IsAuto_k_u_BackingField = 0x29u;
    static constexpr ::std::size_t kField_m_StirTotal_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE84B830u;
    static constexpr ::std::uintptr_t kRva_get_StirCurrent = 0xE84B2C0u;
    static constexpr ::std::uintptr_t kRva_set_StirCurrent = 0xE84B2D0u;
    static constexpr ::std::uintptr_t kRva_get_StirTotal = 0xE84B2E0u;
    static constexpr ::std::uintptr_t kRva_set_StirTotal = 0xE84B2F0u;
    static constexpr ::std::uintptr_t kRva_get_NodeVisible = 0xE84B300u;
    static constexpr ::std::uintptr_t kRva_set_NodeVisible = 0xE84B310u;
    static constexpr ::std::uintptr_t kRva_get_IsAuto = 0xE84B320u;
    static constexpr ::std::uintptr_t kRva_set_IsAuto = 0xE84B330u;
    static constexpr ::std::uintptr_t kRva_add_OnRefresh = 0xE84B340u;
    static constexpr ::std::uintptr_t kRva_remove_OnRefresh = 0xE84B3A0u;
    static constexpr ::std::uintptr_t kRva_add_OnNodeVisibleChanged = 0xE84B400u;
    static constexpr ::std::uintptr_t kRva_remove_OnNodeVisibleChanged = 0xE84B460u;
    static constexpr ::std::uintptr_t kRva_IsDefault = 0xE84B4C0u;
    static constexpr ::std::uintptr_t kRva_IsStirring = 0xE84B510u;
    static constexpr ::std::uintptr_t kRva_IsMaking = 0xE84B560u;
    static constexpr ::std::uintptr_t kRva_IsFinish = 0xE84B5B0u;
    static constexpr ::std::uintptr_t kRva_SetState = 0xE84B600u;
    static constexpr ::std::uintptr_t kRva_SetStirProgress = 0xE84B680u;
    static constexpr ::std::uintptr_t kRva_SetNodeVisible = 0xE84B730u;
    static constexpr ::std::uintptr_t kRva_SetAuto = 0xE84B7B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IceMachineViewModel_TypeDefinitionIndex = 81719u;
#pragma pack(push, 1)
class IceMachineViewModel : public ::Il2CppObject {
public:
    ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler* OnNodeVisibleChanged; // 0x10
    ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler* OnRefresh; // 0x18
    ::System::Single m_StirCurrent_k_u_BackingField; // 0x20
    ::RPG::Client::LittleGame::ComicDessert::IceMachineState m_State; // 0x24
    ::System::Boolean m_NodeVisible_k_u_BackingField; // 0x28
    ::System::Boolean m_IsAuto_k_u_BackingField; // 0x29
    ::std::uint8_t _pad_0x2A[0x2];
    ::System::Single m_StirTotal_k_u_BackingField; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE84B830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_ICEMACHINEVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_ICEMACHINEVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StirCurrent = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_StirCurrent { static constexpr ::std::uintptr_t rva = 0xE84B2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StirCurrent"; using Fn = Fn_get_StirCurrent; };
    ::System::Single get_StirCurrent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_ICEMACHINEVIEWMODEL_GET_STIRCURRENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_ICEMACHINEVIEWMODEL_GET_STIRCURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StirCurrent = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_StirCurrent { static constexpr ::std::uintptr_t rva = 0xE84B2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StirCurrent"; using Fn = Fn_set_StirCurrent; };
    ::System::Void set_StirCurrent(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_ICEMACHINEVIEWMODEL_SET_STIRCURRENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_ICEMACHINEVIEWMODEL_SET_STIRCURRENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StirTotal = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_StirTotal { static constexpr ::std::uintptr_t rva = 0xE84B2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StirTotal"; using Fn = Fn_get_StirTotal; };
    ::System::Single get_StirTotal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_ICEMACHINEVIEWMODEL_GET_STIRTOTAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_ICEMACHINEVIEWMODEL_GET_STIRTOTAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StirTotal = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_StirTotal { static constexpr ::std::uintptr_t rva = 0xE84B2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StirTotal"; using Fn = Fn_set_StirTotal; };
    ::System::Void set_StirTotal(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_ICEMACHINEVIEWMODEL_SET_STIRTOTAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_ICEMACHINEVIEWMODEL_SET_STIRTOTAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NodeVisible = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeVisible { static constexpr ::std::uintptr_t rva = 0xE84B300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NodeVisible"; using Fn = Fn_get_NodeVisible; };
    ::System::Boolean get_NodeVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_ICEMACHINEVIEWMODEL_GET_NODEVISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_ICEMACHINEVIEWMODEL_GET_NODEVISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NodeVisible = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_NodeVisible { static constexpr ::std::uintptr_t rva = 0xE84B310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NodeVisible"; using Fn = Fn_set_NodeVisible; };
    ::System::Void set_NodeVisible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_ICEMACHINEVIEWMODEL_SET_NODEVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_ICEMACHINEVIEWMODEL_SET_NODEVISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsAuto = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAuto { static constexpr ::std::uintptr_t rva = 0xE84B320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAuto"; using Fn = Fn_get_IsAuto; };
    ::System::Boolean get_IsAuto(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_ICEMACHINEVIEWMODEL_GET_ISAUTO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_ICEMACHINEVIEWMODEL_GET_ISAUTO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsAuto = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsAuto { static constexpr ::std::uintptr_t rva = 0xE84B330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsAuto"; using Fn = Fn_set_IsAuto; };
    ::System::Void set_IsAuto(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_ICEMACHINEVIEWMODEL_SET_ISAUTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_ICEMACHINEVIEWMODEL_SET_ISAUTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnRefresh = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_add_OnRefresh { static constexpr ::std::uintptr_t rva = 0xE84B340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnRefresh"; using Fn = Fn_add_OnRefresh; };
    ::System::Void add_OnRefresh(::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_ICEMACHINEVIEWMODEL_ADD_ONREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_ICEMACHINEVIEWMODEL_ADD_ONREFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnRefresh = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_remove_OnRefresh { static constexpr ::std::uintptr_t rva = 0xE84B3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnRefresh"; using Fn = Fn_remove_OnRefresh; };
    ::System::Void remove_OnRefresh(::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_ICEMACHINEVIEWMODEL_REMOVE_ONREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_ICEMACHINEVIEWMODEL_REMOVE_ONREFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnNodeVisibleChanged = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_add_OnNodeVisibleChanged { static constexpr ::std::uintptr_t rva = 0xE84B400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnNodeVisibleChanged"; using Fn = Fn_add_OnNodeVisibleChanged; };
    ::System::Void add_OnNodeVisibleChanged(::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_ICEMACHINEVIEWMODEL_ADD_ONNODEVISIBLECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_ICEMACHINEVIEWMODEL_ADD_ONNODEVISIBLECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnNodeVisibleChanged = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_remove_OnNodeVisibleChanged { static constexpr ::std::uintptr_t rva = 0xE84B460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnNodeVisibleChanged"; using Fn = Fn_remove_OnNodeVisibleChanged; };
    ::System::Void remove_OnNodeVisibleChanged(::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_ICEMACHINEVIEWMODEL_REMOVE_ONNODEVISIBLECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_ICEMACHINEVIEWMODEL_REMOVE_ONNODEVISIBLECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsDefault = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsDefault { static constexpr ::std::uintptr_t rva = 0xE84B4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDefault"; using Fn = Fn_IsDefault; };
    ::System::Boolean IsDefault(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_ICEMACHINEVIEWMODEL_ISDEFAULT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_ICEMACHINEVIEWMODEL_ISDEFAULT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsStirring = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsStirring { static constexpr ::std::uintptr_t rva = 0xE84B510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsStirring"; using Fn = Fn_IsStirring; };
    ::System::Boolean IsStirring(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_ICEMACHINEVIEWMODEL_ISSTIRRING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_ICEMACHINEVIEWMODEL_ISSTIRRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsMaking = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsMaking { static constexpr ::std::uintptr_t rva = 0xE84B560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMaking"; using Fn = Fn_IsMaking; };
    ::System::Boolean IsMaking(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_ICEMACHINEVIEWMODEL_ISMAKING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_ICEMACHINEVIEWMODEL_ISMAKING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsFinish { static constexpr ::std::uintptr_t rva = 0xE84B5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFinish"; using Fn = Fn_IsFinish; };
    ::System::Boolean IsFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_ICEMACHINEVIEWMODEL_ISFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_ICEMACHINEVIEWMODEL_ISFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetState = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::IceMachineState, const ::MethodInfo*);
    struct Hook_SetState { static constexpr ::std::uintptr_t rva = 0xE84B600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetState"; using Fn = Fn_SetState; };
    ::System::Void SetState(::RPG::Client::LittleGame::ComicDessert::IceMachineState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_ICEMACHINEVIEWMODEL_SETSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::IceMachineState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_ICEMACHINEVIEWMODEL_SETSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetStirProgress = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SetStirProgress { static constexpr ::std::uintptr_t rva = 0xE84B680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetStirProgress"; using Fn = Fn_SetStirProgress; };
    ::System::Void SetStirProgress(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_ICEMACHINEVIEWMODEL_SETSTIRPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_ICEMACHINEVIEWMODEL_SETSTIRPROGRESS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetNodeVisible = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetNodeVisible { static constexpr ::std::uintptr_t rva = 0xE84B730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNodeVisible"; using Fn = Fn_SetNodeVisible; };
    ::System::Void SetNodeVisible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_ICEMACHINEVIEWMODEL_SETNODEVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_ICEMACHINEVIEWMODEL_SETNODEVISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetAuto = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetAuto { static constexpr ::std::uintptr_t rva = 0xE84B7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAuto"; using Fn = Fn_SetAuto; };
    ::System::Void SetAuto(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_ICEMACHINEVIEWMODEL_SETAUTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_ICEMACHINEVIEWMODEL_SETAUTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IceMachineViewModel) == 0x30, "IceMachineViewModel size mismatch");
static_assert(offsetof(IceMachineViewModel, OnNodeVisibleChanged) == 0x10, "IceMachineViewModel.OnNodeVisibleChanged offset mismatch");
static_assert(offsetof(IceMachineViewModel, OnRefresh) == 0x18, "IceMachineViewModel.OnRefresh offset mismatch");
static_assert(offsetof(IceMachineViewModel, m_StirCurrent_k_u_BackingField) == 0x20, "IceMachineViewModel.m_StirCurrent_k_u_BackingField offset mismatch");
static_assert(offsetof(IceMachineViewModel, m_State) == 0x24, "IceMachineViewModel.m_State offset mismatch");
static_assert(offsetof(IceMachineViewModel, m_NodeVisible_k_u_BackingField) == 0x28, "IceMachineViewModel.m_NodeVisible_k_u_BackingField offset mismatch");
static_assert(offsetof(IceMachineViewModel, m_IsAuto_k_u_BackingField) == 0x29, "IceMachineViewModel.m_IsAuto_k_u_BackingField offset mismatch");
static_assert(offsetof(IceMachineViewModel, m_StirTotal_k_u_BackingField) == 0x2C, "IceMachineViewModel.m_StirTotal_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::ComicDessert
