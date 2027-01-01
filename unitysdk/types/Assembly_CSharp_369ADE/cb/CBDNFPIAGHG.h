#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define CBDNFPIAGHG_CTOR_OFFSET UNITYSDK_OFFSET(0xD7C1650)
#define CBDNFPIAGHG_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD7C17A0)
#define CBDNFPIAGHG_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xD7C18F0)
#define CBDNFPIAGHG_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xD7C19C0)
#define CBDNFPIAGHG_TICK_OFFSET UNITYSDK_OFFSET(0xD7C1A10)
#define CBDNFPIAGHG_PDFBFNFBMLF_OFFSET UNITYSDK_OFFSET(0xD7C1690)
#define CBDNFPIAGHG_KAKIAHJFAKA_OFFSET UNITYSDK_OFFSET(0xD7C17F0)
#define CBDNFPIAGHG_KIGKKADGFCC_OFFSET UNITYSDK_OFFSET(0xD7C1A70)
#define CBDNFPIAGHG_MGHBLMNCEMG_OFFSET UNITYSDK_OFFSET(0xD7C1970)

namespace offsets {
struct CBDNFPIAGHG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54988u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::size_t kField_IFDOLFKAOLA = 0x28u;
    static constexpr ::std::size_t kField_NCDPNHDBKKG = 0x30u;
    static constexpr ::std::size_t kField_GGJECIOIBCJ = 0x31u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD7C1650u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD7C17A0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xD7C18F0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xD7C19C0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xD7C1A10u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_PDFBFNFBMLF = 0xD7C1690u;
    static constexpr ::std::uintptr_t kRva_KAKIAHJFAKA = 0xD7C17F0u;
    static constexpr ::std::uintptr_t kRva_KIGKKADGFCC = 0xD7C1A70u;
    static constexpr ::std::uintptr_t kRva_MGHBLMNCEMG = 0xD7C1970u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CBDNFPIAGHG_TypeDefinitionIndex = 54988u;
#pragma pack(push, 1)
class CBDNFPIAGHG : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::ConvinceWaitTrickSkill* OFKGLJOAMLD; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
    ::System::String* IFDOLFKAOLA; // 0x28
    ::System::Boolean NCDPNHDBKKG; // 0x30
    ::System::Boolean GGJECIOIBCJ; // 0x31
    ::std::uint8_t _tail_pad_0x32[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ConvinceWaitTrickSkill*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD7C1650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ConvinceWaitTrickSkill* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBDNFPIAGHG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ConvinceWaitTrickSkill*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBDNFPIAGHG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD7C17A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBDNFPIAGHG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBDNFPIAGHG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xD7C18F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBDNFPIAGHG_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBDNFPIAGHG_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xD7C19C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBDNFPIAGHG_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBDNFPIAGHG_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xD7C1A10u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBDNFPIAGHG_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBDNFPIAGHG_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_PDFBFNFBMLF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PDFBFNFBMLF { static constexpr ::std::uintptr_t rva = 0xD7C1690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDFBFNFBMLF"; using Fn = Fn_PDFBFNFBMLF; };
    ::System::Void PDFBFNFBMLF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBDNFPIAGHG_PDFBFNFBMLF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBDNFPIAGHG_PDFBFNFBMLF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KAKIAHJFAKA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KAKIAHJFAKA { static constexpr ::std::uintptr_t rva = 0xD7C17F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAKIAHJFAKA"; using Fn = Fn_KAKIAHJFAKA; };
    ::System::Void KAKIAHJFAKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBDNFPIAGHG_KAKIAHJFAKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBDNFPIAGHG_KAKIAHJFAKA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KIGKKADGFCC = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_KIGKKADGFCC { static constexpr ::std::uintptr_t rva = 0xD7C1A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIGKKADGFCC"; using Fn = Fn_KIGKKADGFCC; };
    ::System::Void KIGKKADGFCC(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBDNFPIAGHG_KIGKKADGFCC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBDNFPIAGHG_KIGKKADGFCC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MGHBLMNCEMG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MGHBLMNCEMG { static constexpr ::std::uintptr_t rva = 0xD7C1970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGHBLMNCEMG"; using Fn = Fn_MGHBLMNCEMG; };
    ::System::Void MGHBLMNCEMG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBDNFPIAGHG_MGHBLMNCEMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBDNFPIAGHG_MGHBLMNCEMG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CBDNFPIAGHG) == 0x38, "CBDNFPIAGHG size mismatch");
static_assert(offsetof(CBDNFPIAGHG, OFKGLJOAMLD) == 0x18, "CBDNFPIAGHG.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(CBDNFPIAGHG, DDDNLILNMKA) == 0x20, "CBDNFPIAGHG.DDDNLILNMKA offset mismatch");
static_assert(offsetof(CBDNFPIAGHG, IFDOLFKAOLA) == 0x28, "CBDNFPIAGHG.IFDOLFKAOLA offset mismatch");
static_assert(offsetof(CBDNFPIAGHG, NCDPNHDBKKG) == 0x30, "CBDNFPIAGHG.NCDPNHDBKKG offset mismatch");
static_assert(offsetof(CBDNFPIAGHG, GGJECIOIBCJ) == 0x31, "CBDNFPIAGHG.GGJECIOIBCJ offset mismatch");
UNITYSDK_DIAG_POP
