#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLPRIZE_CTOR_OFFSET UNITYSDK_OFFSET(0xDEAAF20)
#define RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLPRIZE_SETTAKEN_OFFSET UNITYSDK_OFFSET(0xDEA8990)
#define RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLPRIZE_GET_CONTENTID_OFFSET UNITYSDK_OFFSET(0xDEAAF80)
#define RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLPRIZE_GET_ITEMID_OFFSET UNITYSDK_OFFSET(0xDEAAF90)
#define RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLPRIZE_GET_ITEMNUM_OFFSET UNITYSDK_OFFSET(0xDEAAFA0)
#define RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLPRIZE_GET_ITEMDATA_OFFSET UNITYSDK_OFFSET(0xDEAAFB0)
#define RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLPRIZE_GET_ISGRANDPRIZE_OFFSET UNITYSDK_OFFSET(0xDEAAFC0)
#define RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLPRIZE_GET_ISTAKEN_OFFSET UNITYSDK_OFFSET(0xDEAAFD0)
#define RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLPRIZE_SET_ISTAKEN_OFFSET UNITYSDK_OFFSET(0xDEAAFE0)

namespace RPG::Client::DepletablePool {
namespace offsets {
struct DepletablePoolPrize_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78223u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ItemData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ContentId_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ItemNum_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_IsTaken_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_IsGrandPrize_k_u_BackingField = 0x21u;
    static constexpr ::std::size_t kField_m_ItemId_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDEAAF20u;
    static constexpr ::std::uintptr_t kRva_SetTaken = 0xDEA8990u;
    static constexpr ::std::uintptr_t kRva_get_ContentId = 0xDEAAF80u;
    static constexpr ::std::uintptr_t kRva_get_ItemId = 0xDEAAF90u;
    static constexpr ::std::uintptr_t kRva_get_ItemNum = 0xDEAAFA0u;
    static constexpr ::std::uintptr_t kRva_get_ItemData = 0xDEAAFB0u;
    static constexpr ::std::uintptr_t kRva_get_IsGrandPrize = 0xDEAAFC0u;
    static constexpr ::std::uintptr_t kRva_get_IsTaken = 0xDEAAFD0u;
    static constexpr ::std::uintptr_t kRva_set_IsTaken = 0xDEAAFE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DepletablePoolPrize_TypeDefinitionIndex = 78223u;
#pragma pack(push, 1)
class DepletablePoolPrize : public ::Il2CppObject {
public:
    ::RPG::Client::ItemData* m_ItemData_k_u_BackingField; // 0x10
    ::System::UInt32 m_ContentId_k_u_BackingField; // 0x18
    ::System::UInt32 m_ItemNum_k_u_BackingField; // 0x1C
    ::System::Boolean m_IsTaken_k_u_BackingField; // 0x20
    ::System::Boolean m_IsGrandPrize_k_u_BackingField; // 0x21
    ::std::uint8_t _pad_0x22[0x2];
    ::System::UInt32 m_ItemId_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::DepletablePoolContentRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDEAAF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::DepletablePoolContentRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLPRIZE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::DepletablePoolContentRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLPRIZE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetTaken = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetTaken { static constexpr ::std::uintptr_t rva = 0xDEA8990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTaken"; using Fn = Fn_SetTaken; };
    ::System::Void SetTaken(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLPRIZE_SETTAKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLPRIZE_SETTAKEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ContentId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContentId { static constexpr ::std::uintptr_t rva = 0xDEAAF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContentId"; using Fn = Fn_get_ContentId; };
    ::System::UInt32 get_ContentId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLPRIZE_GET_CONTENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLPRIZE_GET_CONTENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ItemId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemId { static constexpr ::std::uintptr_t rva = 0xDEAAF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemId"; using Fn = Fn_get_ItemId; };
    ::System::UInt32 get_ItemId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLPRIZE_GET_ITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLPRIZE_GET_ITEMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ItemNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemNum { static constexpr ::std::uintptr_t rva = 0xDEAAFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemNum"; using Fn = Fn_get_ItemNum; };
    ::System::UInt32 get_ItemNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLPRIZE_GET_ITEMNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLPRIZE_GET_ITEMNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ItemData = ::RPG::Client::ItemData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemData { static constexpr ::std::uintptr_t rva = 0xDEAAFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemData"; using Fn = Fn_get_ItemData; };
    ::RPG::Client::ItemData* get_ItemData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLPRIZE_GET_ITEMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ItemData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLPRIZE_GET_ITEMDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsGrandPrize = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsGrandPrize { static constexpr ::std::uintptr_t rva = 0xDEAAFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsGrandPrize"; using Fn = Fn_get_IsGrandPrize; };
    ::System::Boolean get_IsGrandPrize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLPRIZE_GET_ISGRANDPRIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLPRIZE_GET_ISGRANDPRIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsTaken = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTaken { static constexpr ::std::uintptr_t rva = 0xDEAAFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsTaken"; using Fn = Fn_get_IsTaken; };
    ::System::Boolean get_IsTaken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLPRIZE_GET_ISTAKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLPRIZE_GET_ISTAKEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsTaken = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsTaken { static constexpr ::std::uintptr_t rva = 0xDEAAFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsTaken"; using Fn = Fn_set_IsTaken; };
    ::System::Void set_IsTaken(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLPRIZE_SET_ISTAKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLPRIZE_SET_ISTAKEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DepletablePoolPrize) == 0x28, "DepletablePoolPrize size mismatch");
static_assert(offsetof(DepletablePoolPrize, m_ItemData_k_u_BackingField) == 0x10, "DepletablePoolPrize.m_ItemData_k_u_BackingField offset mismatch");
static_assert(offsetof(DepletablePoolPrize, m_ContentId_k_u_BackingField) == 0x18, "DepletablePoolPrize.m_ContentId_k_u_BackingField offset mismatch");
static_assert(offsetof(DepletablePoolPrize, m_ItemNum_k_u_BackingField) == 0x1C, "DepletablePoolPrize.m_ItemNum_k_u_BackingField offset mismatch");
static_assert(offsetof(DepletablePoolPrize, m_IsTaken_k_u_BackingField) == 0x20, "DepletablePoolPrize.m_IsTaken_k_u_BackingField offset mismatch");
static_assert(offsetof(DepletablePoolPrize, m_IsGrandPrize_k_u_BackingField) == 0x21, "DepletablePoolPrize.m_IsGrandPrize_k_u_BackingField offset mismatch");
static_assert(offsetof(DepletablePoolPrize, m_ItemId_k_u_BackingField) == 0x24, "DepletablePoolPrize.m_ItemId_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DepletablePool
