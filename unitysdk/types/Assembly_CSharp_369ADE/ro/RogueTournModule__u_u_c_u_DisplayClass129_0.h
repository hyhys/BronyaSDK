#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETOURNMODULE_U_U_C_U_DISPLAYCLASS129_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF431150)
#define RPG_CLIENT_ROGUETOURNMODULE_U_U_C_U_DISPLAYCLASS129_0_SHOWENTRANCEPAGEPROMISED_B_0_OFFSET UNITYSDK_OFFSET(0xF438360)

namespace RPG::Client {
namespace offsets {
struct RogueTournModule__u_u_c_u_DisplayClass129_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70944u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_promise = 0x10u;
    static constexpr ::std::size_t kField_isSkipAutoShowDialogs = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF431150u;
    static constexpr ::std::uintptr_t kRva_m_ShowEntrancePagePromised_b_u_0 = 0xF438360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournModule__u_u_c_u_DisplayClass129_0_TypeDefinitionIndex = 70944u;
#pragma pack(push, 1)
class RogueTournModule__u_u_c_u_DisplayClass129_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* promise; // 0x10
    ::System::Boolean isSkipAutoShowDialogs; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF431150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_U_U_C_U_DISPLAYCLASS129_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_U_U_C_U_DISPLAYCLASS129_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowEntrancePagePromised_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowEntrancePagePromised_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF438360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowEntrancePagePromised>b__0"; using Fn = Fn_m_ShowEntrancePagePromised_b_u_0; };
    ::System::Void m_ShowEntrancePagePromised_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_U_U_C_U_DISPLAYCLASS129_0_SHOWENTRANCEPAGEPROMISED_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_U_U_C_U_DISPLAYCLASS129_0_SHOWENTRANCEPAGEPROMISED_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournModule__u_u_c_u_DisplayClass129_0) == 0x20, "RogueTournModule__u_u_c_u_DisplayClass129_0 size mismatch");
static_assert(offsetof(RogueTournModule__u_u_c_u_DisplayClass129_0, promise) == 0x10, "RogueTournModule__u_u_c_u_DisplayClass129_0.promise offset mismatch");
static_assert(offsetof(RogueTournModule__u_u_c_u_DisplayClass129_0, isSkipAutoShowDialogs) == 0x18, "RogueTournModule__u_u_c_u_DisplayClass129_0.isSkipAutoShowDialogs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
