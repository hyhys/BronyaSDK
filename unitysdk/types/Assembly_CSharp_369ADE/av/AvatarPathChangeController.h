#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_AVATARPATHCHANGECONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xD958C40)
#define RPG_CLIENT_AVATARPATHCHANGECONTROLLER_ADDTICKCALLBACK_OFFSET UNITYSDK_OFFSET(0xD958AA0)
#define RPG_CLIENT_AVATARPATHCHANGECONTROLLER_CHECKFREESTYLEANIMFINISH_OFFSET UNITYSDK_OFFSET(0xD958B00)
#define RPG_CLIENT_AVATARPATHCHANGECONTROLLER_CLEARTICKCALLBACK_OFFSET UNITYSDK_OFFSET(0xD958B80)
#define RPG_CLIENT_AVATARPATHCHANGECONTROLLER_UPDATE_OFFSET UNITYSDK_OFFSET(0xD958BD0)

namespace RPG::Client {
namespace offsets {
struct AvatarPathChangeController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74526u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CameraController = 0x18u;
    static constexpr ::std::size_t kField_FinishSnapTime = 0x20u;
    static constexpr ::std::size_t kField_StartAnimTime = 0x24u;
    static constexpr ::std::size_t kField_m_AvatarPathChangeConfig = 0x28u;
    static constexpr ::std::size_t kField_m_SwitchConfig = 0x30u;
    static constexpr ::std::size_t kField_m_TickCallback = 0x38u;
    static constexpr ::std::size_t kField_m_LuaSelf = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD958C40u;
    static constexpr ::std::uintptr_t kRva_AddTickCallback = 0xD958AA0u;
    static constexpr ::std::uintptr_t kRva_CheckFreeStyleAnimFinish = 0xD958B00u;
    static constexpr ::std::uintptr_t kRva_ClearTickCallback = 0xD958B80u;
    static constexpr ::std::uintptr_t kRva_Update = 0xD958BD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarPathChangeController_TypeDefinitionIndex = 74526u;
#pragma pack(push, 1)
class AvatarPathChangeController : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::Client::AvatarPathChangeCameraController* CameraController; // 0x18
    ::System::Single FinishSnapTime; // 0x20
    ::System::Single StartAnimTime; // 0x24
    ::RPG::GameCore::AvatarPathChangeConfig* m_AvatarPathChangeConfig; // 0x28
    ::RPG::GameCore::AvatarPathChangeToTargetConfig* m_SwitchConfig; // 0x30
    ::Il2CppObject* m_TickCallback; // 0x38
    ::XLua::LuaTable* m_LuaSelf; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD958C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARPATHCHANGECONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARPATHCHANGECONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddTickCallback = ::System::Void (*)(void*, ::Il2CppObject*, ::XLua::LuaTable*, const ::MethodInfo*);
    struct Hook_AddTickCallback { static constexpr ::std::uintptr_t rva = 0xD958AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddTickCallback"; using Fn = Fn_AddTickCallback; };
    ::System::Void AddTickCallback(::Il2CppObject* a1, ::XLua::LuaTable* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARPATHCHANGECONTROLLER_ADDTICKCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::XLua::LuaTable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARPATHCHANGECONTROLLER_ADDTICKCALLBACK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CheckFreeStyleAnimFinish = ::System::Boolean (*)(void*, ::RPG::GameCore::FreeStyleComponent*, const ::MethodInfo*);
    struct Hook_CheckFreeStyleAnimFinish { static constexpr ::std::uintptr_t rva = 0xD958B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckFreeStyleAnimFinish"; using Fn = Fn_CheckFreeStyleAnimFinish; };
    ::System::Boolean CheckFreeStyleAnimFinish(::RPG::GameCore::FreeStyleComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARPATHCHANGECONTROLLER_CHECKFREESTYLEANIMFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::FreeStyleComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARPATHCHANGECONTROLLER_CHECKFREESTYLEANIMFINISH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearTickCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearTickCallback { static constexpr ::std::uintptr_t rva = 0xD958B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearTickCallback"; using Fn = Fn_ClearTickCallback; };
    ::System::Void ClearTickCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARPATHCHANGECONTROLLER_CLEARTICKCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARPATHCHANGECONTROLLER_CLEARTICKCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xD958BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARPATHCHANGECONTROLLER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARPATHCHANGECONTROLLER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarPathChangeController) == 0x48, "AvatarPathChangeController size mismatch");
static_assert(offsetof(AvatarPathChangeController, CameraController) == 0x18, "AvatarPathChangeController.CameraController offset mismatch");
static_assert(offsetof(AvatarPathChangeController, FinishSnapTime) == 0x20, "AvatarPathChangeController.FinishSnapTime offset mismatch");
static_assert(offsetof(AvatarPathChangeController, StartAnimTime) == 0x24, "AvatarPathChangeController.StartAnimTime offset mismatch");
static_assert(offsetof(AvatarPathChangeController, m_AvatarPathChangeConfig) == 0x28, "AvatarPathChangeController.m_AvatarPathChangeConfig offset mismatch");
static_assert(offsetof(AvatarPathChangeController, m_SwitchConfig) == 0x30, "AvatarPathChangeController.m_SwitchConfig offset mismatch");
static_assert(offsetof(AvatarPathChangeController, m_TickCallback) == 0x38, "AvatarPathChangeController.m_TickCallback offset mismatch");
static_assert(offsetof(AvatarPathChangeController, m_LuaSelf) == 0x40, "AvatarPathChangeController.m_LuaSelf offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
