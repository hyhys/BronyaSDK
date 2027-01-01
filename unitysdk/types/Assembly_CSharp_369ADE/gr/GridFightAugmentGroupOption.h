#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTAUGMENTGROUPOPTION_CTOR_OFFSET UNITYSDK_OFFSET(0xE3EF460)
#define RPG_CLIENT_GRIDFIGHTAUGMENTGROUPOPTION_GET_MAXROLLTIMES_OFFSET UNITYSDK_OFFSET(0xE3EF330)
#define RPG_CLIENT_GRIDFIGHTAUGMENTGROUPOPTION_SET_MAXROLLTIMES_OFFSET UNITYSDK_OFFSET(0xE3EF340)
#define RPG_CLIENT_GRIDFIGHTAUGMENTGROUPOPTION_GET_ROLLTIMES_OFFSET UNITYSDK_OFFSET(0xE3EF350)
#define RPG_CLIENT_GRIDFIGHTAUGMENTGROUPOPTION_SET_ROLLTIMES_OFFSET UNITYSDK_OFFSET(0xE3EF360)
#define RPG_CLIENT_GRIDFIGHTAUGMENTGROUPOPTION_GET_COMPENSATIONCOIN_OFFSET UNITYSDK_OFFSET(0xE3EF370)
#define RPG_CLIENT_GRIDFIGHTAUGMENTGROUPOPTION_SET_COMPENSATIONCOIN_OFFSET UNITYSDK_OFFSET(0xE3EF380)
#define RPG_CLIENT_GRIDFIGHTAUGMENTGROUPOPTION_GET_AUGMENTCOUNT_OFFSET UNITYSDK_OFFSET(0xE3EF390)
#define RPG_CLIENT_GRIDFIGHTAUGMENTGROUPOPTION_GET_ITEM_OFFSET UNITYSDK_OFFSET(0xE3EF3E0)

namespace RPG::Client {
namespace offsets {
struct GridFightAugmentGroupOption_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67892u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Augments = 0x10u;
    static constexpr ::std::size_t kField_m_MaxRollTimes_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_CompensationCoin_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_RollTimes_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE3EF460u;
    static constexpr ::std::uintptr_t kRva_get_MaxRollTimes = 0xE3EF330u;
    static constexpr ::std::uintptr_t kRva_set_MaxRollTimes = 0xE3EF340u;
    static constexpr ::std::uintptr_t kRva_get_RollTimes = 0xE3EF350u;
    static constexpr ::std::uintptr_t kRva_set_RollTimes = 0xE3EF360u;
    static constexpr ::std::uintptr_t kRva_get_CompensationCoin = 0xE3EF370u;
    static constexpr ::std::uintptr_t kRva_set_CompensationCoin = 0xE3EF380u;
    static constexpr ::std::uintptr_t kRva_get_AugmentCount = 0xE3EF390u;
    static constexpr ::std::uintptr_t kRva_get_Item = 0xE3EF3E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightAugmentGroupOption_TypeDefinitionIndex = 67892u;
#pragma pack(push, 1)
class GridFightAugmentGroupOption : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::GridFightAugmentSelectItem*>* m_Augments; // 0x10
    ::System::UInt32 m_MaxRollTimes_k_u_BackingField; // 0x18
    ::System::UInt32 m_CompensationCoin_k_u_BackingField; // 0x1C
    ::System::UInt32 m_RollTimes_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::DDGEFKPIJJJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE3EF460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::DDGEFKPIJJJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTGROUPOPTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DDGEFKPIJJJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTGROUPOPTION_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxRollTimes = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxRollTimes { static constexpr ::std::uintptr_t rva = 0xE3EF330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxRollTimes"; using Fn = Fn_get_MaxRollTimes; };
    ::System::UInt32 get_MaxRollTimes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTGROUPOPTION_GET_MAXROLLTIMES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTGROUPOPTION_GET_MAXROLLTIMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxRollTimes = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MaxRollTimes { static constexpr ::std::uintptr_t rva = 0xE3EF340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxRollTimes"; using Fn = Fn_set_MaxRollTimes; };
    ::System::Void set_MaxRollTimes(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTGROUPOPTION_SET_MAXROLLTIMES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTGROUPOPTION_SET_MAXROLLTIMES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RollTimes = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RollTimes { static constexpr ::std::uintptr_t rva = 0xE3EF350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RollTimes"; using Fn = Fn_get_RollTimes; };
    ::System::UInt32 get_RollTimes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTGROUPOPTION_GET_ROLLTIMES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTGROUPOPTION_GET_ROLLTIMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RollTimes = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RollTimes { static constexpr ::std::uintptr_t rva = 0xE3EF360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RollTimes"; using Fn = Fn_set_RollTimes; };
    ::System::Void set_RollTimes(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTGROUPOPTION_SET_ROLLTIMES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTGROUPOPTION_SET_ROLLTIMES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CompensationCoin = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CompensationCoin { static constexpr ::std::uintptr_t rva = 0xE3EF370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CompensationCoin"; using Fn = Fn_get_CompensationCoin; };
    ::System::UInt32 get_CompensationCoin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTGROUPOPTION_GET_COMPENSATIONCOIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTGROUPOPTION_GET_COMPENSATIONCOIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CompensationCoin = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CompensationCoin { static constexpr ::std::uintptr_t rva = 0xE3EF380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CompensationCoin"; using Fn = Fn_set_CompensationCoin; };
    ::System::Void set_CompensationCoin(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTGROUPOPTION_SET_COMPENSATIONCOIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTGROUPOPTION_SET_COMPENSATIONCOIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AugmentCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AugmentCount { static constexpr ::std::uintptr_t rva = 0xE3EF390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AugmentCount"; using Fn = Fn_get_AugmentCount; };
    ::System::Int32 get_AugmentCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTGROUPOPTION_GET_AUGMENTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTGROUPOPTION_GET_AUGMENTCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Item = ::RPG::Client::GridFightAugmentSelectItem* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_get_Item { static constexpr ::std::uintptr_t rva = 0xE3EF3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item; };
    ::RPG::Client::GridFightAugmentSelectItem* get_Item(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTGROUPOPTION_GET_ITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightAugmentSelectItem* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTGROUPOPTION_GET_ITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightAugmentGroupOption) == 0x28, "GridFightAugmentGroupOption size mismatch");
static_assert(offsetof(GridFightAugmentGroupOption, m_Augments) == 0x10, "GridFightAugmentGroupOption.m_Augments offset mismatch");
static_assert(offsetof(GridFightAugmentGroupOption, m_MaxRollTimes_k_u_BackingField) == 0x18, "GridFightAugmentGroupOption.m_MaxRollTimes_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightAugmentGroupOption, m_CompensationCoin_k_u_BackingField) == 0x1C, "GridFightAugmentGroupOption.m_CompensationCoin_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightAugmentGroupOption, m_RollTimes_k_u_BackingField) == 0x20, "GridFightAugmentGroupOption.m_RollTimes_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
