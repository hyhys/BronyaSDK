#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GOOGLE_PROTOBUF_REFLECTION_ONEOFACCESSOR_CTOR_OFFSET UNITYSDK_OFFSET(0x1D838E20)
#define GOOGLE_PROTOBUF_REFLECTION_ONEOFACCESSOR_GETCASEFIELDDESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x1D839430)

namespace Google::Protobuf::Reflection {
namespace offsets {
struct OneofAccessor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5572u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_clearDelegate = 0x10u;
    static constexpr ::std::size_t kField_descriptor = 0x18u;
    static constexpr ::std::size_t kField_caseDelegate = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D838E20u;
    static constexpr ::std::uintptr_t kRva_GetCaseFieldDescriptor = 0x1D839430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OneofAccessor_TypeDefinitionIndex = 5572u;
#pragma pack(push, 1)
class OneofAccessor : public ::Il2CppObject {
public:
    ::Il2CppObject* clearDelegate; // 0x10
    ::Google::Protobuf::Reflection::OneofDescriptor* descriptor; // 0x18
    ::Il2CppObject* caseDelegate; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Reflection::PropertyInfo*, ::System::Reflection::MethodInfo_*, ::Google::Protobuf::Reflection::OneofDescriptor*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D838E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Reflection::PropertyInfo* a1, ::System::Reflection::MethodInfo_* a2, ::Google::Protobuf::Reflection::OneofDescriptor* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_ONEOFACCESSOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Reflection::PropertyInfo*, ::System::Reflection::MethodInfo_*, ::Google::Protobuf::Reflection::OneofDescriptor*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_ONEOFACCESSOR_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetCaseFieldDescriptor = ::Google::Protobuf::Reflection::FieldDescriptor* (*)(void*, ::Google::Protobuf::IMessage*, const ::MethodInfo*);
    struct Hook_GetCaseFieldDescriptor { static constexpr ::std::uintptr_t rva = 0x1D839430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCaseFieldDescriptor"; using Fn = Fn_GetCaseFieldDescriptor; };
    ::Google::Protobuf::Reflection::FieldDescriptor* GetCaseFieldDescriptor(::Google::Protobuf::IMessage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_REFLECTION_ONEOFACCESSOR_GETCASEFIELDDESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::FieldDescriptor* (*)(void*, ::Google::Protobuf::IMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_REFLECTION_ONEOFACCESSOR_GETCASEFIELDDESCRIPTOR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OneofAccessor) == 0x28, "OneofAccessor size mismatch");
static_assert(offsetof(OneofAccessor, clearDelegate) == 0x10, "OneofAccessor.clearDelegate offset mismatch");
static_assert(offsetof(OneofAccessor, descriptor) == 0x18, "OneofAccessor.descriptor offset mismatch");
static_assert(offsetof(OneofAccessor, caseDelegate) == 0x20, "OneofAccessor.caseDelegate offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Google::Protobuf::Reflection
