#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PHOTOGRAPHUTILS_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET UNITYSDK_OFFSET(0xEF20F80)
#define RPG_CLIENT_PHOTOGRAPHUTILS_U_U_C_U_DISPLAYCLASS1_0_GETCURFRAMETEXTUREWITHPROMISE_B_0_OFFSET UNITYSDK_OFFSET(0xEF2FDE0)

namespace RPG::Client {
namespace offsets {
struct PhotoGraphUtils__u_u_c_u_DisplayClass1_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72631u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_promise = 0x10u;
    static constexpr ::std::size_t kField_texture = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF20F80u;
    static constexpr ::std::uintptr_t kRva_m_GetCurFrameTextureWithPromise_b_u_0 = 0xEF2FDE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PhotoGraphUtils__u_u_c_u_DisplayClass1_0_TypeDefinitionIndex = 72631u;
#pragma pack(push, 1)
class PhotoGraphUtils__u_u_c_u_DisplayClass1_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* promise; // 0x10
    ::UnityEngine::Texture* texture; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF20F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetCurFrameTextureWithPromise_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetCurFrameTextureWithPromise_b_u_0 { static constexpr ::std::uintptr_t rva = 0xEF2FDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetCurFrameTextureWithPromise>b__0"; using Fn = Fn_m_GetCurFrameTextureWithPromise_b_u_0; };
    ::System::Void m_GetCurFrameTextureWithPromise_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_U_U_C_U_DISPLAYCLASS1_0_GETCURFRAMETEXTUREWITHPROMISE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_U_U_C_U_DISPLAYCLASS1_0_GETCURFRAMETEXTUREWITHPROMISE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PhotoGraphUtils__u_u_c_u_DisplayClass1_0) == 0x20, "PhotoGraphUtils__u_u_c_u_DisplayClass1_0 size mismatch");
static_assert(offsetof(PhotoGraphUtils__u_u_c_u_DisplayClass1_0, promise) == 0x10, "PhotoGraphUtils__u_u_c_u_DisplayClass1_0.promise offset mismatch");
static_assert(offsetof(PhotoGraphUtils__u_u_c_u_DisplayClass1_0, texture) == 0x18, "PhotoGraphUtils__u_u_c_u_DisplayClass1_0.texture offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
