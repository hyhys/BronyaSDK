#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bl/BlindBoxTradePublishOrderPetItemKind.h"

#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERPETITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xDB45860)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERPETITEM_GET_KIND_OFFSET UNITYSDK_OFFSET(0xDB45B50)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERPETITEM_GET_PET_OFFSET UNITYSDK_OFFSET(0xDB45B60)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERPETITEM_GET_ISSELECTABLE_OFFSET UNITYSDK_OFFSET(0xDB45B70)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERPETITEM_GET_SHOWSTACKCOUNT_OFFSET UNITYSDK_OFFSET(0xDB45B80)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERPETITEM_GET_INSTANCECOUNT_OFFSET UNITYSDK_OFFSET(0xDB45B90)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERPETITEM_GETINSTANCEAT_OFFSET UNITYSDK_OFFSET(0xDB45BE0)

namespace RPG::Client::BlindBox::Trade {
namespace offsets {
struct BlindBoxTradePublishOrderPetItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78459u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Instances = 0x10u;
    static constexpr ::std::size_t kField_m_Pet_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Kind_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_IsSelectable_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_ShowStackCount_k_u_BackingField = 0x25u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB45860u;
    static constexpr ::std::uintptr_t kRva_get_Kind = 0xDB45B50u;
    static constexpr ::std::uintptr_t kRva_get_Pet = 0xDB45B60u;
    static constexpr ::std::uintptr_t kRva_get_IsSelectable = 0xDB45B70u;
    static constexpr ::std::uintptr_t kRva_get_ShowStackCount = 0xDB45B80u;
    static constexpr ::std::uintptr_t kRva_get_InstanceCount = 0xDB45B90u;
    static constexpr ::std::uintptr_t kRva_GetInstanceAt = 0xDB45BE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BlindBoxTradePublishOrderPetItem_TypeDefinitionIndex = 78459u;
#pragma pack(push, 1)
class BlindBoxTradePublishOrderPetItem : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::Pet::BlindBox::IBlindBoxPetInstance*>* m_Instances; // 0x10
    ::RPG::Client::Pet::BlindBox::IBlindBoxPet* m_Pet_k_u_BackingField; // 0x18
    ::RPG::Client::BlindBox::Trade::BlindBoxTradePublishOrderPetItemKind m_Kind_k_u_BackingField; // 0x20
    ::System::Boolean m_IsSelectable_k_u_BackingField; // 0x24
    ::System::Boolean m_ShowStackCount_k_u_BackingField; // 0x25
    ::std::uint8_t _tail_pad_0x26[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::BlindBox::Trade::BlindBoxTradePublishOrderPetItemKind, ::RPG::Client::Pet::BlindBox::IBlindBoxPet*, ::Il2CppObject*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB45860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::BlindBox::Trade::BlindBoxTradePublishOrderPetItemKind a1, ::RPG::Client::Pet::BlindBox::IBlindBoxPet* a2, ::Il2CppObject* a3, ::System::Boolean a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERPETITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BlindBox::Trade::BlindBoxTradePublishOrderPetItemKind, ::RPG::Client::Pet::BlindBox::IBlindBoxPet*, ::Il2CppObject*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERPETITEM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_Kind = ::RPG::Client::BlindBox::Trade::BlindBoxTradePublishOrderPetItemKind (*)(void*, const ::MethodInfo*);
    struct Hook_get_Kind { static constexpr ::std::uintptr_t rva = 0xDB45B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Kind"; using Fn = Fn_get_Kind; };
    ::RPG::Client::BlindBox::Trade::BlindBoxTradePublishOrderPetItemKind get_Kind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERPETITEM_GET_KIND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BlindBox::Trade::BlindBoxTradePublishOrderPetItemKind (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERPETITEM_GET_KIND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Pet = ::RPG::Client::Pet::BlindBox::IBlindBoxPet* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Pet { static constexpr ::std::uintptr_t rva = 0xDB45B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Pet"; using Fn = Fn_get_Pet; };
    ::RPG::Client::Pet::BlindBox::IBlindBoxPet* get_Pet(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERPETITEM_GET_PET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::BlindBox::IBlindBoxPet* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERPETITEM_GET_PET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSelectable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSelectable { static constexpr ::std::uintptr_t rva = 0xDB45B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSelectable"; using Fn = Fn_get_IsSelectable; };
    ::System::Boolean get_IsSelectable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERPETITEM_GET_ISSELECTABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERPETITEM_GET_ISSELECTABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShowStackCount = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowStackCount { static constexpr ::std::uintptr_t rva = 0xDB45B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowStackCount"; using Fn = Fn_get_ShowStackCount; };
    ::System::Boolean get_ShowStackCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERPETITEM_GET_SHOWSTACKCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERPETITEM_GET_SHOWSTACKCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InstanceCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_InstanceCount { static constexpr ::std::uintptr_t rva = 0xDB45B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InstanceCount"; using Fn = Fn_get_InstanceCount; };
    ::System::Int32 get_InstanceCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERPETITEM_GET_INSTANCECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERPETITEM_GET_INSTANCECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetInstanceAt = ::RPG::Client::Pet::BlindBox::IBlindBoxPetInstance* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetInstanceAt { static constexpr ::std::uintptr_t rva = 0xDB45BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInstanceAt"; using Fn = Fn_GetInstanceAt; };
    ::RPG::Client::Pet::BlindBox::IBlindBoxPetInstance* GetInstanceAt(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERPETITEM_GETINSTANCEAT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::BlindBox::IBlindBoxPetInstance* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERPETITEM_GETINSTANCEAT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BlindBoxTradePublishOrderPetItem) == 0x28, "BlindBoxTradePublishOrderPetItem size mismatch");
static_assert(offsetof(BlindBoxTradePublishOrderPetItem, m_Instances) == 0x10, "BlindBoxTradePublishOrderPetItem.m_Instances offset mismatch");
static_assert(offsetof(BlindBoxTradePublishOrderPetItem, m_Pet_k_u_BackingField) == 0x18, "BlindBoxTradePublishOrderPetItem.m_Pet_k_u_BackingField offset mismatch");
static_assert(offsetof(BlindBoxTradePublishOrderPetItem, m_Kind_k_u_BackingField) == 0x20, "BlindBoxTradePublishOrderPetItem.m_Kind_k_u_BackingField offset mismatch");
static_assert(offsetof(BlindBoxTradePublishOrderPetItem, m_IsSelectable_k_u_BackingField) == 0x24, "BlindBoxTradePublishOrderPetItem.m_IsSelectable_k_u_BackingField offset mismatch");
static_assert(offsetof(BlindBoxTradePublishOrderPetItem, m_ShowStackCount_k_u_BackingField) == 0x25, "BlindBoxTradePublishOrderPetItem.m_ShowStackCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::BlindBox::Trade
