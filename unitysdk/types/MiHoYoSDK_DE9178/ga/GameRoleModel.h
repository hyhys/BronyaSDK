#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_GAMEROLEMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE06E50)
#define MIHOYO_SDK_GAMEROLEMODEL_SET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x1DE06D70)
#define MIHOYO_SDK_GAMEROLEMODEL_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x1DE06B90)

namespace MiHoYo::SDK {
namespace offsets {
struct GameRoleModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7934u;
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
    static constexpr ::std::uint32_t kStatic__instance = 0x47890u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE06E50u;
    static constexpr ::std::uintptr_t kRva_set_Instance = 0x1DE06D70u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0x1DE06B90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GameRoleModel_TypeDefinitionIndex = 7934u;
#pragma pack(push, 1)
class GameRoleModel : public ::Il2CppObject {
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
    [[nodiscard]] static ::MiHoYo::SDK::GameRoleModel** StaticGet__instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::GameRoleModel**>(::Il2CppClass::GetStaticFieldFromIndex(GameRoleModel_TypeDefinitionIndex, 0x47890u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE06E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_GAMEROLEMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_GAMEROLEMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Instance = ::System::Void (*)(::MiHoYo::SDK::GameRoleModel*, const ::MethodInfo*);
    struct Hook_set_Instance { static constexpr ::std::uintptr_t rva = 0x1DE06D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Instance"; using Fn = Fn_set_Instance; };
    static ::System::Void set_Instance(::MiHoYo::SDK::GameRoleModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_GAMEROLEMODEL_SET_INSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::GameRoleModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_GAMEROLEMODEL_SET_INSTANCE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_Instance = ::MiHoYo::SDK::GameRoleModel* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0x1DE06B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::MiHoYo::SDK::GameRoleModel* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_GAMEROLEMODEL_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::GameRoleModel* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_GAMEROLEMODEL_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GameRoleModel) == 0x98, "GameRoleModel size mismatch");
static_assert(offsetof(GameRoleModel, server_id) == 0x10, "GameRoleModel.server_id offset mismatch");
static_assert(offsetof(GameRoleModel, server_name) == 0x18, "GameRoleModel.server_name offset mismatch");
static_assert(offsetof(GameRoleModel, role_id) == 0x20, "GameRoleModel.role_id offset mismatch");
static_assert(offsetof(GameRoleModel, role_name) == 0x28, "GameRoleModel.role_name offset mismatch");
static_assert(offsetof(GameRoleModel, role_level) == 0x30, "GameRoleModel.role_level offset mismatch");
static_assert(offsetof(GameRoleModel, vip_level) == 0x38, "GameRoleModel.vip_level offset mismatch");
static_assert(offsetof(GameRoleModel, role_create_time) == 0x40, "GameRoleModel.role_create_time offset mismatch");
static_assert(offsetof(GameRoleModel, profession_id) == 0x48, "GameRoleModel.profession_id offset mismatch");
static_assert(offsetof(GameRoleModel, profession) == 0x50, "GameRoleModel.profession offset mismatch");
static_assert(offsetof(GameRoleModel, gender) == 0x58, "GameRoleModel.gender offset mismatch");
static_assert(offsetof(GameRoleModel, power) == 0x60, "GameRoleModel.power offset mismatch");
static_assert(offsetof(GameRoleModel, balance) == 0x68, "GameRoleModel.balance offset mismatch");
static_assert(offsetof(GameRoleModel, party_id) == 0x70, "GameRoleModel.party_id offset mismatch");
static_assert(offsetof(GameRoleModel, party_name) == 0x78, "GameRoleModel.party_name offset mismatch");
static_assert(offsetof(GameRoleModel, party_role_id) == 0x80, "GameRoleModel.party_role_id offset mismatch");
static_assert(offsetof(GameRoleModel, party_role_name) == 0x88, "GameRoleModel.party_role_name offset mismatch");
static_assert(offsetof(GameRoleModel, account_id) == 0x90, "GameRoleModel.account_id offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
