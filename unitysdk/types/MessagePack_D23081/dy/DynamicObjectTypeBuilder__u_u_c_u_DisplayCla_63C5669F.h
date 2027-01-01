#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/la/Label.h"

#define MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_U_U_C_U_DISPLAYCLASS17_1_CTOR_OFFSET UNITYSDK_OFFSET(0x1DB49710)
#define MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_U_U_C_U_DISPLAYCLASS17_1_BUILDDESERIALIZEINTERNALDESERIALIZELOOPSTRINGKEY_G_ONFOUNDASSIGNDIRECT_1_OFFSET UNITYSDK_OFFSET(0x1DB49720)
#define MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_U_U_C_U_DISPLAYCLASS17_1_BUILDDESERIALIZEINTERNALDESERIALIZELOOPSTRINGKEY_G_ONFOUNDASSIGNLOCALVARIABLE_2_OFFSET UNITYSDK_OFFSET(0x1DB49960)
#define MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_U_U_C_U_DISPLAYCLASS17_1_BUILDDESERIALIZEINTERNALDESERIALIZELOOPSTRINGKEY_G_ONNOTFOUND_3_OFFSET UNITYSDK_OFFSET(0x1DB49BE0)

namespace MessagePack::Internal {
namespace offsets {
struct DynamicObjectTypeBuilder__u_u_c_u_DisplayClass17_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7348u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CS_u_8_u_locals1 = 0x10u;
    static constexpr ::std::size_t kField_readNext = 0x18u;
    static constexpr ::std::size_t kField_loopEnd = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DB49710u;
    static constexpr ::std::uintptr_t kRva_m_BuildDeserializeInternalDeserializeLoopStringKey_g_u_OnFoundAssignDirect_1 = 0x1DB49720u;
    static constexpr ::std::uintptr_t kRva_m_BuildDeserializeInternalDeserializeLoopStringKey_g_u_OnFoundAssignLocalVariable_2 = 0x1DB49960u;
    static constexpr ::std::uintptr_t kRva_m_BuildDeserializeInternalDeserializeLoopStringKey_g_u_OnNotFound_3 = 0x1DB49BE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DynamicObjectTypeBuilder__u_u_c_u_DisplayClass17_1_TypeDefinitionIndex = 7348u;
#pragma pack(push, 1)
class DynamicObjectTypeBuilder__u_u_c_u_DisplayClass17_1 : public ::Il2CppObject {
public:
    ::MessagePack::Internal::DynamicObjectTypeBuilder__u_u_c_u_DisplayClass17_0* CS_u_8_u_locals1; // 0x10
    ::System::Reflection::Emit::Label readNext; // 0x18
    ::System::Reflection::Emit::Label loopEnd; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DB49710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_U_U_C_U_DISPLAYCLASS17_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_U_U_C_U_DISPLAYCLASS17_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BuildDeserializeInternalDeserializeLoopStringKey_g_u_OnFoundAssignDirect_1 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BuildDeserializeInternalDeserializeLoopStringKey_g_u_OnFoundAssignDirect_1 { static constexpr ::std::uintptr_t rva = 0x1DB49720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<BuildDeserializeInternalDeserializeLoopStringKey>g__OnFoundAssignDirect|1"; using Fn = Fn_m_BuildDeserializeInternalDeserializeLoopStringKey_g_u_OnFoundAssignDirect_1; };
    ::System::Void m_BuildDeserializeInternalDeserializeLoopStringKey_g_u_OnFoundAssignDirect_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_U_U_C_U_DISPLAYCLASS17_1_BUILDDESERIALIZEINTERNALDESERIALIZELOOPSTRINGKEY_G_ONFOUNDASSIGNDIRECT_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_U_U_C_U_DISPLAYCLASS17_1_BUILDDESERIALIZEINTERNALDESERIALIZELOOPSTRINGKEY_G_ONFOUNDASSIGNDIRECT_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BuildDeserializeInternalDeserializeLoopStringKey_g_u_OnFoundAssignLocalVariable_2 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BuildDeserializeInternalDeserializeLoopStringKey_g_u_OnFoundAssignLocalVariable_2 { static constexpr ::std::uintptr_t rva = 0x1DB49960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<BuildDeserializeInternalDeserializeLoopStringKey>g__OnFoundAssignLocalVariable|2"; using Fn = Fn_m_BuildDeserializeInternalDeserializeLoopStringKey_g_u_OnFoundAssignLocalVariable_2; };
    ::System::Void m_BuildDeserializeInternalDeserializeLoopStringKey_g_u_OnFoundAssignLocalVariable_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_U_U_C_U_DISPLAYCLASS17_1_BUILDDESERIALIZEINTERNALDESERIALIZELOOPSTRINGKEY_G_ONFOUNDASSIGNLOCALVARIABLE_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_U_U_C_U_DISPLAYCLASS17_1_BUILDDESERIALIZEINTERNALDESERIALIZELOOPSTRINGKEY_G_ONFOUNDASSIGNLOCALVARIABLE_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BuildDeserializeInternalDeserializeLoopStringKey_g_u_OnNotFound_3 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_BuildDeserializeInternalDeserializeLoopStringKey_g_u_OnNotFound_3 { static constexpr ::std::uintptr_t rva = 0x1DB49BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<BuildDeserializeInternalDeserializeLoopStringKey>g__OnNotFound|3"; using Fn = Fn_m_BuildDeserializeInternalDeserializeLoopStringKey_g_u_OnNotFound_3; };
    ::System::Void m_BuildDeserializeInternalDeserializeLoopStringKey_g_u_OnNotFound_3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_U_U_C_U_DISPLAYCLASS17_1_BUILDDESERIALIZEINTERNALDESERIALIZELOOPSTRINGKEY_G_ONNOTFOUND_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_U_U_C_U_DISPLAYCLASS17_1_BUILDDESERIALIZEINTERNALDESERIALIZELOOPSTRINGKEY_G_ONNOTFOUND_3_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DynamicObjectTypeBuilder__u_u_c_u_DisplayClass17_1) == 0x20, "DynamicObjectTypeBuilder__u_u_c_u_DisplayClass17_1 size mismatch");
static_assert(offsetof(DynamicObjectTypeBuilder__u_u_c_u_DisplayClass17_1, CS_u_8_u_locals1) == 0x10, "DynamicObjectTypeBuilder__u_u_c_u_DisplayClass17_1.CS_u_8_u_locals1 offset mismatch");
static_assert(offsetof(DynamicObjectTypeBuilder__u_u_c_u_DisplayClass17_1, readNext) == 0x18, "DynamicObjectTypeBuilder__u_u_c_u_DisplayClass17_1.readNext offset mismatch");
static_assert(offsetof(DynamicObjectTypeBuilder__u_u_c_u_DisplayClass17_1, loopEnd) == 0x1C, "DynamicObjectTypeBuilder__u_u_c_u_DisplayClass17_1.loopEnd offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack::Internal
