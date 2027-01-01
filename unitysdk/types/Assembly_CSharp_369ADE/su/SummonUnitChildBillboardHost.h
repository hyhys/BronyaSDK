#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_SUMMONUNITCHILDBILLBOARDHOST_CTOR_OFFSET UNITYSDK_OFFSET(0xFC45CF0)
#define RPG_GAMECORE_SUMMONUNITCHILDBILLBOARDHOST_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFC45DC0)
#define RPG_GAMECORE_SUMMONUNITCHILDBILLBOARDHOST_SHOWBUBBLE_OFFSET UNITYSDK_OFFSET(0xFC460A0)
#define RPG_GAMECORE_SUMMONUNITCHILDBILLBOARDHOST_HIDEBUBBLE_OFFSET UNITYSDK_OFFSET(0xFC45EE0)
#define RPG_GAMECORE_SUMMONUNITCHILDBILLBOARDHOST_REFRESH_OFFSET UNITYSDK_OFFSET(0xFC46480)
#define RPG_GAMECORE_SUMMONUNITCHILDBILLBOARDHOST_SHOWBILLBOARD_OFFSET UNITYSDK_OFFSET(0xFC46280)
#define RPG_GAMECORE_SUMMONUNITCHILDBILLBOARDHOST_CLOSEBILLBOARD_OFFSET UNITYSDK_OFFSET(0xFC45F40)
#define RPG_GAMECORE_SUMMONUNITCHILDBILLBOARDHOST_GET_IDENTIFIER_OFFSET UNITYSDK_OFFSET(0xFC464E0)
#define RPG_GAMECORE_SUMMONUNITCHILDBILLBOARDHOST_GETCURRENTDISTANCE_OFFSET UNITYSDK_OFFSET(0xFC464F0)
#define RPG_GAMECORE_SUMMONUNITCHILDBILLBOARDHOST_GETATTACHTRANS_OFFSET UNITYSDK_OFFSET(0xFC46650)
#define RPG_GAMECORE_SUMMONUNITCHILDBILLBOARDHOST_ISVISIBLE_OFFSET UNITYSDK_OFFSET(0xFC46720)

