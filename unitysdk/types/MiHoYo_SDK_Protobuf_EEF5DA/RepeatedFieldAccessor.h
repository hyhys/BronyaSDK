#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYo_SDK_Protobuf_EEF5DA/FieldAccessorBase.h"

#define MIHOYO_SDK_PROTOBUF_REFLECTION_REPEATEDFIELDACCESSOR_CTOR_OFFSET UNITYSDK_OFFSET(0x1DBA1040)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_REPEATEDFIELDACCESSOR_SETVALUE_OFFSET UNITYSDK_OFFSET(0x1DBB3A70)

namespace MiHoYo::SDK::Protobuf::Reflection {
namespace offsets {
struct RepeatedFieldAccessor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37538u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DBA1040u;
    static constexpr ::std::uintptr_t kRva_SetValue = 0x1DBB3A70u;
    static constexpr int kSlot_SetValue = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RepeatedFieldAccessor_TypeDefinitionIndex = 37538u;
#pragma pack(push, 1)
class RepeatedFieldAccessor : public ::MiHoYo::SDK::Protobuf::Reflection::FieldAccessorBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Reflection::PropertyInfo*, ::MiHoYo::SDK::Protobuf::Reflection::FieldDescriptor*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DBA1040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Reflection::PropertyInfo* a1, ::MiHoYo::SDK::Protobuf::Reflection::FieldDescriptor* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_REPEATEDFIELDACCESSOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Reflection::PropertyInfo*, ::MiHoYo::SDK::Protobuf::Reflection::FieldDescriptor*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_REPEATEDFIELDACCESSOR_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetValue = ::System::Void (*)(void*, ::MiHoYo::SDK::Protobuf::IMessage*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetValue { static constexpr ::std::uintptr_t rva = 0x1DBB3A70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "SetValue"; using Fn = Fn_SetValue; };
    ::System::Void SetValue(::MiHoYo::SDK::Protobuf::IMessage* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_REPEATEDFIELDACCESSOR_SETVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Protobuf::IMessage*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_REPEATEDFIELDACCESSOR_SETVALUE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_SetValue(::MiHoYo::SDK::Protobuf::IMessage* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RepeatedFieldAccessor) == 0x20, "RepeatedFieldAccessor size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Protobuf::Reflection
