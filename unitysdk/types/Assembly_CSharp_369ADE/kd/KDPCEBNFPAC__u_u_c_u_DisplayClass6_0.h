#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KDPCEBNFPAC_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC2DF130)
#define KDPCEBNFPAC_U_U_C_U_DISPLAYCLASS6_0_SHOWFULLSCREENTRANSFER_B_0_OFFSET UNITYSDK_OFFSET(0xC2E0440)

namespace offsets {
struct KDPCEBNFPAC__u_u_c_u_DisplayClass6_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84855u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_hiddenPromise = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2DF130u;
    static constexpr ::std::uintptr_t kRva_m_ShowFullScreenTransfer_b_u_0 = 0xC2E0440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KDPCEBNFPAC__u_u_c_u_DisplayClass6_0_TypeDefinitionIndex = 84855u;
#pragma pack(push, 1)
class KDPCEBNFPAC__u_u_c_u_DisplayClass6_0 : public ::Il2CppObject {
public:
    ::KDPCEBNFPAC* u_u_4_u_this; // 0x10
    ::RPG::Client::Promises::Promise* hiddenPromise; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2DF130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDPCEBNFPAC_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDPCEBNFPAC_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowFullScreenTransfer_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowFullScreenTransfer_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC2E0440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowFullScreenTransfer>b__0"; using Fn = Fn_m_ShowFullScreenTransfer_b_u_0; };
    ::System::Void m_ShowFullScreenTransfer_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDPCEBNFPAC_U_U_C_U_DISPLAYCLASS6_0_SHOWFULLSCREENTRANSFER_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDPCEBNFPAC_U_U_C_U_DISPLAYCLASS6_0_SHOWFULLSCREENTRANSFER_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KDPCEBNFPAC__u_u_c_u_DisplayClass6_0) == 0x20, "KDPCEBNFPAC__u_u_c_u_DisplayClass6_0 size mismatch");
static_assert(offsetof(KDPCEBNFPAC__u_u_c_u_DisplayClass6_0, u_u_4_u_this) == 0x10, "KDPCEBNFPAC__u_u_c_u_DisplayClass6_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(KDPCEBNFPAC__u_u_c_u_DisplayClass6_0, hiddenPromise) == 0x18, "KDPCEBNFPAC__u_u_c_u_DisplayClass6_0.hiddenPromise offset mismatch");
UNITYSDK_DIAG_POP
