#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NCFDMBOBAGN_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCB7C8B0)
#define NCFDMBOBAGN_U_U_C_U_DISPLAYCLASS4_0_COMPILENODEENTRY_B_0_OFFSET UNITYSDK_OFFSET(0xCB7CDA0)

namespace offsets {
struct NCFDMBOBAGN__u_u_c_u_DisplayClass4_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68275u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_textNode = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB7C8B0u;
    static constexpr ::std::uintptr_t kRva_m_CompileNodeEntry_b_u_0 = 0xCB7CDA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NCFDMBOBAGN__u_u_c_u_DisplayClass4_0_TypeDefinitionIndex = 68275u;
#pragma pack(push, 1)
class NCFDMBOBAGN__u_u_c_u_DisplayClass4_0 : public ::Il2CppObject {
public:
    ::FMKEJLGKEMH* textNode; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB7C8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCFDMBOBAGN_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCFDMBOBAGN_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CompileNodeEntry_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightRichTextNodeCompiler*, const ::MethodInfo*);
    struct Hook_m_CompileNodeEntry_b_u_0 { static constexpr ::std::uintptr_t rva = 0xCB7CDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CompileNodeEntry>b__0"; using Fn = Fn_m_CompileNodeEntry_b_u_0; };
    ::System::Boolean m_CompileNodeEntry_b_u_0(::RPG::Client::GridFightRichTextNodeCompiler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCFDMBOBAGN_U_U_C_U_DISPLAYCLASS4_0_COMPILENODEENTRY_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightRichTextNodeCompiler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCFDMBOBAGN_U_U_C_U_DISPLAYCLASS4_0_COMPILENODEENTRY_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NCFDMBOBAGN__u_u_c_u_DisplayClass4_0) == 0x18, "NCFDMBOBAGN__u_u_c_u_DisplayClass4_0 size mismatch");
static_assert(offsetof(NCFDMBOBAGN__u_u_c_u_DisplayClass4_0, textNode) == 0x10, "NCFDMBOBAGN__u_u_c_u_DisplayClass4_0.textNode offset mismatch");
UNITYSDK_DIAG_POP
