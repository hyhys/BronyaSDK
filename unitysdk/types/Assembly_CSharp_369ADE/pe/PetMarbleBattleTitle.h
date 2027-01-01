#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_PETMARBLEBATTLETITLE_CTOR_OFFSET UNITYSDK_OFFSET(0xEEF8EE0)
#define RPG_CLIENT_PETMARBLEBATTLETITLE_COMBINEUSINGSELECTMANY_OFFSET UNITYSDK_OFFSET(0xEEF90D0)
#define RPG_CLIENT_PETMARBLEBATTLETITLE_GET_ID_OFFSET UNITYSDK_OFFSET(0xEEF9230)
#define RPG_CLIENT_PETMARBLEBATTLETITLE_SET_ID_OFFSET UNITYSDK_OFFSET(0xEEF9240)
#define RPG_CLIENT_PETMARBLEBATTLETITLE_GET_ISHAVETITLE_OFFSET UNITYSDK_OFFSET(0xEEF9250)
#define RPG_CLIENT_PETMARBLEBATTLETITLE_GET_NAME_OFFSET UNITYSDK_OFFSET(0xEEF92A0)
#define RPG_CLIENT_PETMARBLEBATTLETITLE_GET_DESC_OFFSET UNITYSDK_OFFSET(0xEEF9320)
#define RPG_CLIENT_PETMARBLEBATTLETITLE_GET_QUALITY_OFFSET UNITYSDK_OFFSET(0xEEF93F0)
#define RPG_CLIENT_PETMARBLEBATTLETITLE_GET_VALUE_OFFSET UNITYSDK_OFFSET(0xEEF9440)
#define RPG_CLIENT_PETMARBLEBATTLETITLE_SET_VALUE_OFFSET UNITYSDK_OFFSET(0xEEF9450)
#define RPG_CLIENT_PETMARBLEBATTLETITLE_GET_DESCPARAMS_OFFSET UNITYSDK_OFFSET(0xEEF9460)
#define RPG_CLIENT_PETMARBLEBATTLETITLE_SET_DESCPARAMS_OFFSET UNITYSDK_OFFSET(0xEEF9470)

namespace RPG::Client {
namespace offsets {
struct PetMarbleBattleTitle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68940u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row = 0x10u;
    static constexpr ::std::size_t kField_u_u_DescParams_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_u_u_Value_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEEF8EE0u;
    static constexpr ::std::uintptr_t kRva_m_CombineUsingSelectMany = 0xEEF90D0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xEEF9230u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xEEF9240u;
    static constexpr ::std::uintptr_t kRva_get_IsHaveTitle = 0xEEF9250u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xEEF92A0u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xEEF9320u;
    static constexpr ::std::uintptr_t kRva_get_Quality = 0xEEF93F0u;
    static constexpr ::std::uintptr_t kRva_get_u_Value = 0xEEF9440u;
    static constexpr ::std::uintptr_t kRva_set_u_Value = 0xEEF9450u;
    static constexpr ::std::uintptr_t kRva_get_u_DescParams = 0xEEF9460u;
    static constexpr ::std::uintptr_t kRva_set_u_DescParams = 0xEEF9470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PetMarbleBattleTitle_TypeDefinitionIndex = 68940u;
#pragma pack(push, 1)
class PetMarbleBattleTitle : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::PetMarbleBattleTitle__u_u_c;
    ::IEPCGBKKCHB* m_Row; // 0x10
    ::Il2CppArray<::System::Int32>* u_u_DescParams_k_u_BackingField; // 0x18
    ::System::Int32 u_u_Value_k_u_BackingField; // 0x20
    ::System::UInt32 m_ID_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEEF8EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLEBATTLETITLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLEBATTLETITLE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CombineUsingSelectMany = ::Il2CppArray<::System::Int32>* (*)(void*, ::Il2CppArray<::Il2CppArray<::System::Int32>*>*, const ::MethodInfo*);
    struct Hook_m_CombineUsingSelectMany { static constexpr ::std::uintptr_t rva = 0xEEF90D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CombineUsingSelectMany"; using Fn = Fn_m_CombineUsingSelectMany; };
    ::Il2CppArray<::System::Int32>* m_CombineUsingSelectMany(::Il2CppArray<::Il2CppArray<::System::Int32>*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLEBATTLETITLE_COMBINEUSINGSELECTMANY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Int32>* (*)(void*, ::Il2CppArray<::Il2CppArray<::System::Int32>*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLEBATTLETITLE_COMBINEUSINGSELECTMANY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xEEF9230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLEBATTLETITLE_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLEBATTLETITLE_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xEEF9240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLEBATTLETITLE_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLEBATTLETITLE_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsHaveTitle = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsHaveTitle { static constexpr ::std::uintptr_t rva = 0xEEF9250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsHaveTitle"; using Fn = Fn_get_IsHaveTitle; };
    ::System::Boolean get_IsHaveTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLEBATTLETITLE_GET_ISHAVETITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLEBATTLETITLE_GET_ISHAVETITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xEEF92A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLEBATTLETITLE_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLEBATTLETITLE_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Desc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xEEF9320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::System::String* get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLEBATTLETITLE_GET_DESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLEBATTLETITLE_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Quality = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Quality { static constexpr ::std::uintptr_t rva = 0xEEF93F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Quality"; using Fn = Fn_get_Quality; };
    ::System::Int32 get_Quality(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLEBATTLETITLE_GET_QUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLEBATTLETITLE_GET_QUALITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Value = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Value { static constexpr ::std::uintptr_t rva = 0xEEF9440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Value"; using Fn = Fn_get_u_Value; };
    ::System::Int32 get_u_Value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLEBATTLETITLE_GET_VALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLEBATTLETITLE_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_u_Value = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_u_Value { static constexpr ::std::uintptr_t rva = 0xEEF9450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set__Value"; using Fn = Fn_set_u_Value; };
    ::System::Void set_u_Value(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLEBATTLETITLE_SET_VALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLEBATTLETITLE_SET_VALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_DescParams = ::Il2CppArray<::System::Int32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_DescParams { static constexpr ::std::uintptr_t rva = 0xEEF9460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__DescParams"; using Fn = Fn_get_u_DescParams; };
    ::Il2CppArray<::System::Int32>* get_u_DescParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLEBATTLETITLE_GET_DESCPARAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Int32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLEBATTLETITLE_GET_DESCPARAMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_u_DescParams = ::System::Void (*)(void*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*);
    struct Hook_set_u_DescParams { static constexpr ::std::uintptr_t rva = 0xEEF9470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set__DescParams"; using Fn = Fn_set_u_DescParams; };
    ::System::Void set_u_DescParams(::Il2CppArray<::System::Int32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLEBATTLETITLE_SET_DESCPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLEBATTLETITLE_SET_DESCPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PetMarbleBattleTitle) == 0x28, "PetMarbleBattleTitle size mismatch");
static_assert(offsetof(PetMarbleBattleTitle, m_Row) == 0x10, "PetMarbleBattleTitle.m_Row offset mismatch");
static_assert(offsetof(PetMarbleBattleTitle, u_u_DescParams_k_u_BackingField) == 0x18, "PetMarbleBattleTitle.u_u_DescParams_k_u_BackingField offset mismatch");
static_assert(offsetof(PetMarbleBattleTitle, u_u_Value_k_u_BackingField) == 0x20, "PetMarbleBattleTitle.u_u_Value_k_u_BackingField offset mismatch");
static_assert(offsetof(PetMarbleBattleTitle, m_ID_k_u_BackingField) == 0x24, "PetMarbleBattleTitle.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
