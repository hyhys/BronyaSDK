#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PAADPKGPFMJ_U_U_C_U_DISPLAYCLASS70_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD0CF4F0)
#define PAADPKGPFMJ_U_U_C_U_DISPLAYCLASS70_0_LOADMOTIONCLIPASYNC_B_0_OFFSET UNITYSDK_OFFSET(0xD0D0FC0)

namespace offsets {
struct PAADPKGPFMJ__u_u_c_u_DisplayClass70_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59647u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_handler = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0CF4F0u;
    static constexpr ::std::uintptr_t kRva_u_u_LoadMotionClipAsync_b_u_0 = 0xD0D0FC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PAADPKGPFMJ__u_u_c_u_DisplayClass70_0_TypeDefinitionIndex = 59647u;
#pragma pack(push, 1)
class PAADPKGPFMJ__u_u_c_u_DisplayClass70_0 : public ::Il2CppObject {
public:
    ::System::Action* handler; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0CF4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAADPKGPFMJ_U_U_C_U_DISPLAYCLASS70_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAADPKGPFMJ_U_U_C_U_DISPLAYCLASS70_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_LoadMotionClipAsync_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::IAssetOperation*, const ::MethodInfo*);
    struct Hook_u_u_LoadMotionClipAsync_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD0D0FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_LoadMotionClipAsync>b__0"; using Fn = Fn_u_u_LoadMotionClipAsync_b_u_0; };
    ::System::Boolean u_u_LoadMotionClipAsync_b_u_0(::RPG::Client::IAssetOperation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAADPKGPFMJ_U_U_C_U_DISPLAYCLASS70_0_LOADMOTIONCLIPASYNC_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::IAssetOperation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAADPKGPFMJ_U_U_C_U_DISPLAYCLASS70_0_LOADMOTIONCLIPASYNC_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PAADPKGPFMJ__u_u_c_u_DisplayClass70_0) == 0x18, "PAADPKGPFMJ__u_u_c_u_DisplayClass70_0 size mismatch");
static_assert(offsetof(PAADPKGPFMJ__u_u_c_u_DisplayClass70_0, handler) == 0x10, "PAADPKGPFMJ__u_u_c_u_DisplayClass70_0.handler offset mismatch");
UNITYSDK_DIAG_POP
