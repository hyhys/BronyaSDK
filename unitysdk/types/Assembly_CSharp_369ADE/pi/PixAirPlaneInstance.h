#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_PIXAIR_PIXAIRPLANEINSTANCE_CTOR_OFFSET UNITYSDK_OFFSET(0xEF72550)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANEINSTANCE_GET_PLANEDATA_OFFSET UNITYSDK_OFFSET(0xEF720B0)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANEINSTANCE_SET_PLANEDATA_OFFSET UNITYSDK_OFFSET(0xEF720C0)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANEINSTANCE_GET_PLANEID_OFFSET UNITYSDK_OFFSET(0xEF6CCA0)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANEINSTANCE_GET_BASELIFE_OFFSET UNITYSDK_OFFSET(0xEF720D0)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANEINSTANCE_GET_BASEHP_OFFSET UNITYSDK_OFFSET(0xEF72120)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANEINSTANCE_GET_MODELPATH_OFFSET UNITYSDK_OFFSET(0xEF72170)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANEINSTANCE_GET_NAME_OFFSET UNITYSDK_OFFSET(0xEF721C0)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANEINSTANCE_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xEF72220)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANEINSTANCE_GET_LARGEPLANEICONPATH_OFFSET UNITYSDK_OFFSET(0xEF72270)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANEINSTANCE_GET_OWNERICONPATH_OFFSET UNITYSDK_OFFSET(0xEF722C0)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANEINSTANCE_GET_OWNERNAME_OFFSET UNITYSDK_OFFSET(0xEF72310)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANEINSTANCE_GET_OWNERDESC_OFFSET UNITYSDK_OFFSET(0xEF72370)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANEINSTANCE_GET_CURRENTHP_OFFSET UNITYSDK_OFFSET(0xEF723D0)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANEINSTANCE_SET_CURRENTHP_OFFSET UNITYSDK_OFFSET(0xEF723E0)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANEINSTANCE_GET_ONESHOTSHIELD_OFFSET UNITYSDK_OFFSET(0xEF723F0)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANEINSTANCE_SET_ONESHOTSHIELD_OFFSET UNITYSDK_OFFSET(0xEF72400)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANEINSTANCE_SYNCCURRENTHP_OFFSET UNITYSDK_OFFSET(0xEF72410)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANEINSTANCE_SYNCONESHOTSHIELD_OFFSET UNITYSDK_OFFSET(0xEF72460)
#define RPG_CLIENT_PIXAIR_PIXAIRPLANEINSTANCE_TRYCREATE_OFFSET UNITYSDK_OFFSET(0xEF724B0)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirPlaneInstance_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84045u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PlaneData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_OneShotShield_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_CurrentHP_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF72550u;
    static constexpr ::std::uintptr_t kRva_get_PlaneData = 0xEF720B0u;
    static constexpr ::std::uintptr_t kRva_set_PlaneData = 0xEF720C0u;
    static constexpr ::std::uintptr_t kRva_get_PlaneID = 0xEF6CCA0u;
    static constexpr ::std::uintptr_t kRva_get_BaseLife = 0xEF720D0u;
    static constexpr ::std::uintptr_t kRva_get_BaseHP = 0xEF72120u;
    static constexpr ::std::uintptr_t kRva_get_ModelPath = 0xEF72170u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xEF721C0u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xEF72220u;
    static constexpr ::std::uintptr_t kRva_get_LargePlaneIconPath = 0xEF72270u;
    static constexpr ::std::uintptr_t kRva_get_OwnerIconPath = 0xEF722C0u;
    static constexpr ::std::uintptr_t kRva_get_OwnerName = 0xEF72310u;
    static constexpr ::std::uintptr_t kRva_get_OwnerDesc = 0xEF72370u;
    static constexpr ::std::uintptr_t kRva_get_CurrentHP = 0xEF723D0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentHP = 0xEF723E0u;
    static constexpr ::std::uintptr_t kRva_get_OneShotShield = 0xEF723F0u;
    static constexpr ::std::uintptr_t kRva_set_OneShotShield = 0xEF72400u;
    static constexpr ::std::uintptr_t kRva_SyncCurrentHP = 0xEF72410u;
    static constexpr ::std::uintptr_t kRva_SyncOneShotShield = 0xEF72460u;
    static constexpr ::std::uintptr_t kRva_TryCreate = 0xEF724B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirPlaneInstance_TypeDefinitionIndex = 84045u;
