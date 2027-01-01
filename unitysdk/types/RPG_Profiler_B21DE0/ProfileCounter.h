#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Profiler_B21DE0/ProfileCounterRestRule.h"

#define RPG_PROFILECOUNTER_CTOR_OFFSET UNITYSDK_OFFSET(0x20D37DF0)
#define RPG_PROFILECOUNTER_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x20D37D80)
#define RPG_PROFILECOUNTER_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x20D37D90)
#define RPG_PROFILECOUNTER_GET_CACHEDVALUE_OFFSET UNITYSDK_OFFSET(0x20D37DA0)
#define RPG_PROFILECOUNTER_SET_CACHEDVALUE_OFFSET UNITYSDK_OFFSET(0x20D37DB0)
#define RPG_PROFILECOUNTER_GET_RESTRULE_OFFSET UNITYSDK_OFFSET(0x20D37DC0)
#define RPG_PROFILECOUNTER_GET_NAME_OFFSET UNITYSDK_OFFSET(0x20D37DD0)
#define RPG_PROFILECOUNTER_SET_NAME_OFFSET UNITYSDK_OFFSET(0x20D37DE0)
#define RPG_PROFILECOUNTER_SETZERO_OFFSET UNITYSDK_OFFSET(0x20D37F90)
#define RPG_PROFILECOUNTER_SETVAL_OFFSET UNITYSDK_OFFSET(0x20D37FA0)
#define RPG_PROFILECOUNTER_ADD_OFFSET UNITYSDK_OFFSET(0x20D37FB0)
#define RPG_PROFILECOUNTER_OP_INCREMENT_OFFSET UNITYSDK_OFFSET(0x20D37FC0)
#define RPG_PROFILECOUNTER_OP_DECREMENT_OFFSET UNITYSDK_OFFSET(0x20D37FE0)
#define RPG_PROFILECOUNTER_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x20D38000)
#define RPG_PROFILECOUNTER_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20D38020)

