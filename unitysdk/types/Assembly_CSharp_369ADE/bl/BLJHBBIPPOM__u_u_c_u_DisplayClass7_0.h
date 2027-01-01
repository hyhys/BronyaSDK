#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BLJHBBIPPOM_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCAE4D80)
#define BLJHBBIPPOM_U_U_C_U_DISPLAYCLASS7_0_WAITRELEASEASYNC_B_0_OFFSET UNITYSDK_OFFSET(0xCAE4D90)

namespace offsets {
struct BLJHBBIPPOM__u_u_c_u_DisplayClass7_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86186u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_release = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCAE4D80u;
    static constexpr ::std::uintptr_t kRva_u_u_WaitReleaseAsync_b_u_0 = 0xCAE4D90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BLJHBBIPPOM__u_u_c_u_DisplayClass7_0_TypeDefinitionIndex = 86186u;
#pragma pack(push, 1)
class BLJHBBIPPOM__u_u_c_u_DisplayClass7_0 : public ::Il2CppObject {
public:
    ::Cysharp::Threading::Tasks::UniTaskCompletionSource* release; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCAE4D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLJHBBIPPOM_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLJHBBIPPOM_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_WaitReleaseAsync_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_WaitReleaseAsync_b_u_0 { static constexpr ::std::uintptr_t rva = 0xCAE4D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_WaitReleaseAsync>b__0"; using Fn = Fn_u_u_WaitReleaseAsync_b_u_0; };
    ::System::Void u_u_WaitReleaseAsync_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLJHBBIPPOM_U_U_C_U_DISPLAYCLASS7_0_WAITRELEASEASYNC_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLJHBBIPPOM_U_U_C_U_DISPLAYCLASS7_0_WAITRELEASEASYNC_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BLJHBBIPPOM__u_u_c_u_DisplayClass7_0) == 0x18, "BLJHBBIPPOM__u_u_c_u_DisplayClass7_0 size mismatch");
static_assert(offsetof(BLJHBBIPPOM__u_u_c_u_DisplayClass7_0, release) == 0x10, "BLJHBBIPPOM__u_u_c_u_DisplayClass7_0.release offset mismatch");
UNITYSDK_DIAG_POP
