#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/po/PoseSwitcherType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOMAPPOSESWITCHER_CTOR_OFFSET UNITYSDK_OFFSET(0xEC52CF0)
#define RPG_CLIENT_MONOMAPPOSESWITCHER_FILLENTITYINFO_OFFSET UNITYSDK_OFFSET(0xEC52AD0)
#define RPG_CLIENT_MONOMAPPOSESWITCHER_FILLENTITYINFO_OFFSET_2 UNITYSDK_OFFSET(0xEC52BA0)
#define RPG_CLIENT_MONOMAPPOSESWITCHER_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0xEC52C50)
#define RPG_CLIENT_MONOMAPPOSESWITCHER_SET_GROUPID_OFFSET UNITYSDK_OFFSET(0xEC52C60)
#define RPG_CLIENT_MONOMAPPOSESWITCHER_GET_PROPID_OFFSET UNITYSDK_OFFSET(0xEC52C70)
#define RPG_CLIENT_MONOMAPPOSESWITCHER_SET_PROPID_OFFSET UNITYSDK_OFFSET(0xEC52C80)
#define RPG_CLIENT_MONOMAPPOSESWITCHER_GET_ISDYNAMICCREATED_OFFSET UNITYSDK_OFFSET(0xEC52C90)
#define RPG_CLIENT_MONOMAPPOSESWITCHER_SET_ISDYNAMICCREATED_OFFSET UNITYSDK_OFFSET(0xEC52CA0)
#define RPG_CLIENT_MONOMAPPOSESWITCHER_GET_ENTITY_OFFSET UNITYSDK_OFFSET(0xEC52CB0)
#define RPG_CLIENT_MONOMAPPOSESWITCHER_SET_ENTITY_OFFSET UNITYSDK_OFFSET(0xEC52CC0)
#define RPG_CLIENT_MONOMAPPOSESWITCHER_GET_COLLIDER_OFFSET UNITYSDK_OFFSET(0xEC52CD0)
#define RPG_CLIENT_MONOMAPPOSESWITCHER_SET_COLLIDER_OFFSET UNITYSDK_OFFSET(0xEC52CE0)