#pragma pack(push, 1)
class PixAirPlaneInstance : public ::Il2CppObject {
public:
    ::RPG::Client::PixAir::PixAirPlaneData* m_PlaneData_k_u_BackingField; // 0x10
    ::RPG::GameCore::FixPoint m_OneShotShield_k_u_BackingField; // 0x18
    ::RPG::GameCore::FixPoint m_CurrentHP_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF72550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANEINSTANCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANEINSTANCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PlaneData = ::RPG::Client::PixAir::PixAirPlaneData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlaneData { static constexpr ::std::uintptr_t rva = 0xEF720B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlaneData"; using Fn = Fn_get_PlaneData; };
    ::RPG::Client::PixAir::PixAirPlaneData* get_PlaneData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANEINSTANCE_GET_PLANEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirPlaneData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANEINSTANCE_GET_PLANEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlaneData = ::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirPlaneData*, const ::MethodInfo*);
    struct Hook_set_PlaneData { static constexpr ::std::uintptr_t rva = 0xEF720C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlaneData"; using Fn = Fn_set_PlaneData; };
    ::System::Void set_PlaneData(::RPG::Client::PixAir::PixAirPlaneData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANEINSTANCE_SET_PLANEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirPlaneData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANEINSTANCE_SET_PLANEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlaneID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlaneID { static constexpr ::std::uintptr_t rva = 0xEF6CCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlaneID"; using Fn = Fn_get_PlaneID; };
    ::System::UInt32 get_PlaneID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANEINSTANCE_GET_PLANEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANEINSTANCE_GET_PLANEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BaseLife = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BaseLife { static constexpr ::std::uintptr_t rva = 0xEF720D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BaseLife"; using Fn = Fn_get_BaseLife; };
    ::System::Int32 get_BaseLife(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANEINSTANCE_GET_BASELIFE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANEINSTANCE_GET_BASELIFE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BaseHP = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_BaseHP { static constexpr ::std::uintptr_t rva = 0xEF72120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BaseHP"; using Fn = Fn_get_BaseHP; };
    ::RPG::GameCore::FixPoint get_BaseHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANEINSTANCE_GET_BASEHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANEINSTANCE_GET_BASEHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ModelPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModelPath { static constexpr ::std::uintptr_t rva = 0xEF72170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ModelPath"; using Fn = Fn_get_ModelPath; };
    ::System::String* get_ModelPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANEINSTANCE_GET_MODELPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANEINSTANCE_GET_MODELPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xEF721C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANEINSTANCE_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANEINSTANCE_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xEF72220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANEINSTANCE_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANEINSTANCE_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LargePlaneIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LargePlaneIconPath { static constexpr ::std::uintptr_t rva = 0xEF72270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LargePlaneIconPath"; using Fn = Fn_get_LargePlaneIconPath; };
    ::System::String* get_LargePlaneIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANEINSTANCE_GET_LARGEPLANEICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANEINSTANCE_GET_LARGEPLANEICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OwnerIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerIconPath { static constexpr ::std::uintptr_t rva = 0xEF722C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OwnerIconPath"; using Fn = Fn_get_OwnerIconPath; };
    ::System::String* get_OwnerIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANEINSTANCE_GET_OWNERICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANEINSTANCE_GET_OWNERICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OwnerName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerName { static constexpr ::std::uintptr_t rva = 0xEF72310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OwnerName"; using Fn = Fn_get_OwnerName; };
    ::RPG::Client::TextID get_OwnerName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANEINSTANCE_GET_OWNERNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANEINSTANCE_GET_OWNERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OwnerDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerDesc { static constexpr ::std::uintptr_t rva = 0xEF72370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OwnerDesc"; using Fn = Fn_get_OwnerDesc; };
    ::RPG::Client::TextID get_OwnerDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANEINSTANCE_GET_OWNERDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANEINSTANCE_GET_OWNERDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentHP = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentHP { static constexpr ::std::uintptr_t rva = 0xEF723D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentHP"; using Fn = Fn_get_CurrentHP; };
    ::RPG::GameCore::FixPoint get_CurrentHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANEINSTANCE_GET_CURRENTHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANEINSTANCE_GET_CURRENTHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentHP = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_CurrentHP { static constexpr ::std::uintptr_t rva = 0xEF723E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentHP"; using Fn = Fn_set_CurrentHP; };
    ::System::Void set_CurrentHP(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANEINSTANCE_SET_CURRENTHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANEINSTANCE_SET_CURRENTHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OneShotShield = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_OneShotShield { static constexpr ::std::uintptr_t rva = 0xEF723F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OneShotShield"; using Fn = Fn_get_OneShotShield; };
    ::RPG::GameCore::FixPoint get_OneShotShield(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANEINSTANCE_GET_ONESHOTSHIELD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANEINSTANCE_GET_ONESHOTSHIELD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OneShotShield = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_OneShotShield { static constexpr ::std::uintptr_t rva = 0xEF72400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OneShotShield"; using Fn = Fn_set_OneShotShield; };
    ::System::Void set_OneShotShield(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANEINSTANCE_SET_ONESHOTSHIELD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANEINSTANCE_SET_ONESHOTSHIELD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncCurrentHP = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_SyncCurrentHP { static constexpr ::std::uintptr_t rva = 0xEF72410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncCurrentHP"; using Fn = Fn_SyncCurrentHP; };
    ::System::Void SyncCurrentHP(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANEINSTANCE_SYNCCURRENTHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANEINSTANCE_SYNCCURRENTHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncOneShotShield = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_SyncOneShotShield { static constexpr ::std::uintptr_t rva = 0xEF72460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncOneShotShield"; using Fn = Fn_SyncOneShotShield; };
    ::System::Void SyncOneShotShield(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANEINSTANCE_SYNCONESHOTSHIELD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANEINSTANCE_SYNCONESHOTSHIELD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryCreate = ::RPG::Client::PixAir::PixAirPlaneInstance* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_TryCreate { static constexpr ::std::uintptr_t rva = 0xEF724B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryCreate"; using Fn = Fn_TryCreate; };
    static ::RPG::Client::PixAir::PixAirPlaneInstance* TryCreate(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRPLANEINSTANCE_TRYCREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirPlaneInstance* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRPLANEINSTANCE_TRYCREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirPlaneInstance) == 0x28, "PixAirPlaneInstance size mismatch");
static_assert(offsetof(PixAirPlaneInstance, m_PlaneData_k_u_BackingField) == 0x10, "PixAirPlaneInstance.m_PlaneData_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirPlaneInstance, m_OneShotShield_k_u_BackingField) == 0x18, "PixAirPlaneInstance.m_OneShotShield_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirPlaneInstance, m_CurrentHP_k_u_BackingField) == 0x20, "PixAirPlaneInstance.m_CurrentHP_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir
