#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Core_263026/sc/ScopeN.h"

#define SYSTEM_LINQ_EXPRESSIONS_SCOPEWITHTYPE_CTOR_OFFSET UNITYSDK_OFFSET(0x20FDC8A0)
#define SYSTEM_LINQ_EXPRESSIONS_SCOPEWITHTYPE_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x20FDC910)
#define SYSTEM_LINQ_EXPRESSIONS_SCOPEWITHTYPE_REWRITE_OFFSET UNITYSDK_OFFSET(0x20FDC920)

namespace System::Linq::Expressions {
namespace offsets {
struct ScopeWithType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3202u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Type_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20FDC8A0u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0x20FDC910u;
    static constexpr int kSlot_get_Type = 5;
    static constexpr ::std::uintptr_t kRva_Rewrite = 0x20FDC920u;
    static constexpr int kSlot_Rewrite = 14;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ScopeWithType_TypeDefinitionIndex = 3202u;
#pragma pack(push, 1)
class ScopeWithType : public ::System::Linq::Expressions::ScopeN {
public:
    ::System::Type* m_Type_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::System::Type*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20FDC8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::Il2CppObject* a2, ::System::Type* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_SCOPEWITHTYPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_SCOPEWITHTYPE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Type = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0x20FDC910u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::System::Type* get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_SCOPEWITHTYPE_GET_TYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_SCOPEWITHTYPE_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Type* CallVirtual_get_Type() {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Rewrite = ::System::Linq::Expressions::BlockExpression* (*)(void*, ::Il2CppObject*, ::Il2CppArray<::System::Linq::Expressions::Expression*>*, const ::MethodInfo*);
    struct Hook_Rewrite { static constexpr ::std::uintptr_t rva = 0x20FDC920u; static constexpr int slot = 14; static constexpr ::std::string_view name = "Rewrite"; using Fn = Fn_Rewrite; };
    ::System::Linq::Expressions::BlockExpression* Rewrite(::Il2CppObject* a1, ::Il2CppArray<::System::Linq::Expressions::Expression*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_SCOPEWITHTYPE_REWRITE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::BlockExpression* (*)(void*, ::Il2CppObject*, ::Il2CppArray<::System::Linq::Expressions::Expression*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_SCOPEWITHTYPE_REWRITE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Linq::Expressions::BlockExpression* CallVirtual_Rewrite(::Il2CppObject* a1, ::Il2CppArray<::System::Linq::Expressions::Expression*>* a2) {
        return ::unitysdk::invoke_virtual<::System::Linq::Expressions::BlockExpression*>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ScopeWithType) == 0x28, "ScopeWithType size mismatch");
static_assert(offsetof(ScopeWithType, m_Type_k_u_BackingField) == 0x20, "ScopeWithType.m_Type_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Linq::Expressions
