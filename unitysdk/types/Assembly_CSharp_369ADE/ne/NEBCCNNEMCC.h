#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define NEBCCNNEMCC_CTOR_OFFSET UNITYSDK_OFFSET(0xCBD2570)
#define NEBCCNNEMCC_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCBD2670)
#define NEBCCNNEMCC_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCBD2870)
#define NEBCCNNEMCC_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xCBD2DC0)
#define NEBCCNNEMCC_TICK_OFFSET UNITYSDK_OFFSET(0xCBD2EA0)
#define NEBCCNNEMCC_BHEIANKOOPN_OFFSET UNITYSDK_OFFSET(0xCBD2D00)
#define NEBCCNNEMCC_KOOAFCIDIOH_OFFSET UNITYSDK_OFFSET(0xCBD2F70)

namespace offsets {
struct NEBCCNNEMCC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61183u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_BBLAHCCDCDH = 0x20u;
    static constexpr ::std::size_t kField_EHOAHCNLNAN = 0x28u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x30u;
    static constexpr ::std::size_t kField_IKNPCLDDCDI = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCBD2570u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCBD2670u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCBD2870u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xCBD2DC0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xCBD2EA0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_BHEIANKOOPN = 0xCBD2D00u;
    static constexpr ::std::uintptr_t kRva_KOOAFCIDIOH = 0xCBD2F70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NEBCCNNEMCC_TypeDefinitionIndex = 61183u;
#pragma pack(push, 1)
class NEBCCNNEMCC : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::KFELGAIGHAP* BBLAHCCDCDH; // 0x20
    ::KFELGAIGHAP* EHOAHCNLNAN; // 0x28
    ::RPG::GameCore::TriggerDrinkMakerBartendInMission* OFKGLJOAMLD; // 0x30
    ::KFELGAIGHAP* IKNPCLDDCDI; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TriggerDrinkMakerBartendInMission*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCBD2570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::TriggerDrinkMakerBartendInMission* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEBCCNNEMCC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TriggerDrinkMakerBartendInMission*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEBCCNNEMCC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCBD2670u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEBCCNNEMCC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEBCCNNEMCC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCBD2870u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEBCCNNEMCC_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEBCCNNEMCC_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xCBD2DC0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEBCCNNEMCC_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEBCCNNEMCC_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xCBD2EA0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEBCCNNEMCC_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEBCCNNEMCC_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_BHEIANKOOPN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BHEIANKOOPN { static constexpr ::std::uintptr_t rva = 0xCBD2D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHEIANKOOPN"; using Fn = Fn_BHEIANKOOPN; };
    ::System::Void BHEIANKOOPN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEBCCNNEMCC_BHEIANKOOPN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEBCCNNEMCC_BHEIANKOOPN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KOOAFCIDIOH = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KOOAFCIDIOH { static constexpr ::std::uintptr_t rva = 0xCBD2F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOOAFCIDIOH"; using Fn = Fn_KOOAFCIDIOH; };
    ::System::Void KOOAFCIDIOH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEBCCNNEMCC_KOOAFCIDIOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEBCCNNEMCC_KOOAFCIDIOH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NEBCCNNEMCC) == 0x40, "NEBCCNNEMCC size mismatch");
static_assert(offsetof(NEBCCNNEMCC, DDDNLILNMKA) == 0x18, "NEBCCNNEMCC.DDDNLILNMKA offset mismatch");
static_assert(offsetof(NEBCCNNEMCC, BBLAHCCDCDH) == 0x20, "NEBCCNNEMCC.BBLAHCCDCDH offset mismatch");
static_assert(offsetof(NEBCCNNEMCC, EHOAHCNLNAN) == 0x28, "NEBCCNNEMCC.EHOAHCNLNAN offset mismatch");
static_assert(offsetof(NEBCCNNEMCC, OFKGLJOAMLD) == 0x30, "NEBCCNNEMCC.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(NEBCCNNEMCC, IKNPCLDDCDI) == 0x38, "NEBCCNNEMCC.IKNPCLDDCDI offset mismatch");
UNITYSDK_DIAG_POP
