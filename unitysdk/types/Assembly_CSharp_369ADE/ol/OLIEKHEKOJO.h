#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OLIEKHEKOJO_CTOR_OFFSET UNITYSDK_OFFSET(0xD0046C0)
#define OLIEKHEKOJO_GET_RULEID_OFFSET UNITYSDK_OFFSET(0xD0042E0)
#define OLIEKHEKOJO_SET_RULEID_OFFSET UNITYSDK_OFFSET(0xD0042F0)
#define OLIEKHEKOJO_GET_TEXT_OFFSET UNITYSDK_OFFSET(0xD004300)
#define OLIEKHEKOJO_SET_TEXT_OFFSET UNITYSDK_OFFSET(0xD004310)
#define OLIEKHEKOJO_GET_ISDEBUFF_OFFSET UNITYSDK_OFFSET(0xD004320)
#define OLIEKHEKOJO_SET_ISDEBUFF_OFFSET UNITYSDK_OFFSET(0xD004330)
#define OLIEKHEKOJO_GET_ISVISIBLE_OFFSET UNITYSDK_OFFSET(0xD004340)
#define OLIEKHEKOJO_SET_ISVISIBLE_OFFSET UNITYSDK_OFFSET(0xD004350)
#define OLIEKHEKOJO_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xD004360)
#define OLIEKHEKOJO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD0046D0)

namespace offsets {
struct OLIEKHEKOJO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88107u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsDebuff_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsVisible_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_RuleID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Text_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0046C0u;
    static constexpr ::std::uintptr_t kRva_get_RuleID = 0xD0042E0u;
    static constexpr int kSlot_get_RuleID = 4;
    static constexpr ::std::uintptr_t kRva_set_RuleID = 0xD0042F0u;
    static constexpr ::std::uintptr_t kRva_get_Text = 0xD004300u;
    static constexpr int kSlot_get_Text = 5;
    static constexpr ::std::uintptr_t kRva_set_Text = 0xD004310u;
    static constexpr ::std::uintptr_t kRva_get_IsDebuff = 0xD004320u;
    static constexpr int kSlot_get_IsDebuff = 6;
    static constexpr ::std::uintptr_t kRva_set_IsDebuff = 0xD004330u;
    static constexpr ::std::uintptr_t kRva_get_IsVisible = 0xD004340u;
    static constexpr int kSlot_get_IsVisible = 7;
    static constexpr ::std::uintptr_t kRva_set_IsVisible = 0xD004350u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xD004360u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD0046D0u;
    static constexpr int kSlot_Dispose = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OLIEKHEKOJO_TypeDefinitionIndex = 88107u;
#pragma pack(push, 1)
class OLIEKHEKOJO : public ::Il2CppObject {
public:
    ::Il2CppObject* m_IsDebuff_k_u_BackingField; // 0x10
    ::Il2CppObject* m_IsVisible_k_u_BackingField; // 0x18
    ::Il2CppObject* m_RuleID_k_u_BackingField; // 0x20
    ::Il2CppObject* m_Text_k_u_BackingField; // 0x28
    ::System::Boolean GFAMGLFOMGI; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0046C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLIEKHEKOJO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLIEKHEKOJO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RuleID = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RuleID { static constexpr ::std::uintptr_t rva = 0xD0042E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_RuleID"; using Fn = Fn_get_RuleID; };
    ::Il2CppObject* get_RuleID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLIEKHEKOJO_GET_RULEID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLIEKHEKOJO_GET_RULEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_RuleID() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_RuleID = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_RuleID { static constexpr ::std::uintptr_t rva = 0xD0042F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RuleID"; using Fn = Fn_set_RuleID; };
    ::System::Void set_RuleID(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLIEKHEKOJO_SET_RULEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLIEKHEKOJO_SET_RULEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Text = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Text { static constexpr ::std::uintptr_t rva = 0xD004300u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Text"; using Fn = Fn_get_Text; };
    ::Il2CppObject* get_Text(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLIEKHEKOJO_GET_TEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLIEKHEKOJO_GET_TEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Text() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_Text = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Text { static constexpr ::std::uintptr_t rva = 0xD004310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Text"; using Fn = Fn_set_Text; };
    ::System::Void set_Text(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLIEKHEKOJO_SET_TEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLIEKHEKOJO_SET_TEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsDebuff = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDebuff { static constexpr ::std::uintptr_t rva = 0xD004320u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_IsDebuff"; using Fn = Fn_get_IsDebuff; };
    ::Il2CppObject* get_IsDebuff(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLIEKHEKOJO_GET_ISDEBUFF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLIEKHEKOJO_GET_ISDEBUFF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_IsDebuff() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_IsDebuff = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_IsDebuff { static constexpr ::std::uintptr_t rva = 0xD004330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsDebuff"; using Fn = Fn_set_IsDebuff; };
    ::System::Void set_IsDebuff(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLIEKHEKOJO_SET_ISDEBUFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLIEKHEKOJO_SET_ISDEBUFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsVisible = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsVisible { static constexpr ::std::uintptr_t rva = 0xD004340u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_IsVisible"; using Fn = Fn_get_IsVisible; };
    ::Il2CppObject* get_IsVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLIEKHEKOJO_GET_ISVISIBLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLIEKHEKOJO_GET_ISVISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_IsVisible() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_IsVisible = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_IsVisible { static constexpr ::std::uintptr_t rva = 0xD004350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsVisible"; using Fn = Fn_set_IsVisible; };
    ::System::Void set_IsVisible(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLIEKHEKOJO_SET_ISVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLIEKHEKOJO_SET_ISVISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::OLIEKHEKOJO* (*)(::FIILAHHAMJO*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xD004360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::OLIEKHEKOJO* BPLPBPMEODA(::FIILAHHAMJO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLIEKHEKOJO_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OLIEKHEKOJO* (*)(::FIILAHHAMJO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLIEKHEKOJO_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD0046D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLIEKHEKOJO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLIEKHEKOJO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OLIEKHEKOJO) == 0x38, "OLIEKHEKOJO size mismatch");
static_assert(offsetof(OLIEKHEKOJO, m_IsDebuff_k_u_BackingField) == 0x10, "OLIEKHEKOJO.m_IsDebuff_k_u_BackingField offset mismatch");
static_assert(offsetof(OLIEKHEKOJO, m_IsVisible_k_u_BackingField) == 0x18, "OLIEKHEKOJO.m_IsVisible_k_u_BackingField offset mismatch");
static_assert(offsetof(OLIEKHEKOJO, m_RuleID_k_u_BackingField) == 0x20, "OLIEKHEKOJO.m_RuleID_k_u_BackingField offset mismatch");
static_assert(offsetof(OLIEKHEKOJO, m_Text_k_u_BackingField) == 0x28, "OLIEKHEKOJO.m_Text_k_u_BackingField offset mismatch");
static_assert(offsetof(OLIEKHEKOJO, GFAMGLFOMGI) == 0x30, "OLIEKHEKOJO.GFAMGLFOMGI offset mismatch");
UNITYSDK_DIAG_POP
