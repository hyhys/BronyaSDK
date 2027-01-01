#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUEBUFFENHANCEITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xF3603B0)
#define RPG_CLIENT_ROGUEBUFFENHANCEITEM_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xF360630)
#define RPG_CLIENT_ROGUEBUFFENHANCEITEM_INITCOSTLIST_OFFSET UNITYSDK_OFFSET(0xF3603D0)
#define RPG_CLIENT_ROGUEBUFFENHANCEITEM_GET_ITEMCOSTLIST_OFFSET UNITYSDK_OFFSET(0xF360650)
#define RPG_CLIENT_ROGUEBUFFENHANCEITEM_SET_ITEMCOSTLIST_OFFSET UNITYSDK_OFFSET(0xF360660)

namespace RPG::Client {
namespace offsets {
struct RogueBuffEnhanceItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70340u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ItemCostList_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF3603B0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xF360630u;
    static constexpr ::std::uintptr_t kRva_m_InitCostList = 0xF3603D0u;
    static constexpr ::std::uintptr_t kRva_get_ItemCostList = 0xF360650u;
    static constexpr ::std::uintptr_t kRva_set_ItemCostList = 0xF360660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueBuffEnhanceItem_TypeDefinitionIndex = 70340u;
#pragma pack(push, 1)
class RogueBuffEnhanceItem : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::GameCore::ItemConfig*>* m_ItemCostList_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::AEFFOCFJNBF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF3603B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AEFFOCFJNBF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFENHANCEITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AEFFOCFJNBF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFENHANCEITEM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::BPONKBLGNNL*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xF360630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::BPONKBLGNNL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFENHANCEITEM_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BPONKBLGNNL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFENHANCEITEM_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitCostList = ::System::Void (*)(void*, ::CAGKEDMHEOI*, const ::MethodInfo*);
    struct Hook_m_InitCostList { static constexpr ::std::uintptr_t rva = 0xF3603D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitCostList"; using Fn = Fn_m_InitCostList; };
    ::System::Void m_InitCostList(::CAGKEDMHEOI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFENHANCEITEM_INITCOSTLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CAGKEDMHEOI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFENHANCEITEM_INITCOSTLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ItemCostList = ::Il2CppList<::RPG::GameCore::ItemConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemCostList { static constexpr ::std::uintptr_t rva = 0xF360650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemCostList"; using Fn = Fn_get_ItemCostList; };
    ::Il2CppList<::RPG::GameCore::ItemConfig*>* get_ItemCostList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFENHANCEITEM_GET_ITEMCOSTLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::ItemConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFENHANCEITEM_GET_ITEMCOSTLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ItemCostList = ::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::ItemConfig*>*, const ::MethodInfo*);
    struct Hook_set_ItemCostList { static constexpr ::std::uintptr_t rva = 0xF360660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ItemCostList"; using Fn = Fn_set_ItemCostList; };
    ::System::Void set_ItemCostList(::Il2CppList<::RPG::GameCore::ItemConfig*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFENHANCEITEM_SET_ITEMCOSTLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::ItemConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFENHANCEITEM_SET_ITEMCOSTLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueBuffEnhanceItem) == 0x18, "RogueBuffEnhanceItem size mismatch");
static_assert(offsetof(RogueBuffEnhanceItem, m_ItemCostList_k_u_BackingField) == 0x10, "RogueBuffEnhanceItem.m_ItemCostList_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
