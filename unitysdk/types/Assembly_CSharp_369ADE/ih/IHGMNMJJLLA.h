#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define IHGMNMJJLLA_CTOR_OFFSET UNITYSDK_OFFSET(0xBD8CAF0)
#define IHGMNMJJLLA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBD8CC60)
#define IHGMNMJJLLA_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xBD8CDB0)
#define IHGMNMJJLLA_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xBD8CE80)
#define IHGMNMJJLLA_TICK_OFFSET UNITYSDK_OFFSET(0xBD8CED0)
#define IHGMNMJJLLA_PDFBFNFBMLF_OFFSET UNITYSDK_OFFSET(0xBD8CB50)
#define IHGMNMJJLLA_KAKIAHJFAKA_OFFSET UNITYSDK_OFFSET(0xBD8CCB0)
#define IHGMNMJJLLA_KIGKKADGFCC_OFFSET UNITYSDK_OFFSET(0xBD8CF30)
#define IHGMNMJJLLA_MGHBLMNCEMG_OFFSET UNITYSDK_OFFSET(0xBD8CE30)

namespace offsets {
struct IHGMNMJJLLA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54987u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IFDOLFKAOLA = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x28u;
    static constexpr ::std::size_t kField_GGJECIOIBCJ = 0x30u;
    static constexpr ::std::size_t kField_NCDPNHDBKKG = 0x31u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBD8CAF0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBD8CC60u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xBD8CDB0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xBD8CE80u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xBD8CED0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_PDFBFNFBMLF = 0xBD8CB50u;
    static constexpr ::std::uintptr_t kRva_KAKIAHJFAKA = 0xBD8CCB0u;
    static constexpr ::std::uintptr_t kRva_KIGKKADGFCC = 0xBD8CF30u;
    static constexpr ::std::uintptr_t kRva_MGHBLMNCEMG = 0xBD8CE30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IHGMNMJJLLA_TypeDefinitionIndex = 54987u;
#pragma pack(push, 1)
class IHGMNMJJLLA : public ::GELIALJDFBL {
public:
    ::System::String* IFDOLFKAOLA; // 0x18
    ::RPG::GameCore::ConvinceWaitAllTurnFinish* OFKGLJOAMLD; // 0x20
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x28
    ::System::Boolean GGJECIOIBCJ; // 0x30
    ::System::Boolean NCDPNHDBKKG; // 0x31
    ::std::uint8_t _tail_pad_0x32[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ConvinceWaitAllTurnFinish*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBD8CAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ConvinceWaitAllTurnFinish* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHGMNMJJLLA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ConvinceWaitAllTurnFinish*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHGMNMJJLLA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBD8CC60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHGMNMJJLLA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHGMNMJJLLA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xBD8CDB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHGMNMJJLLA_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHGMNMJJLLA_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xBD8CE80u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHGMNMJJLLA_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHGMNMJJLLA_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xBD8CED0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHGMNMJJLLA_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHGMNMJJLLA_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_PDFBFNFBMLF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PDFBFNFBMLF { static constexpr ::std::uintptr_t rva = 0xBD8CB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDFBFNFBMLF"; using Fn = Fn_PDFBFNFBMLF; };
    ::System::Void PDFBFNFBMLF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHGMNMJJLLA_PDFBFNFBMLF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHGMNMJJLLA_PDFBFNFBMLF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KAKIAHJFAKA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KAKIAHJFAKA { static constexpr ::std::uintptr_t rva = 0xBD8CCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAKIAHJFAKA"; using Fn = Fn_KAKIAHJFAKA; };
    ::System::Void KAKIAHJFAKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHGMNMJJLLA_KAKIAHJFAKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHGMNMJJLLA_KAKIAHJFAKA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KIGKKADGFCC = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_KIGKKADGFCC { static constexpr ::std::uintptr_t rva = 0xBD8CF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIGKKADGFCC"; using Fn = Fn_KIGKKADGFCC; };
    ::System::Void KIGKKADGFCC(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHGMNMJJLLA_KIGKKADGFCC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHGMNMJJLLA_KIGKKADGFCC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MGHBLMNCEMG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MGHBLMNCEMG { static constexpr ::std::uintptr_t rva = 0xBD8CE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGHBLMNCEMG"; using Fn = Fn_MGHBLMNCEMG; };
    ::System::Void MGHBLMNCEMG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHGMNMJJLLA_MGHBLMNCEMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHGMNMJJLLA_MGHBLMNCEMG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IHGMNMJJLLA) == 0x38, "IHGMNMJJLLA size mismatch");
static_assert(offsetof(IHGMNMJJLLA, IFDOLFKAOLA) == 0x18, "IHGMNMJJLLA.IFDOLFKAOLA offset mismatch");
static_assert(offsetof(IHGMNMJJLLA, OFKGLJOAMLD) == 0x20, "IHGMNMJJLLA.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(IHGMNMJJLLA, DDDNLILNMKA) == 0x28, "IHGMNMJJLLA.DDDNLILNMKA offset mismatch");
static_assert(offsetof(IHGMNMJJLLA, GGJECIOIBCJ) == 0x30, "IHGMNMJJLLA.GGJECIOIBCJ offset mismatch");
static_assert(offsetof(IHGMNMJJLLA, NCDPNHDBKKG) == 0x31, "IHGMNMJJLLA.NCDPNHDBKKG offset mismatch");
UNITYSDK_DIAG_POP
