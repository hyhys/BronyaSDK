#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DED8A10)
#define MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_U_U_C_U_DISPLAYCLASS2_0_RETRIEVEGOODSLIST_B_0_OFFSET UNITYSDK_OFFSET(0x1DEDBBC0)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct GoodsPlatformGooglePlay__u_u_c_u_DisplayClass2_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8809u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_callback = 0x10u;
    static constexpr ::std::size_t kField_stopwatch = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DED8A10u;
    static constexpr ::std::uintptr_t kRva_m_RetrieveGoodsList_b_u_0 = 0x1DEDBBC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GoodsPlatformGooglePlay__u_u_c_u_DisplayClass2_0_TypeDefinitionIndex = 8809u;
#pragma pack(push, 1)
class GoodsPlatformGooglePlay__u_u_c_u_DisplayClass2_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* callback; // 0x10
    ::System::Diagnostics::Stopwatch* stopwatch; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DED8A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RetrieveGoodsList_b_u_0 = ::System::Void (*)(void*, ::System::Int32, ::System::String*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_m_RetrieveGoodsList_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DEDBBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RetrieveGoodsList>b__0"; using Fn = Fn_m_RetrieveGoodsList_b_u_0; };
    ::System::Void m_RetrieveGoodsList_b_u_0(::System::Int32 a1, ::System::String* a2, ::MiHoYo::SDK::JSONNode* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_U_U_C_U_DISPLAYCLASS2_0_RETRIEVEGOODSLIST_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_U_U_C_U_DISPLAYCLASS2_0_RETRIEVEGOODSLIST_B_0_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GoodsPlatformGooglePlay__u_u_c_u_DisplayClass2_0) == 0x20, "GoodsPlatformGooglePlay__u_u_c_u_DisplayClass2_0 size mismatch");
static_assert(offsetof(GoodsPlatformGooglePlay__u_u_c_u_DisplayClass2_0, callback) == 0x10, "GoodsPlatformGooglePlay__u_u_c_u_DisplayClass2_0.callback offset mismatch");
static_assert(offsetof(GoodsPlatformGooglePlay__u_u_c_u_DisplayClass2_0, stopwatch) == 0x18, "GoodsPlatformGooglePlay__u_u_c_u_DisplayClass2_0.stopwatch offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
