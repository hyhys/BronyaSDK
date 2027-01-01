#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gn/GNBPMOADDFD__GobackStage.h"

#define GNBPMOADDFD_CTOR_OFFSET UNITYSDK_OFFSET(0x1759C830)
#define GNBPMOADDFD_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1759CE90)
#define GNBPMOADDFD_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x1759CEF0)
#define GNBPMOADDFD_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x1759D2B0)
#define GNBPMOADDFD_TICK_OFFSET UNITYSDK_OFFSET(0x1759D3A0)
#define GNBPMOADDFD_GBOEOMEBOCP_OFFSET UNITYSDK_OFFSET(0x1759D140)
#define GNBPMOADDFD_PFCHPFOGKMG_OFFSET UNITYSDK_OFFSET(0x1759D460)
#define GNBPMOADDFD_HLCCBLAPEFO_OFFSET UNITYSDK_OFFSET(0x1759D4C0)

namespace offsets {
struct GNBPMOADDFD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54642u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CHKJEKFMODH = 0x18u;
    static constexpr ::std::size_t kField_EEMOFHKBEBO = 0x20u;
    static constexpr ::std::size_t kField_OLMFOBHMCKN = 0x28u;
    static constexpr ::std::size_t kField_DOGOBMEFBAG = 0x30u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x38u;
    static constexpr ::std::size_t kField_ENOJCFIDHLJ = 0x40u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x48u;
    static constexpr ::std::size_t kField_FAOEOJJKLLB = 0x50u;
    static constexpr ::std::size_t kField_KLPHHEJAPDF = 0x58u;
    static constexpr ::std::size_t kField_PMCOAFPCDFM = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1759C830u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1759CE90u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x1759CEF0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x1759D2B0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x1759D3A0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_GBOEOMEBOCP = 0x1759D140u;
    static constexpr ::std::uintptr_t kRva_PFCHPFOGKMG = 0x1759D460u;
    static constexpr ::std::uintptr_t kRva_HLCCBLAPEFO = 0x1759D4C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GNBPMOADDFD_TypeDefinitionIndex = 54642u;
#pragma pack(push, 1)
class GNBPMOADDFD : public ::GELIALJDFBL {
public:
    using GobackStage = ::GNBPMOADDFD__GobackStage;
    ::FOOIINCDBFA* CHKJEKFMODH; // 0x18
    ::RPG::GameCore::AdventureCharacterController* EEMOFHKBEBO; // 0x20
    ::RPG::GameCore::NPCComponent* OLMFOBHMCKN; // 0x28
    ::HJCOLAEIJFM* DOGOBMEFBAG; // 0x30
    ::RPG::GameCore::AdvNPCGoback* IGHAHBNLIJA; // 0x38
    ::KDJNAAOFMMJ* ENOJCFIDHLJ; // 0x40
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x48
    ::DEEGAJPPPBG* FAOEOJJKLLB; // 0x50
    ::KDJNAAOFMMJ* KLPHHEJAPDF; // 0x58
    ::GNBPMOADDFD__GobackStage PMCOAFPCDFM; // 0x60
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvNPCGoback*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1759C830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::AdvNPCGoback* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNBPMOADDFD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvNPCGoback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNBPMOADDFD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1759CE90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNBPMOADDFD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNBPMOADDFD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x1759CEF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNBPMOADDFD_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNBPMOADDFD_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x1759D2B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNBPMOADDFD_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNBPMOADDFD_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x1759D3A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNBPMOADDFD_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNBPMOADDFD_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_GBOEOMEBOCP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GBOEOMEBOCP { static constexpr ::std::uintptr_t rva = 0x1759D140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBOEOMEBOCP"; using Fn = Fn_GBOEOMEBOCP; };
    ::System::Void GBOEOMEBOCP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNBPMOADDFD_GBOEOMEBOCP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNBPMOADDFD_GBOEOMEBOCP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PFCHPFOGKMG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PFCHPFOGKMG { static constexpr ::std::uintptr_t rva = 0x1759D460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFCHPFOGKMG"; using Fn = Fn_PFCHPFOGKMG; };
    ::System::Void PFCHPFOGKMG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNBPMOADDFD_PFCHPFOGKMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNBPMOADDFD_PFCHPFOGKMG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HLCCBLAPEFO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HLCCBLAPEFO { static constexpr ::std::uintptr_t rva = 0x1759D4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLCCBLAPEFO"; using Fn = Fn_HLCCBLAPEFO; };
    ::System::Void HLCCBLAPEFO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNBPMOADDFD_HLCCBLAPEFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNBPMOADDFD_HLCCBLAPEFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GNBPMOADDFD) == 0x68, "GNBPMOADDFD size mismatch");
static_assert(offsetof(GNBPMOADDFD, CHKJEKFMODH) == 0x18, "GNBPMOADDFD.CHKJEKFMODH offset mismatch");
static_assert(offsetof(GNBPMOADDFD, EEMOFHKBEBO) == 0x20, "GNBPMOADDFD.EEMOFHKBEBO offset mismatch");
static_assert(offsetof(GNBPMOADDFD, OLMFOBHMCKN) == 0x28, "GNBPMOADDFD.OLMFOBHMCKN offset mismatch");
static_assert(offsetof(GNBPMOADDFD, DOGOBMEFBAG) == 0x30, "GNBPMOADDFD.DOGOBMEFBAG offset mismatch");
static_assert(offsetof(GNBPMOADDFD, IGHAHBNLIJA) == 0x38, "GNBPMOADDFD.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(GNBPMOADDFD, ENOJCFIDHLJ) == 0x40, "GNBPMOADDFD.ENOJCFIDHLJ offset mismatch");
static_assert(offsetof(GNBPMOADDFD, DDDNLILNMKA) == 0x48, "GNBPMOADDFD.DDDNLILNMKA offset mismatch");
static_assert(offsetof(GNBPMOADDFD, FAOEOJJKLLB) == 0x50, "GNBPMOADDFD.FAOEOJJKLLB offset mismatch");
static_assert(offsetof(GNBPMOADDFD, KLPHHEJAPDF) == 0x58, "GNBPMOADDFD.KLPHHEJAPDF offset mismatch");
static_assert(offsetof(GNBPMOADDFD, PMCOAFPCDFM) == 0x60, "GNBPMOADDFD.PMCOAFPCDFM offset mismatch");
UNITYSDK_DIAG_POP
