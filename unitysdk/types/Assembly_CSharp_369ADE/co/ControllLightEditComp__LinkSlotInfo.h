#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CONTROLLLIGHTEDITCOMP_LINKSLOTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xDE7B780)
#define RPG_CLIENT_CONTROLLLIGHTEDITCOMP_LINKSLOTINFO_GET_HOSTOBJECTNAME_OFFSET UNITYSDK_OFFSET(0xDE7B6C0)
#define RPG_CLIENT_CONTROLLLIGHTEDITCOMP_LINKSLOTINFO_SET_HOSTOBJECTNAME_OFFSET UNITYSDK_OFFSET(0xDE7B6D0)
#define RPG_CLIENT_CONTROLLLIGHTEDITCOMP_LINKSLOTINFO_GET_LINKSLOTTYPE_OFFSET UNITYSDK_OFFSET(0xDE7B6E0)
#define RPG_CLIENT_CONTROLLLIGHTEDITCOMP_LINKSLOTINFO_SET_LINKSLOTTYPE_OFFSET UNITYSDK_OFFSET(0xDE7B6F0)
#define RPG_CLIENT_CONTROLLLIGHTEDITCOMP_LINKSLOTINFO_GET_LIGHTINDEX_OFFSET UNITYSDK_OFFSET(0xDE7B700)
#define RPG_CLIENT_CONTROLLLIGHTEDITCOMP_LINKSLOTINFO_SET_LIGHTINDEX_OFFSET UNITYSDK_OFFSET(0xDE7B710)
#define RPG_CLIENT_CONTROLLLIGHTEDITCOMP_LINKSLOTINFO_GET_HOSTOBJECT_OFFSET UNITYSDK_OFFSET(0xDE7B720)
#define RPG_CLIENT_CONTROLLLIGHTEDITCOMP_LINKSLOTINFO_SET_HOSTOBJECT_OFFSET UNITYSDK_OFFSET(0xDE7B730)
#define RPG_CLIENT_CONTROLLLIGHTEDITCOMP_LINKSLOTINFO_GET_LINKSLOT_OFFSET UNITYSDK_OFFSET(0xDE7B740)
#define RPG_CLIENT_CONTROLLLIGHTEDITCOMP_LINKSLOTINFO_SET_LINKSLOT_OFFSET UNITYSDK_OFFSET(0xDE7B750)
#define RPG_CLIENT_CONTROLLLIGHTEDITCOMP_LINKSLOTINFO_GET_OWNERCOMPONENT_OFFSET UNITYSDK_OFFSET(0xDE7B760)
#define RPG_CLIENT_CONTROLLLIGHTEDITCOMP_LINKSLOTINFO_SET_OWNERCOMPONENT_OFFSET UNITYSDK_OFFSET(0xDE7B770)

