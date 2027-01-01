#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JELEKBEBMJL_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC06D120)
#define JELEKBEBMJL_U_U_C_U_DISPLAYCLASS16_0_DOSPLIT_B_0_OFFSET UNITYSDK_OFFSET(0xC06DA10)

namespace offsets {
struct JELEKBEBMJL__u_u_c_u_DisplayClass16_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82232u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_soldierEntity = 0x18u;
    static constexpr ::std::size_t kField_effectUID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC06D120u;
    static constexpr ::std::uintptr_t kRva_u_u_DoSplit_b_u_0 = 0xC06DA10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JELEKBEBMJL__u_u_c_u_DisplayClass16_0_TypeDefinitionIndex = 82232u;
#pragma pack(push, 1)
class JELEKBEBMJL__u_u_c_u_DisplayClass16_0 : public ::Il2CppObject {
public:
    ::JELEKBEBMJL* u_u_4_u_this; // 0x10
    ::ALMFLCJCHKP* soldierEntity; // 0x18
    ::System::UInt32 effectUID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC06D120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JELEKBEBMJL_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JELEKBEBMJL_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_DoSplit_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_DoSplit_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC06DA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_DoSplit>b__0"; using Fn = Fn_u_u_DoSplit_b_u_0; };
    ::System::Void u_u_DoSplit_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JELEKBEBMJL_U_U_C_U_DISPLAYCLASS16_0_DOSPLIT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JELEKBEBMJL_U_U_C_U_DISPLAYCLASS16_0_DOSPLIT_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JELEKBEBMJL__u_u_c_u_DisplayClass16_0) == 0x28, "JELEKBEBMJL__u_u_c_u_DisplayClass16_0 size mismatch");
static_assert(offsetof(JELEKBEBMJL__u_u_c_u_DisplayClass16_0, u_u_4_u_this) == 0x10, "JELEKBEBMJL__u_u_c_u_DisplayClass16_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(JELEKBEBMJL__u_u_c_u_DisplayClass16_0, soldierEntity) == 0x18, "JELEKBEBMJL__u_u_c_u_DisplayClass16_0.soldierEntity offset mismatch");
static_assert(offsetof(JELEKBEBMJL__u_u_c_u_DisplayClass16_0, effectUID) == 0x20, "JELEKBEBMJL__u_u_c_u_DisplayClass16_0.effectUID offset mismatch");
UNITYSDK_DIAG_POP
