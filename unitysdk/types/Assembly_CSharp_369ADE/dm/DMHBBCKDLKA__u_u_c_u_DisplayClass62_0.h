#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DMHBBCKDLKA_U_U_C_U_DISPLAYCLASS62_0_CTOR_OFFSET UNITYSDK_OFFSET(0x11CBAC50)
#define DMHBBCKDLKA_U_U_C_U_DISPLAYCLASS62_0_STARTGAMEFLOWASYNC_B_0_OFFSET UNITYSDK_OFFSET(0x11CBAC60)

namespace offsets {
struct DMHBBCKDLKA__u_u_c_u_DisplayClass62_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87745u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_generation = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x11CBAC50u;
    static constexpr ::std::uintptr_t kRva_u_u_StartGameFlowAsync_b_u_0 = 0x11CBAC60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DMHBBCKDLKA__u_u_c_u_DisplayClass62_0_TypeDefinitionIndex = 87745u;
#pragma pack(push, 1)
class DMHBBCKDLKA__u_u_c_u_DisplayClass62_0 : public ::Il2CppObject {
public:
    ::DMHBBCKDLKA* u_u_4_u_this; // 0x10
    ::System::UInt32 generation; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x11CBAC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMHBBCKDLKA_U_U_C_U_DISPLAYCLASS62_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMHBBCKDLKA_U_U_C_U_DISPLAYCLASS62_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_StartGameFlowAsync_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_StartGameFlowAsync_b_u_0 { static constexpr ::std::uintptr_t rva = 0x11CBAC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_StartGameFlowAsync>b__0"; using Fn = Fn_u_u_StartGameFlowAsync_b_u_0; };
    ::System::Void u_u_StartGameFlowAsync_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMHBBCKDLKA_U_U_C_U_DISPLAYCLASS62_0_STARTGAMEFLOWASYNC_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMHBBCKDLKA_U_U_C_U_DISPLAYCLASS62_0_STARTGAMEFLOWASYNC_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DMHBBCKDLKA__u_u_c_u_DisplayClass62_0) == 0x20, "DMHBBCKDLKA__u_u_c_u_DisplayClass62_0 size mismatch");
static_assert(offsetof(DMHBBCKDLKA__u_u_c_u_DisplayClass62_0, u_u_4_u_this) == 0x10, "DMHBBCKDLKA__u_u_c_u_DisplayClass62_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(DMHBBCKDLKA__u_u_c_u_DisplayClass62_0, generation) == 0x18, "DMHBBCKDLKA__u_u_c_u_DisplayClass62_0.generation offset mismatch");
UNITYSDK_DIAG_POP
