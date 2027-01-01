#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ONLINEPLAYROOMMODULE_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET UNITYSDK_OFFSET(0xEE41F10)
#define RPG_CLIENT_ONLINEPLAYROOMMODULE_U_U_C_U_DISPLAYCLASS7_0_TRANSFERTOSOCIALPLAYMAPPROMISE_B_0_OFFSET UNITYSDK_OFFSET(0xEE41F20)

namespace RPG::Client {
namespace offsets {
struct OnlinePlayRoomModule__u_u_c_u_DisplayClass7_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69535u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_promise = 0x10u;
    static constexpr ::std::size_t kField_map = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE41F10u;
    static constexpr ::std::uintptr_t kRva_m_TransferToSocialPlayMapPromise_b_u_0 = 0xEE41F20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OnlinePlayRoomModule__u_u_c_u_DisplayClass7_0_TypeDefinitionIndex = 69535u;
#pragma pack(push, 1)
class OnlinePlayRoomModule__u_u_c_u_DisplayClass7_0 : public ::Il2CppObject {
public:
    ::RPG::Client::Promises::Promise* promise; // 0x10
    ::RPG::Client::SocialPlay::SocialPlayMapInfo* map; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE41F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TransferToSocialPlayMapPromise_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TransferToSocialPlayMapPromise_b_u_0 { static constexpr ::std::uintptr_t rva = 0xEE41F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TransferToSocialPlayMapPromise>b__0"; using Fn = Fn_m_TransferToSocialPlayMapPromise_b_u_0; };
    ::System::Void m_TransferToSocialPlayMapPromise_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMMODULE_U_U_C_U_DISPLAYCLASS7_0_TRANSFERTOSOCIALPLAYMAPPROMISE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMMODULE_U_U_C_U_DISPLAYCLASS7_0_TRANSFERTOSOCIALPLAYMAPPROMISE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OnlinePlayRoomModule__u_u_c_u_DisplayClass7_0) == 0x20, "OnlinePlayRoomModule__u_u_c_u_DisplayClass7_0 size mismatch");
static_assert(offsetof(OnlinePlayRoomModule__u_u_c_u_DisplayClass7_0, promise) == 0x10, "OnlinePlayRoomModule__u_u_c_u_DisplayClass7_0.promise offset mismatch");
static_assert(offsetof(OnlinePlayRoomModule__u_u_c_u_DisplayClass7_0, map) == 0x18, "OnlinePlayRoomModule__u_u_c_u_DisplayClass7_0.map offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
