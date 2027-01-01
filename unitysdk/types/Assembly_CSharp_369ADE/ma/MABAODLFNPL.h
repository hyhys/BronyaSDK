#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define MABAODLFNPL_CTOR_OFFSET UNITYSDK_OFFSET(0xC855AE0)
#define MABAODLFNPL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC855CD0)
#define MABAODLFNPL_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC855E20)
#define MABAODLFNPL_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC855F30)
#define MABAODLFNPL_TICK_OFFSET UNITYSDK_OFFSET(0xC855F80)
#define MABAODLFNPL_SETNEXTTASK_OFFSET UNITYSDK_OFFSET(0xC855FE0)
#define MABAODLFNPL_PDFBFNFBMLF_OFFSET UNITYSDK_OFFSET(0xC855BC0)
#define MABAODLFNPL_KAKIAHJFAKA_OFFSET UNITYSDK_OFFSET(0xC855D20)
#define MABAODLFNPL_KIGKKADGFCC_OFFSET UNITYSDK_OFFSET(0xC856030)
#define MABAODLFNPL_MGHBLMNCEMG_OFFSET UNITYSDK_OFFSET(0xC855E80)
#define MABAODLFNPL_LDBOFIJDJOE_OFFSET UNITYSDK_OFFSET(0xC856220)
#define MABAODLFNPL_MIHPPLBCDBL_OFFSET UNITYSDK_OFFSET(0xC8563D0)

namespace offsets {
struct MABAODLFNPL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54989u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DMKAOCCJEBG = 0x18u;
    static constexpr ::std::size_t kField_IFDOLFKAOLA = 0x20u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x28u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x30u;
    static constexpr ::std::size_t kField_GGJECIOIBCJ = 0x38u;
    static constexpr ::std::size_t kField_NCDPNHDBKKG = 0x39u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC855AE0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC855CD0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC855E20u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC855F30u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC855F80u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_SetNextTask = 0xC855FE0u;
    static constexpr int kSlot_SetNextTask = 10;
    static constexpr ::std::uintptr_t kRva_PDFBFNFBMLF = 0xC855BC0u;
    static constexpr ::std::uintptr_t kRva_KAKIAHJFAKA = 0xC855D20u;
    static constexpr ::std::uintptr_t kRva_KIGKKADGFCC = 0xC856030u;
    static constexpr ::std::uintptr_t kRva_MGHBLMNCEMG = 0xC855E80u;
    static constexpr ::std::uintptr_t kRva_LDBOFIJDJOE = 0xC856220u;
    static constexpr ::std::uintptr_t kRva_MIHPPLBCDBL = 0xC8563D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MABAODLFNPL_TypeDefinitionIndex = 54989u;
#pragma pack(push, 1)
class MABAODLFNPL : public ::GELIALJDFBL {
public:
    ::GELIALJDFBL* DMKAOCCJEBG; // 0x18
    ::System::String* IFDOLFKAOLA; // 0x20
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x28
    ::RPG::GameCore::ConvinceWaitTurnBegin* OFKGLJOAMLD; // 0x30
    ::System::Boolean GGJECIOIBCJ; // 0x38
    ::System::Boolean NCDPNHDBKKG; // 0x39
    ::std::uint8_t _tail_pad_0x3A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ConvinceWaitTurnBegin*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC855AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ConvinceWaitTurnBegin* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MABAODLFNPL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ConvinceWaitTurnBegin*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MABAODLFNPL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC855CD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MABAODLFNPL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MABAODLFNPL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC855E20u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MABAODLFNPL_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MABAODLFNPL_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC855F30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MABAODLFNPL_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MABAODLFNPL_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC855F80u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MABAODLFNPL_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MABAODLFNPL_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_SetNextTask = ::GELIALJDFBL* (*)(void*, ::GELIALJDFBL*, const ::MethodInfo*);
    struct Hook_SetNextTask { static constexpr ::std::uintptr_t rva = 0xC855FE0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "SetNextTask"; using Fn = Fn_SetNextTask; };
    ::GELIALJDFBL* SetNextTask(::GELIALJDFBL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MABAODLFNPL_SETNEXTTASK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GELIALJDFBL* (*)(void*, ::GELIALJDFBL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MABAODLFNPL_SETNEXTTASK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::GELIALJDFBL* CallVirtual_SetNextTask(::GELIALJDFBL* a1) {
        return ::unitysdk::invoke_virtual<::GELIALJDFBL*>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_PDFBFNFBMLF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PDFBFNFBMLF { static constexpr ::std::uintptr_t rva = 0xC855BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDFBFNFBMLF"; using Fn = Fn_PDFBFNFBMLF; };
    ::System::Void PDFBFNFBMLF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MABAODLFNPL_PDFBFNFBMLF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MABAODLFNPL_PDFBFNFBMLF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KAKIAHJFAKA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KAKIAHJFAKA { static constexpr ::std::uintptr_t rva = 0xC855D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAKIAHJFAKA"; using Fn = Fn_KAKIAHJFAKA; };
    ::System::Void KAKIAHJFAKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MABAODLFNPL_KAKIAHJFAKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MABAODLFNPL_KAKIAHJFAKA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KIGKKADGFCC = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_KIGKKADGFCC { static constexpr ::std::uintptr_t rva = 0xC856030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIGKKADGFCC"; using Fn = Fn_KIGKKADGFCC; };
    ::System::Void KIGKKADGFCC(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MABAODLFNPL_KIGKKADGFCC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MABAODLFNPL_KIGKKADGFCC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MGHBLMNCEMG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MGHBLMNCEMG { static constexpr ::std::uintptr_t rva = 0xC855E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGHBLMNCEMG"; using Fn = Fn_MGHBLMNCEMG; };
    ::System::Void MGHBLMNCEMG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MABAODLFNPL_MGHBLMNCEMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MABAODLFNPL_MGHBLMNCEMG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LDBOFIJDJOE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LDBOFIJDJOE { static constexpr ::std::uintptr_t rva = 0xC856220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDBOFIJDJOE"; using Fn = Fn_LDBOFIJDJOE; };
    ::System::Boolean LDBOFIJDJOE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MABAODLFNPL_LDBOFIJDJOE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MABAODLFNPL_LDBOFIJDJOE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MIHPPLBCDBL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MIHPPLBCDBL { static constexpr ::std::uintptr_t rva = 0xC8563D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIHPPLBCDBL"; using Fn = Fn_MIHPPLBCDBL; };
    ::System::Void MIHPPLBCDBL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MABAODLFNPL_MIHPPLBCDBL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MABAODLFNPL_MIHPPLBCDBL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MABAODLFNPL) == 0x40, "MABAODLFNPL size mismatch");
static_assert(offsetof(MABAODLFNPL, DMKAOCCJEBG) == 0x18, "MABAODLFNPL.DMKAOCCJEBG offset mismatch");
static_assert(offsetof(MABAODLFNPL, IFDOLFKAOLA) == 0x20, "MABAODLFNPL.IFDOLFKAOLA offset mismatch");
static_assert(offsetof(MABAODLFNPL, DDDNLILNMKA) == 0x28, "MABAODLFNPL.DDDNLILNMKA offset mismatch");
static_assert(offsetof(MABAODLFNPL, OFKGLJOAMLD) == 0x30, "MABAODLFNPL.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(MABAODLFNPL, GGJECIOIBCJ) == 0x38, "MABAODLFNPL.GGJECIOIBCJ offset mismatch");
static_assert(offsetof(MABAODLFNPL, NCDPNHDBKKG) == 0x39, "MABAODLFNPL.NCDPNHDBKKG offset mismatch");
UNITYSDK_DIAG_POP
