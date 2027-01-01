#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define IAEKJPILNDN_CTOR_OFFSET UNITYSDK_OFFSET(0x178EF400)
#define IAEKJPILNDN_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x178EF6B0)
#define IAEKJPILNDN_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x178EF9C0)
#define IAEKJPILNDN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x178EFA10)
#define IAEKJPILNDN_MNBCEAPBHCE_OFFSET UNITYSDK_OFFSET(0x178EFE70)
#define IAEKJPILNDN_TICK_OFFSET UNITYSDK_OFFSET(0x178F0460)

namespace offsets {
struct IAEKJPILNDN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55482u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x18u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x20u;
    static constexpr ::std::size_t kField_MALOFCFGGEF = 0x28u;
    static constexpr ::std::size_t kField_APCGOOFNNEO = 0x30u;
    static constexpr ::std::size_t kField_HDPCLBHCDIF = 0x38u;
    static constexpr ::std::size_t kField_DMKOLLPGHCF = 0x40u;
    static constexpr ::std::size_t kField_KKBPDJDFOEC = 0x48u;
    static constexpr ::std::size_t kField_BJHAAFHJOKH = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178EF400u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x178EF6B0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x178EF9C0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x178EFA10u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_MNBCEAPBHCE = 0x178EFE70u;
    static constexpr ::std::uintptr_t kRva_Tick = 0x178F0460u;
    static constexpr int kSlot_Tick = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IAEKJPILNDN_TypeDefinitionIndex = 55482u;
#pragma pack(push, 1)
class IAEKJPILNDN : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::QteCatchGhostRewindListener* IGHAHBNLIJA; // 0x18
    ::RPG::GameCore::TaskContext* EEFMDEHLLFI; // 0x20
    ::KFELGAIGHAP* MALOFCFGGEF; // 0x28
    ::KFELGAIGHAP* APCGOOFNNEO; // 0x30
    ::KFELGAIGHAP* HDPCLBHCDIF; // 0x38
    ::KFELGAIGHAP* DMKOLLPGHCF; // 0x40
    ::KFELGAIGHAP* KKBPDJDFOEC; // 0x48
    ::KFELGAIGHAP* BJHAAFHJOKH; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::QteCatchGhostRewindListener*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178EF400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::QteCatchGhostRewindListener* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAEKJPILNDN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::QteCatchGhostRewindListener*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAEKJPILNDN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x178EF6B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAEKJPILNDN_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAEKJPILNDN_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x178EF9C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAEKJPILNDN_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAEKJPILNDN_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x178EFA10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAEKJPILNDN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAEKJPILNDN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MNBCEAPBHCE = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_MNBCEAPBHCE { static constexpr ::std::uintptr_t rva = 0x178EFE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNBCEAPBHCE"; using Fn = Fn_MNBCEAPBHCE; };
    ::System::Void MNBCEAPBHCE(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAEKJPILNDN_MNBCEAPBHCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAEKJPILNDN_MNBCEAPBHCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x178F0460u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAEKJPILNDN_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAEKJPILNDN_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IAEKJPILNDN) == 0x58, "IAEKJPILNDN size mismatch");
static_assert(offsetof(IAEKJPILNDN, IGHAHBNLIJA) == 0x18, "IAEKJPILNDN.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(IAEKJPILNDN, EEFMDEHLLFI) == 0x20, "IAEKJPILNDN.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(IAEKJPILNDN, MALOFCFGGEF) == 0x28, "IAEKJPILNDN.MALOFCFGGEF offset mismatch");
static_assert(offsetof(IAEKJPILNDN, APCGOOFNNEO) == 0x30, "IAEKJPILNDN.APCGOOFNNEO offset mismatch");
static_assert(offsetof(IAEKJPILNDN, HDPCLBHCDIF) == 0x38, "IAEKJPILNDN.HDPCLBHCDIF offset mismatch");
static_assert(offsetof(IAEKJPILNDN, DMKOLLPGHCF) == 0x40, "IAEKJPILNDN.DMKOLLPGHCF offset mismatch");
static_assert(offsetof(IAEKJPILNDN, KKBPDJDFOEC) == 0x48, "IAEKJPILNDN.KKBPDJDFOEC offset mismatch");
static_assert(offsetof(IAEKJPILNDN, BJHAAFHJOKH) == 0x50, "IAEKJPILNDN.BJHAAFHJOKH offset mismatch");
UNITYSDK_DIAG_POP
