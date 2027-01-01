#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/aj/AJHHFMBOCEN.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ca/CakeRaceEventType.h"

#define FKEFHACIBKJ_CTOR_OFFSET UNITYSDK_OFFSET(0x17249B60)
#define FKEFHACIBKJ_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x172499B0)
#define FKEFHACIBKJ_ONEXECUTE_OFFSET UNITYSDK_OFFSET(0x17249A50)
#define FKEFHACIBKJ_ONCLEAR_OFFSET UNITYSDK_OFFSET(0x17249AE0)

namespace offsets {
struct FKEFHACIBKJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82486u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x20u;
    static constexpr ::std::size_t kField_EPJJGFNHKEM = 0x28u;
    static constexpr ::std::size_t kField_GPIKLKPPMDG = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17249B60u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x172499B0u;
    static constexpr ::std::uintptr_t kRva_OnExecute = 0x17249A50u;
    static constexpr int kSlot_OnExecute = 8;
    static constexpr ::std::uintptr_t kRva_OnClear = 0x17249AE0u;
    static constexpr int kSlot_OnClear = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FKEFHACIBKJ_TypeDefinitionIndex = 82486u;
#pragma pack(push, 1)
class FKEFHACIBKJ : public ::AJHHFMBOCEN {
public:
    ::JBACCAGFHON* PDENFEFCAGN; // 0x20
    ::Il2CppObject* EPJJGFNHKEM; // 0x28
    ::RPG::Client::LittleGame::CakeRace::CakeRaceEventType GPIKLKPPMDG; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17249B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKEFHACIBKJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKEFHACIBKJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::FKEFHACIBKJ* (*)(::JBACCAGFHON*, ::RPG::Client::LittleGame::CakeRace::CakeRaceEventType, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x172499B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::FKEFHACIBKJ* BPLPBPMEODA(::JBACCAGFHON* a1, ::RPG::Client::LittleGame::CakeRace::CakeRaceEventType a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKEFHACIBKJ_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FKEFHACIBKJ* (*)(::JBACCAGFHON*, ::RPG::Client::LittleGame::CakeRace::CakeRaceEventType, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKEFHACIBKJ_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_OnExecute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExecute { static constexpr ::std::uintptr_t rva = 0x17249A50u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnExecute"; using Fn = Fn_OnExecute; };
    ::System::Void OnExecute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKEFHACIBKJ_ONEXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKEFHACIBKJ_ONEXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExecute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OnClear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnClear { static constexpr ::std::uintptr_t rva = 0x17249AE0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnClear"; using Fn = Fn_OnClear; };
    ::System::Void OnClear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKEFHACIBKJ_ONCLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKEFHACIBKJ_ONCLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnClear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FKEFHACIBKJ) == 0x38, "FKEFHACIBKJ size mismatch");
static_assert(offsetof(FKEFHACIBKJ, PDENFEFCAGN) == 0x20, "FKEFHACIBKJ.PDENFEFCAGN offset mismatch");
static_assert(offsetof(FKEFHACIBKJ, EPJJGFNHKEM) == 0x28, "FKEFHACIBKJ.EPJJGFNHKEM offset mismatch");
static_assert(offsetof(FKEFHACIBKJ, GPIKLKPPMDG) == 0x30, "FKEFHACIBKJ.GPIKLKPPMDG offset mismatch");
UNITYSDK_DIAG_POP