namespace RPG::GameCore {
namespace offsets {
struct SummonUnitChildBillboardHost_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59810u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BubbleConfig = 0x10u;
    static constexpr ::std::size_t kField_m_Entity = 0x18u;
    static constexpr ::std::size_t kField_m_Owner = 0x20u;
    static constexpr ::std::size_t kField_m_Identifier_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_NotifyParam = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFC45CF0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xFC45DC0u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_ShowBubble = 0xFC460A0u;
    static constexpr ::std::uintptr_t kRva_HideBubble = 0xFC45EE0u;
    static constexpr ::std::uintptr_t kRva_Refresh = 0xFC46480u;
    static constexpr ::std::uintptr_t kRva_m_ShowBillboard = 0xFC46280u;
    static constexpr ::std::uintptr_t kRva_m_CloseBillboard = 0xFC45F40u;
    static constexpr ::std::uintptr_t kRva_get_Identifier = 0xFC464E0u;
    static constexpr int kSlot_get_Identifier = 4;
    static constexpr ::std::uintptr_t kRva_GetCurrentDistance = 0xFC464F0u;
    static constexpr int kSlot_GetCurrentDistance = 5;
    static constexpr ::std::uintptr_t kRva_GetAttachTrans = 0xFC46650u;
    static constexpr int kSlot_GetAttachTrans = 6;
    static constexpr ::std::uintptr_t kRva_IsVisible = 0xFC46720u;
    static constexpr int kSlot_IsVisible = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SummonUnitChildBillboardHost_TypeDefinitionIndex = 59810u;
#pragma pack(push, 1)
class SummonUnitChildBillboardHost : public ::Il2CppObject {
public:
    ::RPG::GameCore::PlayNPCBubbleTalk* m_BubbleConfig; // 0x10
    ::RPG::GameCore::GameEntity* m_Entity; // 0x18
    ::KKPJOMHOLPJ* m_Owner; // 0x20
    ::RPG::Client::Billboard::BillboardIdentifier* m_Identifier_k_u_BackingField; // 0x28
    ::RPG::Client::Billboard::BillboardNotifyParam* m_NotifyParam; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::KKPJOMHOLPJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFC45CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::KKPJOMHOLPJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUMMONUNITCHILDBILLBOARDHOST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KKPJOMHOLPJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUMMONUNITCHILDBILLBOARDHOST_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xFC45DC0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUMMONUNITCHILDBILLBOARDHOST_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUMMONUNITCHILDBILLBOARDHOST_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_ShowBubble = ::System::Void (*)(void*, ::RPG::GameCore::PlayNPCBubbleTalk*, const ::MethodInfo*);
    struct Hook_ShowBubble { static constexpr ::std::uintptr_t rva = 0xFC460A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowBubble"; using Fn = Fn_ShowBubble; };
    ::System::Void ShowBubble(::RPG::GameCore::PlayNPCBubbleTalk* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUMMONUNITCHILDBILLBOARDHOST_SHOWBUBBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PlayNPCBubbleTalk*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUMMONUNITCHILDBILLBOARDHOST_SHOWBUBBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HideBubble = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HideBubble { static constexpr ::std::uintptr_t rva = 0xFC45EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HideBubble"; using Fn = Fn_HideBubble; };
    ::System::Void HideBubble(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUMMONUNITCHILDBILLBOARDHOST_HIDEBUBBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUMMONUNITCHILDBILLBOARDHOST_HIDEBUBBLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Refresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0xFC46480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUMMONUNITCHILDBILLBOARDHOST_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUMMONUNITCHILDBILLBOARDHOST_REFRESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowBillboard = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowBillboard { static constexpr ::std::uintptr_t rva = 0xFC46280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowBillboard"; using Fn = Fn_m_ShowBillboard; };
    ::System::Void m_ShowBillboard(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUMMONUNITCHILDBILLBOARDHOST_SHOWBILLBOARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUMMONUNITCHILDBILLBOARDHOST_SHOWBILLBOARD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CloseBillboard = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CloseBillboard { static constexpr ::std::uintptr_t rva = 0xFC45F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CloseBillboard"; using Fn = Fn_m_CloseBillboard; };
    ::System::Void m_CloseBillboard(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUMMONUNITCHILDBILLBOARDHOST_CLOSEBILLBOARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUMMONUNITCHILDBILLBOARDHOST_CLOSEBILLBOARD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Identifier = ::RPG::Client::Billboard::BillboardIdentifier* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Identifier { static constexpr ::std::uintptr_t rva = 0xFC464E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Identifier"; using Fn = Fn_get_Identifier; };
    ::RPG::Client::Billboard::BillboardIdentifier* get_Identifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUMMONUNITCHILDBILLBOARDHOST_GET_IDENTIFIER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Billboard::BillboardIdentifier* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUMMONUNITCHILDBILLBOARDHOST_GET_IDENTIFIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Billboard::BillboardIdentifier* CallVirtual_get_Identifier() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Billboard::BillboardIdentifier*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetCurrentDistance = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentDistance { static constexpr ::std::uintptr_t rva = 0xFC464F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetCurrentDistance"; using Fn = Fn_GetCurrentDistance; };
    ::System::Single GetCurrentDistance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUMMONUNITCHILDBILLBOARDHOST_GETCURRENTDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUMMONUNITCHILDBILLBOARDHOST_GETCURRENTDISTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_GetCurrentDistance() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GetAttachTrans = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAttachTrans { static constexpr ::std::uintptr_t rva = 0xFC46650u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetAttachTrans"; using Fn = Fn_GetAttachTrans; };
    ::UnityEngine::Transform* GetAttachTrans(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUMMONUNITCHILDBILLBOARDHOST_GETATTACHTRANS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUMMONUNITCHILDBILLBOARDHOST_GETATTACHTRANS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Transform* CallVirtual_GetAttachTrans() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Transform*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_IsVisible = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsVisible { static constexpr ::std::uintptr_t rva = 0xFC46720u; static constexpr int slot = 7; static constexpr ::std::string_view name = "IsVisible"; using Fn = Fn_IsVisible; };
    ::System::Boolean IsVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUMMONUNITCHILDBILLBOARDHOST_ISVISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUMMONUNITCHILDBILLBOARDHOST_ISVISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsVisible() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SummonUnitChildBillboardHost) == 0x38, "SummonUnitChildBillboardHost size mismatch");
static_assert(offsetof(SummonUnitChildBillboardHost, m_BubbleConfig) == 0x10, "SummonUnitChildBillboardHost.m_BubbleConfig offset mismatch");
static_assert(offsetof(SummonUnitChildBillboardHost, m_Entity) == 0x18, "SummonUnitChildBillboardHost.m_Entity offset mismatch");
static_assert(offsetof(SummonUnitChildBillboardHost, m_Owner) == 0x20, "SummonUnitChildBillboardHost.m_Owner offset mismatch");
static_assert(offsetof(SummonUnitChildBillboardHost, m_Identifier_k_u_BackingField) == 0x28, "SummonUnitChildBillboardHost.m_Identifier_k_u_BackingField offset mismatch");
static_assert(offsetof(SummonUnitChildBillboardHost, m_NotifyParam) == 0x30, "SummonUnitChildBillboardHost.m_NotifyParam offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
