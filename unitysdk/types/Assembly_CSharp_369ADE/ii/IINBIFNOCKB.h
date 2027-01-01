#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IINBIFNOCKB_CTOR_OFFSET UNITYSDK_OFFSET(0xBDE2E30)
#define IINBIFNOCKB_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xBDE3890)
#define IINBIFNOCKB_GET_EQUALITYCONTRACT_OFFSET UNITYSDK_OFFSET(0xBDE2E40)
#define IINBIFNOCKB_GET_BUFFITEM_OFFSET UNITYSDK_OFFSET(0xBDE2E70)
#define IINBIFNOCKB_SET_BUFFITEM_OFFSET UNITYSDK_OFFSET(0xBDE2E80)
#define IINBIFNOCKB_TOSTRING_OFFSET UNITYSDK_OFFSET(0xBDE2E90)
#define IINBIFNOCKB_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0xBDE30D0)
#define IINBIFNOCKB_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xBDE31E0)
#define IINBIFNOCKB_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xBDE3280)
#define IINBIFNOCKB_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xBDE3320)
#define IINBIFNOCKB_EQUALS_OFFSET UNITYSDK_OFFSET(0xBDE3520)
#define IINBIFNOCKB_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0xBDE3620)
#define IINBIFNOCKB_CLONE_OFFSET UNITYSDK_OFFSET(0xBDE3830)
#define IINBIFNOCKB_DECONSTRUCT_OFFSET UNITYSDK_OFFSET(0xBDE38B0)

