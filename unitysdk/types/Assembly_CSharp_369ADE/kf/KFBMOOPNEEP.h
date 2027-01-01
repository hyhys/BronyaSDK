#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define KFBMOOPNEEP_CTOR_OFFSET UNITYSDK_OFFSET(0xC300E30)
#define KFBMOOPNEEP_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC300E70)
#define KFBMOOPNEEP_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC300EB0)
#define KFBMOOPNEEP_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC301AB0)
#define KFBMOOPNEEP_TICK_OFFSET UNITYSDK_OFFSET(0xC301B00)
#define KFBMOOPNEEP_FEOIFJONLCH_OFFSET UNITYSDK_OFFSET(0xC301B60)
#define KFBMOOPNEEP_BHCMIIAHNCB_OFFSET UNITYSDK_OFFSET(0xC301480)
#define KFBMOOPNEEP_IBCBIAKDGMO_OFFSET UNITYSDK_OFFSET(0xC301830)

namespace offsets {
struct KFBMOOPNEEP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56687u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_LAPCOHEMCJN = 0x20u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x28u;
    static constexpr ::std::size_t kField_AIJGGLCAEON = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC300E30u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC300E70u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC300EB0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC301AB0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC301B00u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_FEOIFJONLCH = 0xC301B60u;
    static constexpr ::std::uintptr_t kRva_BHCMIIAHNCB = 0xC301480u;
    static constexpr ::std::uintptr_t kRva_IBCBIAKDGMO = 0xC301830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KFBMOOPNEEP_TypeDefinitionIndex = 56687u;
#pragma pack(push, 1)
class KFBMOOPNEEP : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::UseSequencedSkill* OFKGLJOAMLD; // 0x18
    ::OONGDLIDJJJ* LAPCOHEMCJN; // 0x20
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x28
    ::DEEJKBIMHAA* AIJGGLCAEON; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::UseSequencedSkill*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC300E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::UseSequencedSkill* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFBMOOPNEEP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::UseSequencedSkill*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFBMOOPNEEP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC300E70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFBMOOPNEEP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFBMOOPNEEP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC300EB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFBMOOPNEEP_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFBMOOPNEEP_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC301AB0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFBMOOPNEEP_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFBMOOPNEEP_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC301B00u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFBMOOPNEEP_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFBMOOPNEEP_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_FEOIFJONLCH = ::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::RPG::GameCore::AISelector*, const ::MethodInfo*);
    struct Hook_FEOIFJONLCH { static constexpr ::std::uintptr_t rva = 0xC301B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEOIFJONLCH"; using Fn = Fn_FEOIFJONLCH; };
    ::System::Void FEOIFJONLCH(::Il2CppList<::RPG::GameCore::GameEntity*>* a1, ::RPG::GameCore::AISelector* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFBMOOPNEEP_FEOIFJONLCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::RPG::GameCore::AISelector*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFBMOOPNEEP_FEOIFJONLCH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BHCMIIAHNCB = ::RPG::GameCore::GameEntityList* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_BHCMIIAHNCB { static constexpr ::std::uintptr_t rva = 0xC301480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHCMIIAHNCB"; using Fn = Fn_BHCMIIAHNCB; };
    ::RPG::GameCore::GameEntityList* BHCMIIAHNCB(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFBMOOPNEEP_BHCMIIAHNCB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntityList* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFBMOOPNEEP_BHCMIIAHNCB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IBCBIAKDGMO = ::System::Void (*)(void*, ::System::Int32, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IBCBIAKDGMO { static constexpr ::std::uintptr_t rva = 0xC301830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBCBIAKDGMO"; using Fn = Fn_IBCBIAKDGMO; };
    ::System::Void IBCBIAKDGMO(::System::Int32 a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFBMOOPNEEP_IBCBIAKDGMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFBMOOPNEEP_IBCBIAKDGMO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KFBMOOPNEEP) == 0x38, "KFBMOOPNEEP size mismatch");
static_assert(offsetof(KFBMOOPNEEP, OFKGLJOAMLD) == 0x18, "KFBMOOPNEEP.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(KFBMOOPNEEP, LAPCOHEMCJN) == 0x20, "KFBMOOPNEEP.LAPCOHEMCJN offset mismatch");
static_assert(offsetof(KFBMOOPNEEP, DDDNLILNMKA) == 0x28, "KFBMOOPNEEP.DDDNLILNMKA offset mismatch");
static_assert(offsetof(KFBMOOPNEEP, AIJGGLCAEON) == 0x30, "KFBMOOPNEEP.AIJGGLCAEON offset mismatch");
UNITYSDK_DIAG_POP
