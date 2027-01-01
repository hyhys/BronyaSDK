#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOPWINDOW_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE7B0470)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsPopWindow__u_u_c_u_DisplayClass5_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85037u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_windowList = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7B0470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsPopWindow__u_u_c_u_DisplayClass5_0_TypeDefinitionIndex = 85037u;
#pragma pack(push, 1)
class LimaoNewsPopWindow__u_u_c_u_DisplayClass5_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* windowList; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7B0470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOPWINDOW_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOPWINDOW_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsPopWindow__u_u_c_u_DisplayClass5_0) == 0x18, "LimaoNewsPopWindow__u_u_c_u_DisplayClass5_0 size mismatch");
static_assert(offsetof(LimaoNewsPopWindow__u_u_c_u_DisplayClass5_0, windowList) == 0x10, "LimaoNewsPopWindow__u_u_c_u_DisplayClass5_0.windowList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
