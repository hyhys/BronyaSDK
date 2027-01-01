#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/de/DeployPuzzleStoneState.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PROP_DEPLOYPUZZLESTONE_CTOR_OFFSET UNITYSDK_OFFSET(0xF0E7130)
#define RPG_CLIENT_PROP_DEPLOYPUZZLESTONE_ONRESET_OFFSET UNITYSDK_OFFSET(0xF0E2530)
#define RPG_CLIENT_PROP_DEPLOYPUZZLESTONE_PLACETOBASEPOINT_OFFSET UNITYSDK_OFFSET(0xF0E25B0)
#define RPG_CLIENT_PROP_DEPLOYPUZZLESTONE_PICKUPFROMBASEPOINT_OFFSET UNITYSDK_OFFSET(0xF0E6810)
#define RPG_CLIENT_PROP_DEPLOYPUZZLESTONE_GETCURRENTPOSITION_OFFSET UNITYSDK_OFFSET(0xF0E4DA0)
#define RPG_CLIENT_PROP_DEPLOYPUZZLESTONE_ONPUZZLEFINISHED_OFFSET UNITYSDK_OFFSET(0xF0E41A0)
#define RPG_CLIENT_PROP_DEPLOYPUZZLESTONE_ONPUZZLEDESTROY_OFFSET UNITYSDK_OFFSET(0xF0E4370)
#define RPG_CLIENT_PROP_DEPLOYPUZZLESTONE_HOBIAGHKHDH_OFFSET UNITYSDK_OFFSET(0xF0E70A0)
#define RPG_CLIENT_PROP_DEPLOYPUZZLESTONE_GET_PROPID_OFFSET UNITYSDK_OFFSET(0xF0E70F0)
#define RPG_CLIENT_PROP_DEPLOYPUZZLESTONE_SET_PROPID_OFFSET UNITYSDK_OFFSET(0xF0E7100)
#define RPG_CLIENT_PROP_DEPLOYPUZZLESTONE_GET_ATTACHEDBASEPOINTPROPID_OFFSET UNITYSDK_OFFSET(0xF0E7110)
#define RPG_CLIENT_PROP_DEPLOYPUZZLESTONE_SET_ATTACHEDBASEPOINTPROPID_OFFSET UNITYSDK_OFFSET(0xF0E7120)

