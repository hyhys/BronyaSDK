#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_Domain_8B9AA7/me/MechCraftConditionType.h"

#define ALAOCJKOBCN_CTOR_OFFSET UNITYSDK_OFFSET(0x16D3DA50)
#define ALAOCJKOBCN_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x16D3DA10)
#define ALAOCJKOBCN_SET_TYPE_OFFSET UNITYSDK_OFFSET(0x16D3DA20)
#define ALAOCJKOBCN_GET_DESCSTRING_OFFSET UNITYSDK_OFFSET(0x16D3DA30)
#define ALAOCJKOBCN_SET_DESCSTRING_OFFSET UNITYSDK_OFFSET(0x16D3DA40)

namespace offsets {
struct ALAOCJKOBCN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84108u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DescString_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Type_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16D3DA50u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0x16D3DA10u;
    static constexpr ::std::uintptr_t kRva_set_Type = 0x16D3DA20u;
    static constexpr ::std::uintptr_t kRva_get_DescString = 0x16D3DA30u;
    static constexpr ::std::uintptr_t kRva_set_DescString = 0x16D3DA40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ALAOCJKOBCN_TypeDefinitionIndex = 84108u;
#pragma pack(push, 1)
class ALAOCJKOBCN : public ::Il2CppObject {
public:
    using OEDEMGMOBOP = ::ALAOCJKOBCN__OEDEMGMOBOP;
    ::System::String* m_DescString_k_u_BackingField; // 0x10
    ::RPG::Client::MechCraft::MechCraftConditionType m_Type_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16D3DA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALAOCJKOBCN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALAOCJKOBCN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::Client::MechCraft::MechCraftConditionType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0x16D3DA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::Client::MechCraft::MechCraftConditionType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALAOCJKOBCN_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::MechCraftConditionType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALAOCJKOBCN_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Type = ::System::Void (*)(void*, ::RPG::Client::MechCraft::MechCraftConditionType, const ::MethodInfo*);
    struct Hook_set_Type { static constexpr ::std::uintptr_t rva = 0x16D3DA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Type"; using Fn = Fn_set_Type; };
    ::System::Void set_Type(::RPG::Client::MechCraft::MechCraftConditionType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALAOCJKOBCN_SET_TYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MechCraft::MechCraftConditionType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALAOCJKOBCN_SET_TYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DescString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DescString { static constexpr ::std::uintptr_t rva = 0x16D3DA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DescString"; using Fn = Fn_get_DescString; };
    ::System::String* get_DescString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALAOCJKOBCN_GET_DESCSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALAOCJKOBCN_GET_DESCSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DescString = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_DescString { static constexpr ::std::uintptr_t rva = 0x16D3DA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DescString"; using Fn = Fn_set_DescString; };
    ::System::Void set_DescString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALAOCJKOBCN_SET_DESCSTRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALAOCJKOBCN_SET_DESCSTRING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ALAOCJKOBCN) == 0x20, "ALAOCJKOBCN size mismatch");
static_assert(offsetof(ALAOCJKOBCN, m_DescString_k_u_BackingField) == 0x10, "ALAOCJKOBCN.m_DescString_k_u_BackingField offset mismatch");
static_assert(offsetof(ALAOCJKOBCN, m_Type_k_u_BackingField) == 0x18, "ALAOCJKOBCN.m_Type_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
