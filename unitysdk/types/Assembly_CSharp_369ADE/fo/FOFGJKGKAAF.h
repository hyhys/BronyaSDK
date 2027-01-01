#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define FOFGJKGKAAF_CTOR_OFFSET UNITYSDK_OFFSET(0x17312830)
#define FOFGJKGKAAF_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17312920)
#define FOFGJKGKAAF_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x17312B70)
#define FOFGJKGKAAF_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x17312FB0)
#define FOFGJKGKAAF_TICK_OFFSET UNITYSDK_OFFSET(0x17313090)
#define FOFGJKGKAAF_LEBCFBEHNDK_OFFSET UNITYSDK_OFFSET(0x17312D10)
#define FOFGJKGKAAF_BKGCGEEDHDI_OFFSET UNITYSDK_OFFSET(0x17313190)
#define FOFGJKGKAAF_IMFPDCKGMGD_OFFSET UNITYSDK_OFFSET(0x173133C0)
#define FOFGJKGKAAF_PDDHJJBHHHK_OFFSET UNITYSDK_OFFSET(0x17313650)
#define FOFGJKGKAAF_LEPONDILPNO_OFFSET UNITYSDK_OFFSET(0x17313140)

namespace offsets {
struct FOFGJKGKAAF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54974u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_JOABCNLPPGI = 0x20u;
    static constexpr ::std::size_t kField_CLDJDHCJFFD = 0x28u;
    static constexpr ::std::size_t kField_IKNPCLDDCDI = 0x30u;
    static constexpr ::std::size_t kField_KPHGLEKEALH = 0x38u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x40u;
    static constexpr ::std::size_t kField_KGGMOFBNALD = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17312830u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17312920u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x17312B70u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x17312FB0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x17313090u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_LEBCFBEHNDK = 0x17312D10u;
    static constexpr ::std::uintptr_t kRva_BKGCGEEDHDI = 0x17313190u;
    static constexpr ::std::uintptr_t kRva_IMFPDCKGMGD = 0x173133C0u;
    static constexpr ::std::uintptr_t kRva_PDDHJJBHHHK = 0x17313650u;
    static constexpr ::std::uintptr_t kRva_LEPONDILPNO = 0x17313140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FOFGJKGKAAF_TypeDefinitionIndex = 54974u;
#pragma pack(push, 1)
class FOFGJKGKAAF : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::KFELGAIGHAP* JOABCNLPPGI; // 0x20
    ::RPG::GameCore::MazePuzzleOrigamiColonyRow* CLDJDHCJFFD; // 0x28
    ::KFELGAIGHAP* IKNPCLDDCDI; // 0x30
    ::KFELGAIGHAP* KPHGLEKEALH; // 0x38
    ::RPG::GameCore::ConsumeOrigamiItem* OFKGLJOAMLD; // 0x40
    ::System::UInt32 KGGMOFBNALD; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ConsumeOrigamiItem*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17312830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ConsumeOrigamiItem* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOFGJKGKAAF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ConsumeOrigamiItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOFGJKGKAAF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17312920u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOFGJKGKAAF_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOFGJKGKAAF_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x17312B70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOFGJKGKAAF_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOFGJKGKAAF_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x17312FB0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOFGJKGKAAF_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOFGJKGKAAF_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x17313090u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOFGJKGKAAF_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOFGJKGKAAF_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_LEBCFBEHNDK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LEBCFBEHNDK { static constexpr ::std::uintptr_t rva = 0x17312D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEBCFBEHNDK"; using Fn = Fn_LEBCFBEHNDK; };
    ::System::Void LEBCFBEHNDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOFGJKGKAAF_LEBCFBEHNDK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOFGJKGKAAF_LEBCFBEHNDK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BKGCGEEDHDI = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BKGCGEEDHDI { static constexpr ::std::uintptr_t rva = 0x17313190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKGCGEEDHDI"; using Fn = Fn_BKGCGEEDHDI; };
    ::System::Void BKGCGEEDHDI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOFGJKGKAAF_BKGCGEEDHDI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOFGJKGKAAF_BKGCGEEDHDI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IMFPDCKGMGD = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IMFPDCKGMGD { static constexpr ::std::uintptr_t rva = 0x173133C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMFPDCKGMGD"; using Fn = Fn_IMFPDCKGMGD; };
    ::System::Void IMFPDCKGMGD(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOFGJKGKAAF_IMFPDCKGMGD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOFGJKGKAAF_IMFPDCKGMGD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PDDHJJBHHHK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PDDHJJBHHHK { static constexpr ::std::uintptr_t rva = 0x17313650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDDHJJBHHHK"; using Fn = Fn_PDDHJJBHHHK; };
    ::System::Void PDDHJJBHHHK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOFGJKGKAAF_PDDHJJBHHHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOFGJKGKAAF_PDDHJJBHHHK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LEPONDILPNO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LEPONDILPNO { static constexpr ::std::uintptr_t rva = 0x17313140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEPONDILPNO"; using Fn = Fn_LEPONDILPNO; };
    ::System::Void LEPONDILPNO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOFGJKGKAAF_LEPONDILPNO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOFGJKGKAAF_LEPONDILPNO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FOFGJKGKAAF) == 0x50, "FOFGJKGKAAF size mismatch");
static_assert(offsetof(FOFGJKGKAAF, DDDNLILNMKA) == 0x18, "FOFGJKGKAAF.DDDNLILNMKA offset mismatch");
static_assert(offsetof(FOFGJKGKAAF, JOABCNLPPGI) == 0x20, "FOFGJKGKAAF.JOABCNLPPGI offset mismatch");
static_assert(offsetof(FOFGJKGKAAF, CLDJDHCJFFD) == 0x28, "FOFGJKGKAAF.CLDJDHCJFFD offset mismatch");
static_assert(offsetof(FOFGJKGKAAF, IKNPCLDDCDI) == 0x30, "FOFGJKGKAAF.IKNPCLDDCDI offset mismatch");
static_assert(offsetof(FOFGJKGKAAF, KPHGLEKEALH) == 0x38, "FOFGJKGKAAF.KPHGLEKEALH offset mismatch");
static_assert(offsetof(FOFGJKGKAAF, OFKGLJOAMLD) == 0x40, "FOFGJKGKAAF.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(FOFGJKGKAAF, KGGMOFBNALD) == 0x48, "FOFGJKGKAAF.KGGMOFBNALD offset mismatch");
UNITYSDK_DIAG_POP
