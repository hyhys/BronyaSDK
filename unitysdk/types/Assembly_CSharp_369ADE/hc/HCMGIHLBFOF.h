#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HCMGIHLBFOF_CTOR_OFFSET UNITYSDK_OFFSET(0x176D54C0)
#define HCMGIHLBFOF_GET_TOTALCURRENCY_OFFSET UNITYSDK_OFFSET(0x176D5460)
#define HCMGIHLBFOF_SET_TOTALCURRENCY_OFFSET UNITYSDK_OFFSET(0x176D5470)
#define HCMGIHLBFOF_GET_TOTALAMOUNT_OFFSET UNITYSDK_OFFSET(0x176D5480)
#define HCMGIHLBFOF_SET_TOTALAMOUNT_OFFSET UNITYSDK_OFFSET(0x176D5490)
#define HCMGIHLBFOF_GET_ITEMS_OFFSET UNITYSDK_OFFSET(0x176D54A0)
#define HCMGIHLBFOF_SET_ITEMS_OFFSET UNITYSDK_OFFSET(0x176D54B0)

namespace offsets {
struct HCMGIHLBFOF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84409u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TotalCurrency_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Items_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_TotalAmount_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176D54C0u;
    static constexpr ::std::uintptr_t kRva_get_TotalCurrency = 0x176D5460u;
    static constexpr int kSlot_get_TotalCurrency = 4;
    static constexpr ::std::uintptr_t kRva_set_TotalCurrency = 0x176D5470u;
    static constexpr ::std::uintptr_t kRva_get_TotalAmount = 0x176D5480u;
    static constexpr int kSlot_get_TotalAmount = 5;
    static constexpr ::std::uintptr_t kRva_set_TotalAmount = 0x176D5490u;
    static constexpr ::std::uintptr_t kRva_get_Items = 0x176D54A0u;
    static constexpr int kSlot_get_Items = 6;
    static constexpr ::std::uintptr_t kRva_set_Items = 0x176D54B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HCMGIHLBFOF_TypeDefinitionIndex = 84409u;
#pragma pack(push, 1)
class HCMGIHLBFOF : public ::Il2CppObject {
public:
    using DKEINMIIDMD = ::HCMGIHLBFOF__DKEINMIIDMD;
    ::DILIKOIGENM* m_TotalCurrency_k_u_BackingField; // 0x10
    ::Il2CppObject* m_Items_k_u_BackingField; // 0x18
    ::System::UInt32 m_TotalAmount_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176D54C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCMGIHLBFOF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCMGIHLBFOF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TotalCurrency = ::DILIKOIGENM* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalCurrency { static constexpr ::std::uintptr_t rva = 0x176D5460u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_TotalCurrency"; using Fn = Fn_get_TotalCurrency; };
    ::DILIKOIGENM* get_TotalCurrency(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCMGIHLBFOF_GET_TOTALCURRENCY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DILIKOIGENM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCMGIHLBFOF_GET_TOTALCURRENCY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::DILIKOIGENM* CallVirtual_get_TotalCurrency() {
        return ::unitysdk::invoke_virtual<::DILIKOIGENM*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_TotalCurrency = ::System::Void (*)(void*, ::DILIKOIGENM*, const ::MethodInfo*);
    struct Hook_set_TotalCurrency { static constexpr ::std::uintptr_t rva = 0x176D5470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalCurrency"; using Fn = Fn_set_TotalCurrency; };
    ::System::Void set_TotalCurrency(::DILIKOIGENM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCMGIHLBFOF_SET_TOTALCURRENCY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DILIKOIGENM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCMGIHLBFOF_SET_TOTALCURRENCY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalAmount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalAmount { static constexpr ::std::uintptr_t rva = 0x176D5480u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_TotalAmount"; using Fn = Fn_get_TotalAmount; };
    ::System::UInt32 get_TotalAmount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCMGIHLBFOF_GET_TOTALAMOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCMGIHLBFOF_GET_TOTALAMOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_TotalAmount() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_TotalAmount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TotalAmount { static constexpr ::std::uintptr_t rva = 0x176D5490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalAmount"; using Fn = Fn_set_TotalAmount; };
    ::System::Void set_TotalAmount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCMGIHLBFOF_SET_TOTALAMOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCMGIHLBFOF_SET_TOTALAMOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Items = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Items { static constexpr ::std::uintptr_t rva = 0x176D54A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Items"; using Fn = Fn_get_Items; };
    ::Il2CppObject* get_Items(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCMGIHLBFOF_GET_ITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCMGIHLBFOF_GET_ITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Items() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_Items = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Items { static constexpr ::std::uintptr_t rva = 0x176D54B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Items"; using Fn = Fn_set_Items; };
    ::System::Void set_Items(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCMGIHLBFOF_SET_ITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCMGIHLBFOF_SET_ITEMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HCMGIHLBFOF) == 0x28, "HCMGIHLBFOF size mismatch");
static_assert(offsetof(HCMGIHLBFOF, m_TotalCurrency_k_u_BackingField) == 0x10, "HCMGIHLBFOF.m_TotalCurrency_k_u_BackingField offset mismatch");
static_assert(offsetof(HCMGIHLBFOF, m_Items_k_u_BackingField) == 0x18, "HCMGIHLBFOF.m_Items_k_u_BackingField offset mismatch");
static_assert(offsetof(HCMGIHLBFOF, m_TotalAmount_k_u_BackingField) == 0x20, "HCMGIHLBFOF.m_TotalAmount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
