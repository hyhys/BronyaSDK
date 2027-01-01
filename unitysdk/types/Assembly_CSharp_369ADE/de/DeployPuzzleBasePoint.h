#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/de/DeployPuzzleBaseState.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PROP_DEPLOYPUZZLEBASEPOINT_CTOR_OFFSET UNITYSDK_OFFSET(0xF0DF830)
#define RPG_CLIENT_PROP_DEPLOYPUZZLEBASEPOINT_CCTOR_OFFSET UNITYSDK_OFFSET(0xF0DF840)
#define RPG_CLIENT_PROP_DEPLOYPUZZLEBASEPOINT_ONRESET_OFFSET UNITYSDK_OFFSET(0xF0DE9D0)
#define RPG_CLIENT_PROP_DEPLOYPUZZLEBASEPOINT_ONPLACESTONE_OFFSET UNITYSDK_OFFSET(0xF0DECC0)
#define RPG_CLIENT_PROP_DEPLOYPUZZLEBASEPOINT_ONPICKUPSTONE_OFFSET UNITYSDK_OFFSET(0xF0DEEA0)
#define RPG_CLIENT_PROP_DEPLOYPUZZLEBASEPOINT_ONSWAPSTONE_OFFSET UNITYSDK_OFFSET(0xF0DF060)
#define RPG_CLIENT_PROP_DEPLOYPUZZLEBASEPOINT_REFRESHSTATE_OFFSET UNITYSDK_OFFSET(0xF0DF270)
#define RPG_CLIENT_PROP_DEPLOYPUZZLEBASEPOINT_GETSTONEPLACETRANSFORM_OFFSET UNITYSDK_OFFSET(0xF0DF320)
#define RPG_CLIENT_PROP_DEPLOYPUZZLEBASEPOINT_CHANGEBASEPOINTSTATE_OFFSET UNITYSDK_OFFSET(0xF0DEA60)
#define RPG_CLIENT_PROP_DEPLOYPUZZLEBASEPOINT_ISINPUZZLEANSWER_OFFSET UNITYSDK_OFFSET(0xF0DF530)
#define RPG_CLIENT_PROP_DEPLOYPUZZLEBASEPOINT_ONPUZZLEFINISHED_OFFSET UNITYSDK_OFFSET(0xF0DF730)
#define RPG_CLIENT_PROP_DEPLOYPUZZLEBASEPOINT_ONPUZZLEDESTROY_OFFSET UNITYSDK_OFFSET(0xF0DF770)
#define RPG_CLIENT_PROP_DEPLOYPUZZLEBASEPOINT_GET_ISACTIVATE_OFFSET UNITYSDK_OFFSET(0xF0DF4E0)
#define RPG_CLIENT_PROP_DEPLOYPUZZLEBASEPOINT_GET_HASSTONEPLACED_OFFSET UNITYSDK_OFFSET(0xF0DF310)
#define RPG_CLIENT_PROP_DEPLOYPUZZLEBASEPOINT_GET_PLACEDSTONEPROPID_OFFSET UNITYSDK_OFFSET(0xF0DF7D0)
#define RPG_CLIENT_PROP_DEPLOYPUZZLEBASEPOINT_SET_PLACEDSTONEPROPID_OFFSET UNITYSDK_OFFSET(0xF0DF7E0)
#define RPG_CLIENT_PROP_DEPLOYPUZZLEBASEPOINT_GET_PROPID_OFFSET UNITYSDK_OFFSET(0xF0DF7F0)
#define RPG_CLIENT_PROP_DEPLOYPUZZLEBASEPOINT_SET_PROPID_OFFSET UNITYSDK_OFFSET(0xF0DF800)
#define RPG_CLIENT_PROP_DEPLOYPUZZLEBASEPOINT_GET_OWNERENTITYREF_OFFSET UNITYSDK_OFFSET(0xF0DF810)
#define RPG_CLIENT_PROP_DEPLOYPUZZLEBASEPOINT_GET_PROPCMPT_OFFSET UNITYSDK_OFFSET(0xF0DF820)