namespace RPG {
namespace offsets {
struct ProfileCounter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36840u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Value_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_CachedValue_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_RestRule_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20D37DF0u;
    static constexpr ::std::uintptr_t kRva_get_Value = 0x20D37D80u;
    static constexpr ::std::uintptr_t kRva_set_Value = 0x20D37D90u;
    static constexpr ::std::uintptr_t kRva_get_CachedValue = 0x20D37DA0u;
    static constexpr ::std::uintptr_t kRva_set_CachedValue = 0x20D37DB0u;
    static constexpr ::std::uintptr_t kRva_get_RestRule = 0x20D37DC0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x20D37DD0u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0x20D37DE0u;
    static constexpr ::std::uintptr_t kRva_SetZero = 0x20D37F90u;
    static constexpr ::std::uintptr_t kRva_SetVal = 0x20D37FA0u;
    static constexpr ::std::uintptr_t kRva_Add = 0x20D37FB0u;
    static constexpr ::std::uintptr_t kRva_op_Increment = 0x20D37FC0u;
    static constexpr ::std::uintptr_t kRva_op_Decrement = 0x20D37FE0u;
    static constexpr ::std::uintptr_t kRva_op_Implicit = 0x20D38000u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20D38020u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ProfileCounter_TypeDefinitionIndex = 36840u;
#pragma pack(push, 1)
class ProfileCounter : public ::Il2CppObject {
public:
    ::System::String* m_Name_k_u_BackingField; // 0x10
    ::System::Int32 m_Value_k_u_BackingField; // 0x18
    ::System::Int32 m_CachedValue_k_u_BackingField; // 0x1C
    ::RPG::ProfileCounterRestRule m_RestRule_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::Int32, ::RPG::ProfileCounterRestRule, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20D37DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::Int32 a2, ::RPG::ProfileCounterRestRule a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_PROFILECOUNTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, ::RPG::ProfileCounterRestRule, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_PROFILECOUNTER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Value = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Value { static constexpr ::std::uintptr_t rva = 0x20D37D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Value"; using Fn = Fn_get_Value; };
    ::System::Int32 get_Value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_PROFILECOUNTER_GET_VALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_PROFILECOUNTER_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Value = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Value { static constexpr ::std::uintptr_t rva = 0x20D37D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Value"; using Fn = Fn_set_Value; };
    ::System::Void set_Value(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_PROFILECOUNTER_SET_VALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_PROFILECOUNTER_SET_VALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CachedValue = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CachedValue { static constexpr ::std::uintptr_t rva = 0x20D37DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CachedValue"; using Fn = Fn_get_CachedValue; };
    ::System::Int32 get_CachedValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_PROFILECOUNTER_GET_CACHEDVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_PROFILECOUNTER_GET_CACHEDVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CachedValue = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_CachedValue { static constexpr ::std::uintptr_t rva = 0x20D37DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CachedValue"; using Fn = Fn_set_CachedValue; };
    ::System::Void set_CachedValue(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_PROFILECOUNTER_SET_CACHEDVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_PROFILECOUNTER_SET_CACHEDVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RestRule = ::RPG::ProfileCounterRestRule (*)(void*, const ::MethodInfo*);
    struct Hook_get_RestRule { static constexpr ::std::uintptr_t rva = 0x20D37DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RestRule"; using Fn = Fn_get_RestRule; };
    ::RPG::ProfileCounterRestRule get_RestRule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_PROFILECOUNTER_GET_RESTRULE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::ProfileCounterRestRule (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_PROFILECOUNTER_GET_RESTRULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x20D37DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_PROFILECOUNTER_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_PROFILECOUNTER_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0x20D37DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_PROFILECOUNTER_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_PROFILECOUNTER_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetZero = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetZero { static constexpr ::std::uintptr_t rva = 0x20D37F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetZero"; using Fn = Fn_SetZero; };
    ::System::Void SetZero(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_PROFILECOUNTER_SETZERO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_PROFILECOUNTER_SETZERO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetVal = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetVal { static constexpr ::std::uintptr_t rva = 0x20D37FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVal"; using Fn = Fn_SetVal; };
    ::System::Void SetVal(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_PROFILECOUNTER_SETVAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_PROFILECOUNTER_SETVAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Add = ::RPG::ProfileCounter* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Add { static constexpr ::std::uintptr_t rva = 0x20D37FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add; };
    ::RPG::ProfileCounter* Add(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_PROFILECOUNTER_ADD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::ProfileCounter* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_PROFILECOUNTER_ADD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_op_Increment = ::RPG::ProfileCounter* (*)(::RPG::ProfileCounter*, const ::MethodInfo*);
    struct Hook_op_Increment { static constexpr ::std::uintptr_t rva = 0x20D37FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Increment"; using Fn = Fn_op_Increment; };
    static ::RPG::ProfileCounter* op_Increment(::RPG::ProfileCounter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_PROFILECOUNTER_OP_INCREMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::ProfileCounter* (*)(::RPG::ProfileCounter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_PROFILECOUNTER_OP_INCREMENT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Decrement = ::RPG::ProfileCounter* (*)(::RPG::ProfileCounter*, const ::MethodInfo*);
    struct Hook_op_Decrement { static constexpr ::std::uintptr_t rva = 0x20D37FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Decrement"; using Fn = Fn_op_Decrement; };
    static ::RPG::ProfileCounter* op_Decrement(::RPG::ProfileCounter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_PROFILECOUNTER_OP_DECREMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::ProfileCounter* (*)(::RPG::ProfileCounter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_PROFILECOUNTER_OP_DECREMENT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Implicit = ::System::Int32 (*)(::RPG::ProfileCounter*, const ::MethodInfo*);
    struct Hook_op_Implicit { static constexpr ::std::uintptr_t rva = 0x20D38000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit; };
    static ::System::Int32 op_Implicit(::RPG::ProfileCounter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_PROFILECOUNTER_OP_IMPLICIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::ProfileCounter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_PROFILECOUNTER_OP_IMPLICIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20D38020u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_PROFILECOUNTER_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_PROFILECOUNTER_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ProfileCounter) == 0x28, "ProfileCounter size mismatch");
static_assert(offsetof(ProfileCounter, m_Name_k_u_BackingField) == 0x10, "ProfileCounter.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(ProfileCounter, m_Value_k_u_BackingField) == 0x18, "ProfileCounter.m_Value_k_u_BackingField offset mismatch");
static_assert(offsetof(ProfileCounter, m_CachedValue_k_u_BackingField) == 0x1C, "ProfileCounter.m_CachedValue_k_u_BackingField offset mismatch");
static_assert(offsetof(ProfileCounter, m_RestRule_k_u_BackingField) == 0x20, "ProfileCounter.m_RestRule_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG
