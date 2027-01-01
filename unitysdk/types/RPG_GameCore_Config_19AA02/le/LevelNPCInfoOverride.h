#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_LEVELNPCINFOOVERRIDE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8A3EB0)
#define RPG_GAMECORE_LEVELNPCINFOOVERRIDE_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8A3DD0)
#define RPG_GAMECORE_LEVELNPCINFOOVERRIDE_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0x1F8A4330)
#define RPG_GAMECORE_LEVELNPCINFOOVERRIDE_SET_GROUPID_OFFSET UNITYSDK_OFFSET(0x1F8A4340)
#define RPG_GAMECORE_LEVELNPCINFOOVERRIDE_GET_GROUPNPCID_OFFSET UNITYSDK_OFFSET(0x1F8A4350)
#define RPG_GAMECORE_LEVELNPCINFOOVERRIDE_SET_GROUPNPCID_OFFSET UNITYSDK_OFFSET(0x1F8A4360)
#define RPG_GAMECORE_LEVELNPCINFOOVERRIDE_GET_GROUPANCHORID_OFFSET UNITYSDK_OFFSET(0x1F8A4370)
#define RPG_GAMECORE_LEVELNPCINFOOVERRIDE_SET_GROUPANCHORID_OFFSET UNITYSDK_OFFSET(0x1F8A4380)
#define RPG_GAMECORE_LEVELNPCINFOOVERRIDE_SETGROUPANDNPCID_OFFSET UNITYSDK_OFFSET(0x1F8A4390)
#define RPG_GAMECORE_LEVELNPCINFOOVERRIDE_SETANCHORID_OFFSET UNITYSDK_OFFSET(0x1F8A43A0)
#define RPG_GAMECORE_LEVELNPCINFOOVERRIDE_SETROTATION_OFFSET UNITYSDK_OFFSET(0x1F8A43B0)
#define RPG_GAMECORE_LEVELNPCINFOOVERRIDE_SETIDLEANIMATION_OFFSET UNITYSDK_OFFSET(0x1F8A4400)

