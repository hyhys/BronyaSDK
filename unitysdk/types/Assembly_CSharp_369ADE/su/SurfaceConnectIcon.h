#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimSurfaceConnectDirection.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_NAVMAP_FIVEDIM_SURFACECONNECTICON_CTOR_OFFSET UNITYSDK_OFFSET(0xED96600)
#define RPG_CLIENT_NAVMAP_FIVEDIM_SURFACECONNECTICON_GET_CONNECTTARGETENTITYID_OFFSET UNITYSDK_OFFSET(0xED962C0)
#define RPG_CLIENT_NAVMAP_FIVEDIM_SURFACECONNECTICON_GET_CONNECTTARGETFACE_OFFSET UNITYSDK_OFFSET(0xED96310)
#define RPG_CLIENT_NAVMAP_FIVEDIM_SURFACECONNECTICON_GET_CONNECTTARGETICON_OFFSET UNITYSDK_OFFSET(0xED963F0)
#define RPG_CLIENT_NAVMAP_FIVEDIM_SURFACECONNECTICON_GET_DIRECTION_OFFSET UNITYSDK_OFFSET(0xED964E0)
#define RPG_CLIENT_NAVMAP_FIVEDIM_SURFACECONNECTICON_SET_DIRECTION_OFFSET UNITYSDK_OFFSET(0xED964F0)
#define RPG_CLIENT_NAVMAP_FIVEDIM_SURFACECONNECTICON_GET_ENTITYID_OFFSET UNITYSDK_OFFSET(0xED96500)
#define RPG_CLIENT_NAVMAP_FIVEDIM_SURFACECONNECTICON_GET_MAPPOSITION_OFFSET UNITYSDK_OFFSET(0xED96580)
#define RPG_CLIENT_NAVMAP_FIVEDIM_SURFACECONNECTICON_GET_CONNECTTARGETICON_B_6_0_OFFSET UNITYSDK_OFFSET(0xED96620)

