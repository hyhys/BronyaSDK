#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_PROBUILDER_INTERNALUTILITY_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET UNITYSDK_OFFSET(0x21391230)
#define UNITYENGINE_PROBUILDER_INTERNALUTILITY_U_U_C_U_DISPLAYCLASS6_0_TRYPARSECOLOR_B_0_OFFSET UNITYSDK_OFFSET(0x213915C0)

namespace UnityEngine::ProBuilder {
namespace offsets {
struct InternalUtility__u_u_c_u_DisplayClass6_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46271u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_valid = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21391230u;
    static constexpr ::std::uintptr_t kRva_m_TryParseColor_b_u_0 = 0x213915C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InternalUtility__u_u_c_u_DisplayClass6_0_TypeDefinitionIndex = 46271u;
#pragma pack(push, 1)
class InternalUtility__u_u_c_u_DisplayClass6_0 : public ::Il2CppObject {
public:
    ::System::String* valid; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21391230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_INTERNALUTILITY_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_INTERNALUTILITY_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryParseColor_b_u_0 = ::System::Boolean (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_m_TryParseColor_b_u_0 { static constexpr ::std::uintptr_t rva = 0x213915C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TryParseColor>b__0"; using Fn = Fn_m_TryParseColor_b_u_0; };
    ::System::Boolean m_TryParseColor_b_u_0(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_INTERNALUTILITY_U_U_C_U_DISPLAYCLASS6_0_TRYPARSECOLOR_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_INTERNALUTILITY_U_U_C_U_DISPLAYCLASS6_0_TRYPARSECOLOR_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InternalUtility__u_u_c_u_DisplayClass6_0) == 0x18, "InternalUtility__u_u_c_u_DisplayClass6_0 size mismatch");
static_assert(offsetof(InternalUtility__u_u_c_u_DisplayClass6_0, valid) == 0x10, "InternalUtility__u_u_c_u_DisplayClass6_0.valid offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder
