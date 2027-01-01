#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/la/Label.h"

#define MESSAGEPACK_INTERNAL_AUTOMATADICTIONARY_AUTOMATANODE_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DB2B550)
#define MESSAGEPACK_INTERNAL_AUTOMATADICTIONARY_AUTOMATANODE_U_U_C_U_DISPLAYCLASS16_0_EMITSEARCHNEXTCORE_B_3_OFFSET UNITYSDK_OFFSET(0x1DB2B700)
#define MESSAGEPACK_INTERNAL_AUTOMATADICTIONARY_AUTOMATANODE_U_U_C_U_DISPLAYCLASS16_0_EMITSEARCHNEXTCORE_B_2_OFFSET UNITYSDK_OFFSET(0x1DB2B790)

namespace MessagePack::Internal {
namespace offsets {
struct AutomataDictionary__AutomataNode__u_u_c_u_DisplayClass16_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7308u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_il = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DB2B550u;
    static constexpr ::std::uintptr_t kRva_m_EmitSearchNextCore_b_u_3 = 0x1DB2B700u;
    static constexpr ::std::uintptr_t kRva_m_EmitSearchNextCore_b_u_2 = 0x1DB2B790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AutomataDictionary__AutomataNode__u_u_c_u_DisplayClass16_0_TypeDefinitionIndex = 7308u;
#pragma pack(push, 1)
class AutomataDictionary__AutomataNode__u_u_c_u_DisplayClass16_0 : public ::Il2CppObject {
public:
    ::System::Reflection::Emit::ILGenerator* il; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DB2B550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_AUTOMATADICTIONARY_AUTOMATANODE_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_AUTOMATADICTIONARY_AUTOMATANODE_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_EmitSearchNextCore_b_u_3 = ::System::Reflection::Emit::Label (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_EmitSearchNextCore_b_u_3 { static constexpr ::std::uintptr_t rva = 0x1DB2B700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<EmitSearchNextCore>b__3"; using Fn = Fn_m_EmitSearchNextCore_b_u_3; };
    ::System::Reflection::Emit::Label m_EmitSearchNextCore_b_u_3(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_AUTOMATADICTIONARY_AUTOMATANODE_U_U_C_U_DISPLAYCLASS16_0_EMITSEARCHNEXTCORE_B_3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::Emit::Label (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_AUTOMATADICTIONARY_AUTOMATANODE_U_U_C_U_DISPLAYCLASS16_0_EMITSEARCHNEXTCORE_B_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_EmitSearchNextCore_b_u_2 = ::System::Reflection::Emit::Label (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_EmitSearchNextCore_b_u_2 { static constexpr ::std::uintptr_t rva = 0x1DB2B790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<EmitSearchNextCore>b__2"; using Fn = Fn_m_EmitSearchNextCore_b_u_2; };
    ::System::Reflection::Emit::Label m_EmitSearchNextCore_b_u_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_AUTOMATADICTIONARY_AUTOMATANODE_U_U_C_U_DISPLAYCLASS16_0_EMITSEARCHNEXTCORE_B_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::Emit::Label (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_AUTOMATADICTIONARY_AUTOMATANODE_U_U_C_U_DISPLAYCLASS16_0_EMITSEARCHNEXTCORE_B_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AutomataDictionary__AutomataNode__u_u_c_u_DisplayClass16_0) == 0x18, "AutomataDictionary__AutomataNode__u_u_c_u_DisplayClass16_0 size mismatch");
static_assert(offsetof(AutomataDictionary__AutomataNode__u_u_c_u_DisplayClass16_0, il) == 0x10, "AutomataDictionary__AutomataNode__u_u_c_u_DisplayClass16_0.il offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack::Internal
