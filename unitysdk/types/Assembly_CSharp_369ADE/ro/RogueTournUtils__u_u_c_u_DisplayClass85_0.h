#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETOURNUTILS_U_U_C_U_DISPLAYCLASS85_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF481870)
#define RPG_CLIENT_ROGUETOURNUTILS_U_U_C_U_DISPLAYCLASS85_0_DELAYEDPROMISE_B_0_OFFSET UNITYSDK_OFFSET(0xF482660)

namespace RPG::Client {
namespace offsets {
struct RogueTournUtils__u_u_c_u_DisplayClass85_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70967u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_delayedTime = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF481870u;
    static constexpr ::std::uintptr_t kRva_u_u_DelayedPromise_b_u_0 = 0xF482660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournUtils__u_u_c_u_DisplayClass85_0_TypeDefinitionIndex = 70967u;
#pragma pack(push, 1)
class RogueTournUtils__u_u_c_u_DisplayClass85_0 : public ::Il2CppObject {
public:
    ::System::Single delayedTime; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF481870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNUTILS_U_U_C_U_DISPLAYCLASS85_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNUTILS_U_U_C_U_DISPLAYCLASS85_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_DelayedPromise_b_u_0 = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_DelayedPromise_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF482660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_DelayedPromise>b__0"; using Fn = Fn_u_u_DelayedPromise_b_u_0; };
    ::RPG::Client::Promises::IPromise* u_u_DelayedPromise_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNUTILS_U_U_C_U_DISPLAYCLASS85_0_DELAYEDPROMISE_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNUTILS_U_U_C_U_DISPLAYCLASS85_0_DELAYEDPROMISE_B_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournUtils__u_u_c_u_DisplayClass85_0) == 0x18, "RogueTournUtils__u_u_c_u_DisplayClass85_0 size mismatch");
static_assert(offsetof(RogueTournUtils__u_u_c_u_DisplayClass85_0, delayedTime) == 0x10, "RogueTournUtils__u_u_c_u_DisplayClass85_0.delayedTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
