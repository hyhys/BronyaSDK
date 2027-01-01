#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FKPFEIPOICF_CTOR_OFFSET UNITYSDK_OFFSET(0x17284AC0)
#define FKPFEIPOICF_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x17284AF0)
#define FKPFEIPOICF_NPJKPOGCHLE_OFFSET UNITYSDK_OFFSET(0x17284D70)

namespace offsets {
struct FKPFEIPOICF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58796u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17284AC0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x17284AF0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_NPJKPOGCHLE = 0x17284D70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FKPFEIPOICF_TypeDefinitionIndex = 58796u;
#pragma pack(push, 1)
class FKPFEIPOICF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ShowBattleSkillEnhanced*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17284AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ShowBattleSkillEnhanced* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKPFEIPOICF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ShowBattleSkillEnhanced*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKPFEIPOICF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x17284AF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKPFEIPOICF_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKPFEIPOICF_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_NPJKPOGCHLE = ::RPG::GameCore::ControlSkillType (*)(::RPG::GameCore::SkillType, const ::MethodInfo*);
    struct Hook_NPJKPOGCHLE { static constexpr ::std::uintptr_t rva = 0x17284D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPJKPOGCHLE"; using Fn = Fn_NPJKPOGCHLE; };
    static ::RPG::GameCore::ControlSkillType NPJKPOGCHLE(::RPG::GameCore::SkillType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKPFEIPOICF_NPJKPOGCHLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ControlSkillType (*)(::RPG::GameCore::SkillType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKPFEIPOICF_NPJKPOGCHLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
