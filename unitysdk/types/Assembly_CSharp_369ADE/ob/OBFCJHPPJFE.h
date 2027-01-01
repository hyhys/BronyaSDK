#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OBFCJHPPJFE_CTOR_OFFSET UNITYSDK_OFFSET(0xCE56D30)
#define OBFCJHPPJFE_GET_PROPERTYCONTEXT_OFFSET UNITYSDK_OFFSET(0xCE56D10)
#define OBFCJHPPJFE_SET_PROPERTYCONTEXT_OFFSET UNITYSDK_OFFSET(0xCE56D20)

namespace offsets {
struct OBFCJHPPJFE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54124u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PropertyContext_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE56D30u;
    static constexpr ::std::uintptr_t kRva_get_PropertyContext = 0xCE56D10u;
    static constexpr int kSlot_get_PropertyContext = 4;
    static constexpr ::std::uintptr_t kRva_set_PropertyContext = 0xCE56D20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OBFCJHPPJFE_TypeDefinitionIndex = 54124u;
#pragma pack(push, 1)
class OBFCJHPPJFE : public ::Il2CppObject {
public:
    ::Il2CppObject* m_PropertyContext_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE56D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBFCJHPPJFE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBFCJHPPJFE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PropertyContext = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropertyContext { static constexpr ::std::uintptr_t rva = 0xCE56D10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_PropertyContext"; using Fn = Fn_get_PropertyContext; };
    ::Il2CppObject* get_PropertyContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBFCJHPPJFE_GET_PROPERTYCONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBFCJHPPJFE_GET_PROPERTYCONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_PropertyContext() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_PropertyContext = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_PropertyContext { static constexpr ::std::uintptr_t rva = 0xCE56D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PropertyContext"; using Fn = Fn_set_PropertyContext; };
    ::System::Void set_PropertyContext(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBFCJHPPJFE_SET_PROPERTYCONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBFCJHPPJFE_SET_PROPERTYCONTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OBFCJHPPJFE) == 0x18, "OBFCJHPPJFE size mismatch");
static_assert(offsetof(OBFCJHPPJFE, m_PropertyContext_k_u_BackingField) == 0x10, "OBFCJHPPJFE.m_PropertyContext_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
