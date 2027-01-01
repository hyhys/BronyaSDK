#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GAMESTATESERVICE_ANDROIDGAMESTATESERVICEMANAGER_U_U_C_U_DISPLAYCLASS85_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE3CA4E0)
#define RPG_CLIENT_GAMESTATESERVICE_ANDROIDGAMESTATESERVICEMANAGER_U_U_C_U_DISPLAYCLASS85_0_SENDGAMESTATEINFO_B_0_OFFSET UNITYSDK_OFFSET(0xE3CA4F0)
#define RPG_CLIENT_GAMESTATESERVICE_ANDROIDGAMESTATESERVICEMANAGER_U_U_C_U_DISPLAYCLASS85_0_SENDGAMESTATEINFO_B_1_OFFSET UNITYSDK_OFFSET(0xE3CA550)

namespace RPG::Client::GameStateService {
namespace offsets {
struct AndroidGameStateServiceManager__u_u_c_u_DisplayClass85_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79201u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_jsonClass = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE3CA4E0u;
    static constexpr ::std::uintptr_t kRva_m_SendGameStateInfo_b_u_0 = 0xE3CA4F0u;
    static constexpr ::std::uintptr_t kRva_m_SendGameStateInfo_b_u_1 = 0xE3CA550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AndroidGameStateServiceManager__u_u_c_u_DisplayClass85_0_TypeDefinitionIndex = 79201u;
#pragma pack(push, 1)
class AndroidGameStateServiceManager__u_u_c_u_DisplayClass85_0 : public ::Il2CppObject {
public:
    ::SimpleJSON::JSONClass* jsonClass; // 0x10
    ::RPG::Client::GameStateService::AndroidGameStateServiceManager* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE3CA4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMESTATESERVICE_ANDROIDGAMESTATESERVICEMANAGER_U_U_C_U_DISPLAYCLASS85_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMESTATESERVICE_ANDROIDGAMESTATESERVICEMANAGER_U_U_C_U_DISPLAYCLASS85_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SendGameStateInfo_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SendGameStateInfo_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE3CA4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SendGameStateInfo>b__0"; using Fn = Fn_m_SendGameStateInfo_b_u_0; };
    ::System::Void m_SendGameStateInfo_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMESTATESERVICE_ANDROIDGAMESTATESERVICEMANAGER_U_U_C_U_DISPLAYCLASS85_0_SENDGAMESTATEINFO_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMESTATESERVICE_ANDROIDGAMESTATESERVICEMANAGER_U_U_C_U_DISPLAYCLASS85_0_SENDGAMESTATEINFO_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SendGameStateInfo_b_u_1 = ::System::Void (*)(void*, ::System::Threading::Tasks::Task*, const ::MethodInfo*);
    struct Hook_m_SendGameStateInfo_b_u_1 { static constexpr ::std::uintptr_t rva = 0xE3CA550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SendGameStateInfo>b__1"; using Fn = Fn_m_SendGameStateInfo_b_u_1; };
    ::System::Void m_SendGameStateInfo_b_u_1(::System::Threading::Tasks::Task* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMESTATESERVICE_ANDROIDGAMESTATESERVICEMANAGER_U_U_C_U_DISPLAYCLASS85_0_SENDGAMESTATEINFO_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::Tasks::Task*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMESTATESERVICE_ANDROIDGAMESTATESERVICEMANAGER_U_U_C_U_DISPLAYCLASS85_0_SENDGAMESTATEINFO_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AndroidGameStateServiceManager__u_u_c_u_DisplayClass85_0) == 0x20, "AndroidGameStateServiceManager__u_u_c_u_DisplayClass85_0 size mismatch");
static_assert(offsetof(AndroidGameStateServiceManager__u_u_c_u_DisplayClass85_0, jsonClass) == 0x10, "AndroidGameStateServiceManager__u_u_c_u_DisplayClass85_0.jsonClass offset mismatch");
static_assert(offsetof(AndroidGameStateServiceManager__u_u_c_u_DisplayClass85_0, u_u_4_u_this) == 0x18, "AndroidGameStateServiceManager__u_u_c_u_DisplayClass85_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::GameStateService
