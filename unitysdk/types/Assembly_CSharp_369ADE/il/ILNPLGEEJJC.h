#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define ILNPLGEEJJC_CTOR_OFFSET UNITYSDK_OFFSET(0xBE7AA10)
#define ILNPLGEEJJC_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBE7AA30)
#define ILNPLGEEJJC_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xBE7AA70)
#define ILNPLGEEJJC_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xBE7B620)
#define ILNPLGEEJJC_TICK_OFFSET UNITYSDK_OFFSET(0xBE7B130)
#define ILNPLGEEJJC_LPFLDLLPLOD_OFFSET UNITYSDK_OFFSET(0xBE7ACD0)
#define ILNPLGEEJJC_FMNLLMGPDHI_OFFSET UNITYSDK_OFFSET(0xBE7B800)
#define ILNPLGEEJJC_IHNMHLFAOFO_OFFSET UNITYSDK_OFFSET(0xBE7B670)
#define ILNPLGEEJJC_INHEPGFPGGD_OFFSET UNITYSDK_OFFSET(0xBE7AEB0)
#define ILNPLGEEJJC_ONFINISHIMMEDIATELYINPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xBE7B930)

namespace offsets {
struct ILNPLGEEJJC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54624u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FEECCONDBLP = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x28u;
    static constexpr ::std::size_t kField_FPGKLEODJJN = 0x30u;
    static constexpr ::std::size_t kField_EPIJLLGCKLA = 0x34u;
    static constexpr ::std::size_t kField_LBCKFFGDCFB = 0x38u;
    static constexpr ::std::size_t kField_DJGGGBDMEFJ = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE7AA10u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBE7AA30u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xBE7AA70u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xBE7B620u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xBE7B130u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_LPFLDLLPLOD = 0xBE7ACD0u;
    static constexpr ::std::uintptr_t kRva_FMNLLMGPDHI = 0xBE7B800u;
    static constexpr ::std::uintptr_t kRva_IHNMHLFAOFO = 0xBE7B670u;
    static constexpr ::std::uintptr_t kRva_INHEPGFPGGD = 0xBE7AEB0u;
    static constexpr ::std::uintptr_t kRva_OnFinishImmediatelyInPerformance = 0xBE7B930u;
    static constexpr int kSlot_OnFinishImmediatelyInPerformance = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ILNPLGEEJJC_TypeDefinitionIndex = 54624u;
#pragma pack(push, 1)
class ILNPLGEEJJC : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::GameEntity* FEECCONDBLP; // 0x18
    ::RPG::GameCore::AdvNpcFaceTo* OFKGLJOAMLD; // 0x20
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x28
    ::System::Boolean FPGKLEODJJN; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::System::UInt32 EPIJLLGCKLA; // 0x34
    ::System::Single LBCKFFGDCFB; // 0x38
    ::UnityEngine::Vector3 DJGGGBDMEFJ; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvNpcFaceTo*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE7AA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::AdvNpcFaceTo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILNPLGEEJJC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvNpcFaceTo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILNPLGEEJJC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBE7AA30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILNPLGEEJJC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILNPLGEEJJC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xBE7AA70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILNPLGEEJJC_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILNPLGEEJJC_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xBE7B620u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILNPLGEEJJC_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILNPLGEEJJC_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xBE7B130u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILNPLGEEJJC_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILNPLGEEJJC_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_LPFLDLLPLOD = ::RPG::GameCore::GameEntity* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LPFLDLLPLOD { static constexpr ::std::uintptr_t rva = 0xBE7ACD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPFLDLLPLOD"; using Fn = Fn_LPFLDLLPLOD; };
    ::RPG::GameCore::GameEntity* LPFLDLLPLOD(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILNPLGEEJJC_LPFLDLLPLOD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILNPLGEEJJC_LPFLDLLPLOD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FMNLLMGPDHI = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_FMNLLMGPDHI { static constexpr ::std::uintptr_t rva = 0xBE7B800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMNLLMGPDHI"; using Fn = Fn_FMNLLMGPDHI; };
    ::RPG::GameCore::GameEntity* FMNLLMGPDHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILNPLGEEJJC_FMNLLMGPDHI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILNPLGEEJJC_FMNLLMGPDHI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IHNMHLFAOFO = ::System::Boolean (*)(void*, ::RPG::GameCore::AdventureCharacterController*, ::System::Single, const ::MethodInfo*);
    struct Hook_IHNMHLFAOFO { static constexpr ::std::uintptr_t rva = 0xBE7B670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHNMHLFAOFO"; using Fn = Fn_IHNMHLFAOFO; };
    ::System::Boolean IHNMHLFAOFO(::RPG::GameCore::AdventureCharacterController* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILNPLGEEJJC_IHNMHLFAOFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::AdventureCharacterController*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILNPLGEEJJC_IHNMHLFAOFO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_INHEPGFPGGD = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_INHEPGFPGGD { static constexpr ::std::uintptr_t rva = 0xBE7AEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INHEPGFPGGD"; using Fn = Fn_INHEPGFPGGD; };
    ::UnityEngine::Vector3 INHEPGFPGGD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILNPLGEEJJC_INHEPGFPGGD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILNPLGEEJJC_INHEPGFPGGD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnFinishImmediatelyInPerformance = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OnFinishImmediatelyInPerformance { static constexpr ::std::uintptr_t rva = 0xBE7B930u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnFinishImmediatelyInPerformance"; using Fn = Fn_OnFinishImmediatelyInPerformance; };
    ::System::Void OnFinishImmediatelyInPerformance(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILNPLGEEJJC_ONFINISHIMMEDIATELYINPERFORMANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILNPLGEEJJC_ONFINISHIMMEDIATELYINPERFORMANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnFinishImmediatelyInPerformance(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ILNPLGEEJJC) == 0x48, "ILNPLGEEJJC size mismatch");
static_assert(offsetof(ILNPLGEEJJC, FEECCONDBLP) == 0x18, "ILNPLGEEJJC.FEECCONDBLP offset mismatch");
static_assert(offsetof(ILNPLGEEJJC, OFKGLJOAMLD) == 0x20, "ILNPLGEEJJC.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(ILNPLGEEJJC, DDDNLILNMKA) == 0x28, "ILNPLGEEJJC.DDDNLILNMKA offset mismatch");
static_assert(offsetof(ILNPLGEEJJC, FPGKLEODJJN) == 0x30, "ILNPLGEEJJC.FPGKLEODJJN offset mismatch");
static_assert(offsetof(ILNPLGEEJJC, EPIJLLGCKLA) == 0x34, "ILNPLGEEJJC.EPIJLLGCKLA offset mismatch");
static_assert(offsetof(ILNPLGEEJJC, LBCKFFGDCFB) == 0x38, "ILNPLGEEJJC.LBCKFFGDCFB offset mismatch");
static_assert(offsetof(ILNPLGEEJJC, DJGGGBDMEFJ) == 0x3C, "ILNPLGEEJJC.DJGGGBDMEFJ offset mismatch");
UNITYSDK_DIAG_POP
