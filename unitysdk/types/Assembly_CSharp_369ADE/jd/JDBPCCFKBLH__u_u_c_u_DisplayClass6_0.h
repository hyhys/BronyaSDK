#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JDBPCCFKBLH_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET UNITYSDK_OFFSET(0xBFE3920)
#define JDBPCCFKBLH_U_U_C_U_DISPLAYCLASS6_0_REQUESTRANKBOARD_B_0_OFFSET UNITYSDK_OFFSET(0xBFE4540)

namespace offsets {
struct JDBPCCFKBLH__u_u_c_u_DisplayClass6_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87545u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_friendListReady = 0x10u;
    static constexpr ::std::size_t kField_promise = 0x18u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x20u;
    static constexpr ::std::size_t kField_challengeID = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBFE3920u;
    static constexpr ::std::uintptr_t kRva_u_u_RequestRankBoard_b_u_0 = 0xBFE4540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JDBPCCFKBLH__u_u_c_u_DisplayClass6_0_TypeDefinitionIndex = 87545u;
#pragma pack(push, 1)
class JDBPCCFKBLH__u_u_c_u_DisplayClass6_0 : public ::Il2CppObject {
public:
    ::RPG::Client::Promises::IPromise* friendListReady; // 0x10
    ::Il2CppObject* promise; // 0x18
    ::JDBPCCFKBLH* u_u_4_u_this; // 0x20
    ::System::UInt32 challengeID; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBFE3920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDBPCCFKBLH_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDBPCCFKBLH_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_RequestRankBoard_b_u_0 = ::RPG::Client::Promises::IPromise* (*)(void*, ::JBPOKKNFOKM*, const ::MethodInfo*);
    struct Hook_u_u_RequestRankBoard_b_u_0 { static constexpr ::std::uintptr_t rva = 0xBFE4540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RequestRankBoard>b__0"; using Fn = Fn_u_u_RequestRankBoard_b_u_0; };
    ::RPG::Client::Promises::IPromise* u_u_RequestRankBoard_b_u_0(::JBPOKKNFOKM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDBPCCFKBLH_U_U_C_U_DISPLAYCLASS6_0_REQUESTRANKBOARD_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::JBPOKKNFOKM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDBPCCFKBLH_U_U_C_U_DISPLAYCLASS6_0_REQUESTRANKBOARD_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JDBPCCFKBLH__u_u_c_u_DisplayClass6_0) == 0x30, "JDBPCCFKBLH__u_u_c_u_DisplayClass6_0 size mismatch");
static_assert(offsetof(JDBPCCFKBLH__u_u_c_u_DisplayClass6_0, friendListReady) == 0x10, "JDBPCCFKBLH__u_u_c_u_DisplayClass6_0.friendListReady offset mismatch");
static_assert(offsetof(JDBPCCFKBLH__u_u_c_u_DisplayClass6_0, promise) == 0x18, "JDBPCCFKBLH__u_u_c_u_DisplayClass6_0.promise offset mismatch");
static_assert(offsetof(JDBPCCFKBLH__u_u_c_u_DisplayClass6_0, u_u_4_u_this) == 0x20, "JDBPCCFKBLH__u_u_c_u_DisplayClass6_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(JDBPCCFKBLH__u_u_c_u_DisplayClass6_0, challengeID) == 0x28, "JDBPCCFKBLH__u_u_c_u_DisplayClass6_0.challengeID offset mismatch");
UNITYSDK_DIAG_POP
