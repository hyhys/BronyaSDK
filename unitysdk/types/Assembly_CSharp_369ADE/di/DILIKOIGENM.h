#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DILIKOIGENM_CTOR_OFFSET UNITYSDK_OFFSET(0x109EFF10)
#define DILIKOIGENM_GET_COIN_OFFSET UNITYSDK_OFFSET(0x109EFED0)
#define DILIKOIGENM_SET_COIN_OFFSET UNITYSDK_OFFSET(0x109EFEE0)
#define DILIKOIGENM_GET_NUM_OFFSET UNITYSDK_OFFSET(0x109EFEF0)
#define DILIKOIGENM_SET_NUM_OFFSET UNITYSDK_OFFSET(0x109EFF00)

namespace offsets {
struct DILIKOIGENM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84110u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Coin_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Num_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x109EFF10u;
    static constexpr ::std::uintptr_t kRva_get_Coin = 0x109EFED0u;
    static constexpr ::std::uintptr_t kRva_set_Coin = 0x109EFEE0u;
    static constexpr ::std::uintptr_t kRva_get_Num = 0x109EFEF0u;
    static constexpr ::std::uintptr_t kRva_set_Num = 0x109EFF00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DILIKOIGENM_TypeDefinitionIndex = 84110u;
#pragma pack(push, 1)
class DILIKOIGENM : public ::Il2CppObject {
public:
    using MHDDIKPGEGG = ::DILIKOIGENM__MHDDIKPGEGG;
    ::RPG::Client::MechCraft::ViewModel::MechCraftCoinViewModel* m_Coin_k_u_BackingField; // 0x10
    ::System::UInt32 m_Num_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftCoinViewModel*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x109EFF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::MechCraft::ViewModel::MechCraftCoinViewModel* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DILIKOIGENM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftCoinViewModel*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DILIKOIGENM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Coin = ::RPG::Client::MechCraft::ViewModel::MechCraftCoinViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Coin { static constexpr ::std::uintptr_t rva = 0x109EFED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Coin"; using Fn = Fn_get_Coin; };
    ::RPG::Client::MechCraft::ViewModel::MechCraftCoinViewModel* get_Coin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DILIKOIGENM_GET_COIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::ViewModel::MechCraftCoinViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DILIKOIGENM_GET_COIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Coin = ::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftCoinViewModel*, const ::MethodInfo*);
    struct Hook_set_Coin { static constexpr ::std::uintptr_t rva = 0x109EFEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Coin"; using Fn = Fn_set_Coin; };
    ::System::Void set_Coin(::RPG::Client::MechCraft::ViewModel::MechCraftCoinViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DILIKOIGENM_SET_COIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftCoinViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DILIKOIGENM_SET_COIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Num = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Num { static constexpr ::std::uintptr_t rva = 0x109EFEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Num"; using Fn = Fn_get_Num; };
    ::System::UInt32 get_Num(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DILIKOIGENM_GET_NUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DILIKOIGENM_GET_NUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Num = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Num { static constexpr ::std::uintptr_t rva = 0x109EFF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Num"; using Fn = Fn_set_Num; };
    ::System::Void set_Num(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DILIKOIGENM_SET_NUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DILIKOIGENM_SET_NUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DILIKOIGENM) == 0x20, "DILIKOIGENM size mismatch");
static_assert(offsetof(DILIKOIGENM, m_Coin_k_u_BackingField) == 0x10, "DILIKOIGENM.m_Coin_k_u_BackingField offset mismatch");
static_assert(offsetof(DILIKOIGENM, m_Num_k_u_BackingField) == 0x18, "DILIKOIGENM.m_Num_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
