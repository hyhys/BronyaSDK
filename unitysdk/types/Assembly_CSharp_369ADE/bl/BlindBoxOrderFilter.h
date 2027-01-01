#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXORDERFILTER_CTOR_OFFSET UNITYSDK_OFFSET(0xDB2E320)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXORDERFILTER_GET_PETIDS_OFFSET UNITYSDK_OFFSET(0xDB2E230)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXORDERFILTER_GET_MECANTRADE_OFFSET UNITYSDK_OFFSET(0xDB2E240)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXORDERFILTER_SET_MECANTRADE_OFFSET UNITYSDK_OFFSET(0xDB2E250)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXORDERFILTER_CLONE_OFFSET UNITYSDK_OFFSET(0xDB2E260)

namespace RPG::Client::BlindBox::Trade {
namespace offsets {
struct BlindBoxOrderFilter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78431u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PetIds_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_MeCanTrade_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB2E320u;
    static constexpr ::std::uintptr_t kRva_get_PetIds = 0xDB2E230u;
    static constexpr ::std::uintptr_t kRva_get_MeCanTrade = 0xDB2E240u;
    static constexpr ::std::uintptr_t kRva_set_MeCanTrade = 0xDB2E250u;
    static constexpr ::std::uintptr_t kRva_Clone = 0xDB2E260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BlindBoxOrderFilter_TypeDefinitionIndex = 78431u;
#pragma pack(push, 1)
class BlindBoxOrderFilter : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* m_PetIds_k_u_BackingField; // 0x10
    ::System::Boolean m_MeCanTrade_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB2E320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXORDERFILTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXORDERFILTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PetIds = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PetIds { static constexpr ::std::uintptr_t rva = 0xDB2E230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PetIds"; using Fn = Fn_get_PetIds; };
    ::Il2CppList<::System::UInt32>* get_PetIds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXORDERFILTER_GET_PETIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXORDERFILTER_GET_PETIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MeCanTrade = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_MeCanTrade { static constexpr ::std::uintptr_t rva = 0xDB2E240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MeCanTrade"; using Fn = Fn_get_MeCanTrade; };
    ::System::Boolean get_MeCanTrade(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXORDERFILTER_GET_MECANTRADE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXORDERFILTER_GET_MECANTRADE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MeCanTrade = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_MeCanTrade { static constexpr ::std::uintptr_t rva = 0xDB2E250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MeCanTrade"; using Fn = Fn_set_MeCanTrade; };
    ::System::Void set_MeCanTrade(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXORDERFILTER_SET_MECANTRADE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXORDERFILTER_SET_MECANTRADE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clone = ::RPG::Client::BlindBox::Trade::BlindBoxOrderFilter* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0xDB2E260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::RPG::Client::BlindBox::Trade::BlindBoxOrderFilter* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXORDERFILTER_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BlindBox::Trade::BlindBoxOrderFilter* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXORDERFILTER_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BlindBoxOrderFilter) == 0x20, "BlindBoxOrderFilter size mismatch");
static_assert(offsetof(BlindBoxOrderFilter, m_PetIds_k_u_BackingField) == 0x10, "BlindBoxOrderFilter.m_PetIds_k_u_BackingField offset mismatch");
static_assert(offsetof(BlindBoxOrderFilter, m_MeCanTrade_k_u_BackingField) == 0x18, "BlindBoxOrderFilter.m_MeCanTrade_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::BlindBox::Trade
