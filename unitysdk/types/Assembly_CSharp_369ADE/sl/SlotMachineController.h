#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_SLOTMACHINECONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xF50C360)
#define RPG_CLIENT_SLOTMACHINECONTROLLER_AWAKE_OFFSET UNITYSDK_OFFSET(0xF50C1A0)
#define RPG_CLIENT_SLOTMACHINECONTROLLER_SETTARGETNUMIMMEDIATELY_OFFSET UNITYSDK_OFFSET(0xF50C220)
#define RPG_CLIENT_SLOTMACHINECONTROLLER_SETTARGETNUM_OFFSET UNITYSDK_OFFSET(0xF50C280)
#define RPG_CLIENT_SLOTMACHINECONTROLLER_RESETNUM_OFFSET UNITYSDK_OFFSET(0xF50C310)

namespace RPG::Client {
namespace offsets {
struct SlotMachineController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73954u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EJCIABDHMJJ = 0x18u;
    static constexpr ::std::size_t kField_Wheels = 0x20u;
    static constexpr ::std::size_t kField_UseOverrideUICurveData = 0x28u;
    static constexpr ::std::size_t kField_OverrideUICurveData = 0x30u;
    static constexpr ::std::size_t kField_OverrideDuration = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF50C360u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xF50C1A0u;
    static constexpr ::std::uintptr_t kRva_SetTargetNumImmediately = 0xF50C220u;
    static constexpr ::std::uintptr_t kRva_SetTargetNum = 0xF50C280u;
    static constexpr ::std::uintptr_t kRva_m_ResetNum = 0xF50C310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SlotMachineController_TypeDefinitionIndex = 73954u;
#pragma pack(push, 1)
class SlotMachineController : public ::UnityEngine::MonoBehaviour {
public:
    ::LMEADFNHJBO* EJCIABDHMJJ; // 0x18
    ::Il2CppArray<::RPG::Client::Wheel*>* Wheels; // 0x20
    ::System::Boolean UseOverrideUICurveData; // 0x28
    ::std::uint8_t _pad_0x29[0x7];
    ::UnityEngine::AnimationCurve* OverrideUICurveData; // 0x30
    ::System::Single OverrideDuration; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF50C360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SLOTMACHINECONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SLOTMACHINECONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xF50C1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SLOTMACHINECONTROLLER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SLOTMACHINECONTROLLER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetTargetNumImmediately = ::System::Void (*)(void*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*);
    struct Hook_SetTargetNumImmediately { static constexpr ::std::uintptr_t rva = 0xF50C220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTargetNumImmediately"; using Fn = Fn_SetTargetNumImmediately; };
    ::System::Void SetTargetNumImmediately(::Il2CppArray<::System::Int32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SLOTMACHINECONTROLLER_SETTARGETNUMIMMEDIATELY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SLOTMACHINECONTROLLER_SETTARGETNUMIMMEDIATELY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetTargetNum = ::System::Void (*)(void*, ::Il2CppArray<::System::Int32>*, ::Il2CppList<::System::Int32>*, ::System::Boolean, ::System::Action*, const ::MethodInfo*);
    struct Hook_SetTargetNum { static constexpr ::std::uintptr_t rva = 0xF50C280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTargetNum"; using Fn = Fn_SetTargetNum; };
    ::System::Void SetTargetNum(::Il2CppArray<::System::Int32>* a1, ::Il2CppList<::System::Int32>* a2, ::System::Boolean a3, ::System::Action* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SLOTMACHINECONTROLLER_SETTARGETNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Int32>*, ::Il2CppList<::System::Int32>*, ::System::Boolean, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SLOTMACHINECONTROLLER_SETTARGETNUM_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_ResetNum = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ResetNum { static constexpr ::std::uintptr_t rva = 0xF50C310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResetNum"; using Fn = Fn_m_ResetNum; };
    ::System::Void m_ResetNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SLOTMACHINECONTROLLER_RESETNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SLOTMACHINECONTROLLER_RESETNUM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SlotMachineController) == 0x40, "SlotMachineController size mismatch");
static_assert(offsetof(SlotMachineController, EJCIABDHMJJ) == 0x18, "SlotMachineController.EJCIABDHMJJ offset mismatch");
static_assert(offsetof(SlotMachineController, Wheels) == 0x20, "SlotMachineController.Wheels offset mismatch");
static_assert(offsetof(SlotMachineController, UseOverrideUICurveData) == 0x28, "SlotMachineController.UseOverrideUICurveData offset mismatch");
static_assert(offsetof(SlotMachineController, OverrideUICurveData) == 0x30, "SlotMachineController.OverrideUICurveData offset mismatch");
static_assert(offsetof(SlotMachineController, OverrideDuration) == 0x38, "SlotMachineController.OverrideDuration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
