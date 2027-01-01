#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IMPJHPPEDIG_CTOR_OFFSET UNITYSDK_OFFSET(0xBE9C480)
#define IMPJHPPEDIG_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xBE9C4B0)
#define IMPJHPPEDIG_FABKIHFNAHG_OFFSET UNITYSDK_OFFSET(0xBE9D340)
#define IMPJHPPEDIG_MEMPHCDHLGK_OFFSET UNITYSDK_OFFSET(0xBE9D840)
#define IMPJHPPEDIG_HPHIHMIOJGC_OFFSET UNITYSDK_OFFSET(0xBE9D440)

namespace offsets {
struct IMPJHPPEDIG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58108u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE9C480u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xBE9C4B0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_FABKIHFNAHG = 0xBE9D340u;
    static constexpr ::std::uintptr_t kRva_MEMPHCDHLGK = 0xBE9D840u;
    static constexpr ::std::uintptr_t kRva_HPHIHMIOJGC = 0xBE9D440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IMPJHPPEDIG_TypeDefinitionIndex = 58108u;
#pragma pack(push, 1)
class IMPJHPPEDIG : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass4_0 = ::IMPJHPPEDIG__u_u_c_u_DisplayClass4_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TurnInsertAbility*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE9C480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::TurnInsertAbility* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMPJHPPEDIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TurnInsertAbility*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMPJHPPEDIG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xBE9C4B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMPJHPPEDIG_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMPJHPPEDIG_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_FABKIHFNAHG = ::System::Boolean (*)(void*, ::RPG::GameCore::TurnInsertAbilityConditionBase*, ::RPG::GameCore::GameEntity*, ::System::String*, const ::MethodInfo*);
    struct Hook_FABKIHFNAHG { static constexpr ::std::uintptr_t rva = 0xBE9D340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FABKIHFNAHG"; using Fn = Fn_FABKIHFNAHG; };
    ::System::Boolean FABKIHFNAHG(::RPG::GameCore::TurnInsertAbilityConditionBase* a1, ::RPG::GameCore::GameEntity* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMPJHPPEDIG_FABKIHFNAHG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::TurnInsertAbilityConditionBase*, ::RPG::GameCore::GameEntity*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMPJHPPEDIG_FABKIHFNAHG_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_MEMPHCDHLGK = ::System::Boolean (*)(void*, ::RPG::GameCore::TurnInsertAbilityConditionGroup*, ::RPG::GameCore::GameEntity*, ::System::String*, const ::MethodInfo*);
    struct Hook_MEMPHCDHLGK { static constexpr ::std::uintptr_t rva = 0xBE9D840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEMPHCDHLGK"; using Fn = Fn_MEMPHCDHLGK; };
    ::System::Boolean MEMPHCDHLGK(::RPG::GameCore::TurnInsertAbilityConditionGroup* a1, ::RPG::GameCore::GameEntity* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMPJHPPEDIG_MEMPHCDHLGK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::TurnInsertAbilityConditionGroup*, ::RPG::GameCore::GameEntity*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMPJHPPEDIG_MEMPHCDHLGK_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HPHIHMIOJGC = ::System::Boolean (*)(void*, ::RPG::GameCore::TurnInsertAbilityCondition*, ::RPG::GameCore::GameEntity*, ::System::String*, const ::MethodInfo*);
    struct Hook_HPHIHMIOJGC { static constexpr ::std::uintptr_t rva = 0xBE9D440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPHIHMIOJGC"; using Fn = Fn_HPHIHMIOJGC; };
    ::System::Boolean HPHIHMIOJGC(::RPG::GameCore::TurnInsertAbilityCondition* a1, ::RPG::GameCore::GameEntity* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMPJHPPEDIG_HPHIHMIOJGC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::TurnInsertAbilityCondition*, ::RPG::GameCore::GameEntity*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMPJHPPEDIG_HPHIHMIOJGC_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
