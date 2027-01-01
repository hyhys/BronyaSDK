#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define AICNAEHKIDD_CTOR_OFFSET UNITYSDK_OFFSET(0x12A26DD0)
#define AICNAEHKIDD_DISPOSE_OFFSET UNITYSDK_OFFSET(0x12A27080)
#define AICNAEHKIDD_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x12A270C0)
#define AICNAEHKIDD_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x12A274F0)
#define AICNAEHKIDD_TICK_OFFSET UNITYSDK_OFFSET(0x12A27540)

namespace offsets {
struct AICNAEHKIDD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54863u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OIPFNAHBHKG = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x28u;
    static constexpr ::std::size_t kField_ACDDCNNEDBF = 0x30u;
    static constexpr ::std::size_t kField_COJMPLBLJDE = 0x38u;
    static constexpr ::std::size_t kField_JOHKMCAFKGJ = 0x3Cu;
    static constexpr ::std::size_t kField_LPDFMBGPPJB = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x12A26DD0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x12A27080u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x12A270C0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x12A274F0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x12A27540u;
    static constexpr int kSlot_Tick = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AICNAEHKIDD_TypeDefinitionIndex = 54863u;
#pragma pack(push, 1)
class AICNAEHKIDD : public ::GELIALJDFBL {
public:
    ::UnityEngine::Animator* OIPFNAHBHKG; // 0x18
    ::RPG::GameCore::CalcElevatorLoopTime* OFKGLJOAMLD; // 0x20
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x28
    ::Il2CppList<::System::Int32>* ACDDCNNEDBF; // 0x30
    ::System::Int32 COJMPLBLJDE; // 0x38
    ::System::Single JOHKMCAFKGJ; // 0x3C
    ::System::Int32 LPDFMBGPPJB; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::CalcElevatorLoopTime*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x12A26DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::CalcElevatorLoopTime* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AICNAEHKIDD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::CalcElevatorLoopTime*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AICNAEHKIDD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x12A27080u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AICNAEHKIDD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AICNAEHKIDD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x12A270C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AICNAEHKIDD_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AICNAEHKIDD_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x12A274F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AICNAEHKIDD_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AICNAEHKIDD_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x12A27540u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AICNAEHKIDD_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AICNAEHKIDD_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AICNAEHKIDD) == 0x48, "AICNAEHKIDD size mismatch");
static_assert(offsetof(AICNAEHKIDD, OIPFNAHBHKG) == 0x18, "AICNAEHKIDD.OIPFNAHBHKG offset mismatch");
static_assert(offsetof(AICNAEHKIDD, OFKGLJOAMLD) == 0x20, "AICNAEHKIDD.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(AICNAEHKIDD, DDDNLILNMKA) == 0x28, "AICNAEHKIDD.DDDNLILNMKA offset mismatch");
static_assert(offsetof(AICNAEHKIDD, ACDDCNNEDBF) == 0x30, "AICNAEHKIDD.ACDDCNNEDBF offset mismatch");
static_assert(offsetof(AICNAEHKIDD, COJMPLBLJDE) == 0x38, "AICNAEHKIDD.COJMPLBLJDE offset mismatch");
static_assert(offsetof(AICNAEHKIDD, JOHKMCAFKGJ) == 0x3C, "AICNAEHKIDD.JOHKMCAFKGJ offset mismatch");
static_assert(offsetof(AICNAEHKIDD, LPDFMBGPPJB) == 0x40, "AICNAEHKIDD.LPDFMBGPPJB offset mismatch");
UNITYSDK_DIAG_POP
