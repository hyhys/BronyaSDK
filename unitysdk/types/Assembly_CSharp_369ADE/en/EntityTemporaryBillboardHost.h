#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BILLBOARD_ENTITYTEMPORARYBILLBOARDHOST_CTOR_OFFSET UNITYSDK_OFFSET(0xDB1CD40)
#define RPG_CLIENT_BILLBOARD_ENTITYTEMPORARYBILLBOARDHOST_CREATE_OFFSET UNITYSDK_OFFSET(0xDB1CC40)
#define RPG_CLIENT_BILLBOARD_ENTITYTEMPORARYBILLBOARDHOST_GET_IDENTIFIER_OFFSET UNITYSDK_OFFSET(0xDB1CE00)
#define RPG_CLIENT_BILLBOARD_ENTITYTEMPORARYBILLBOARDHOST_GETCURRENTDISTANCE_OFFSET UNITYSDK_OFFSET(0xDB1CE10)
#define RPG_CLIENT_BILLBOARD_ENTITYTEMPORARYBILLBOARDHOST_ISVISIBLE_OFFSET UNITYSDK_OFFSET(0xDB1D230)
#define RPG_CLIENT_BILLBOARD_ENTITYTEMPORARYBILLBOARDHOST_GETATTACHTRANS_OFFSET UNITYSDK_OFFSET(0xDB1D000)
#define RPG_CLIENT_BILLBOARD_ENTITYTEMPORARYBILLBOARDHOST_ONENTITYDISPOSED_OFFSET UNITYSDK_OFFSET(0xDB1D2A0)

namespace RPG::Client::Billboard {
namespace offsets {
struct EntityTemporaryBillboardHost_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78545u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OwnerRef = 0x10u;
    static constexpr ::std::size_t kField_m_Identifier_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_AttachTrans = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB1CD40u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDB1CC40u;
    static constexpr ::std::uintptr_t kRva_get_Identifier = 0xDB1CE00u;
    static constexpr int kSlot_get_Identifier = 4;
    static constexpr ::std::uintptr_t kRva_GetCurrentDistance = 0xDB1CE10u;
    static constexpr int kSlot_GetCurrentDistance = 5;
    static constexpr ::std::uintptr_t kRva_IsVisible = 0xDB1D230u;
    static constexpr int kSlot_IsVisible = 7;
    static constexpr ::std::uintptr_t kRva_GetAttachTrans = 0xDB1D000u;
    static constexpr int kSlot_GetAttachTrans = 6;
    static constexpr ::std::uintptr_t kRva_m_OnEntityDisposed = 0xDB1D2A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EntityTemporaryBillboardHost_TypeDefinitionIndex = 78545u;
#pragma pack(push, 1)
class EntityTemporaryBillboardHost : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* m_OwnerRef; // 0x10
    ::RPG::Client::Billboard::BillboardIdentifier* m_Identifier_k_u_BackingField; // 0x18
    ::UnityEngine::Transform* m_AttachTrans; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB1CD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_ENTITYTEMPORARYBILLBOARDHOST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_ENTITYTEMPORARYBILLBOARDHOST_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::Billboard::EntityTemporaryBillboardHost* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDB1CC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::Billboard::EntityTemporaryBillboardHost* Create(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_ENTITYTEMPORARYBILLBOARDHOST_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Billboard::EntityTemporaryBillboardHost* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_ENTITYTEMPORARYBILLBOARDHOST_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_Identifier = ::RPG::Client::Billboard::BillboardIdentifier* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Identifier { static constexpr ::std::uintptr_t rva = 0xDB1CE00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Identifier"; using Fn = Fn_get_Identifier; };
    ::RPG::Client::Billboard::BillboardIdentifier* get_Identifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_ENTITYTEMPORARYBILLBOARDHOST_GET_IDENTIFIER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Billboard::BillboardIdentifier* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_ENTITYTEMPORARYBILLBOARDHOST_GET_IDENTIFIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Billboard::BillboardIdentifier* CallVirtual_get_Identifier() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Billboard::BillboardIdentifier*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetCurrentDistance = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentDistance { static constexpr ::std::uintptr_t rva = 0xDB1CE10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetCurrentDistance"; using Fn = Fn_GetCurrentDistance; };
    ::System::Single GetCurrentDistance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_ENTITYTEMPORARYBILLBOARDHOST_GETCURRENTDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_ENTITYTEMPORARYBILLBOARDHOST_GETCURRENTDISTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_GetCurrentDistance() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_IsVisible = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsVisible { static constexpr ::std::uintptr_t rva = 0xDB1D230u; static constexpr int slot = 7; static constexpr ::std::string_view name = "IsVisible"; using Fn = Fn_IsVisible; };
    ::System::Boolean IsVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_ENTITYTEMPORARYBILLBOARDHOST_ISVISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_ENTITYTEMPORARYBILLBOARDHOST_ISVISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsVisible() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GetAttachTrans = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAttachTrans { static constexpr ::std::uintptr_t rva = 0xDB1D000u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetAttachTrans"; using Fn = Fn_GetAttachTrans; };
    ::UnityEngine::Transform* GetAttachTrans(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_ENTITYTEMPORARYBILLBOARDHOST_GETATTACHTRANS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_ENTITYTEMPORARYBILLBOARDHOST_GETATTACHTRANS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Transform* CallVirtual_GetAttachTrans() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Transform*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_m_OnEntityDisposed = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_OnEntityDisposed { static constexpr ::std::uintptr_t rva = 0xDB1D2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnEntityDisposed"; using Fn = Fn_m_OnEntityDisposed; };
    ::System::Void m_OnEntityDisposed(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_ENTITYTEMPORARYBILLBOARDHOST_ONENTITYDISPOSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_ENTITYTEMPORARYBILLBOARDHOST_ONENTITYDISPOSED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EntityTemporaryBillboardHost) == 0x28, "EntityTemporaryBillboardHost size mismatch");
static_assert(offsetof(EntityTemporaryBillboardHost, m_OwnerRef) == 0x10, "EntityTemporaryBillboardHost.m_OwnerRef offset mismatch");
static_assert(offsetof(EntityTemporaryBillboardHost, m_Identifier_k_u_BackingField) == 0x18, "EntityTemporaryBillboardHost.m_Identifier_k_u_BackingField offset mismatch");
static_assert(offsetof(EntityTemporaryBillboardHost, m_AttachTrans) == 0x20, "EntityTemporaryBillboardHost.m_AttachTrans offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Billboard
