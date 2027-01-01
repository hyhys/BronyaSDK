#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define GCNOKOMIKFE_CTOR_OFFSET UNITYSDK_OFFSET(0x1740D690)
#define GCNOKOMIKFE_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x1740D6A0)
#define GCNOKOMIKFE_TICK_OFFSET UNITYSDK_OFFSET(0x1740DA00)
#define GCNOKOMIKFE_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x1740DB30)
#define GCNOKOMIKFE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1740DBD0)
#define GCNOKOMIKFE_ONFINISHIMMEDIATELYINPERFORMANCE_OFFSET UNITYSDK_OFFSET(0x1740DC50)
#define GCNOKOMIKFE_EALOIIOKNCD_OFFSET UNITYSDK_OFFSET(0x1740DAC0)

namespace offsets {
struct GCNOKOMIKFE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54962u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HOADGOKCPDG = 0x18u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x20u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x28u;
    static constexpr ::std::size_t kField_OJAHLJGABMJ = 0x30u;
    static constexpr ::std::size_t kField_MCHMDPAPOHC = 0x38u;
    static constexpr ::std::size_t kField_IDEAJCAGFMB = 0x3Cu;
    static constexpr ::std::size_t kField_NNKDEALFLIN = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1740D690u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x1740D6A0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_Tick = 0x1740DA00u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x1740DB30u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1740DBD0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnFinishImmediatelyInPerformance = 0x1740DC50u;
    static constexpr int kSlot_OnFinishImmediatelyInPerformance = 10;
    static constexpr ::std::uintptr_t kRva_EALOIIOKNCD = 0x1740DAC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GCNOKOMIKFE_TypeDefinitionIndex = 54962u;
#pragma pack(push, 1)
class GCNOKOMIKFE : public ::GELIALJDFBL {
public:
    ::IAAOMMGICFK* HOADGOKCPDG; // 0x18
    ::RPG::GameCore::TaskContext* EEFMDEHLLFI; // 0x20
    ::AJJANBAHOGJ* IGHAHBNLIJA; // 0x28
    ::RPG::GameCore::GameEntity* OJAHLJGABMJ; // 0x30
    ::System::Int32 MCHMDPAPOHC; // 0x38
    ::System::Int32 IDEAJCAGFMB; // 0x3C
    ::System::Single NNKDEALFLIN; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::AJJANBAHOGJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1740D690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::AJJANBAHOGJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCNOKOMIKFE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::AJJANBAHOGJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCNOKOMIKFE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x1740D6A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCNOKOMIKFE_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCNOKOMIKFE_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x1740DA00u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCNOKOMIKFE_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCNOKOMIKFE_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x1740DB30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCNOKOMIKFE_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCNOKOMIKFE_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1740DBD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCNOKOMIKFE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCNOKOMIKFE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnFinishImmediatelyInPerformance = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OnFinishImmediatelyInPerformance { static constexpr ::std::uintptr_t rva = 0x1740DC50u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnFinishImmediatelyInPerformance"; using Fn = Fn_OnFinishImmediatelyInPerformance; };
    ::System::Void OnFinishImmediatelyInPerformance(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCNOKOMIKFE_ONFINISHIMMEDIATELYINPERFORMANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCNOKOMIKFE_ONFINISHIMMEDIATELYINPERFORMANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnFinishImmediatelyInPerformance(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_EALOIIOKNCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EALOIIOKNCD { static constexpr ::std::uintptr_t rva = 0x1740DAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EALOIIOKNCD"; using Fn = Fn_EALOIIOKNCD; };
    ::System::Void EALOIIOKNCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCNOKOMIKFE_EALOIIOKNCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCNOKOMIKFE_EALOIIOKNCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GCNOKOMIKFE) == 0x48, "GCNOKOMIKFE size mismatch");
static_assert(offsetof(GCNOKOMIKFE, HOADGOKCPDG) == 0x18, "GCNOKOMIKFE.HOADGOKCPDG offset mismatch");
static_assert(offsetof(GCNOKOMIKFE, EEFMDEHLLFI) == 0x20, "GCNOKOMIKFE.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(GCNOKOMIKFE, IGHAHBNLIJA) == 0x28, "GCNOKOMIKFE.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(GCNOKOMIKFE, OJAHLJGABMJ) == 0x30, "GCNOKOMIKFE.OJAHLJGABMJ offset mismatch");
static_assert(offsetof(GCNOKOMIKFE, MCHMDPAPOHC) == 0x38, "GCNOKOMIKFE.MCHMDPAPOHC offset mismatch");
static_assert(offsetof(GCNOKOMIKFE, IDEAJCAGFMB) == 0x3C, "GCNOKOMIKFE.IDEAJCAGFMB offset mismatch");
static_assert(offsetof(GCNOKOMIKFE, NNKDEALFLIN) == 0x40, "GCNOKOMIKFE.NNKDEALFLIN offset mismatch");
UNITYSDK_DIAG_POP
