#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_COMPLIANCE_FTC_DIRECTPURCHASE_FTCDIRECTPURCHASE_CTOR_OFFSET UNITYSDK_OFFSET(0xDE62B40)
#define RPG_CLIENT_COMPLIANCE_FTC_DIRECTPURCHASE_FTCDIRECTPURCHASE_GET_ITEM_OFFSET UNITYSDK_OFFSET(0xDE62CA0)
#define RPG_CLIENT_COMPLIANCE_FTC_DIRECTPURCHASE_FTCDIRECTPURCHASE_GET_RESBARPAGEKEY_OFFSET UNITYSDK_OFFSET(0xDE62CB0)
#define RPG_CLIENT_COMPLIANCE_FTC_DIRECTPURCHASE_FTCDIRECTPURCHASE_GET_ENTRIES_OFFSET UNITYSDK_OFFSET(0xDE62CC0)

namespace RPG::Client::Compliance::Ftc::DirectPurchase {
namespace offsets {
struct FtcDirectPurchase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78246u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Entries = 0x10u;
    static constexpr ::std::size_t kField_m_EntriesReadOnly = 0x18u;
    static constexpr ::std::size_t kField_m_Item_u_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ResBarPageKey_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE62B40u;
    static constexpr ::std::uintptr_t kRva_get_Item_ = 0xDE62CA0u;
    static constexpr int kSlot_get_Item_ = 4;
    static constexpr ::std::uintptr_t kRva_get_ResBarPageKey = 0xDE62CB0u;
    static constexpr int kSlot_get_ResBarPageKey = 5;
    static constexpr ::std::uintptr_t kRva_get_Entries = 0xDE62CC0u;
    static constexpr int kSlot_get_Entries = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FtcDirectPurchase_TypeDefinitionIndex = 78246u;
#pragma pack(push, 1)
class FtcDirectPurchase : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::Client::Compliance::Ftc::DirectPurchase::FtcDirectPurchaseEntry*>* m_Entries; // 0x10
    ::Il2CppObject* m_EntriesReadOnly; // 0x18
    ::RPG::Client::ItemData* m_Item_u_k_u_BackingField; // 0x20
    ::System::String* m_ResBarPageKey_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ItemData*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE62B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ItemData* a1, ::System::String* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPLIANCE_FTC_DIRECTPURCHASE_FTCDIRECTPURCHASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ItemData*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPLIANCE_FTC_DIRECTPURCHASE_FTCDIRECTPURCHASE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Item_ = ::RPG::Client::ItemData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Item_ { static constexpr ::std::uintptr_t rva = 0xDE62CA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Item_"; using Fn = Fn_get_Item_; };
    ::RPG::Client::ItemData* get_Item_(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPLIANCE_FTC_DIRECTPURCHASE_FTCDIRECTPURCHASE_GET_ITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ItemData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPLIANCE_FTC_DIRECTPURCHASE_FTCDIRECTPURCHASE_GET_ITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::ItemData* CallVirtual_get_Item_() {
        return ::unitysdk::invoke_virtual<::RPG::Client::ItemData*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_ResBarPageKey = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ResBarPageKey { static constexpr ::std::uintptr_t rva = 0xDE62CB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_ResBarPageKey"; using Fn = Fn_get_ResBarPageKey; };
    ::System::String* get_ResBarPageKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPLIANCE_FTC_DIRECTPURCHASE_FTCDIRECTPURCHASE_GET_RESBARPAGEKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPLIANCE_FTC_DIRECTPURCHASE_FTCDIRECTPURCHASE_GET_RESBARPAGEKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_ResBarPageKey() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Entries = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Entries { static constexpr ::std::uintptr_t rva = 0xDE62CC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Entries"; using Fn = Fn_get_Entries; };
    ::Il2CppObject* get_Entries(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPLIANCE_FTC_DIRECTPURCHASE_FTCDIRECTPURCHASE_GET_ENTRIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPLIANCE_FTC_DIRECTPURCHASE_FTCDIRECTPURCHASE_GET_ENTRIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Entries() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FtcDirectPurchase) == 0x30, "FtcDirectPurchase size mismatch");
static_assert(offsetof(FtcDirectPurchase, m_Entries) == 0x10, "FtcDirectPurchase.m_Entries offset mismatch");
static_assert(offsetof(FtcDirectPurchase, m_EntriesReadOnly) == 0x18, "FtcDirectPurchase.m_EntriesReadOnly offset mismatch");
static_assert(offsetof(FtcDirectPurchase, m_Item_u_k_u_BackingField) == 0x20, "FtcDirectPurchase.m_Item_u_k_u_BackingField offset mismatch");
static_assert(offsetof(FtcDirectPurchase, m_ResBarPageKey_k_u_BackingField) == 0x28, "FtcDirectPurchase.m_ResBarPageKey_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Compliance::Ftc::DirectPurchase