namespace RPG::Client {
namespace offsets {
struct ControllLightEditComp__LinkSlotInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73361u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_HostObjectName_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_LinkSlotType_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_LightIndex_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_HostObject_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_LinkSlot_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_OwnerComponent_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE7B780u;
    static constexpr ::std::uintptr_t kRva_get_HostObjectName = 0xDE7B6C0u;
    static constexpr ::std::uintptr_t kRva_set_HostObjectName = 0xDE7B6D0u;
    static constexpr ::std::uintptr_t kRva_get_LinkSlotType = 0xDE7B6E0u;
    static constexpr ::std::uintptr_t kRva_set_LinkSlotType = 0xDE7B6F0u;
    static constexpr ::std::uintptr_t kRva_get_LightIndex = 0xDE7B700u;
    static constexpr ::std::uintptr_t kRva_set_LightIndex = 0xDE7B710u;
    static constexpr ::std::uintptr_t kRva_get_HostObject = 0xDE7B720u;
    static constexpr ::std::uintptr_t kRva_set_HostObject = 0xDE7B730u;
    static constexpr ::std::uintptr_t kRva_get_LinkSlot = 0xDE7B740u;
    static constexpr ::std::uintptr_t kRva_set_LinkSlot = 0xDE7B750u;
    static constexpr ::std::uintptr_t kRva_get_OwnerComponent = 0xDE7B760u;
    static constexpr ::std::uintptr_t kRva_set_OwnerComponent = 0xDE7B770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ControllLightEditComp__LinkSlotInfo_TypeDefinitionIndex = 73361u;
#pragma pack(push, 1)
class ControllLightEditComp__LinkSlotInfo : public ::Il2CppObject {
public:
    ::System::String* m_HostObjectName_k_u_BackingField; // 0x10
    ::System::String* m_LinkSlotType_k_u_BackingField; // 0x18
    ::System::Int32 m_LightIndex_k_u_BackingField; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::UnityEngine::GameObject* m_HostObject_k_u_BackingField; // 0x28
    ::StageHarmonyBaseLinkSlot* m_LinkSlot_k_u_BackingField; // 0x30
    ::RPG::Client::ControllLightEditComp* m_OwnerComponent_k_u_BackingField; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE7B780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONTROLLLIGHTEDITCOMP_LINKSLOTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONTROLLLIGHTEDITCOMP_LINKSLOTINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HostObjectName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HostObjectName { static constexpr ::std::uintptr_t rva = 0xDE7B6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HostObjectName"; using Fn = Fn_get_HostObjectName; };
    ::System::String* get_HostObjectName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONTROLLLIGHTEDITCOMP_LINKSLOTINFO_GET_HOSTOBJECTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONTROLLLIGHTEDITCOMP_LINKSLOTINFO_GET_HOSTOBJECTNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HostObjectName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_HostObjectName { static constexpr ::std::uintptr_t rva = 0xDE7B6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HostObjectName"; using Fn = Fn_set_HostObjectName; };
    ::System::Void set_HostObjectName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONTROLLLIGHTEDITCOMP_LINKSLOTINFO_SET_HOSTOBJECTNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONTROLLLIGHTEDITCOMP_LINKSLOTINFO_SET_HOSTOBJECTNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LinkSlotType = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LinkSlotType { static constexpr ::std::uintptr_t rva = 0xDE7B6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LinkSlotType"; using Fn = Fn_get_LinkSlotType; };
    ::System::String* get_LinkSlotType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONTROLLLIGHTEDITCOMP_LINKSLOTINFO_GET_LINKSLOTTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONTROLLLIGHTEDITCOMP_LINKSLOTINFO_GET_LINKSLOTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LinkSlotType = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_LinkSlotType { static constexpr ::std::uintptr_t rva = 0xDE7B6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LinkSlotType"; using Fn = Fn_set_LinkSlotType; };
    ::System::Void set_LinkSlotType(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONTROLLLIGHTEDITCOMP_LINKSLOTINFO_SET_LINKSLOTTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONTROLLLIGHTEDITCOMP_LINKSLOTINFO_SET_LINKSLOTTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LightIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LightIndex { static constexpr ::std::uintptr_t rva = 0xDE7B700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LightIndex"; using Fn = Fn_get_LightIndex; };
    ::System::Int32 get_LightIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONTROLLLIGHTEDITCOMP_LINKSLOTINFO_GET_LIGHTINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONTROLLLIGHTEDITCOMP_LINKSLOTINFO_GET_LIGHTINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LightIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_LightIndex { static constexpr ::std::uintptr_t rva = 0xDE7B710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LightIndex"; using Fn = Fn_set_LightIndex; };
    ::System::Void set_LightIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONTROLLLIGHTEDITCOMP_LINKSLOTINFO_SET_LIGHTINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONTROLLLIGHTEDITCOMP_LINKSLOTINFO_SET_LIGHTINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HostObject = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HostObject { static constexpr ::std::uintptr_t rva = 0xDE7B720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HostObject"; using Fn = Fn_get_HostObject; };
    ::UnityEngine::GameObject* get_HostObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONTROLLLIGHTEDITCOMP_LINKSLOTINFO_GET_HOSTOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONTROLLLIGHTEDITCOMP_LINKSLOTINFO_GET_HOSTOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HostObject = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_set_HostObject { static constexpr ::std::uintptr_t rva = 0xDE7B730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HostObject"; using Fn = Fn_set_HostObject; };
    ::System::Void set_HostObject(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONTROLLLIGHTEDITCOMP_LINKSLOTINFO_SET_HOSTOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONTROLLLIGHTEDITCOMP_LINKSLOTINFO_SET_HOSTOBJECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LinkSlot = ::StageHarmonyBaseLinkSlot* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LinkSlot { static constexpr ::std::uintptr_t rva = 0xDE7B740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LinkSlot"; using Fn = Fn_get_LinkSlot; };
    ::StageHarmonyBaseLinkSlot* get_LinkSlot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONTROLLLIGHTEDITCOMP_LINKSLOTINFO_GET_LINKSLOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::StageHarmonyBaseLinkSlot* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONTROLLLIGHTEDITCOMP_LINKSLOTINFO_GET_LINKSLOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LinkSlot = ::System::Void (*)(void*, ::StageHarmonyBaseLinkSlot*, const ::MethodInfo*);
    struct Hook_set_LinkSlot { static constexpr ::std::uintptr_t rva = 0xDE7B750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LinkSlot"; using Fn = Fn_set_LinkSlot; };
    ::System::Void set_LinkSlot(::StageHarmonyBaseLinkSlot* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONTROLLLIGHTEDITCOMP_LINKSLOTINFO_SET_LINKSLOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::StageHarmonyBaseLinkSlot*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONTROLLLIGHTEDITCOMP_LINKSLOTINFO_SET_LINKSLOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OwnerComponent = ::RPG::Client::ControllLightEditComp* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerComponent { static constexpr ::std::uintptr_t rva = 0xDE7B760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OwnerComponent"; using Fn = Fn_get_OwnerComponent; };
    ::RPG::Client::ControllLightEditComp* get_OwnerComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONTROLLLIGHTEDITCOMP_LINKSLOTINFO_GET_OWNERCOMPONENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ControllLightEditComp* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONTROLLLIGHTEDITCOMP_LINKSLOTINFO_GET_OWNERCOMPONENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OwnerComponent = ::System::Void (*)(void*, ::RPG::Client::ControllLightEditComp*, const ::MethodInfo*);
    struct Hook_set_OwnerComponent { static constexpr ::std::uintptr_t rva = 0xDE7B770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OwnerComponent"; using Fn = Fn_set_OwnerComponent; };
    ::System::Void set_OwnerComponent(::RPG::Client::ControllLightEditComp* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONTROLLLIGHTEDITCOMP_LINKSLOTINFO_SET_OWNERCOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ControllLightEditComp*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONTROLLLIGHTEDITCOMP_LINKSLOTINFO_SET_OWNERCOMPONENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ControllLightEditComp__LinkSlotInfo) == 0x40, "ControllLightEditComp__LinkSlotInfo size mismatch");
static_assert(offsetof(ControllLightEditComp__LinkSlotInfo, m_HostObjectName_k_u_BackingField) == 0x10, "ControllLightEditComp__LinkSlotInfo.m_HostObjectName_k_u_BackingField offset mismatch");
static_assert(offsetof(ControllLightEditComp__LinkSlotInfo, m_LinkSlotType_k_u_BackingField) == 0x18, "ControllLightEditComp__LinkSlotInfo.m_LinkSlotType_k_u_BackingField offset mismatch");
static_assert(offsetof(ControllLightEditComp__LinkSlotInfo, m_LightIndex_k_u_BackingField) == 0x20, "ControllLightEditComp__LinkSlotInfo.m_LightIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(ControllLightEditComp__LinkSlotInfo, m_HostObject_k_u_BackingField) == 0x28, "ControllLightEditComp__LinkSlotInfo.m_HostObject_k_u_BackingField offset mismatch");
static_assert(offsetof(ControllLightEditComp__LinkSlotInfo, m_LinkSlot_k_u_BackingField) == 0x30, "ControllLightEditComp__LinkSlotInfo.m_LinkSlot_k_u_BackingField offset mismatch");
static_assert(offsetof(ControllLightEditComp__LinkSlotInfo, m_OwnerComponent_k_u_BackingField) == 0x38, "ControllLightEditComp__LinkSlotInfo.m_OwnerComponent_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
