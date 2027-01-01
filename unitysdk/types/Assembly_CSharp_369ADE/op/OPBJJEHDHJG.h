#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OPBJJEHDHJG_CTOR_OFFSET UNITYSDK_OFFSET(0xD0A98D0)
#define OPBJJEHDHJG_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xD0A9900)
#define OPBJJEHDHJG_JHLKCDBJJJF_OFFSET UNITYSDK_OFFSET(0xD0AA110)
#define OPBJJEHDHJG_MNFMPPEBNKJ_OFFSET UNITYSDK_OFFSET(0xD0AA090)

namespace offsets {
struct OPBJJEHDHJG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58045u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0A98D0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xD0A9900u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_JHLKCDBJJJF = 0xD0AA110u;
    static constexpr ::std::uintptr_t kRva_MNFMPPEBNKJ = 0xD0AA090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OPBJJEHDHJG_TypeDefinitionIndex = 58045u;
#pragma pack(push, 1)
class OPBJJEHDHJG : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TriggerAnimStateOnModifierCustomEvent*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0A98D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::TriggerAnimStateOnModifierCustomEvent* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPBJJEHDHJG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TriggerAnimStateOnModifierCustomEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPBJJEHDHJG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xD0A9900u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPBJJEHDHJG_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPBJJEHDHJG_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_JHLKCDBJJJF = ::System::Boolean (*)(void*, ::Il2CppArray<::RPG::GameCore::ModifierBehaviorFlag>*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook_JHLKCDBJJJF { static constexpr ::std::uintptr_t rva = 0xD0AA110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHLKCDBJJJF"; using Fn = Fn_JHLKCDBJJJF; };
    ::System::Boolean JHLKCDBJJJF(::Il2CppArray<::RPG::GameCore::ModifierBehaviorFlag>* a1, ::RPG::GameCore::TurnBasedModifierInstance* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPBJJEHDHJG_JHLKCDBJJJF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppArray<::RPG::GameCore::ModifierBehaviorFlag>*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPBJJEHDHJG_JHLKCDBJJJF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MNFMPPEBNKJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MNFMPPEBNKJ { static constexpr ::std::uintptr_t rva = 0xD0AA090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNFMPPEBNKJ"; using Fn = Fn_MNFMPPEBNKJ; };
    ::System::Boolean MNFMPPEBNKJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPBJJEHDHJG_MNFMPPEBNKJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPBJJEHDHJG_MNFMPPEBNKJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
