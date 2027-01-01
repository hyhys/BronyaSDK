#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IJLOPPLGLKN_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET UNITYSDK_OFFSET(0xBE0DC40)
#define IJLOPPLGLKN_U_U_C_U_DISPLAYCLASS8_0_SENDPIXAIRPAUSESTAGECSREQWITHCALLBACK_B_0_OFFSET UNITYSDK_OFFSET(0xBE0E270)

namespace offsets {
struct IJLOPPLGLKN__u_u_c_u_DisplayClass8_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83912u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_callback = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE0DC40u;
    static constexpr ::std::uintptr_t kRva_m_SendPixAirPauseStageCsReqWithCallback_b_u_0 = 0xBE0E270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IJLOPPLGLKN__u_u_c_u_DisplayClass8_0_TypeDefinitionIndex = 83912u;
#pragma pack(push, 1)
class IJLOPPLGLKN__u_u_c_u_DisplayClass8_0 : public ::Il2CppObject {
public:
    ::System::Action* callback; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE0DC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJLOPPLGLKN_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJLOPPLGLKN_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SendPixAirPauseStageCsReqWithCallback_b_u_0 = ::System::Void (*)(void*, ::EKJMIJBIIHO*, const ::MethodInfo*);
    struct Hook_m_SendPixAirPauseStageCsReqWithCallback_b_u_0 { static constexpr ::std::uintptr_t rva = 0xBE0E270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SendPixAirPauseStageCsReqWithCallback>b__0"; using Fn = Fn_m_SendPixAirPauseStageCsReqWithCallback_b_u_0; };
    ::System::Void m_SendPixAirPauseStageCsReqWithCallback_b_u_0(::EKJMIJBIIHO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJLOPPLGLKN_U_U_C_U_DISPLAYCLASS8_0_SENDPIXAIRPAUSESTAGECSREQWITHCALLBACK_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKJMIJBIIHO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJLOPPLGLKN_U_U_C_U_DISPLAYCLASS8_0_SENDPIXAIRPAUSESTAGECSREQWITHCALLBACK_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IJLOPPLGLKN__u_u_c_u_DisplayClass8_0) == 0x18, "IJLOPPLGLKN__u_u_c_u_DisplayClass8_0 size mismatch");
static_assert(offsetof(IJLOPPLGLKN__u_u_c_u_DisplayClass8_0, callback) == 0x10, "IJLOPPLGLKN__u_u_c_u_DisplayClass8_0.callback offset mismatch");
UNITYSDK_DIAG_POP
