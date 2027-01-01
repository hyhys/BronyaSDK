#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PROTOBUF_REFLECTION_ONEOFACCESSOR_CTOR_OFFSET UNITYSDK_OFFSET(0x1DBB1880)
#define MIHOYO_SDK_PROTOBUF_REFLECTION_ONEOFACCESSOR_GETCASEFIELDDESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x1DB8B6F0)

namespace MiHoYo::SDK::Protobuf::Reflection {
namespace offsets {
struct OneofAccessor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37529u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_caseDelegate = 0x10u;
    static constexpr ::std::size_t kField_descriptor = 0x18u;
    static constexpr ::std::size_t kField_clearDelegate = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DBB1880u;
    static constexpr ::std::uintptr_t kRva_GetCaseFieldDescriptor = 0x1DB8B6F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OneofAccessor_TypeDefinitionIndex = 37529u;
#pragma pack(push, 1)
class OneofAccessor : public ::Il2CppObject {
public:
    ::Il2CppObject* caseDelegate; // 0x10
    ::MiHoYo::SDK::Protobuf::Reflection::OneofDescriptor* descriptor; // 0x18
    ::Il2CppObject* clearDelegate; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Reflection::PropertyInfo*, ::System::Reflection::MethodInfo_*, ::MiHoYo::SDK::Protobuf::Reflection::OneofDescriptor*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DBB1880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Reflection::PropertyInfo* a1, ::System::Reflection::MethodInfo_* a2, ::MiHoYo::SDK::Protobuf::Reflection::OneofDescriptor* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_ONEOFACCESSOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Reflection::PropertyInfo*, ::System::Reflection::MethodInfo_*, ::MiHoYo::SDK::Protobuf::Reflection::OneofDescriptor*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_ONEOFACCESSOR_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetCaseFieldDescriptor = ::MiHoYo::SDK::Protobuf::Reflection::FieldDescriptor* (*)(void*, ::MiHoYo::SDK::Protobuf::IMessage*, const ::MethodInfo*);
    struct Hook_GetCaseFieldDescriptor { static constexpr ::std::uintptr_t rva = 0x1DB8B6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCaseFieldDescriptor"; using Fn = Fn_GetCaseFieldDescriptor; };
    ::MiHoYo::SDK::Protobuf::Reflection::FieldDescriptor* GetCaseFieldDescriptor(::MiHoYo::SDK::Protobuf::IMessage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_REFLECTION_ONEOFACCESSOR_GETCASEFIELDDESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Protobuf::Reflection::FieldDescriptor* (*)(void*, ::MiHoYo::SDK::Protobuf::IMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_REFLECTION_ONEOFACCESSOR_GETCASEFIELDDESCRIPTOR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OneofAccessor) == 0x28, "OneofAccessor size mismatch");
static_assert(offsetof(OneofAccessor, caseDelegate) == 0x10, "OneofAccessor.caseDelegate offset mismatch");
static_assert(offsetof(OneofAccessor, descriptor) == 0x18, "OneofAccessor.descriptor offset mismatch");
static_assert(offsetof(OneofAccessor, clearDelegate) == 0x20, "OneofAccessor.clearDelegate offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Protobuf::Reflection
