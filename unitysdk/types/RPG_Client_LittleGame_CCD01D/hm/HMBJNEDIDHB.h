#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/kj/KJFIKOKBCCA.h"

#define HMBJNEDIDHB_CTOR_OFFSET UNITYSDK_OFFSET(0x1EB23ED0)
#define HMBJNEDIDHB_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EB23D00)
#define HMBJNEDIDHB_ONALLOC_OFFSET UNITYSDK_OFFSET(0x1EB23E30)
#define HMBJNEDIDHB_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x1EB23E80)

namespace offsets {
struct HMBJNEDIDHB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45331u;
    static constexpr ::std::size_t kSize = 0x170u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OIBKPJEGPOK = 0x10u;
    static constexpr ::std::size_t kField_OBKOLHGMGCM = 0x18u;
    static constexpr ::std::size_t kField_IMDLGFPMPEK = 0xA8u;
    static constexpr ::std::size_t kField_KIHEOMICPIE = 0xC8u;
    static constexpr ::std::size_t kField_NAMMCPHOCME = 0xD0u;
    static constexpr ::std::size_t kField_OENAMINOLLF = 0x160u;
    static constexpr ::std::size_t kField_BICMEIOIFIF = 0x168u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EB23ED0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1EB23D00u;
    static constexpr int kSlot_Clear = 6;
    static constexpr ::std::uintptr_t kRva_OnAlloc = 0x1EB23E30u;
    static constexpr int kSlot_OnAlloc = 4;
    static constexpr ::std::uintptr_t kRva_OnRecycle = 0x1EB23E80u;
    static constexpr int kSlot_OnRecycle = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HMBJNEDIDHB_TypeDefinitionIndex = 45331u;
#pragma pack(push, 1)
class HMBJNEDIDHB : public ::Il2CppObject {
public:
    ::PNKCFFDKMJP* OIBKPJEGPOK; // 0x10
    ::KJFIKOKBCCA OBKOLHGMGCM; // 0x18
    ::std::uint8_t IMDLGFPMPEK[0x20]; // 0xA8 (opaque: HPKDNHLINPC)
    ::Il2CppObject* KIHEOMICPIE; // 0xC8
    ::std::uint8_t NAMMCPHOCME[0x90]; // 0xD0 (opaque: RPG.GCFreeClosure.FuncClosureR<UnityEngine.Collider, System.Boolean>)
    ::System::String* OENAMINOLLF; // 0x160
    ::RPG::GameCore::LevelTriggerInfo* BICMEIOIFIF; // 0x168
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EB23ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMBJNEDIDHB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMBJNEDIDHB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1EB23D00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMBJNEDIDHB_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMBJNEDIDHB_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnAlloc = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAlloc { static constexpr ::std::uintptr_t rva = 0x1EB23E30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnAlloc"; using Fn = Fn_OnAlloc; };
    ::System::Void OnAlloc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMBJNEDIDHB_ONALLOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMBJNEDIDHB_ONALLOC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAlloc() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnRecycle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRecycle { static constexpr ::std::uintptr_t rva = 0x1EB23E80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnRecycle"; using Fn = Fn_OnRecycle; };
    ::System::Void OnRecycle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMBJNEDIDHB_ONRECYCLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMBJNEDIDHB_ONRECYCLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRecycle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HMBJNEDIDHB) == 0x170, "HMBJNEDIDHB size mismatch");
static_assert(offsetof(HMBJNEDIDHB, OIBKPJEGPOK) == 0x10, "HMBJNEDIDHB.OIBKPJEGPOK offset mismatch");
static_assert(offsetof(HMBJNEDIDHB, OBKOLHGMGCM) == 0x18, "HMBJNEDIDHB.OBKOLHGMGCM offset mismatch");
static_assert(offsetof(HMBJNEDIDHB, IMDLGFPMPEK) == 0xA8, "HMBJNEDIDHB.IMDLGFPMPEK offset mismatch");
static_assert(offsetof(HMBJNEDIDHB, KIHEOMICPIE) == 0xC8, "HMBJNEDIDHB.KIHEOMICPIE offset mismatch");
static_assert(offsetof(HMBJNEDIDHB, NAMMCPHOCME) == 0xD0, "HMBJNEDIDHB.NAMMCPHOCME offset mismatch");
static_assert(offsetof(HMBJNEDIDHB, OENAMINOLLF) == 0x160, "HMBJNEDIDHB.OENAMINOLLF offset mismatch");
static_assert(offsetof(HMBJNEDIDHB, BICMEIOIFIF) == 0x168, "HMBJNEDIDHB.BICMEIOIFIF offset mismatch");
UNITYSDK_DIAG_POP