namespace RPG::Client::NavMap::FiveDim {
namespace offsets {
struct SurfaceConnectIcon_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78071u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ConnectTarget = 0x10u;
    static constexpr ::std::size_t kField_m_Surface = 0x18u;
    static constexpr ::std::size_t kField_m_CheatSheet = 0x20u;
    static constexpr ::std::size_t kField_m_Direction_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED96600u;
    static constexpr ::std::uintptr_t kRva_get_ConnectTargetEntityID = 0xED962C0u;
    static constexpr ::std::uintptr_t kRva_get_ConnectTargetFace = 0xED96310u;
    static constexpr ::std::uintptr_t kRva_get_ConnectTargetIcon = 0xED963F0u;
    static constexpr ::std::uintptr_t kRva_get_Direction = 0xED964E0u;
    static constexpr ::std::uintptr_t kRva_set_Direction = 0xED964F0u;
    static constexpr ::std::uintptr_t kRva_get_EntityID = 0xED96500u;
    static constexpr ::std::uintptr_t kRva_get_MapPosition = 0xED96580u;
    static constexpr ::std::uintptr_t kRva__get_ConnectTargetIcon_b_u_6_0 = 0xED96620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SurfaceConnectIcon_TypeDefinitionIndex = 78071u;
#pragma pack(push, 1)
class SurfaceConnectIcon : public ::Il2CppObject {
public:
    using SurfaceConnectTarget = ::RPG::Client::NavMap::FiveDim::SurfaceConnectIcon__SurfaceConnectTarget;
    ::RPG::Client::NavMap::FiveDim::SurfaceConnectIcon__SurfaceConnectTarget* m_ConnectTarget; // 0x10
    ::BCMOLHGOPEK* m_Surface; // 0x18
    ::EHLMPJIELJF* m_CheatSheet; // 0x20
    ::RPG::GameCore::FiveDimSurfaceConnectDirection m_Direction_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BCMOLHGOPEK*, ::EHLMPJIELJF*, ::RPG::Client::NavMap::FiveDim::SurfaceConnectIcon__SurfaceConnectTarget*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED96600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BCMOLHGOPEK* a1, ::EHLMPJIELJF* a2, ::RPG::Client::NavMap::FiveDim::SurfaceConnectIcon__SurfaceConnectTarget* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_SURFACECONNECTICON_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BCMOLHGOPEK*, ::EHLMPJIELJF*, ::RPG::Client::NavMap::FiveDim::SurfaceConnectIcon__SurfaceConnectTarget*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_SURFACECONNECTICON_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_ConnectTargetEntityID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConnectTargetEntityID { static constexpr ::std::uintptr_t rva = 0xED962C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConnectTargetEntityID"; using Fn = Fn_get_ConnectTargetEntityID; };
    ::System::UInt32 get_ConnectTargetEntityID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_SURFACECONNECTICON_GET_CONNECTTARGETENTITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_SURFACECONNECTICON_GET_CONNECTTARGETENTITYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ConnectTargetFace = ::RPG::Client::NavMap::FiveDim::Face* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConnectTargetFace { static constexpr ::std::uintptr_t rva = 0xED96310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConnectTargetFace"; using Fn = Fn_get_ConnectTargetFace; };
    ::RPG::Client::NavMap::FiveDim::Face* get_ConnectTargetFace(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_SURFACECONNECTICON_GET_CONNECTTARGETFACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::FiveDim::Face* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_SURFACECONNECTICON_GET_CONNECTTARGETFACE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ConnectTargetIcon = ::RPG::Client::NavMap::FiveDim::SurfaceConnectIcon* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConnectTargetIcon { static constexpr ::std::uintptr_t rva = 0xED963F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConnectTargetIcon"; using Fn = Fn_get_ConnectTargetIcon; };
    ::RPG::Client::NavMap::FiveDim::SurfaceConnectIcon* get_ConnectTargetIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_SURFACECONNECTICON_GET_CONNECTTARGETICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::FiveDim::SurfaceConnectIcon* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_SURFACECONNECTICON_GET_CONNECTTARGETICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Direction = ::RPG::GameCore::FiveDimSurfaceConnectDirection (*)(void*, const ::MethodInfo*);
    struct Hook_get_Direction { static constexpr ::std::uintptr_t rva = 0xED964E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Direction"; using Fn = Fn_get_Direction; };
    ::RPG::GameCore::FiveDimSurfaceConnectDirection get_Direction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_SURFACECONNECTICON_GET_DIRECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FiveDimSurfaceConnectDirection (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_SURFACECONNECTICON_GET_DIRECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Direction = ::System::Void (*)(void*, ::RPG::GameCore::FiveDimSurfaceConnectDirection, const ::MethodInfo*);
    struct Hook_set_Direction { static constexpr ::std::uintptr_t rva = 0xED964F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Direction"; using Fn = Fn_set_Direction; };
    ::System::Void set_Direction(::RPG::GameCore::FiveDimSurfaceConnectDirection a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_SURFACECONNECTICON_SET_DIRECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FiveDimSurfaceConnectDirection, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_SURFACECONNECTICON_SET_DIRECTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EntityID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EntityID { static constexpr ::std::uintptr_t rva = 0xED96500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EntityID"; using Fn = Fn_get_EntityID; };
    ::System::UInt32 get_EntityID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_SURFACECONNECTICON_GET_ENTITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_SURFACECONNECTICON_GET_ENTITYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MapPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapPosition { static constexpr ::std::uintptr_t rva = 0xED96580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapPosition"; using Fn = Fn_get_MapPosition; };
    ::UnityEngine::Vector3 get_MapPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_SURFACECONNECTICON_GET_MAPPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_SURFACECONNECTICON_GET_MAPPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn__get_ConnectTargetIcon_b_u_6_0 = ::System::Boolean (*)(void*, ::RPG::Client::NavMap::FiveDim::SurfaceConnectIcon*, const ::MethodInfo*);
    struct Hook__get_ConnectTargetIcon_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0xED96620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_ConnectTargetIcon>b__6_0"; using Fn = Fn__get_ConnectTargetIcon_b_u_6_0; };
    ::System::Boolean _get_ConnectTargetIcon_b_u_6_0(::RPG::Client::NavMap::FiveDim::SurfaceConnectIcon* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_SURFACECONNECTICON_GET_CONNECTTARGETICON_B_6_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::NavMap::FiveDim::SurfaceConnectIcon*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_SURFACECONNECTICON_GET_CONNECTTARGETICON_B_6_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SurfaceConnectIcon) == 0x30, "SurfaceConnectIcon size mismatch");
static_assert(offsetof(SurfaceConnectIcon, m_ConnectTarget) == 0x10, "SurfaceConnectIcon.m_ConnectTarget offset mismatch");
static_assert(offsetof(SurfaceConnectIcon, m_Surface) == 0x18, "SurfaceConnectIcon.m_Surface offset mismatch");
static_assert(offsetof(SurfaceConnectIcon, m_CheatSheet) == 0x20, "SurfaceConnectIcon.m_CheatSheet offset mismatch");
static_assert(offsetof(SurfaceConnectIcon, m_Direction_k_u_BackingField) == 0x28, "SurfaceConnectIcon.m_Direction_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::NavMap::FiveDim
