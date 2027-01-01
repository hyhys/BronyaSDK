#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NEIHDJONAKB_CTOR_OFFSET UNITYSDK_OFFSET(0xCBDB260)
#define NEIHDJONAKB_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xCBDBA00)
#define NEIHDJONAKB_GET_EQUALITYCONTRACT_OFFSET UNITYSDK_OFFSET(0xCBDB270)
#define NEIHDJONAKB_GET_CHALLENGEID_OFFSET UNITYSDK_OFFSET(0xCBDB2A0)
#define NEIHDJONAKB_SET_CHALLENGEID_OFFSET UNITYSDK_OFFSET(0xCBDB2B0)
#define NEIHDJONAKB_TOSTRING_OFFSET UNITYSDK_OFFSET(0xCBDB2C0)
#define NEIHDJONAKB_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0xCBDB4F0)
#define NEIHDJONAKB_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xCBDB580)
#define NEIHDJONAKB_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xCBDB5B0)
#define NEIHDJONAKB_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xCBDB740)
#define NEIHDJONAKB_EQUALS_OFFSET UNITYSDK_OFFSET(0xCBDB940)
#define NEIHDJONAKB_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0xCBDB5D0)
#define NEIHDJONAKB_CLONE_OFFSET UNITYSDK_OFFSET(0xCBDB9A0)
#define NEIHDJONAKB_DECONSTRUCT_OFFSET UNITYSDK_OFFSET(0xCBDBA20)

namespace offsets {
struct NEIHDJONAKB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87516u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ChallengeID_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCBDB260u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xCBDBA00u;
    static constexpr ::std::uintptr_t kRva_get_EqualityContract = 0xCBDB270u;
    static constexpr ::std::uintptr_t kRva_get_ChallengeID = 0xCBDB2A0u;
    static constexpr ::std::uintptr_t kRva_set_ChallengeID = 0xCBDB2B0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xCBDB2C0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_PrintMembers = 0xCBDB4F0u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0xCBDB580u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0xCBDB5B0u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0xCBDB740u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0xCBDB940u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0xCBDB5D0u;
    static constexpr int kSlot_Equals_2 = 4;
    static constexpr ::std::uintptr_t kRva_m_Clone_u_ = 0xCBDB9A0u;
    static constexpr ::std::uintptr_t kRva_Deconstruct = 0xCBDBA20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NEIHDJONAKB_TypeDefinitionIndex = 87516u;
#pragma pack(push, 1)
class NEIHDJONAKB : public ::Il2CppObject {
public:
    ::System::UInt32 m_ChallengeID_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCBDB260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEIHDJONAKB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEIHDJONAKB_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::NEIHDJONAKB*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xCBDBA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::NEIHDJONAKB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEIHDJONAKB_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NEIHDJONAKB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEIHDJONAKB_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EqualityContract = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EqualityContract { static constexpr ::std::uintptr_t rva = 0xCBDB270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EqualityContract"; using Fn = Fn_get_EqualityContract; };
    ::System::Type* get_EqualityContract(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEIHDJONAKB_GET_EQUALITYCONTRACT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEIHDJONAKB_GET_EQUALITYCONTRACT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChallengeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChallengeID { static constexpr ::std::uintptr_t rva = 0xCBDB2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChallengeID"; using Fn = Fn_get_ChallengeID; };
    ::System::UInt32 get_ChallengeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEIHDJONAKB_GET_CHALLENGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEIHDJONAKB_GET_CHALLENGEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChallengeID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ChallengeID { static constexpr ::std::uintptr_t rva = 0xCBDB2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChallengeID"; using Fn = Fn_set_ChallengeID; };
    ::System::Void set_ChallengeID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEIHDJONAKB_SET_CHALLENGEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEIHDJONAKB_SET_CHALLENGEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xCBDB2C0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEIHDJONAKB_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEIHDJONAKB_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_PrintMembers = ::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_PrintMembers { static constexpr ::std::uintptr_t rva = 0xCBDB4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrintMembers"; using Fn = Fn_PrintMembers; };
    ::System::Boolean PrintMembers(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEIHDJONAKB_PRINTMEMBERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEIHDJONAKB_PRINTMEMBERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::NEIHDJONAKB*, ::NEIHDJONAKB*, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0xCBDB580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::NEIHDJONAKB* a1, ::NEIHDJONAKB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEIHDJONAKB_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::NEIHDJONAKB*, ::NEIHDJONAKB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEIHDJONAKB_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::NEIHDJONAKB*, ::NEIHDJONAKB*, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0xCBDB5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::NEIHDJONAKB* a1, ::NEIHDJONAKB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEIHDJONAKB_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::NEIHDJONAKB*, ::NEIHDJONAKB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEIHDJONAKB_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0xCBDB740u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEIHDJONAKB_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEIHDJONAKB_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xCBDB940u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEIHDJONAKB_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEIHDJONAKB_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::NEIHDJONAKB*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0xCBDB5D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::NEIHDJONAKB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEIHDJONAKB_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NEIHDJONAKB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEIHDJONAKB_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::NEIHDJONAKB* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_m_Clone_u_ = ::NEIHDJONAKB* (*)(void*, const ::MethodInfo*);
    struct Hook_m_Clone_u_ { static constexpr ::std::uintptr_t rva = 0xCBDB9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Clone>$"; using Fn = Fn_m_Clone_u_; };
    ::NEIHDJONAKB* m_Clone_u_(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEIHDJONAKB_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NEIHDJONAKB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEIHDJONAKB_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Deconstruct = ::System::Void (*)(void*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_Deconstruct { static constexpr ::std::uintptr_t rva = 0xCBDBA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Deconstruct"; using Fn = Fn_Deconstruct; };
    ::System::Void Deconstruct(::System::UInt32* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEIHDJONAKB_DECONSTRUCT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEIHDJONAKB_DECONSTRUCT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NEIHDJONAKB) == 0x18, "NEIHDJONAKB size mismatch");
static_assert(offsetof(NEIHDJONAKB, m_ChallengeID_k_u_BackingField) == 0x10, "NEIHDJONAKB.m_ChallengeID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
