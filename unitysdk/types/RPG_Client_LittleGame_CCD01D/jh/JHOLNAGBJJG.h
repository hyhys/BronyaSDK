#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/nb/NBJLLEBFGPD.h"

#define JHOLNAGBJJG_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBDD010)
#define JHOLNAGBJJG_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x1EBDD150)
#define JHOLNAGBJJG_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x1EBDD160)
#define JHOLNAGBJJG_GET_CREATORID_OFFSET UNITYSDK_OFFSET(0x1EBDD170)
#define JHOLNAGBJJG_SET_CREATORID_OFFSET UNITYSDK_OFFSET(0x1EBDD180)

namespace offsets {
struct JHOLNAGBJJG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43562u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Value_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_CreatorID_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBDD010u;
    static constexpr ::std::uintptr_t kRva_get_Value = 0x1EBDD150u;
    static constexpr int kSlot_get_Value = 4;
    static constexpr ::std::uintptr_t kRva_set_Value = 0x1EBDD160u;
    static constexpr int kSlot_set_Value = 5;
    static constexpr ::std::uintptr_t kRva_get_CreatorID = 0x1EBDD170u;
    static constexpr ::std::uintptr_t kRva_set_CreatorID = 0x1EBDD180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JHOLNAGBJJG_TypeDefinitionIndex = 43562u;
#pragma pack(push, 1)
class JHOLNAGBJJG : public ::NBJLLEBFGPD {
public:
    ::System::Single m_Value_k_u_BackingField; // 0x18
    ::std::uint8_t m_CreatorID_k_u_BackingField[0x8]; // 0x1C (opaque: System.Nullable<System.Int32>)
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBDD010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHOLNAGBJJG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHOLNAGBJJG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Value = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Value { static constexpr ::std::uintptr_t rva = 0x1EBDD150u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Value"; using Fn = Fn_get_Value; };
    ::System::Single get_Value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHOLNAGBJJG_GET_VALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHOLNAGBJJG_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_Value() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_Value = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Value { static constexpr ::std::uintptr_t rva = 0x1EBDD160u; static constexpr int slot = 5; static constexpr ::std::string_view name = "set_Value"; using Fn = Fn_set_Value; };
    ::System::Void set_Value(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHOLNAGBJJG_SET_VALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHOLNAGBJJG_SET_VALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Value(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_get_CreatorID = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CreatorID { static constexpr ::std::uintptr_t rva = 0x1EBDD170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CreatorID"; using Fn = Fn_get_CreatorID; };
    ::Il2CppObject* get_CreatorID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHOLNAGBJJG_GET_CREATORID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHOLNAGBJJG_GET_CREATORID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CreatorID = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_CreatorID { static constexpr ::std::uintptr_t rva = 0x1EBDD180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CreatorID"; using Fn = Fn_set_CreatorID; };
    ::System::Void set_CreatorID(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHOLNAGBJJG_SET_CREATORID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHOLNAGBJJG_SET_CREATORID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JHOLNAGBJJG) == 0x28, "JHOLNAGBJJG size mismatch");
static_assert(offsetof(JHOLNAGBJJG, m_Value_k_u_BackingField) == 0x18, "JHOLNAGBJJG.m_Value_k_u_BackingField offset mismatch");
static_assert(offsetof(JHOLNAGBJJG, m_CreatorID_k_u_BackingField) == 0x1C, "JHOLNAGBJJG.m_CreatorID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
