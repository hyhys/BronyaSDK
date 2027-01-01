#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FBKGNHKJOPJ_U_U_C_U_DISPLAYCLASS9_1_CTOR_OFFSET UNITYSDK_OFFSET(0x170D7920)
#define FBKGNHKJOPJ_U_U_C_U_DISPLAYCLASS9_1_SHOWLAST_B_2_OFFSET UNITYSDK_OFFSET(0x170D81B0)

namespace offsets {
struct FBKGNHKJOPJ__u_u_c_u_DisplayClass9_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76387u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_controller = 0x10u;
    static constexpr ::std::size_t kField_CS_u_8_u_locals1 = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170D7920u;
    static constexpr ::std::uintptr_t kRva_u_u_ShowLast_b_u_2 = 0x170D81B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FBKGNHKJOPJ__u_u_c_u_DisplayClass9_1_TypeDefinitionIndex = 76387u;
#pragma pack(push, 1)
class FBKGNHKJOPJ__u_u_c_u_DisplayClass9_1 : public ::Il2CppObject {
public:
    ::RPG::Client::UIController* controller; // 0x10
    ::FBKGNHKJOPJ__u_u_c_u_DisplayClass9_0* CS_u_8_u_locals1; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170D7920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBKGNHKJOPJ_U_U_C_U_DISPLAYCLASS9_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBKGNHKJOPJ_U_U_C_U_DISPLAYCLASS9_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ShowLast_b_u_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ShowLast_b_u_2 { static constexpr ::std::uintptr_t rva = 0x170D81B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ShowLast>b__2"; using Fn = Fn_u_u_ShowLast_b_u_2; };
    ::System::Void u_u_ShowLast_b_u_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBKGNHKJOPJ_U_U_C_U_DISPLAYCLASS9_1_SHOWLAST_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBKGNHKJOPJ_U_U_C_U_DISPLAYCLASS9_1_SHOWLAST_B_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FBKGNHKJOPJ__u_u_c_u_DisplayClass9_1) == 0x20, "FBKGNHKJOPJ__u_u_c_u_DisplayClass9_1 size mismatch");
static_assert(offsetof(FBKGNHKJOPJ__u_u_c_u_DisplayClass9_1, controller) == 0x10, "FBKGNHKJOPJ__u_u_c_u_DisplayClass9_1.controller offset mismatch");
static_assert(offsetof(FBKGNHKJOPJ__u_u_c_u_DisplayClass9_1, CS_u_8_u_locals1) == 0x18, "FBKGNHKJOPJ__u_u_c_u_DisplayClass9_1.CS_u_8_u_locals1 offset mismatch");
UNITYSDK_DIAG_POP
