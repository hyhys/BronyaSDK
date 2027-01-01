#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChimeraDuelBubbleEventType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChimeraDuelTeamType.h"

#define RPG_CLIENT_PROP_CHIMERADUELBUBBLEEVENT_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF0A8CC0)
#define RPG_CLIENT_PROP_CHIMERADUELBUBBLEEVENT_U_U_C_U_DISPLAYCLASS1_0_CREATEFACTORY_B_0_OFFSET UNITYSDK_OFFSET(0xF0A8E60)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraDuelBubbleEvent__u_u_c_u_DisplayClass1_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82917u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_getDuration = 0x10u;
    static constexpr ::std::size_t kField_skillID = 0x18u;
    static constexpr ::std::size_t kField_teamType = 0x1Cu;
    static constexpr ::std::size_t kField_arg = 0x20u;
    static constexpr ::std::size_t kField_uniqueID = 0x24u;
    static constexpr ::std::size_t kField_eventType = 0x28u;
    static constexpr ::std::size_t kField_configID = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0A8CC0u;
    static constexpr ::std::uintptr_t kRva_m_CreateFactory_b_u_0 = 0xF0A8E60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelBubbleEvent__u_u_c_u_DisplayClass1_0_TypeDefinitionIndex = 82917u;
#pragma pack(push, 1)
class ChimeraDuelBubbleEvent__u_u_c_u_DisplayClass1_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* getDuration; // 0x10
    ::System::UInt32 skillID; // 0x18
    ::RPG::GameCore::ChimeraDuelTeamType teamType; // 0x1C
    ::System::Int32 arg; // 0x20
    ::System::Int32 uniqueID; // 0x24
    ::RPG::GameCore::ChimeraDuelBubbleEventType eventType; // 0x28
    ::System::UInt32 configID; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0A8CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELBUBBLEEVENT_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELBUBBLEEVENT_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateFactory_b_u_0 = ::RPG::Client::Prop::ChimeraDuelBubbleEvent* (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateFactory_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF0A8E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateFactory>b__0"; using Fn = Fn_m_CreateFactory_b_u_0; };
    ::RPG::Client::Prop::ChimeraDuelBubbleEvent* m_CreateFactory_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELBUBBLEEVENT_U_U_C_U_DISPLAYCLASS1_0_CREATEFACTORY_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::ChimeraDuelBubbleEvent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELBUBBLEEVENT_U_U_C_U_DISPLAYCLASS1_0_CREATEFACTORY_B_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelBubbleEvent__u_u_c_u_DisplayClass1_0) == 0x30, "ChimeraDuelBubbleEvent__u_u_c_u_DisplayClass1_0 size mismatch");
static_assert(offsetof(ChimeraDuelBubbleEvent__u_u_c_u_DisplayClass1_0, getDuration) == 0x10, "ChimeraDuelBubbleEvent__u_u_c_u_DisplayClass1_0.getDuration offset mismatch");
static_assert(offsetof(ChimeraDuelBubbleEvent__u_u_c_u_DisplayClass1_0, skillID) == 0x18, "ChimeraDuelBubbleEvent__u_u_c_u_DisplayClass1_0.skillID offset mismatch");
static_assert(offsetof(ChimeraDuelBubbleEvent__u_u_c_u_DisplayClass1_0, teamType) == 0x1C, "ChimeraDuelBubbleEvent__u_u_c_u_DisplayClass1_0.teamType offset mismatch");
static_assert(offsetof(ChimeraDuelBubbleEvent__u_u_c_u_DisplayClass1_0, arg) == 0x20, "ChimeraDuelBubbleEvent__u_u_c_u_DisplayClass1_0.arg offset mismatch");
static_assert(offsetof(ChimeraDuelBubbleEvent__u_u_c_u_DisplayClass1_0, uniqueID) == 0x24, "ChimeraDuelBubbleEvent__u_u_c_u_DisplayClass1_0.uniqueID offset mismatch");
static_assert(offsetof(ChimeraDuelBubbleEvent__u_u_c_u_DisplayClass1_0, eventType) == 0x28, "ChimeraDuelBubbleEvent__u_u_c_u_DisplayClass1_0.eventType offset mismatch");
static_assert(offsetof(ChimeraDuelBubbleEvent__u_u_c_u_DisplayClass1_0, configID) == 0x2C, "ChimeraDuelBubbleEvent__u_u_c_u_DisplayClass1_0.configID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