namespace RPG::GameCore {
namespace offsets {
struct LevelNPCInfoOverride_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18148u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RotationYInfo = 0x10u;
    static constexpr ::std::size_t kField_LocationInfo = 0x18u;
    static constexpr ::std::size_t kField_IdleAnimInfo = 0x20u;
    static constexpr ::std::size_t kField_ConfigEntityPath = 0x28u;
    static constexpr ::std::size_t kField_BlendShapeConfigName = 0x30u;
    static constexpr ::std::size_t kField_m_GroupID_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_GroupNPCID_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_GroupAnchorID_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8A3EB0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8A3DD0u;
    static constexpr ::std::uintptr_t kRva_get_GroupID = 0x1F8A4330u;
    static constexpr ::std::uintptr_t kRva_set_GroupID = 0x1F8A4340u;
    static constexpr ::std::uintptr_t kRva_get_GroupNPCID = 0x1F8A4350u;
    static constexpr ::std::uintptr_t kRva_set_GroupNPCID = 0x1F8A4360u;
    static constexpr ::std::uintptr_t kRva_get_GroupAnchorID = 0x1F8A4370u;
    static constexpr ::std::uintptr_t kRva_set_GroupAnchorID = 0x1F8A4380u;
    static constexpr ::std::uintptr_t kRva_SetGroupAndNPCID = 0x1F8A4390u;
    static constexpr ::std::uintptr_t kRva_SetAnchorID = 0x1F8A43A0u;
    static constexpr ::std::uintptr_t kRva_SetRotation = 0x1F8A43B0u;
    static constexpr ::std::uintptr_t kRva_SetIdleAnimation = 0x1F8A4400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelNPCInfoOverride_TypeDefinitionIndex = 18148u;
#pragma pack(push, 1)
class LevelNPCInfoOverride : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::LevelNPCInfoOverrideRotationY* RotationYInfo; // 0x10
    ::RPG::GameCore::LevelNPCInfoOverrideLocation* LocationInfo; // 0x18
    ::RPG::GameCore::LevelNPCInfoOverrideIdleAnim* IdleAnimInfo; // 0x20
    ::System::String* ConfigEntityPath; // 0x28
    ::System::String* BlendShapeConfigName; // 0x30
    ::System::UInt32 m_GroupID_k_u_BackingField; // 0x38
    ::System::UInt32 m_GroupNPCID_k_u_BackingField; // 0x3C
    ::System::UInt32 m_GroupAnchorID_k_u_BackingField; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8A3EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELNPCINFOOVERRIDE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELNPCINFOOVERRIDE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelNPCInfoOverride**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8A3DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelNPCInfoOverride** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELNPCINFOOVERRIDE_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelNPCInfoOverride**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELNPCINFOOVERRIDE_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_GroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupID { static constexpr ::std::uintptr_t rva = 0x1F8A4330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupID"; using Fn = Fn_get_GroupID; };
    ::System::UInt32 get_GroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELNPCINFOOVERRIDE_GET_GROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELNPCINFOOVERRIDE_GET_GROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GroupID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_GroupID { static constexpr ::std::uintptr_t rva = 0x1F8A4340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GroupID"; using Fn = Fn_set_GroupID; };
    ::System::Void set_GroupID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELNPCINFOOVERRIDE_SET_GROUPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELNPCINFOOVERRIDE_SET_GROUPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GroupNPCID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupNPCID { static constexpr ::std::uintptr_t rva = 0x1F8A4350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupNPCID"; using Fn = Fn_get_GroupNPCID; };
    ::System::UInt32 get_GroupNPCID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELNPCINFOOVERRIDE_GET_GROUPNPCID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELNPCINFOOVERRIDE_GET_GROUPNPCID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GroupNPCID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_GroupNPCID { static constexpr ::std::uintptr_t rva = 0x1F8A4360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GroupNPCID"; using Fn = Fn_set_GroupNPCID; };
    ::System::Void set_GroupNPCID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELNPCINFOOVERRIDE_SET_GROUPNPCID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELNPCINFOOVERRIDE_SET_GROUPNPCID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GroupAnchorID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupAnchorID { static constexpr ::std::uintptr_t rva = 0x1F8A4370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupAnchorID"; using Fn = Fn_get_GroupAnchorID; };
    ::System::UInt32 get_GroupAnchorID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELNPCINFOOVERRIDE_GET_GROUPANCHORID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELNPCINFOOVERRIDE_GET_GROUPANCHORID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GroupAnchorID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_GroupAnchorID { static constexpr ::std::uintptr_t rva = 0x1F8A4380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GroupAnchorID"; using Fn = Fn_set_GroupAnchorID; };
    ::System::Void set_GroupAnchorID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELNPCINFOOVERRIDE_SET_GROUPANCHORID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELNPCINFOOVERRIDE_SET_GROUPANCHORID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetGroupAndNPCID = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetGroupAndNPCID { static constexpr ::std::uintptr_t rva = 0x1F8A4390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGroupAndNPCID"; using Fn = Fn_SetGroupAndNPCID; };
    ::System::Void SetGroupAndNPCID(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELNPCINFOOVERRIDE_SETGROUPANDNPCID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELNPCINFOOVERRIDE_SETGROUPANDNPCID_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetAnchorID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetAnchorID { static constexpr ::std::uintptr_t rva = 0x1F8A43A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAnchorID"; using Fn = Fn_SetAnchorID; };
    ::System::Void SetAnchorID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELNPCINFOOVERRIDE_SETANCHORID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELNPCINFOOVERRIDE_SETANCHORID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetRotation = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetRotation { static constexpr ::std::uintptr_t rva = 0x1F8A43B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRotation"; using Fn = Fn_SetRotation; };
    ::System::Void SetRotation(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELNPCINFOOVERRIDE_SETROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELNPCINFOOVERRIDE_SETROTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetIdleAnimation = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetIdleAnimation { static constexpr ::std::uintptr_t rva = 0x1F8A4400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetIdleAnimation"; using Fn = Fn_SetIdleAnimation; };
    ::System::Void SetIdleAnimation(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELNPCINFOOVERRIDE_SETIDLEANIMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELNPCINFOOVERRIDE_SETIDLEANIMATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelNPCInfoOverride) == 0x48, "LevelNPCInfoOverride size mismatch");
static_assert(offsetof(LevelNPCInfoOverride, RotationYInfo) == 0x10, "LevelNPCInfoOverride.RotationYInfo offset mismatch");
static_assert(offsetof(LevelNPCInfoOverride, LocationInfo) == 0x18, "LevelNPCInfoOverride.LocationInfo offset mismatch");
static_assert(offsetof(LevelNPCInfoOverride, IdleAnimInfo) == 0x20, "LevelNPCInfoOverride.IdleAnimInfo offset mismatch");
static_assert(offsetof(LevelNPCInfoOverride, ConfigEntityPath) == 0x28, "LevelNPCInfoOverride.ConfigEntityPath offset mismatch");
static_assert(offsetof(LevelNPCInfoOverride, BlendShapeConfigName) == 0x30, "LevelNPCInfoOverride.BlendShapeConfigName offset mismatch");
static_assert(offsetof(LevelNPCInfoOverride, m_GroupID_k_u_BackingField) == 0x38, "LevelNPCInfoOverride.m_GroupID_k_u_BackingField offset mismatch");
static_assert(offsetof(LevelNPCInfoOverride, m_GroupNPCID_k_u_BackingField) == 0x3C, "LevelNPCInfoOverride.m_GroupNPCID_k_u_BackingField offset mismatch");
static_assert(offsetof(LevelNPCInfoOverride, m_GroupAnchorID_k_u_BackingField) == 0x40, "LevelNPCInfoOverride.m_GroupAnchorID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
