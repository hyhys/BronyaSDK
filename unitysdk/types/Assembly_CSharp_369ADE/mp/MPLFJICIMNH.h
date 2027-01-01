#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define MPLFJICIMNH_CTOR_OFFSET UNITYSDK_OFFSET(0xCA9F0C0)
#define MPLFJICIMNH_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCA9F1C0)
#define MPLFJICIMNH_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCA9F2F0)
#define MPLFJICIMNH_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xCA9F460)
#define MPLFJICIMNH_TICK_OFFSET UNITYSDK_OFFSET(0xCA9F4B0)
#define MPLFJICIMNH_BKPGNCBNMGP_OFFSET UNITYSDK_OFFSET(0xCA9F510)
#define MPLFJICIMNH_HCPNJDHBFHH_OFFSET UNITYSDK_OFFSET(0xCA9F0E0)
#define MPLFJICIMNH_PAGELPBKAOE_OFFSET UNITYSDK_OFFSET(0xCA9F210)
#define MPLFJICIMNH_KIGKKADGFCC_OFFSET UNITYSDK_OFFSET(0xCA9F560)
#define MPLFJICIMNH_MGHBLMNCEMG_OFFSET UNITYSDK_OFFSET(0xCA9F360)

namespace offsets {
struct MPLFJICIMNH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61288u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_JLMAKNFAEBH = 0x20u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x28u;
    static constexpr ::std::size_t kField_NCDPNHDBKKG = 0x30u;
    static constexpr ::std::size_t kField_GGJECIOIBCJ = 0x31u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA9F0C0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCA9F1C0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCA9F2F0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xCA9F460u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xCA9F4B0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_BKPGNCBNMGP = 0xCA9F510u;
    static constexpr int kSlot_BKPGNCBNMGP = 10;
    static constexpr ::std::uintptr_t kRva_HCPNJDHBFHH = 0xCA9F0E0u;
    static constexpr ::std::uintptr_t kRva_PAGELPBKAOE = 0xCA9F210u;
    static constexpr ::std::uintptr_t kRva_KIGKKADGFCC = 0xCA9F560u;
    static constexpr ::std::uintptr_t kRva_MGHBLMNCEMG = 0xCA9F360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MPLFJICIMNH_TypeDefinitionIndex = 61288u;
#pragma pack(push, 1)
class MPLFJICIMNH : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::WaitCustomString* OFKGLJOAMLD; // 0x18
    ::GELIALJDFBL* JLMAKNFAEBH; // 0x20
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x28
    ::System::Boolean NCDPNHDBKKG; // 0x30
    ::System::Boolean GGJECIOIBCJ; // 0x31
    ::std::uint8_t _tail_pad_0x32[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitCustomString*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA9F0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::WaitCustomString* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPLFJICIMNH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitCustomString*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPLFJICIMNH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCA9F1C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPLFJICIMNH_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPLFJICIMNH_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCA9F2F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPLFJICIMNH_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPLFJICIMNH_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xCA9F460u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPLFJICIMNH_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPLFJICIMNH_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xCA9F4B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPLFJICIMNH_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPLFJICIMNH_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_BKPGNCBNMGP = ::System::Void (*)(void*, ::BNBOAMEBAOE*, const ::MethodInfo*);
    struct Hook_BKPGNCBNMGP { static constexpr ::std::uintptr_t rva = 0xCA9F510u; static constexpr int slot = 10; static constexpr ::std::string_view name = "BKPGNCBNMGP"; using Fn = Fn_BKPGNCBNMGP; };
    ::System::Void BKPGNCBNMGP(::BNBOAMEBAOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPLFJICIMNH_BKPGNCBNMGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BNBOAMEBAOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPLFJICIMNH_BKPGNCBNMGP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_BKPGNCBNMGP(::BNBOAMEBAOE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_HCPNJDHBFHH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HCPNJDHBFHH { static constexpr ::std::uintptr_t rva = 0xCA9F0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCPNJDHBFHH"; using Fn = Fn_HCPNJDHBFHH; };
    ::System::Void HCPNJDHBFHH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPLFJICIMNH_HCPNJDHBFHH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPLFJICIMNH_HCPNJDHBFHH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PAGELPBKAOE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PAGELPBKAOE { static constexpr ::std::uintptr_t rva = 0xCA9F210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGELPBKAOE"; using Fn = Fn_PAGELPBKAOE; };
    ::System::Void PAGELPBKAOE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPLFJICIMNH_PAGELPBKAOE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPLFJICIMNH_PAGELPBKAOE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KIGKKADGFCC = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_KIGKKADGFCC { static constexpr ::std::uintptr_t rva = 0xCA9F560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIGKKADGFCC"; using Fn = Fn_KIGKKADGFCC; };
    ::System::Void KIGKKADGFCC(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPLFJICIMNH_KIGKKADGFCC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPLFJICIMNH_KIGKKADGFCC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MGHBLMNCEMG = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MGHBLMNCEMG { static constexpr ::std::uintptr_t rva = 0xCA9F360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGHBLMNCEMG"; using Fn = Fn_MGHBLMNCEMG; };
    ::System::Void MGHBLMNCEMG(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPLFJICIMNH_MGHBLMNCEMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPLFJICIMNH_MGHBLMNCEMG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MPLFJICIMNH) == 0x38, "MPLFJICIMNH size mismatch");
static_assert(offsetof(MPLFJICIMNH, OFKGLJOAMLD) == 0x18, "MPLFJICIMNH.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(MPLFJICIMNH, JLMAKNFAEBH) == 0x20, "MPLFJICIMNH.JLMAKNFAEBH offset mismatch");
static_assert(offsetof(MPLFJICIMNH, DDDNLILNMKA) == 0x28, "MPLFJICIMNH.DDDNLILNMKA offset mismatch");
static_assert(offsetof(MPLFJICIMNH, NCDPNHDBKKG) == 0x30, "MPLFJICIMNH.NCDPNHDBKKG offset mismatch");
static_assert(offsetof(MPLFJICIMNH, GGJECIOIBCJ) == 0x31, "MPLFJICIMNH.GGJECIOIBCJ offset mismatch");
UNITYSDK_DIAG_POP
