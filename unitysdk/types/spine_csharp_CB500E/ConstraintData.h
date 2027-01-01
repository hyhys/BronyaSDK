#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SPINE_CONSTRAINTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x20E4BFA0)
#define SPINE_CONSTRAINTDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0x20E4C010)
#define SPINE_CONSTRAINTDATA_GET_ORDER_OFFSET UNITYSDK_OFFSET(0x20E4C020)
#define SPINE_CONSTRAINTDATA_SET_ORDER_OFFSET UNITYSDK_OFFSET(0x20E4C030)
#define SPINE_CONSTRAINTDATA_GET_SKINREQUIRED_OFFSET UNITYSDK_OFFSET(0x20E4C040)
#define SPINE_CONSTRAINTDATA_SET_SKINREQUIRED_OFFSET UNITYSDK_OFFSET(0x20E4C050)
#define SPINE_CONSTRAINTDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20E4C060)

namespace Spine {
namespace offsets {
struct ConstraintData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41255u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_name = 0x10u;
    static constexpr ::std::size_t kField_order = 0x18u;
    static constexpr ::std::size_t kField_skinRequired = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E4BFA0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x20E4C010u;
    static constexpr ::std::uintptr_t kRva_get_Order = 0x20E4C020u;
    static constexpr ::std::uintptr_t kRva_set_Order = 0x20E4C030u;
    static constexpr ::std::uintptr_t kRva_get_SkinRequired = 0x20E4C040u;
    static constexpr ::std::uintptr_t kRva_set_SkinRequired = 0x20E4C050u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20E4C060u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConstraintData_TypeDefinitionIndex = 41255u;
#pragma pack(push, 1)
class ConstraintData : public ::Il2CppObject {
public:
    ::System::String* name; // 0x10
    ::System::Int32 order; // 0x18
    ::System::Boolean skinRequired; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E4BFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_CONSTRAINTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_CONSTRAINTDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x20E4C010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_CONSTRAINTDATA_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_CONSTRAINTDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Order = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Order { static constexpr ::std::uintptr_t rva = 0x20E4C020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Order"; using Fn = Fn_get_Order; };
    ::System::Int32 get_Order(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_CONSTRAINTDATA_GET_ORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_CONSTRAINTDATA_GET_ORDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Order = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Order { static constexpr ::std::uintptr_t rva = 0x20E4C030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Order"; using Fn = Fn_set_Order; };
    ::System::Void set_Order(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_CONSTRAINTDATA_SET_ORDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_CONSTRAINTDATA_SET_ORDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkinRequired = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkinRequired { static constexpr ::std::uintptr_t rva = 0x20E4C040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkinRequired"; using Fn = Fn_get_SkinRequired; };
    ::System::Boolean get_SkinRequired(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_CONSTRAINTDATA_GET_SKINREQUIRED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_CONSTRAINTDATA_GET_SKINREQUIRED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkinRequired = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_SkinRequired { static constexpr ::std::uintptr_t rva = 0x20E4C050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkinRequired"; using Fn = Fn_set_SkinRequired; };
    ::System::Void set_SkinRequired(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_CONSTRAINTDATA_SET_SKINREQUIRED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_CONSTRAINTDATA_SET_SKINREQUIRED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20E4C060u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_CONSTRAINTDATA_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_CONSTRAINTDATA_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConstraintData) == 0x20, "ConstraintData size mismatch");
static_assert(offsetof(ConstraintData, name) == 0x10, "ConstraintData.name offset mismatch");
static_assert(offsetof(ConstraintData, order) == 0x18, "ConstraintData.order offset mismatch");
static_assert(offsetof(ConstraintData, skinRequired) == 0x1C, "ConstraintData.skinRequired offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine
