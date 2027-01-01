#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_STAGEHARMONYWEATHERCONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xF5408A0)
#define RPG_CLIENT_STAGEHARMONYWEATHERCONTROLLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xF540830)
#define RPG_CLIENT_STAGEHARMONYWEATHERCONTROLLER_SET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xF540840)
#define RPG_CLIENT_STAGEHARMONYWEATHERCONTROLLER_GETTICKLODTEMPLATENAME_OFFSET UNITYSDK_OFFSET(0xF540850)

namespace RPG::Client {
namespace offsets {
struct StageHarmonyWeatherController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74197u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StateNames = 0x30u;
    static constexpr ::std::size_t kField_FromState = 0x38u;
    static constexpr ::std::size_t kField_ToState = 0x40u;
    static constexpr ::std::size_t kField_StateRectOrder = 0x48u;
    static constexpr ::std::size_t kField_StateValues = 0x50u;
    static constexpr ::std::size_t kField_PairValues = 0x58u;
    static constexpr ::std::uint32_t kStatic_m_Instance_k_u_BackingField = 0x136B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5408A0u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0xF540830u;
    static constexpr ::std::uintptr_t kRva_set_Instance = 0xF540840u;
    static constexpr ::std::uintptr_t kRva_GetTickLodTemplateName = 0xF540850u;
    static constexpr int kSlot_GetTickLodTemplateName = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StageHarmonyWeatherController_TypeDefinitionIndex = 74197u;
#pragma pack(push, 1)
class StageHarmonyWeatherController : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::Il2CppList<::System::String*>* StateNames; // 0x30
    ::System::String* FromState; // 0x38
    ::System::String* ToState; // 0x40
    ::Il2CppList<::System::String*>* StateRectOrder; // 0x48
    ::Il2CppList<::RPG::Client::StateValueEntry*>* StateValues; // 0x50
    ::Il2CppList<::RPG::Client::PairValueEntry*>* PairValues; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::StageHarmonyWeatherController** StaticGet_m_Instance_k_u_BackingField() noexcept {
        return reinterpret_cast<::RPG::Client::StageHarmonyWeatherController**>(::Il2CppClass::GetStaticFieldFromIndex(StageHarmonyWeatherController_TypeDefinitionIndex, 0x136B0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5408A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYWEATHERCONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYWEATHERCONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Instance = ::RPG::Client::StageHarmonyWeatherController* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0xF540830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::RPG::Client::StageHarmonyWeatherController* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYWEATHERCONTROLLER_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::StageHarmonyWeatherController* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYWEATHERCONTROLLER_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_Instance = ::System::Void (*)(::RPG::Client::StageHarmonyWeatherController*, const ::MethodInfo*);
    struct Hook_set_Instance { static constexpr ::std::uintptr_t rva = 0xF540840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Instance"; using Fn = Fn_set_Instance; };
    static ::System::Void set_Instance(::RPG::Client::StageHarmonyWeatherController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYWEATHERCONTROLLER_SET_INSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::StageHarmonyWeatherController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYWEATHERCONTROLLER_SET_INSTANCE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetTickLodTemplateName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTickLodTemplateName { static constexpr ::std::uintptr_t rva = 0xF540850u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetTickLodTemplateName"; using Fn = Fn_GetTickLodTemplateName; };
    ::System::String* GetTickLodTemplateName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYWEATHERCONTROLLER_GETTICKLODTEMPLATENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYWEATHERCONTROLLER_GETTICKLODTEMPLATENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetTickLodTemplateName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StageHarmonyWeatherController) == 0x60, "StageHarmonyWeatherController size mismatch");
static_assert(offsetof(StageHarmonyWeatherController, StateNames) == 0x30, "StageHarmonyWeatherController.StateNames offset mismatch");
static_assert(offsetof(StageHarmonyWeatherController, FromState) == 0x38, "StageHarmonyWeatherController.FromState offset mismatch");
static_assert(offsetof(StageHarmonyWeatherController, ToState) == 0x40, "StageHarmonyWeatherController.ToState offset mismatch");
static_assert(offsetof(StageHarmonyWeatherController, StateRectOrder) == 0x48, "StageHarmonyWeatherController.StateRectOrder offset mismatch");
static_assert(offsetof(StageHarmonyWeatherController, StateValues) == 0x50, "StageHarmonyWeatherController.StateValues offset mismatch");
static_assert(offsetof(StageHarmonyWeatherController, PairValues) == 0x58, "StageHarmonyWeatherController.PairValues offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
