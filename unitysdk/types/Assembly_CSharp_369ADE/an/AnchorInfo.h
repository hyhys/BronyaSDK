#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/le/LevelAnchorUsage.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_GAMECORE_ANCHORINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xFA17D90)
#define RPG_GAMECORE_ANCHORINFO_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xFA17DC0)
#define RPG_GAMECORE_ANCHORINFO_GET_POSITION_OFFSET UNITYSDK_OFFSET(0xF9FC3D0)
#define RPG_GAMECORE_ANCHORINFO_GET_ROTATION_OFFSET UNITYSDK_OFFSET(0xF9FC480)
#define RPG_GAMECORE_ANCHORINFO_INITFORCAMERA_OFFSET UNITYSDK_OFFSET(0xFA17DE0)
#define RPG_GAMECORE_ANCHORINFO_GETAREAANCHORNAME_OFFSET UNITYSDK_OFFSET(0xFA17E30)

namespace RPG::GameCore {
namespace offsets {
struct AnchorInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60207u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CustomParameter = 0x10u;
    static constexpr ::std::size_t kField_Name = 0x18u;
    static constexpr ::std::size_t kField_TransRoot = 0x20u;
    static constexpr ::std::size_t kField_AreaName = 0x28u;
    static constexpr ::std::size_t kField_Usage = 0x30u;
    static constexpr ::std::size_t kField_m_Postion = 0x34u;
    static constexpr ::std::size_t kField_ID = 0x40u;
    static constexpr ::std::size_t kField_m_Rotation = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFA17D90u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xFA17DC0u;
    static constexpr ::std::uintptr_t kRva_get_position = 0xF9FC3D0u;
    static constexpr ::std::uintptr_t kRva_get_rotation = 0xF9FC480u;
    static constexpr ::std::uintptr_t kRva_InitForCamera = 0xFA17DE0u;
    static constexpr ::std::uintptr_t kRva_GetAreaAnchorName = 0xFA17E30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AnchorInfo_TypeDefinitionIndex = 60207u;
#pragma pack(push, 1)
class AnchorInfo : public ::Il2CppObject {
public:
    ::RPG::GameCore::LevelAnchorParameter* CustomParameter; // 0x10
    ::System::String* Name; // 0x18
    ::UnityEngine::Transform* TransRoot; // 0x20
    ::System::String* AreaName; // 0x28
    ::RPG::GameCore::LevelAnchorUsage Usage; // 0x30
    ::UnityEngine::Vector3 m_Postion; // 0x34
    ::System::UInt32 ID; // 0x40
    ::UnityEngine::Quaternion m_Rotation; // 0x44
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFA17D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ANCHORINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ANCHORINFO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xFA17DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ANCHORINFO_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ANCHORINFO_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_position = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_position { static constexpr ::std::uintptr_t rva = 0xF9FC3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_position"; using Fn = Fn_get_position; };
    ::UnityEngine::Vector3 get_position(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ANCHORINFO_GET_POSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ANCHORINFO_GET_POSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_rotation = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_get_rotation { static constexpr ::std::uintptr_t rva = 0xF9FC480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rotation"; using Fn = Fn_get_rotation; };
    ::UnityEngine::Quaternion get_rotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ANCHORINFO_GET_ROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ANCHORINFO_GET_ROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_InitForCamera = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::String*, const ::MethodInfo*);
    struct Hook_InitForCamera { static constexpr ::std::uintptr_t rva = 0xFA17DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitForCamera"; using Fn = Fn_InitForCamera; };
    ::System::Void InitForCamera(::UnityEngine::Transform* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ANCHORINFO_INITFORCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ANCHORINFO_INITFORCAMERA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetAreaAnchorName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAreaAnchorName { static constexpr ::std::uintptr_t rva = 0xFA17E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAreaAnchorName"; using Fn = Fn_GetAreaAnchorName; };
    ::System::String* GetAreaAnchorName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ANCHORINFO_GETAREAANCHORNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ANCHORINFO_GETAREAANCHORNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AnchorInfo) == 0x58, "AnchorInfo size mismatch");
static_assert(offsetof(AnchorInfo, CustomParameter) == 0x10, "AnchorInfo.CustomParameter offset mismatch");
static_assert(offsetof(AnchorInfo, Name) == 0x18, "AnchorInfo.Name offset mismatch");
static_assert(offsetof(AnchorInfo, TransRoot) == 0x20, "AnchorInfo.TransRoot offset mismatch");
static_assert(offsetof(AnchorInfo, AreaName) == 0x28, "AnchorInfo.AreaName offset mismatch");
static_assert(offsetof(AnchorInfo, Usage) == 0x30, "AnchorInfo.Usage offset mismatch");
static_assert(offsetof(AnchorInfo, m_Postion) == 0x34, "AnchorInfo.m_Postion offset mismatch");
static_assert(offsetof(AnchorInfo, ID) == 0x40, "AnchorInfo.ID offset mismatch");
static_assert(offsetof(AnchorInfo, m_Rotation) == 0x44, "AnchorInfo.m_Rotation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
