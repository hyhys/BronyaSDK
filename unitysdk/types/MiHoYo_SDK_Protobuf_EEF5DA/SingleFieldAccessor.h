#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYo_SDK_Protobuf_EEF5DA/FieldAccessorBase.h"

#define MIHOYO_SDK_PROTOBUF_REFLECTION_SINGLEFIELDACCESSOR_CTOR_OFFSET UNITYSDK_OFFSET(0x1DBA0C20)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_SINGLEFIELDACCESSOR_SETVALUE_OFFSET UNITYSDK_OFFSET(0x1DBB58F0)

namespace MiHoYo::SDK::Protobuf::Reflection {
namespace offsets {
struct SingleFieldAccessor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37541u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_setValueDelegate = 0x20u;
    static constexpr ::std::size_t kField_clearDelegate = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DBA0C20u;
    static constexpr ::std::uintptr_t kRva_SetValue = 0x1DBB58F0u;
    static constexpr int kSlot_SetValue = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SingleFieldAccessor_TypeDefinitionIndex = 37541u;
#pragma pack(push, 1)
class SingleFieldAccessor : public ::MiHoYo::SDK::Protobuf::Reflection::FieldAccessorBase {
public:
    using u_u_c_u_DisplayClass2_0 = ::MiHoYo::SDK::Protobuf::Reflection::SingleFieldAccessor__u_u_c_u_DisplayClass2_0;
    ::Il2CppObject* setValueDelegate; // 0x20
    ::Il2CppObject* clearDelegate; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Reflection::PropertyInfo*, ::MiHoYo::SDK::Protobuf::Reflection::FieldDescriptor*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DBA0C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Reflection::PropertyInfo* a1, ::MiHoYo::SDK::Protobuf::Reflection::FieldDescriptor* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_SINGLEFIELDACCESSOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Reflection::PropertyInfo*, ::MiHoYo::SDK::Protobuf::Reflection::FieldDescriptor*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_SINGLEFIELDACCESSOR_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetValue = ::System::Void (*)(void*, ::MiHoYo::SDK::Protobuf::IMessage*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetValue { static constexpr ::std::uintptr_t rva = 0x1DBB58F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "SetValue"; using Fn = Fn_SetValue; };
    ::System::Void SetValue(::MiHoYo::SDK::Protobuf::IMessage* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_SINGLEFIELDACCESSOR_SETVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Protobuf::IMessage*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_SINGLEFIELDACCESSOR_SETVALUE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_SetValue(::MiHoYo::SDK::Protobuf::IMessage* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SingleFieldAccessor) == 0x30, "SingleFieldAccessor size mismatch");
static_assert(offsetof(SingleFieldAccessor, setValueDelegate) == 0x20, "SingleFieldAccessor.setValueDelegate offset mismatch");
static_assert(offsetof(SingleFieldAccessor, clearDelegate) == 0x28, "SingleFieldAccessor.clearDelegate offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Protobuf::Reflection