namespace RPG::Client::Prop {
namespace offsets {
struct DeployPuzzleBasePoint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83159u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PlacedStonePropID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_PropID_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_JJBOPOPCOCH = 0x20u;
    static constexpr ::std::size_t kField_MIPPNCGOJNM = 0x28u;
    static constexpr ::std::size_t kField_CFKHNPGEAJA = 0x30u;
    static constexpr ::std::size_t kField_ECJCONCAEBL = 0x38u;
    static constexpr ::std::uint32_t kStatic_NMINCHDJMBM = 0x4C9B0u;
    static constexpr ::std::uint32_t kStatic_ODHPGGCPMEI = 0x11370u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0DF830u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF0DF840u;
    static constexpr ::std::uintptr_t kRva_OnReset = 0xF0DE9D0u;
    static constexpr ::std::uintptr_t kRva_OnPlaceStone = 0xF0DECC0u;
    static constexpr ::std::uintptr_t kRva_OnPickupStone = 0xF0DEEA0u;
    static constexpr ::std::uintptr_t kRva_OnSwapStone = 0xF0DF060u;
    static constexpr ::std::uintptr_t kRva_RefreshState = 0xF0DF270u;
    static constexpr ::std::uintptr_t kRva_GetStonePlaceTransform = 0xF0DF320u;
    static constexpr ::std::uintptr_t kRva_ChangeBasePointState = 0xF0DEA60u;
    static constexpr ::std::uintptr_t kRva_IsInPuzzleAnswer = 0xF0DF530u;
    static constexpr ::std::uintptr_t kRva_OnPuzzleFinished = 0xF0DF730u;
    static constexpr ::std::uintptr_t kRva_OnPuzzleDestroy = 0xF0DF770u;
    static constexpr ::std::uintptr_t kRva_get_IsActivate = 0xF0DF4E0u;
    static constexpr ::std::uintptr_t kRva_get_HasStonePlaced = 0xF0DF310u;
    static constexpr ::std::uintptr_t kRva_get_PlacedStonePropID = 0xF0DF7D0u;
    static constexpr ::std::uintptr_t kRva_set_PlacedStonePropID = 0xF0DF7E0u;
    static constexpr ::std::uintptr_t kRva_get_PropID = 0xF0DF7F0u;
    static constexpr ::std::uintptr_t kRva_set_PropID = 0xF0DF800u;
    static constexpr ::std::uintptr_t kRva_get_OwnerEntityRef = 0xF0DF810u;
    static constexpr ::std::uintptr_t kRva_get_PropCmpt = 0xF0DF820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DeployPuzzleBasePoint_TypeDefinitionIndex = 83159u;
#pragma pack(push, 1)
class DeployPuzzleBasePoint : public ::UnityEngine::MonoBehaviour {
public:
    ::System::UInt32 m_PlacedStonePropID_k_u_BackingField; // 0x18
    ::System::UInt32 m_PropID_k_u_BackingField; // 0x1C
    ::RPG::Client::Prop::DeployPuzzleBaseState JJBOPOPCOCH; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::Client::Prop::DeployPuzzleBoard* MIPPNCGOJNM; // 0x28
    ::RPG::GameCore::GameEntity* CFKHNPGEAJA; // 0x30
    ::RPG::GameCore::PropComponent* ECJCONCAEBL; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_NMINCHDJMBM() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(DeployPuzzleBasePoint_TypeDefinitionIndex, 0x4C9B0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ODHPGGCPMEI() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DeployPuzzleBasePoint_TypeDefinitionIndex, 0x11370u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0DF830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DEPLOYPUZZLEBASEPOINT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DEPLOYPUZZLEBASEPOINT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF0DF840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DEPLOYPUZZLEBASEPOINT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DEPLOYPUZZLEBASEPOINT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OnReset = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::Prop::DeployPuzzleBoard*, ::RPG::GameCore::PropComponent*, const ::MethodInfo*);
    struct Hook_OnReset { static constexpr ::std::uintptr_t rva = 0xF0DE9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnReset"; using Fn = Fn_OnReset; };
    ::System::Void OnReset(::System::UInt32 a1, ::RPG::Client::Prop::DeployPuzzleBoard* a2, ::RPG::GameCore::PropComponent* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DEPLOYPUZZLEBASEPOINT_ONRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::Prop::DeployPuzzleBoard*, ::RPG::GameCore::PropComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DEPLOYPUZZLEBASEPOINT_ONRESET_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OnPlaceStone = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnPlaceStone { static constexpr ::std::uintptr_t rva = 0xF0DECC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPlaceStone"; using Fn = Fn_OnPlaceStone; };
    ::System::Void OnPlaceStone(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DEPLOYPUZZLEBASEPOINT_ONPLACESTONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DEPLOYPUZZLEBASEPOINT_ONPLACESTONE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnPickupStone = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnPickupStone { static constexpr ::std::uintptr_t rva = 0xF0DEEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPickupStone"; using Fn = Fn_OnPickupStone; };
    ::System::Void OnPickupStone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DEPLOYPUZZLEBASEPOINT_ONPICKUPSTONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DEPLOYPUZZLEBASEPOINT_ONPICKUPSTONE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnSwapStone = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnSwapStone { static constexpr ::std::uintptr_t rva = 0xF0DF060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnSwapStone"; using Fn = Fn_OnSwapStone; };
    ::System::Void OnSwapStone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DEPLOYPUZZLEBASEPOINT_ONSWAPSTONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DEPLOYPUZZLEBASEPOINT_ONSWAPSTONE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshState { static constexpr ::std::uintptr_t rva = 0xF0DF270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshState"; using Fn = Fn_RefreshState; };
    ::System::Void RefreshState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DEPLOYPUZZLEBASEPOINT_REFRESHSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DEPLOYPUZZLEBASEPOINT_REFRESHSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetStonePlaceTransform = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_GetStonePlaceTransform { static constexpr ::std::uintptr_t rva = 0xF0DF320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStonePlaceTransform"; using Fn = Fn_GetStonePlaceTransform; };
    ::UnityEngine::Transform* GetStonePlaceTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DEPLOYPUZZLEBASEPOINT_GETSTONEPLACETRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DEPLOYPUZZLEBASEPOINT_GETSTONEPLACETRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ChangeBasePointState = ::System::Void (*)(void*, ::RPG::Client::Prop::DeployPuzzleBaseState, const ::MethodInfo*);
    struct Hook_ChangeBasePointState { static constexpr ::std::uintptr_t rva = 0xF0DEA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ChangeBasePointState"; using Fn = Fn_ChangeBasePointState; };
    ::System::Void ChangeBasePointState(::RPG::Client::Prop::DeployPuzzleBaseState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DEPLOYPUZZLEBASEPOINT_CHANGEBASEPOINTSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::DeployPuzzleBaseState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DEPLOYPUZZLEBASEPOINT_CHANGEBASEPOINTSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsInPuzzleAnswer = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsInPuzzleAnswer { static constexpr ::std::uintptr_t rva = 0xF0DF530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInPuzzleAnswer"; using Fn = Fn_IsInPuzzleAnswer; };
    ::System::Boolean IsInPuzzleAnswer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DEPLOYPUZZLEBASEPOINT_ISINPUZZLEANSWER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DEPLOYPUZZLEBASEPOINT_ISINPUZZLEANSWER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPuzzleFinished = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnPuzzleFinished { static constexpr ::std::uintptr_t rva = 0xF0DF730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPuzzleFinished"; using Fn = Fn_OnPuzzleFinished; };
    ::System::Void OnPuzzleFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DEPLOYPUZZLEBASEPOINT_ONPUZZLEFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DEPLOYPUZZLEBASEPOINT_ONPUZZLEFINISHED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPuzzleDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnPuzzleDestroy { static constexpr ::std::uintptr_t rva = 0xF0DF770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPuzzleDestroy"; using Fn = Fn_OnPuzzleDestroy; };
    ::System::Void OnPuzzleDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DEPLOYPUZZLEBASEPOINT_ONPUZZLEDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DEPLOYPUZZLEBASEPOINT_ONPUZZLEDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsActivate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsActivate { static constexpr ::std::uintptr_t rva = 0xF0DF4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsActivate"; using Fn = Fn_get_IsActivate; };
    ::System::Boolean get_IsActivate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DEPLOYPUZZLEBASEPOINT_GET_ISACTIVATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DEPLOYPUZZLEBASEPOINT_GET_ISACTIVATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasStonePlaced = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasStonePlaced { static constexpr ::std::uintptr_t rva = 0xF0DF310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasStonePlaced"; using Fn = Fn_get_HasStonePlaced; };
    ::System::Boolean get_HasStonePlaced(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DEPLOYPUZZLEBASEPOINT_GET_HASSTONEPLACED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DEPLOYPUZZLEBASEPOINT_GET_HASSTONEPLACED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PlacedStonePropID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlacedStonePropID { static constexpr ::std::uintptr_t rva = 0xF0DF7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlacedStonePropID"; using Fn = Fn_get_PlacedStonePropID; };
    ::System::UInt32 get_PlacedStonePropID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DEPLOYPUZZLEBASEPOINT_GET_PLACEDSTONEPROPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DEPLOYPUZZLEBASEPOINT_GET_PLACEDSTONEPROPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlacedStonePropID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PlacedStonePropID { static constexpr ::std::uintptr_t rva = 0xF0DF7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlacedStonePropID"; using Fn = Fn_set_PlacedStonePropID; };
    ::System::Void set_PlacedStonePropID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DEPLOYPUZZLEBASEPOINT_SET_PLACEDSTONEPROPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DEPLOYPUZZLEBASEPOINT_SET_PLACEDSTONEPROPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PropID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropID { static constexpr ::std::uintptr_t rva = 0xF0DF7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PropID"; using Fn = Fn_get_PropID; };
    ::System::UInt32 get_PropID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DEPLOYPUZZLEBASEPOINT_GET_PROPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DEPLOYPUZZLEBASEPOINT_GET_PROPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PropID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PropID { static constexpr ::std::uintptr_t rva = 0xF0DF800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PropID"; using Fn = Fn_set_PropID; };
    ::System::Void set_PropID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DEPLOYPUZZLEBASEPOINT_SET_PROPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DEPLOYPUZZLEBASEPOINT_SET_PROPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OwnerEntityRef = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerEntityRef { static constexpr ::std::uintptr_t rva = 0xF0DF810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OwnerEntityRef"; using Fn = Fn_get_OwnerEntityRef; };
    ::RPG::GameCore::GameEntity* get_OwnerEntityRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DEPLOYPUZZLEBASEPOINT_GET_OWNERENTITYREF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DEPLOYPUZZLEBASEPOINT_GET_OWNERENTITYREF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PropCmpt = ::RPG::GameCore::PropComponent* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropCmpt { static constexpr ::std::uintptr_t rva = 0xF0DF820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PropCmpt"; using Fn = Fn_get_PropCmpt; };
    ::RPG::GameCore::PropComponent* get_PropCmpt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DEPLOYPUZZLEBASEPOINT_GET_PROPCMPT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PropComponent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DEPLOYPUZZLEBASEPOINT_GET_PROPCMPT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DeployPuzzleBasePoint) == 0x40, "DeployPuzzleBasePoint size mismatch");
static_assert(offsetof(DeployPuzzleBasePoint, m_PlacedStonePropID_k_u_BackingField) == 0x18, "DeployPuzzleBasePoint.m_PlacedStonePropID_k_u_BackingField offset mismatch");
static_assert(offsetof(DeployPuzzleBasePoint, m_PropID_k_u_BackingField) == 0x1C, "DeployPuzzleBasePoint.m_PropID_k_u_BackingField offset mismatch");
static_assert(offsetof(DeployPuzzleBasePoint, JJBOPOPCOCH) == 0x20, "DeployPuzzleBasePoint.JJBOPOPCOCH offset mismatch");
static_assert(offsetof(DeployPuzzleBasePoint, MIPPNCGOJNM) == 0x28, "DeployPuzzleBasePoint.MIPPNCGOJNM offset mismatch");
static_assert(offsetof(DeployPuzzleBasePoint, CFKHNPGEAJA) == 0x30, "DeployPuzzleBasePoint.CFKHNPGEAJA offset mismatch");
static_assert(offsetof(DeployPuzzleBasePoint, ECJCONCAEBL) == 0x38, "DeployPuzzleBasePoint.ECJCONCAEBL offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
