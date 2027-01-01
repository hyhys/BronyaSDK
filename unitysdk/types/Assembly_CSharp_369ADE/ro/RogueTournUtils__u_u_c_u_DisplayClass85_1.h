#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETOURNUTILS_U_U_C_U_DISPLAYCLASS85_1_CTOR_OFFSET UNITYSDK_OFFSET(0xF482730)
#define RPG_CLIENT_ROGUETOURNUTILS_U_U_C_U_DISPLAYCLASS85_1_DELAYEDPROMISE_B_1_OFFSET UNITYSDK_OFFSET(0xF482740)

namespace RPG::Client {
namespace offsets {
struct RogueTournUtils__u_u_c_u_DisplayClass85_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70968u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_promise = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF482730u;
    static constexpr ::std::uintptr_t kRva_u_u_DelayedPromise_b_u_1 = 0xF482740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournUtils__u_u_c_u_DisplayClass85_1_TypeDefinitionIndex = 70968u;
#pragma pack(push, 1)
class RogueTournUtils__u_u_c_u_DisplayClass85_1 : public ::Il2CppObject {
public:
    ::RPG::Client::Promises::Promise* promise; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF482730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNUTILS_U_U_C_U_DISPLAYCLASS85_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNUTILS_U_U_C_U_DISPLAYCLASS85_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_DelayedPromise_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_DelayedPromise_b_u_1 { static constexpr ::std::uintptr_t rva = 0xF482740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_DelayedPromise>b__1"; using Fn = Fn_u_u_DelayedPromise_b_u_1; };
    ::System::Void u_u_DelayedPromise_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNUTILS_U_U_C_U_DISPLAYCLASS85_1_DELAYEDPROMISE_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNUTILS_U_U_C_U_DISPLAYCLASS85_1_DELAYEDPROMISE_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournUtils__u_u_c_u_DisplayClass85_1) == 0x18, "RogueTournUtils__u_u_c_u_DisplayClass85_1 size mismatch");
static_assert(offsetof(RogueTournUtils__u_u_c_u_DisplayClass85_1, promise) == 0x10, "RogueTournUtils__u_u_c_u_DisplayClass85_1.promise offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