namespace RPG::Client {
namespace offsets {
struct MonoMapPoseSwitcher_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72025u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GroupID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_PropID_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_IsDynamicCreated_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Entity_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Collider_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_Radius = 0x38u;
    static constexpr ::std::size_t kField_Center = 0x40u;
    static constexpr ::std::size_t kField_Type = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC52CF0u;
    static constexpr ::std::uintptr_t kRva_FillEntityInfo = 0xEC52AD0u;
    static constexpr ::std::uintptr_t kRva_FillEntityInfo_2 = 0xEC52BA0u;
    static constexpr ::std::uintptr_t kRva_get_GroupID = 0xEC52C50u;
    static constexpr ::std::uintptr_t kRva_set_GroupID = 0xEC52C60u;
    static constexpr ::std::uintptr_t kRva_get_PropID = 0xEC52C70u;
    static constexpr ::std::uintptr_t kRva_set_PropID = 0xEC52C80u;
    static constexpr ::std::uintptr_t kRva_get_IsDynamicCreated = 0xEC52C90u;
    static constexpr ::std::uintptr_t kRva_set_IsDynamicCreated = 0xEC52CA0u;
    static constexpr ::std::uintptr_t kRva_get_Entity = 0xEC52CB0u;
    static constexpr ::std::uintptr_t kRva_set_Entity = 0xEC52CC0u;
    static constexpr ::std::uintptr_t kRva_get_Collider = 0xEC52CD0u;
    static constexpr ::std::uintptr_t kRva_set_Collider = 0xEC52CE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoMapPoseSwitcher_TypeDefinitionIndex = 72025u;
#pragma pack(push, 1)
class MonoMapPoseSwitcher : public ::UnityEngine::MonoBehaviour {
public:
    ::System::UInt32 m_GroupID_k_u_BackingField; // 0x18
    ::System::UInt32 m_PropID_k_u_BackingField; // 0x1C
    ::System::Boolean m_IsDynamicCreated_k_u_BackingField; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::RPG::GameCore::GameEntity* m_Entity_k_u_BackingField; // 0x28
    ::UnityEngine::Collider* m_Collider_k_u_BackingField; // 0x30
    ::System::Single Radius; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::UnityEngine::Transform* Center; // 0x40
    ::RPG::Client::PoseSwitcherType Type; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC52CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOMAPPOSESWITCHER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOMAPPOSESWITCHER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FillEntityInfo = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::Client::MapPropDef*, const ::MethodInfo*);
    struct Hook_FillEntityInfo { static constexpr ::std::uintptr_t rva = 0xEC52AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FillEntityInfo"; using Fn = Fn_FillEntityInfo; };
    ::System::Void FillEntityInfo(::RPG::GameCore::GameEntity* a1, ::RPG::Client::MapPropDef* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOMAPPOSESWITCHER_FILLENTITYINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::Client::MapPropDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOMAPPOSESWITCHER_FILLENTITYINFO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FillEntityInfo_2 = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_FillEntityInfo_2 { static constexpr ::std::uintptr_t rva = 0xEC52BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FillEntityInfo"; using Fn = Fn_FillEntityInfo_2; };
    ::System::Void FillEntityInfo_2(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOMAPPOSESWITCHER_FILLENTITYINFO_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOMAPPOSESWITCHER_FILLENTITYINFO_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupID { static constexpr ::std::uintptr_t rva = 0xEC52C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupID"; using Fn = Fn_get_GroupID; };
    ::System::UInt32 get_GroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOMAPPOSESWITCHER_GET_GROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOMAPPOSESWITCHER_GET_GROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GroupID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_GroupID { static constexpr ::std::uintptr_t rva = 0xEC52C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GroupID"; using Fn = Fn_set_GroupID; };
    ::System::Void set_GroupID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOMAPPOSESWITCHER_SET_GROUPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOMAPPOSESWITCHER_SET_GROUPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PropID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropID { static constexpr ::std::uintptr_t rva = 0xEC52C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PropID"; using Fn = Fn_get_PropID; };
    ::System::UInt32 get_PropID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOMAPPOSESWITCHER_GET_PROPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOMAPPOSESWITCHER_GET_PROPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PropID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PropID { static constexpr ::std::uintptr_t rva = 0xEC52C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PropID"; using Fn = Fn_set_PropID; };
    ::System::Void set_PropID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOMAPPOSESWITCHER_SET_PROPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOMAPPOSESWITCHER_SET_PROPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsDynamicCreated = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDynamicCreated { static constexpr ::std::uintptr_t rva = 0xEC52C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDynamicCreated"; using Fn = Fn_get_IsDynamicCreated; };
    ::System::Boolean get_IsDynamicCreated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOMAPPOSESWITCHER_GET_ISDYNAMICCREATED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOMAPPOSESWITCHER_GET_ISDYNAMICCREATED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsDynamicCreated = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsDynamicCreated { static constexpr ::std::uintptr_t rva = 0xEC52CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsDynamicCreated"; using Fn = Fn_set_IsDynamicCreated; };
    ::System::Void set_IsDynamicCreated(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOMAPPOSESWITCHER_SET_ISDYNAMICCREATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOMAPPOSESWITCHER_SET_ISDYNAMICCREATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Entity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Entity { static constexpr ::std::uintptr_t rva = 0xEC52CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Entity"; using Fn = Fn_get_Entity; };
    ::RPG::GameCore::GameEntity* get_Entity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOMAPPOSESWITCHER_GET_ENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOMAPPOSESWITCHER_GET_ENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Entity = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_set_Entity { static constexpr ::std::uintptr_t rva = 0xEC52CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Entity"; using Fn = Fn_set_Entity; };
    ::System::Void set_Entity(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOMAPPOSESWITCHER_SET_ENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOMAPPOSESWITCHER_SET_ENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Collider = ::UnityEngine::Collider* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Collider { static constexpr ::std::uintptr_t rva = 0xEC52CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Collider"; using Fn = Fn_get_Collider; };
    ::UnityEngine::Collider* get_Collider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOMAPPOSESWITCHER_GET_COLLIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Collider* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOMAPPOSESWITCHER_GET_COLLIDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Collider = ::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_set_Collider { static constexpr ::std::uintptr_t rva = 0xEC52CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Collider"; using Fn = Fn_set_Collider; };
    ::System::Void set_Collider(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOMAPPOSESWITCHER_SET_COLLIDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOMAPPOSESWITCHER_SET_COLLIDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoMapPoseSwitcher) == 0x50, "MonoMapPoseSwitcher size mismatch");
static_assert(offsetof(MonoMapPoseSwitcher, m_GroupID_k_u_BackingField) == 0x18, "MonoMapPoseSwitcher.m_GroupID_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoMapPoseSwitcher, m_PropID_k_u_BackingField) == 0x1C, "MonoMapPoseSwitcher.m_PropID_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoMapPoseSwitcher, m_IsDynamicCreated_k_u_BackingField) == 0x20, "MonoMapPoseSwitcher.m_IsDynamicCreated_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoMapPoseSwitcher, m_Entity_k_u_BackingField) == 0x28, "MonoMapPoseSwitcher.m_Entity_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoMapPoseSwitcher, m_Collider_k_u_BackingField) == 0x30, "MonoMapPoseSwitcher.m_Collider_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoMapPoseSwitcher, Radius) == 0x38, "MonoMapPoseSwitcher.Radius offset mismatch");
static_assert(offsetof(MonoMapPoseSwitcher, Center) == 0x40, "MonoMapPoseSwitcher.Center offset mismatch");
static_assert(offsetof(MonoMapPoseSwitcher, Type) == 0x48, "MonoMapPoseSwitcher.Type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
