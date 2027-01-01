#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define JHJILFFIIFM_CTOR_OFFSET UNITYSDK_OFFSET(0xC0BCB00)
#define JHJILFFIIFM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC0BCB70)
#define JHJILFFIIFM_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC0BCBC0)
#define JHJILFFIIFM_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC0BDCA0)
#define JHJILFFIIFM_TICK_OFFSET UNITYSDK_OFFSET(0xC0BDCF0)
#define JHJILFFIIFM_HAOEOOKKLBN_OFFSET UNITYSDK_OFFSET(0xC0BD880)
#define JHJILFFIIFM_NLNDNMIOMDF_OFFSET UNITYSDK_OFFSET(0xC0BDAB0)
#define JHJILFFIIFM_EJJNKCOGGIJ_OFFSET UNITYSDK_OFFSET(0xC0BD0A0)
#define JHJILFFIIFM_IBCBIAKDGMO_OFFSET UNITYSDK_OFFSET(0xC0BDD50)

namespace offsets {
struct JHJILFFIIFM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56689u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AIJGGLCAEON = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::size_t kField_DJBFCJCGGKD = 0x28u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC0BCB00u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC0BCB70u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC0BCBC0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC0BDCA0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC0BDCF0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_HAOEOOKKLBN = 0xC0BD880u;
    static constexpr ::std::uintptr_t kRva_NLNDNMIOMDF = 0xC0BDAB0u;
    static constexpr ::std::uintptr_t kRva_EJJNKCOGGIJ = 0xC0BD0A0u;
    static constexpr ::std::uintptr_t kRva_IBCBIAKDGMO = 0xC0BDD50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JHJILFFIIFM_TypeDefinitionIndex = 56689u;
#pragma pack(push, 1)
class JHJILFFIIFM : public ::GELIALJDFBL {
public:
    ::DEEJKBIMHAA* AIJGGLCAEON; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
    ::Il2CppList<::RPG::GameCore::GameEntity*>* DJBFCJCGGKD; // 0x28
    ::RPG::GameCore::UseSkill* OFKGLJOAMLD; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::UseSkill*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC0BCB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::UseSkill* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHJILFFIIFM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::UseSkill*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHJILFFIIFM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC0BCB70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHJILFFIIFM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHJILFFIIFM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC0BCBC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHJILFFIIFM_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHJILFFIIFM_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC0BDCA0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHJILFFIIFM_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHJILFFIIFM_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC0BDCF0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHJILFFIIFM_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHJILFFIIFM_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_HAOEOOKKLBN = ::System::Void (*)(void*, ::System::Int32, ::RPG::GameCore::ControlSkillType, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_HAOEOOKKLBN { static constexpr ::std::uintptr_t rva = 0xC0BD880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HAOEOOKKLBN"; using Fn = Fn_HAOEOOKKLBN; };
    ::System::Void HAOEOOKKLBN(::System::Int32 a1, ::RPG::GameCore::ControlSkillType a2, ::RPG::GameCore::GameEntity* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHJILFFIIFM_HAOEOOKKLBN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RPG::GameCore::ControlSkillType, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHJILFFIIFM_HAOEOOKKLBN_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NLNDNMIOMDF = ::System::Void (*)(void*, ::System::Int32, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_NLNDNMIOMDF { static constexpr ::std::uintptr_t rva = 0xC0BDAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLNDNMIOMDF"; using Fn = Fn_NLNDNMIOMDF; };
    ::System::Void NLNDNMIOMDF(::System::Int32 a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHJILFFIIFM_NLNDNMIOMDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHJILFFIIFM_NLNDNMIOMDF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EJJNKCOGGIJ = ::RPG::GameCore::GameEntity* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EJJNKCOGGIJ { static constexpr ::std::uintptr_t rva = 0xC0BD0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJJNKCOGGIJ"; using Fn = Fn_EJJNKCOGGIJ; };
    ::RPG::GameCore::GameEntity* EJJNKCOGGIJ(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHJILFFIIFM_EJJNKCOGGIJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHJILFFIIFM_EJJNKCOGGIJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IBCBIAKDGMO = ::System::Void (*)(void*, ::System::Int32, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IBCBIAKDGMO { static constexpr ::std::uintptr_t rva = 0xC0BDD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBCBIAKDGMO"; using Fn = Fn_IBCBIAKDGMO; };
    ::System::Void IBCBIAKDGMO(::System::Int32 a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHJILFFIIFM_IBCBIAKDGMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHJILFFIIFM_IBCBIAKDGMO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JHJILFFIIFM) == 0x38, "JHJILFFIIFM size mismatch");
static_assert(offsetof(JHJILFFIIFM, AIJGGLCAEON) == 0x18, "JHJILFFIIFM.AIJGGLCAEON offset mismatch");
static_assert(offsetof(JHJILFFIIFM, DDDNLILNMKA) == 0x20, "JHJILFFIIFM.DDDNLILNMKA offset mismatch");
static_assert(offsetof(JHJILFFIIFM, DJBFCJCGGKD) == 0x28, "JHJILFFIIFM.DJBFCJCGGKD offset mismatch");
static_assert(offsetof(JHJILFFIIFM, OFKGLJOAMLD) == 0x30, "JHJILFFIIFM.OFKGLJOAMLD offset mismatch");
UNITYSDK_DIAG_POP
