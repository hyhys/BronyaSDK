#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define KEJMLFBJHOL_CTOR_OFFSET UNITYSDK_OFFSET(0xC2F2E40)
#define KEJMLFBJHOL_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC2F2E50)
#define KEJMLFBJHOL_TICK_OFFSET UNITYSDK_OFFSET(0xC2F3150)
#define KEJMLFBJHOL_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC2F3280)
#define KEJMLFBJHOL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC2F3320)
#define KEJMLFBJHOL_ONFINISHIMMEDIATELYINPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xC2F33A0)
#define KEJMLFBJHOL_EALOIIOKNCD_OFFSET UNITYSDK_OFFSET(0xC2F3210)

namespace offsets {
struct KEJMLFBJHOL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54960u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x18u;
    static constexpr ::std::size_t kField_OJAHLJGABMJ = 0x20u;
    static constexpr ::std::size_t kField_HOADGOKCPDG = 0x28u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x30u;
    static constexpr ::std::size_t kField_NNKDEALFLIN = 0x38u;
    static constexpr ::std::size_t kField_IDEAJCAGFMB = 0x3Cu;
    static constexpr ::std::size_t kField_MCHMDPAPOHC = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2F2E40u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC2F2E50u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC2F3150u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC2F3280u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC2F3320u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnFinishImmediatelyInPerformance = 0xC2F33A0u;
    static constexpr int kSlot_OnFinishImmediatelyInPerformance = 10;
    static constexpr ::std::uintptr_t kRva_EALOIIOKNCD = 0xC2F3210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KEJMLFBJHOL_TypeDefinitionIndex = 54960u;
#pragma pack(push, 1)
class KEJMLFBJHOL : public ::GELIALJDFBL {
public:
    ::EAFAGENDEJO* IGHAHBNLIJA; // 0x18
    ::RPG::GameCore::GameEntity* OJAHLJGABMJ; // 0x20
    ::IAAOMMGICFK* HOADGOKCPDG; // 0x28
    ::RPG::GameCore::TaskContext* EEFMDEHLLFI; // 0x30
    ::System::Single NNKDEALFLIN; // 0x38
    ::System::Int32 IDEAJCAGFMB; // 0x3C
    ::System::Int32 MCHMDPAPOHC; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::EAFAGENDEJO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2F2E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::EAFAGENDEJO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEJMLFBJHOL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::EAFAGENDEJO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEJMLFBJHOL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC2F2E50u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEJMLFBJHOL_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEJMLFBJHOL_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC2F3150u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEJMLFBJHOL_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEJMLFBJHOL_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC2F3280u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEJMLFBJHOL_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEJMLFBJHOL_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC2F3320u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEJMLFBJHOL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEJMLFBJHOL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnFinishImmediatelyInPerformance = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OnFinishImmediatelyInPerformance { static constexpr ::std::uintptr_t rva = 0xC2F33A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnFinishImmediatelyInPerformance"; using Fn = Fn_OnFinishImmediatelyInPerformance; };
    ::System::Void OnFinishImmediatelyInPerformance(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEJMLFBJHOL_ONFINISHIMMEDIATELYINPERFORMANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEJMLFBJHOL_ONFINISHIMMEDIATELYINPERFORMANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnFinishImmediatelyInPerformance(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_EALOIIOKNCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EALOIIOKNCD { static constexpr ::std::uintptr_t rva = 0xC2F3210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EALOIIOKNCD"; using Fn = Fn_EALOIIOKNCD; };
    ::System::Void EALOIIOKNCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEJMLFBJHOL_EALOIIOKNCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEJMLFBJHOL_EALOIIOKNCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KEJMLFBJHOL) == 0x48, "KEJMLFBJHOL size mismatch");
static_assert(offsetof(KEJMLFBJHOL, IGHAHBNLIJA) == 0x18, "KEJMLFBJHOL.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(KEJMLFBJHOL, OJAHLJGABMJ) == 0x20, "KEJMLFBJHOL.OJAHLJGABMJ offset mismatch");
static_assert(offsetof(KEJMLFBJHOL, HOADGOKCPDG) == 0x28, "KEJMLFBJHOL.HOADGOKCPDG offset mismatch");
static_assert(offsetof(KEJMLFBJHOL, EEFMDEHLLFI) == 0x30, "KEJMLFBJHOL.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(KEJMLFBJHOL, NNKDEALFLIN) == 0x38, "KEJMLFBJHOL.NNKDEALFLIN offset mismatch");
static_assert(offsetof(KEJMLFBJHOL, IDEAJCAGFMB) == 0x3C, "KEJMLFBJHOL.IDEAJCAGFMB offset mismatch");
static_assert(offsetof(KEJMLFBJHOL, MCHMDPAPOHC) == 0x40, "KEJMLFBJHOL.MCHMDPAPOHC offset mismatch");
UNITYSDK_DIAG_POP
