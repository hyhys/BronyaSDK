#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Google_Protobuf_8848CF/FieldAccessorBase.h"

#define GOOGLE_PROTOBUF_REFLECTION_SINGLEFIELDACCESSOR_CTOR_OFFSET UNITYSDK_OFFSET(0x1D840800)
#define GOOGLE_PROTOBUF_REFLECTION_SINGLEFIELDACCESSOR_HASVALUE_OFFSET UNITYSDK_OFFSET(0x1D8410B0)
#define GOOGLE_PROTOBUF_REFLECTION_SINGLEFIELDACCESSOR_SETVALUE_OFFSET UNITYSDK_OFFSET(0x1D8410E0)

namespace Google::Protobuf::Reflection {
namespace offsets {
struct SingleFieldAccessor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5591u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_clearDelegate = 0x20u;
    static constexpr ::std::size_t kField_setValueDelegate = 0x28u;
    static constexpr ::std::size_t kField_hasDelegate = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D840800u;
    static constexpr ::std::uintptr_t kRva_HasValue = 0x1D8410B0u;
    static constexpr int kSlot_HasValue = 7;
    static constexpr ::std::uintptr_t kRva_SetValue = 0x1D8410E0u;
    static constexpr int kSlot_SetValue = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SingleFieldAccessor_TypeDefinitionIndex = 5591u;
#pragma pack(push, 1)
class SingleFieldAccessor : public ::Google::Protobuf::Reflection::FieldAccessorBase {
public:
    using u_u_c = ::Google::Protobuf::Reflection::SingleFieldAccessor__u_u_c;
    using u_u_c_u_DisplayClass3_0 = ::Google::Protobuf::Reflection::SingleFieldAccessor__u_u_c_u_DisplayClass3_0;
    ::Il2CppObject* clearDelegate; // 0x20
    ::Il2CppObject* setValueDelegate; // 0x28
    ::Il2CppObject* hasDelegate; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Reflection::PropertyInfo*, ::Google::Protobuf::Reflection::FieldDescriptor*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D840800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Reflection::PropertyInfo* a1, ::Google::Protobuf::Reflection::FieldDescriptor* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_SINGLEFIELDACCESSOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Reflection::PropertyInfo*, ::Google::Protobuf::Reflection::FieldDescriptor*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_SINGLEFIELDACCESSOR_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HasValue = ::System::Boolean (*)(void*, ::Google::Protobuf::IMessage*, const ::MethodInfo*);
    struct Hook_HasValue { static constexpr ::std::uintptr_t rva = 0x1D8410B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "HasValue"; using Fn = Fn_HasValue; };
    ::System::Boolean HasValue(::Google::Protobuf::IMessage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_SINGLEFIELDACCESSOR_HASVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Google::Protobuf::IMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_SINGLEFIELDACCESSOR_HASVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_HasValue(::Google::Protobuf::IMessage* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_SetValue = ::System::Void (*)(void*, ::Google::Protobuf::IMessage*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetValue { static constexpr ::std::uintptr_t rva = 0x1D8410E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "SetValue"; using Fn = Fn_SetValue; };
    ::System::Void SetValue(::Google::Protobuf::IMessage* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_SINGLEFIELDACCESSOR_SETVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::IMessage*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_SINGLEFIELDACCESSOR_SETVALUE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_SetValue(::Google::Protobuf::IMessage* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SingleFieldAccessor) == 0x38, "SingleFieldAccessor size mismatch");
static_assert(offsetof(SingleFieldAccessor, clearDelegate) == 0x20, "SingleFieldAccessor.clearDelegate offset mismatch");
static_assert(offsetof(SingleFieldAccessor, setValueDelegate) == 0x28, "SingleFieldAccessor.setValueDelegate offset mismatch");
static_assert(offsetof(SingleFieldAccessor, hasDelegate) == 0x30, "SingleFieldAccessor.hasDelegate offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Google::Protobuf::Reflection