namespace offsets {
struct IINBIFNOCKB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87612u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BuffItem_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBDE2E30u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xBDE3890u;
    static constexpr ::std::uintptr_t kRva_get_EqualityContract = 0xBDE2E40u;
    static constexpr int kSlot_get_EqualityContract = 5;
    static constexpr ::std::uintptr_t kRva_get_BuffItem = 0xBDE2E70u;
    static constexpr ::std::uintptr_t kRva_set_BuffItem = 0xBDE2E80u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xBDE2E90u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_PrintMembers = 0xBDE30D0u;
    static constexpr int kSlot_PrintMembers = 6;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0xBDE31E0u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0xBDE3280u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0xBDE3320u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0xBDE3520u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0xBDE3620u;
    static constexpr int kSlot_Equals_2 = 7;
    static constexpr ::std::uintptr_t kRva_m_Clone_u_ = 0xBDE3830u;
    static constexpr int kSlot_m_Clone_u_ = 8;
    static constexpr ::std::uintptr_t kRva_Deconstruct = 0xBDE38B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IINBIFNOCKB_TypeDefinitionIndex = 87612u;
#pragma pack(push, 1)
class IINBIFNOCKB : public ::Il2CppObject {
public:
    ::RPG::Client::ActivityFinalityBattle::Level::FinalityBattleMazeBuffItem* m_BuffItem_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ActivityFinalityBattle::Level::FinalityBattleMazeBuffItem*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBDE2E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ActivityFinalityBattle::Level::FinalityBattleMazeBuffItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IINBIFNOCKB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityFinalityBattle::Level::FinalityBattleMazeBuffItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IINBIFNOCKB_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::IINBIFNOCKB*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xBDE3890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::IINBIFNOCKB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IINBIFNOCKB_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IINBIFNOCKB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IINBIFNOCKB_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EqualityContract = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EqualityContract { static constexpr ::std::uintptr_t rva = 0xBDE2E40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_EqualityContract"; using Fn = Fn_get_EqualityContract; };
    ::System::Type* get_EqualityContract(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IINBIFNOCKB_GET_EQUALITYCONTRACT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IINBIFNOCKB_GET_EQUALITYCONTRACT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Type* CallVirtual_get_EqualityContract() {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_BuffItem = ::RPG::Client::ActivityFinalityBattle::Level::FinalityBattleMazeBuffItem* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffItem { static constexpr ::std::uintptr_t rva = 0xBDE2E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffItem"; using Fn = Fn_get_BuffItem; };
    ::RPG::Client::ActivityFinalityBattle::Level::FinalityBattleMazeBuffItem* get_BuffItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IINBIFNOCKB_GET_BUFFITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityFinalityBattle::Level::FinalityBattleMazeBuffItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IINBIFNOCKB_GET_BUFFITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BuffItem = ::System::Void (*)(void*, ::RPG::Client::ActivityFinalityBattle::Level::FinalityBattleMazeBuffItem*, const ::MethodInfo*);
    struct Hook_set_BuffItem { static constexpr ::std::uintptr_t rva = 0xBDE2E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BuffItem"; using Fn = Fn_set_BuffItem; };
    ::System::Void set_BuffItem(::RPG::Client::ActivityFinalityBattle::Level::FinalityBattleMazeBuffItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IINBIFNOCKB_SET_BUFFITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityFinalityBattle::Level::FinalityBattleMazeBuffItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IINBIFNOCKB_SET_BUFFITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xBDE2E90u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IINBIFNOCKB_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IINBIFNOCKB_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_PrintMembers = ::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_PrintMembers { static constexpr ::std::uintptr_t rva = 0xBDE30D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "PrintMembers"; using Fn = Fn_PrintMembers; };
    ::System::Boolean PrintMembers(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IINBIFNOCKB_PRINTMEMBERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IINBIFNOCKB_PRINTMEMBERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_PrintMembers(::System::Text::StringBuilder* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::IINBIFNOCKB*, ::IINBIFNOCKB*, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0xBDE31E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::IINBIFNOCKB* a1, ::IINBIFNOCKB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IINBIFNOCKB_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::IINBIFNOCKB*, ::IINBIFNOCKB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IINBIFNOCKB_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::IINBIFNOCKB*, ::IINBIFNOCKB*, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0xBDE3280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::IINBIFNOCKB* a1, ::IINBIFNOCKB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IINBIFNOCKB_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::IINBIFNOCKB*, ::IINBIFNOCKB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IINBIFNOCKB_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0xBDE3320u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IINBIFNOCKB_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IINBIFNOCKB_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xBDE3520u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IINBIFNOCKB_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IINBIFNOCKB_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::IINBIFNOCKB*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0xBDE3620u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::IINBIFNOCKB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IINBIFNOCKB_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IINBIFNOCKB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IINBIFNOCKB_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::IINBIFNOCKB* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_m_Clone_u_ = ::IINBIFNOCKB* (*)(void*, const ::MethodInfo*);
    struct Hook_m_Clone_u_ { static constexpr ::std::uintptr_t rva = 0xBDE3830u; static constexpr int slot = 8; static constexpr ::std::string_view name = "<Clone>$"; using Fn = Fn_m_Clone_u_; };
    ::IINBIFNOCKB* m_Clone_u_(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IINBIFNOCKB_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IINBIFNOCKB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IINBIFNOCKB_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::IINBIFNOCKB* CallVirtual_m_Clone_u_() {
        return ::unitysdk::invoke_virtual<::IINBIFNOCKB*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Deconstruct = ::System::Void (*)(void*, ::RPG::Client::ActivityFinalityBattle::Level::FinalityBattleMazeBuffItem**, const ::MethodInfo*);
    struct Hook_Deconstruct { static constexpr ::std::uintptr_t rva = 0xBDE38B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Deconstruct"; using Fn = Fn_Deconstruct; };
    ::System::Void Deconstruct(::RPG::Client::ActivityFinalityBattle::Level::FinalityBattleMazeBuffItem** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IINBIFNOCKB_DECONSTRUCT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityFinalityBattle::Level::FinalityBattleMazeBuffItem**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IINBIFNOCKB_DECONSTRUCT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IINBIFNOCKB) == 0x18, "IINBIFNOCKB size mismatch");
static_assert(offsetof(IINBIFNOCKB, m_BuffItem_k_u_BackingField) == 0x10, "IINBIFNOCKB.m_BuffItem_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
