#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IAPIMEPMFNN_CTOR_OFFSET UNITYSDK_OFFSET(0x17910F00)
#define IAPIMEPMFNN_GET_KIND_OFFSET UNITYSDK_OFFSET(0x17910E70)
#define IAPIMEPMFNN_SET_KIND_OFFSET UNITYSDK_OFFSET(0x17910E80)
#define IAPIMEPMFNN_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x17910E90)
#define IAPIMEPMFNN_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x17910EA0)
#define IAPIMEPMFNN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17910EB0)

namespace offsets {
struct IAPIMEPMFNN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88139u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Value_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Kind_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17910F00u;
    static constexpr ::std::uintptr_t kRva_get_Kind = 0x17910E70u;
    static constexpr int kSlot_get_Kind = 4;
    static constexpr ::std::uintptr_t kRva_set_Kind = 0x17910E80u;
    static constexpr ::std::uintptr_t kRva_get_Value = 0x17910E90u;
    static constexpr int kSlot_get_Value = 5;
    static constexpr ::std::uintptr_t kRva_set_Value = 0x17910EA0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17910EB0u;
    static constexpr int kSlot_Dispose = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IAPIMEPMFNN_TypeDefinitionIndex = 88139u;
#pragma pack(push, 1)
class IAPIMEPMFNN : public ::Il2CppObject {
public:
    ::Il2CppObject* m_Value_k_u_BackingField; // 0x10
    ::Il2CppObject* m_Kind_k_u_BackingField; // 0x18
    ::System::Boolean GFAMGLFOMGI; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17910F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAPIMEPMFNN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAPIMEPMFNN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Kind = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Kind { static constexpr ::std::uintptr_t rva = 0x17910E70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Kind"; using Fn = Fn_get_Kind; };
    ::Il2CppObject* get_Kind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAPIMEPMFNN_GET_KIND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAPIMEPMFNN_GET_KIND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Kind() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_Kind = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Kind { static constexpr ::std::uintptr_t rva = 0x17910E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Kind"; using Fn = Fn_set_Kind; };
    ::System::Void set_Kind(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAPIMEPMFNN_SET_KIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAPIMEPMFNN_SET_KIND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Value = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Value { static constexpr ::std::uintptr_t rva = 0x17910E90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Value"; using Fn = Fn_get_Value; };
    ::Il2CppObject* get_Value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAPIMEPMFNN_GET_VALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAPIMEPMFNN_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Value() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_Value = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Value { static constexpr ::std::uintptr_t rva = 0x17910EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Value"; using Fn = Fn_set_Value; };
    ::System::Void set_Value(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAPIMEPMFNN_SET_VALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAPIMEPMFNN_SET_VALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17910EB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAPIMEPMFNN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAPIMEPMFNN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IAPIMEPMFNN) == 0x28, "IAPIMEPMFNN size mismatch");
static_assert(offsetof(IAPIMEPMFNN, m_Value_k_u_BackingField) == 0x10, "IAPIMEPMFNN.m_Value_k_u_BackingField offset mismatch");
static_assert(offsetof(IAPIMEPMFNN, m_Kind_k_u_BackingField) == 0x18, "IAPIMEPMFNN.m_Kind_k_u_BackingField offset mismatch");
static_assert(offsetof(IAPIMEPMFNN, GFAMGLFOMGI) == 0x20, "IAPIMEPMFNN.GFAMGLFOMGI offset mismatch");
UNITYSDK_DIAG_POP
