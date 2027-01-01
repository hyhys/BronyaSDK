#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MessagePack_D23081/ar/ArgumentField.h"

#define MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DB44540)
#define MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_U_U_C_U_DISPLAYCLASS17_0_BUILDDESERIALIZEINTERNALDESERIALIZELOOPSTRINGKEY_G_FORBODY_0_OFFSET UNITYSDK_OFFSET(0x1DB49270)

namespace MessagePack::Internal {
namespace offsets {
struct DynamicObjectTypeBuilder__u_u_c_u_DisplayClass17_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7347u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_reader = 0x10u;
    static constexpr ::std::size_t kField_localResult = 0x20u;
    static constexpr ::std::size_t kField_buffer = 0x28u;
    static constexpr ::std::size_t kField_automata = 0x30u;
    static constexpr ::std::size_t kField_localResolver = 0x38u;
    static constexpr ::std::size_t kField_il = 0x40u;
    static constexpr ::std::size_t kField_infoList = 0x48u;
    static constexpr ::std::size_t kField_tryEmitLoadCustomFormatter = 0x50u;
    static constexpr ::std::size_t kField_options = 0x58u;
    static constexpr ::std::size_t kField_longKey = 0x68u;
    static constexpr ::std::size_t kField_typeBuilder = 0x70u;
    static constexpr ::std::size_t kField_canOverwrite = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DB44540u;
    static constexpr ::std::uintptr_t kRva_m_BuildDeserializeInternalDeserializeLoopStringKey_g_u_ForBody_0 = 0x1DB49270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DynamicObjectTypeBuilder__u_u_c_u_DisplayClass17_0_TypeDefinitionIndex = 7347u;
#pragma pack(push, 1)
class DynamicObjectTypeBuilder__u_u_c_u_DisplayClass17_0 : public ::Il2CppObject {
public:
    ::MessagePack::Internal::ArgumentField reader; // 0x10
    ::System::Reflection::Emit::LocalBuilder* localResult; // 0x20
    ::System::Reflection::Emit::LocalBuilder* buffer; // 0x28
    ::MessagePack::Internal::AutomataDictionary* automata; // 0x30
    ::System::Reflection::Emit::LocalBuilder* localResolver; // 0x38
    ::System::Reflection::Emit::ILGenerator* il; // 0x40
    ::Il2CppArray<::MessagePack::Internal::DynamicObjectTypeBuilder__DeserializeInfo*>* infoList; // 0x48
    ::Il2CppObject* tryEmitLoadCustomFormatter; // 0x50
    ::MessagePack::Internal::ArgumentField options; // 0x58
    ::System::Reflection::Emit::LocalBuilder* longKey; // 0x68
    ::System::Reflection::Emit::TypeBuilder* typeBuilder; // 0x70
    ::System::Boolean canOverwrite; // 0x78
    ::std::uint8_t _tail_pad_0x79[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DB44540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BuildDeserializeInternalDeserializeLoopStringKey_g_u_ForBody_0 = ::System::Void (*)(void*, ::System::Reflection::Emit::LocalBuilder*, const ::MethodInfo*);
    struct Hook_m_BuildDeserializeInternalDeserializeLoopStringKey_g_u_ForBody_0 { static constexpr ::std::uintptr_t rva = 0x1DB49270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<BuildDeserializeInternalDeserializeLoopStringKey>g__ForBody|0"; using Fn = Fn_m_BuildDeserializeInternalDeserializeLoopStringKey_g_u_ForBody_0; };
    ::System::Void m_BuildDeserializeInternalDeserializeLoopStringKey_g_u_ForBody_0(::System::Reflection::Emit::LocalBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_U_U_C_U_DISPLAYCLASS17_0_BUILDDESERIALIZEINTERNALDESERIALIZELOOPSTRINGKEY_G_FORBODY_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Reflection::Emit::LocalBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_U_U_C_U_DISPLAYCLASS17_0_BUILDDESERIALIZEINTERNALDESERIALIZELOOPSTRINGKEY_G_FORBODY_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DynamicObjectTypeBuilder__u_u_c_u_DisplayClass17_0) == 0x80, "DynamicObjectTypeBuilder__u_u_c_u_DisplayClass17_0 size mismatch");
static_assert(offsetof(DynamicObjectTypeBuilder__u_u_c_u_DisplayClass17_0, reader) == 0x10, "DynamicObjectTypeBuilder__u_u_c_u_DisplayClass17_0.reader offset mismatch");
static_assert(offsetof(DynamicObjectTypeBuilder__u_u_c_u_DisplayClass17_0, localResult) == 0x20, "DynamicObjectTypeBuilder__u_u_c_u_DisplayClass17_0.localResult offset mismatch");
static_assert(offsetof(DynamicObjectTypeBuilder__u_u_c_u_DisplayClass17_0, buffer) == 0x28, "DynamicObjectTypeBuilder__u_u_c_u_DisplayClass17_0.buffer offset mismatch");
static_assert(offsetof(DynamicObjectTypeBuilder__u_u_c_u_DisplayClass17_0, automata) == 0x30, "DynamicObjectTypeBuilder__u_u_c_u_DisplayClass17_0.automata offset mismatch");
static_assert(offsetof(DynamicObjectTypeBuilder__u_u_c_u_DisplayClass17_0, localResolver) == 0x38, "DynamicObjectTypeBuilder__u_u_c_u_DisplayClass17_0.localResolver offset mismatch");
static_assert(offsetof(DynamicObjectTypeBuilder__u_u_c_u_DisplayClass17_0, il) == 0x40, "DynamicObjectTypeBuilder__u_u_c_u_DisplayClass17_0.il offset mismatch");
static_assert(offsetof(DynamicObjectTypeBuilder__u_u_c_u_DisplayClass17_0, infoList) == 0x48, "DynamicObjectTypeBuilder__u_u_c_u_DisplayClass17_0.infoList offset mismatch");
static_assert(offsetof(DynamicObjectTypeBuilder__u_u_c_u_DisplayClass17_0, tryEmitLoadCustomFormatter) == 0x50, "DynamicObjectTypeBuilder__u_u_c_u_DisplayClass17_0.tryEmitLoadCustomFormatter offset mismatch");
static_assert(offsetof(DynamicObjectTypeBuilder__u_u_c_u_DisplayClass17_0, options) == 0x58, "DynamicObjectTypeBuilder__u_u_c_u_DisplayClass17_0.options offset mismatch");
static_assert(offsetof(DynamicObjectTypeBuilder__u_u_c_u_DisplayClass17_0, longKey) == 0x68, "DynamicObjectTypeBuilder__u_u_c_u_DisplayClass17_0.longKey offset mismatch");
static_assert(offsetof(DynamicObjectTypeBuilder__u_u_c_u_DisplayClass17_0, typeBuilder) == 0x70, "DynamicObjectTypeBuilder__u_u_c_u_DisplayClass17_0.typeBuilder offset mismatch");
static_assert(offsetof(DynamicObjectTypeBuilder__u_u_c_u_DisplayClass17_0, canOverwrite) == 0x78, "DynamicObjectTypeBuilder__u_u_c_u_DisplayClass17_0.canOverwrite offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack::Internal
