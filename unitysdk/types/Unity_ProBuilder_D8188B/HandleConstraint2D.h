#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define UNITYENGINE_PROBUILDER_HANDLECONSTRAINT2D_CTOR_OFFSET UNITYSDK_OFFSET(0x21385D00)
#define UNITYENGINE_PROBUILDER_HANDLECONSTRAINT2D_CCTOR_OFFSET UNITYSDK_OFFSET(0x21385F90)
#define UNITYENGINE_PROBUILDER_HANDLECONSTRAINT2D_INVERSE_OFFSET UNITYSDK_OFFSET(0x21385D10)
#define UNITYENGINE_PROBUILDER_HANDLECONSTRAINT2D_MASK_OFFSET UNITYSDK_OFFSET(0x21385D70)
#define UNITYENGINE_PROBUILDER_HANDLECONSTRAINT2D_INVERSEMASK_OFFSET UNITYSDK_OFFSET(0x21385DA0)
#define UNITYENGINE_PROBUILDER_HANDLECONSTRAINT2D_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x21385DE0)
#define UNITYENGINE_PROBUILDER_HANDLECONSTRAINT2D_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x21385E20)
#define UNITYENGINE_PROBUILDER_HANDLECONSTRAINT2D_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x21385E60)
#define UNITYENGINE_PROBUILDER_HANDLECONSTRAINT2D_EQUALS_OFFSET UNITYSDK_OFFSET(0x21385E70)
#define UNITYENGINE_PROBUILDER_HANDLECONSTRAINT2D_TOSTRING_OFFSET UNITYSDK_OFFSET(0x21385ED0)

namespace UnityEngine::ProBuilder {
namespace offsets {
struct HandleConstraint2D_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46263u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_x = 0x10u;
    static constexpr ::std::size_t kField_y = 0x14u;
    static constexpr ::std::uint32_t kStatic_None = 0x3F8F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21385D00u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21385F90u;
    static constexpr ::std::uintptr_t kRva_Inverse = 0x21385D10u;
    static constexpr ::std::uintptr_t kRva_Mask = 0x21385D70u;
    static constexpr ::std::uintptr_t kRva_InverseMask = 0x21385DA0u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0x21385DE0u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0x21385E20u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x21385E60u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0x21385E70u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_ToString = 0x21385ED0u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HandleConstraint2D_TypeDefinitionIndex = 46263u;
#pragma pack(push, 1)
class HandleConstraint2D : public ::Il2CppObject {
public:
    ::System::Int32 x; // 0x10
    ::System::Int32 y; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::ProBuilder::HandleConstraint2D** StaticGet_None() noexcept {
        return reinterpret_cast<::UnityEngine::ProBuilder::HandleConstraint2D**>(::Il2CppClass::GetStaticFieldFromIndex(HandleConstraint2D_TypeDefinitionIndex, 0x3F8F0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21385D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_HANDLECONSTRAINT2D_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_HANDLECONSTRAINT2D_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21385F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_HANDLECONSTRAINT2D_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_HANDLECONSTRAINT2D_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Inverse = ::UnityEngine::ProBuilder::HandleConstraint2D* (*)(void*, const ::MethodInfo*);
    struct Hook_Inverse { static constexpr ::std::uintptr_t rva = 0x21385D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Inverse"; using Fn = Fn_Inverse; };
    ::UnityEngine::ProBuilder::HandleConstraint2D* Inverse(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_HANDLECONSTRAINT2D_INVERSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::HandleConstraint2D* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_HANDLECONSTRAINT2D_INVERSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Mask = ::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_Mask { static constexpr ::std::uintptr_t rva = 0x21385D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Mask"; using Fn = Fn_Mask; };
    ::UnityEngine::Vector2 Mask(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_HANDLECONSTRAINT2D_MASK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_HANDLECONSTRAINT2D_MASK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InverseMask = ::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_InverseMask { static constexpr ::std::uintptr_t rva = 0x21385DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InverseMask"; using Fn = Fn_InverseMask; };
    ::UnityEngine::Vector2 InverseMask(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_HANDLECONSTRAINT2D_INVERSEMASK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_HANDLECONSTRAINT2D_INVERSEMASK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::UnityEngine::ProBuilder::HandleConstraint2D*, ::UnityEngine::ProBuilder::HandleConstraint2D*, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0x21385DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::UnityEngine::ProBuilder::HandleConstraint2D* a1, ::UnityEngine::ProBuilder::HandleConstraint2D* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_HANDLECONSTRAINT2D_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::ProBuilder::HandleConstraint2D*, ::UnityEngine::ProBuilder::HandleConstraint2D*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_HANDLECONSTRAINT2D_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::UnityEngine::ProBuilder::HandleConstraint2D*, ::UnityEngine::ProBuilder::HandleConstraint2D*, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0x21385E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::UnityEngine::ProBuilder::HandleConstraint2D* a1, ::UnityEngine::ProBuilder::HandleConstraint2D* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_HANDLECONSTRAINT2D_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::ProBuilder::HandleConstraint2D*, ::UnityEngine::ProBuilder::HandleConstraint2D*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_HANDLECONSTRAINT2D_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x21385E60u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_HANDLECONSTRAINT2D_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_HANDLECONSTRAINT2D_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x21385E70u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_HANDLECONSTRAINT2D_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_HANDLECONSTRAINT2D_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x21385ED0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_HANDLECONSTRAINT2D_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_HANDLECONSTRAINT2D_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HandleConstraint2D) == 0x18, "HandleConstraint2D size mismatch");
static_assert(offsetof(HandleConstraint2D, x) == 0x10, "HandleConstraint2D.x offset mismatch");
static_assert(offsetof(HandleConstraint2D, y) == 0x14, "HandleConstraint2D.y offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder
