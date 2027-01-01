#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LimaoNewsSwitchUI3DLimaoType.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSSWITCHUI3DLIMAOSTATUSEVENT_CTOR_OFFSET UNITYSDK_OFFSET(0xE7C45D0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSSWITCHUI3DLIMAOSTATUSEVENT_GET_VIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE7C4590)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSSWITCHUI3DLIMAOSTATUSEVENT_SET_VIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE7C45A0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSSWITCHUI3DLIMAOSTATUSEVENT_GET_SWITCHTYPE_OFFSET UNITYSDK_OFFSET(0xE7C45B0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSSWITCHUI3DLIMAOSTATUSEVENT_SET_SWITCHTYPE_OFFSET UNITYSDK_OFFSET(0xE7C45C0)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsSwitchUI3DLimaoStatusEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84965u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ViewModel_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_SwitchType_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7C45D0u;
    static constexpr ::std::uintptr_t kRva_get_ViewModel = 0xE7C4590u;
    static constexpr ::std::uintptr_t kRva_set_ViewModel = 0xE7C45A0u;
    static constexpr ::std::uintptr_t kRva_get_SwitchType = 0xE7C45B0u;
    static constexpr ::std::uintptr_t kRva_set_SwitchType = 0xE7C45C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsSwitchUI3DLimaoStatusEvent_TypeDefinitionIndex = 84965u;
#pragma pack(push, 1)
class LimaoNewsSwitchUI3DLimaoStatusEvent : public ::Il2CppObject {
public:
    ::RPG::Client::LimaoNews::LimaoNewsMainEntrance3DViewModel* m_ViewModel_k_u_BackingField; // 0x10
    ::RPG::Client::LimaoNewsSwitchUI3DLimaoType m_SwitchType_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7C45D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSSWITCHUI3DLIMAOSTATUSEVENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSSWITCHUI3DLIMAOSTATUSEVENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ViewModel = ::RPG::Client::LimaoNews::LimaoNewsMainEntrance3DViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ViewModel { static constexpr ::std::uintptr_t rva = 0xE7C4590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ViewModel"; using Fn = Fn_get_ViewModel; };
    ::RPG::Client::LimaoNews::LimaoNewsMainEntrance3DViewModel* get_ViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSSWITCHUI3DLIMAOSTATUSEVENT_GET_VIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsMainEntrance3DViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSSWITCHUI3DLIMAOSTATUSEVENT_GET_VIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ViewModel = ::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsMainEntrance3DViewModel*, const ::MethodInfo*);
    struct Hook_set_ViewModel { static constexpr ::std::uintptr_t rva = 0xE7C45A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ViewModel"; using Fn = Fn_set_ViewModel; };
    ::System::Void set_ViewModel(::RPG::Client::LimaoNews::LimaoNewsMainEntrance3DViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSSWITCHUI3DLIMAOSTATUSEVENT_SET_VIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsMainEntrance3DViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSSWITCHUI3DLIMAOSTATUSEVENT_SET_VIEWMODEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SwitchType = ::RPG::Client::LimaoNewsSwitchUI3DLimaoType (*)(void*, const ::MethodInfo*);
    struct Hook_get_SwitchType { static constexpr ::std::uintptr_t rva = 0xE7C45B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SwitchType"; using Fn = Fn_get_SwitchType; };
    ::RPG::Client::LimaoNewsSwitchUI3DLimaoType get_SwitchType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSSWITCHUI3DLIMAOSTATUSEVENT_GET_SWITCHTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNewsSwitchUI3DLimaoType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSSWITCHUI3DLIMAOSTATUSEVENT_GET_SWITCHTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SwitchType = ::System::Void (*)(void*, ::RPG::Client::LimaoNewsSwitchUI3DLimaoType, const ::MethodInfo*);
    struct Hook_set_SwitchType { static constexpr ::std::uintptr_t rva = 0xE7C45C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SwitchType"; using Fn = Fn_set_SwitchType; };
    ::System::Void set_SwitchType(::RPG::Client::LimaoNewsSwitchUI3DLimaoType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSSWITCHUI3DLIMAOSTATUSEVENT_SET_SWITCHTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LimaoNewsSwitchUI3DLimaoType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSSWITCHUI3DLIMAOSTATUSEVENT_SET_SWITCHTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsSwitchUI3DLimaoStatusEvent) == 0x20, "LimaoNewsSwitchUI3DLimaoStatusEvent size mismatch");
static_assert(offsetof(LimaoNewsSwitchUI3DLimaoStatusEvent, m_ViewModel_k_u_BackingField) == 0x10, "LimaoNewsSwitchUI3DLimaoStatusEvent.m_ViewModel_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsSwitchUI3DLimaoStatusEvent, m_SwitchType_k_u_BackingField) == 0x18, "LimaoNewsSwitchUI3DLimaoStatusEvent.m_SwitchType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
