#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_MIHOYOSDKGAMEROLEMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xB967DD0)

namespace MiHoYo::SDK {
namespace offsets {
struct MiHoYoSDKGameRoleModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48206u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_server_id = 0x10u;
    static constexpr ::std::size_t kField_server_name = 0x18u;
    static constexpr ::std::size_t kField_role_id = 0x20u;
    static constexpr ::std::size_t kField_role_name = 0x28u;
    static constexpr ::std::size_t kField_role_level = 0x30u;
    static constexpr ::std::size_t kField_vip_level = 0x38u;
    static constexpr ::std::size_t kField_role_create_time = 0x40u;
    static constexpr ::std::size_t kField_profession_id = 0x48u;
    static constexpr ::std::size_t kField_profession = 0x50u;
    static constexpr ::std::size_t kField_gender = 0x58u;
    static constexpr ::std::size_t kField_power = 0x60u;
    static constexpr ::std::size_t kField_balance = 0x68u;
    static constexpr ::std::size_t kField_party_id = 0x70u;
    static constexpr ::std::size_t kField_party_name = 0x78u;
    static constexpr ::std::size_t kField_party_role_id = 0x80u;
    static constexpr ::std::size_t kField_party_role_name = 0x88u;
    static constexpr ::std::size_t kField_account_id = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB967DD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoSDKGameRoleModel_TypeDefinitionIndex = 48206u;
#pragma pack(push, 1)
class MiHoYoSDKGameRoleModel : public ::Il2CppObject {
public:
    ::System::String* server_id; // 0x10
    ::System::String* server_name; // 0x18
    ::System::String* role_id; // 0x20
    ::System::String* role_name; // 0x28
    ::System::String* role_level; // 0x30
    ::System::String* vip_level; // 0x38
    ::System::String* role_create_time; // 0x40
    ::System::String* profession_id; // 0x48
    ::System::String* profession; // 0x50
    ::System::String* gender; // 0x58
    ::System::String* power; // 0x60
    ::System::String* balance; // 0x68
    ::System::String* party_id; // 0x70
    ::System::String* party_name; // 0x78
    ::System::String* party_role_id; // 0x80
    ::System::String* party_role_name; // 0x88
    ::System::String* account_id; // 0x90
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB967DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKGAMEROLEMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKGAMEROLEMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoSDKGameRoleModel) == 0x98, "MiHoYoSDKGameRoleModel size mismatch");
static_assert(offsetof(MiHoYoSDKGameRoleModel, server_id) == 0x10, "MiHoYoSDKGameRoleModel.server_id offset mismatch");
static_assert(offsetof(MiHoYoSDKGameRoleModel, server_name) == 0x18, "MiHoYoSDKGameRoleModel.server_name offset mismatch");
static_assert(offsetof(MiHoYoSDKGameRoleModel, role_id) == 0x20, "MiHoYoSDKGameRoleModel.role_id offset mismatch");
static_assert(offsetof(MiHoYoSDKGameRoleModel, role_name) == 0x28, "MiHoYoSDKGameRoleModel.role_name offset mismatch");
static_assert(offsetof(MiHoYoSDKGameRoleModel, role_level) == 0x30, "MiHoYoSDKGameRoleModel.role_level offset mismatch");
static_assert(offsetof(MiHoYoSDKGameRoleModel, vip_level) == 0x38, "MiHoYoSDKGameRoleModel.vip_level offset mismatch");
static_assert(offsetof(MiHoYoSDKGameRoleModel, role_create_time) == 0x40, "MiHoYoSDKGameRoleModel.role_create_time offset mismatch");
static_assert(offsetof(MiHoYoSDKGameRoleModel, profession_id) == 0x48, "MiHoYoSDKGameRoleModel.profession_id offset mismatch");
static_assert(offsetof(MiHoYoSDKGameRoleModel, profession) == 0x50, "MiHoYoSDKGameRoleModel.profession offset mismatch");
static_assert(offsetof(MiHoYoSDKGameRoleModel, gender) == 0x58, "MiHoYoSDKGameRoleModel.gender offset mismatch");
static_assert(offsetof(MiHoYoSDKGameRoleModel, power) == 0x60, "MiHoYoSDKGameRoleModel.power offset mismatch");
static_assert(offsetof(MiHoYoSDKGameRoleModel, balance) == 0x68, "MiHoYoSDKGameRoleModel.balance offset mismatch");
static_assert(offsetof(MiHoYoSDKGameRoleModel, party_id) == 0x70, "MiHoYoSDKGameRoleModel.party_id offset mismatch");
static_assert(offsetof(MiHoYoSDKGameRoleModel, party_name) == 0x78, "MiHoYoSDKGameRoleModel.party_name offset mismatch");
static_assert(offsetof(MiHoYoSDKGameRoleModel, party_role_id) == 0x80, "MiHoYoSDKGameRoleModel.party_role_id offset mismatch");
static_assert(offsetof(MiHoYoSDKGameRoleModel, party_role_name) == 0x88, "MiHoYoSDKGameRoleModel.party_role_name offset mismatch");
static_assert(offsetof(MiHoYoSDKGameRoleModel, account_id) == 0x90, "MiHoYoSDKGameRoleModel.account_id offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