namespace RPG::Client::Prop {
namespace offsets {
struct DeployPuzzleStone_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83177u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PropID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_AttachedBasePointPropID_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_JJBOPOPCOCH = 0x20u;
    static constexpr ::std::size_t kField_MIPPNCGOJNM = 0x28u;
    static constexpr ::std::size_t kField_CFKHNPGEAJA = 0x30u;
    static constexpr ::std::size_t kField_ECJCONCAEBL = 0x38u;
    static constexpr ::std::size_t kField_DAKIFBMHFDF = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0E7130u;
    static constexpr ::std::uintptr_t kRva_OnReset = 0xF0E2530u;
    static constexpr ::std::uintptr_t kRva_PlaceToBasePoint = 0xF0E25B0u;
    static constexpr ::std::uintptr_t kRva_PickupFromBasePoint = 0xF0E6810u;
    static constexpr ::std::uintptr_t kRva_GetCurrentPosition = 0xF0E4DA0u;
    static constexpr ::std::uintptr_t kRva_OnPuzzleFinished = 0xF0E41A0u;
    static constexpr ::std::uintptr_t kRva_OnPuzzleDestroy = 0xF0E4370u;
    static constexpr ::std::uintptr_t kRva_HOBIAGHKHDH = 0xF0E70A0u;
    static constexpr ::std::uintptr_t kRva_get_PropID = 0xF0E70F0u;
    static constexpr ::std::uintptr_t kRva_set_PropID = 0xF0E7100u;
    static constexpr ::std::uintptr_t kRva_get_AttachedBasePointPropID = 0xF0E7110u;
    static constexpr ::std::uintptr_t kRva_set_AttachedBasePointPropID = 0xF0E7120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DeployPuzzleStone_TypeDefinitionIndex = 83177u;
#pragma pack(push, 1)
class DeployPuzzleStone : public ::UnityEngine::MonoBehaviour {
public:
    ::System::UInt32 m_PropID_k_u_BackingField; // 0x18
    ::System::UInt32 m_AttachedBasePointPropID_k_u_BackingField; // 0x1C
    ::RPG::Client::Prop::DeployPuzzleStoneState JJBOPOPCOCH; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::Client::Prop::DeployPuzzleBoard* MIPPNCGOJNM; // 0x28
    ::RPG::GameCore::GameEntity* CFKHNPGEAJA; // 0x30
    ::RPG::GameCore::PropComponent* ECJCONCAEBL; // 0x38
    ::System::UInt32 DAKIFBMHFDF; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0E7130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DEPLOYPUZZLESTONE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DEPLOYPUZZLESTONE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnReset = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::Prop::DeployPuzzleBoard*, ::RPG::GameCore::PropComponent*, const ::MethodInfo*);
    struct Hook_OnReset { static constexpr ::std::uintptr_t rva = 0xF0E2530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnReset"; using Fn = Fn_OnReset; };
    ::System::Void OnReset(::System::UInt32 a1, ::RPG::Client::Prop::DeployPuzzleBoard* a2, ::RPG::GameCore::PropComponent* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DEPLOYPUZZLESTONE_ONRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::Prop::DeployPuzzleBoard*, ::RPG::GameCore::PropComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DEPLOYPUZZLESTONE_ONRESET_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PlaceToBasePoint = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PlaceToBasePoint { static constexpr ::std::uintptr_t rva = 0xF0E25B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlaceToBasePoint"; using Fn = Fn_PlaceToBasePoint; };
    ::System::Void PlaceToBasePoint(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DEPLOYPUZZLESTONE_PLACETOBASEPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DEPLOYPUZZLESTONE_PLACETOBASEPOINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PickupFromBasePoint = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PickupFromBasePoint { static constexpr ::std::uintptr_t rva = 0xF0E6810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PickupFromBasePoint"; using Fn = Fn_PickupFromBasePoint; };
    ::System::Void PickupFromBasePoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DEPLOYPUZZLESTONE_PICKUPFROMBASEPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DEPLOYPUZZLESTONE_PICKUPFROMBASEPOINT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurrentPosition = ::UnityEngine::Vector3 (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetCurrentPosition { static constexpr ::std::uintptr_t rva = 0xF0E4DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentPosition"; using Fn = Fn_GetCurrentPosition; };
    ::UnityEngine::Vector3 GetCurrentPosition(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DEPLOYPUZZLESTONE_GETCURRENTPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DEPLOYPUZZLESTONE_GETCURRENTPOSITION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnPuzzleFinished = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnPuzzleFinished { static constexpr ::std::uintptr_t rva = 0xF0E41A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPuzzleFinished"; using Fn = Fn_OnPuzzleFinished; };
    ::System::Void OnPuzzleFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DEPLOYPUZZLESTONE_ONPUZZLEFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DEPLOYPUZZLESTONE_ONPUZZLEFINISHED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPuzzleDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnPuzzleDestroy { static constexpr ::std::uintptr_t rva = 0xF0E4370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPuzzleDestroy"; using Fn = Fn_OnPuzzleDestroy; };
    ::System::Void OnPuzzleDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DEPLOYPUZZLESTONE_ONPUZZLEDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DEPLOYPUZZLESTONE_ONPUZZLEDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HOBIAGHKHDH = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HOBIAGHKHDH { static constexpr ::std::uintptr_t rva = 0xF0E70A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOBIAGHKHDH"; using Fn = Fn_HOBIAGHKHDH; };
    ::System::Void HOBIAGHKHDH(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DEPLOYPUZZLESTONE_HOBIAGHKHDH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DEPLOYPUZZLESTONE_HOBIAGHKHDH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PropID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropID { static constexpr ::std::uintptr_t rva = 0xF0E70F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PropID"; using Fn = Fn_get_PropID; };
    ::System::UInt32 get_PropID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DEPLOYPUZZLESTONE_GET_PROPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DEPLOYPUZZLESTONE_GET_PROPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PropID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PropID { static constexpr ::std::uintptr_t rva = 0xF0E7100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PropID"; using Fn = Fn_set_PropID; };
    ::System::Void set_PropID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DEPLOYPUZZLESTONE_SET_PROPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DEPLOYPUZZLESTONE_SET_PROPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AttachedBasePointPropID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AttachedBasePointPropID { static constexpr ::std::uintptr_t rva = 0xF0E7110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AttachedBasePointPropID"; using Fn = Fn_get_AttachedBasePointPropID; };
    ::System::UInt32 get_AttachedBasePointPropID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DEPLOYPUZZLESTONE_GET_ATTACHEDBASEPOINTPROPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DEPLOYPUZZLESTONE_GET_ATTACHEDBASEPOINTPROPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AttachedBasePointPropID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AttachedBasePointPropID { static constexpr ::std::uintptr_t rva = 0xF0E7120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AttachedBasePointPropID"; using Fn = Fn_set_AttachedBasePointPropID; };
    ::System::Void set_AttachedBasePointPropID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DEPLOYPUZZLESTONE_SET_ATTACHEDBASEPOINTPROPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DEPLOYPUZZLESTONE_SET_ATTACHEDBASEPOINTPROPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DeployPuzzleStone) == 0x48, "DeployPuzzleStone size mismatch");
static_assert(offsetof(DeployPuzzleStone, m_PropID_k_u_BackingField) == 0x18, "DeployPuzzleStone.m_PropID_k_u_BackingField offset mismatch");
static_assert(offsetof(DeployPuzzleStone, m_AttachedBasePointPropID_k_u_BackingField) == 0x1C, "DeployPuzzleStone.m_AttachedBasePointPropID_k_u_BackingField offset mismatch");
static_assert(offsetof(DeployPuzzleStone, JJBOPOPCOCH) == 0x20, "DeployPuzzleStone.JJBOPOPCOCH offset mismatch");
static_assert(offsetof(DeployPuzzleStone, MIPPNCGOJNM) == 0x28, "DeployPuzzleStone.MIPPNCGOJNM offset mismatch");
static_assert(offsetof(DeployPuzzleStone, CFKHNPGEAJA) == 0x30, "DeployPuzzleStone.CFKHNPGEAJA offset mismatch");
static_assert(offsetof(DeployPuzzleStone, ECJCONCAEBL) == 0x38, "DeployPuzzleStone.ECJCONCAEBL offset mismatch");
static_assert(offsetof(DeployPuzzleStone, DAKIFBMHFDF) == 0x40, "DeployPuzzleStone.DAKIFBMHFDF offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
