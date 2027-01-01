#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define EKJKEPLDLDH_CTOR_OFFSET UNITYSDK_OFFSET(0x16F12DE0)
#define EKJKEPLDLDH_DISPOSE_OFFSET UNITYSDK_OFFSET(0x16F12FD0)
#define EKJKEPLDLDH_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x16F133A0)
#define EKJKEPLDLDH_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x16F13B20)
#define EKJKEPLDLDH_TICK_OFFSET UNITYSDK_OFFSET(0x16F13C70)
#define EKJKEPLDLDH_LPAPLFKFDEN_OFFSET UNITYSDK_OFFSET(0x16F13CD0)
#define EKJKEPLDLDH_LJPBILLHMIJ_OFFSET UNITYSDK_OFFSET(0x16F13FE0)
#define EKJKEPLDLDH_JKHADKKPKGB_OFFSET UNITYSDK_OFFSET(0x16F141B0)
#define EKJKEPLDLDH_MCOMPLFILIB_OFFSET UNITYSDK_OFFSET(0x16F143E0)

namespace offsets {
struct EKJKEPLDLDH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55181u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::size_t kField_FFKBFPKEPEN = 0x28u;
    static constexpr ::std::size_t kField_MMEPKHGPPHJ = 0x30u;
    static constexpr ::std::size_t kField_IJAFDDPLOIH = 0x38u;
    static constexpr ::std::size_t kField_NMPLHCJKEOI = 0x40u;
    static constexpr ::std::size_t kField_GJFHPJDIECP = 0x48u;
    static constexpr ::std::size_t kField_AJNLLPDCAII = 0x4Cu;
    static constexpr ::std::size_t kField_PHENAPCKMIJ = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F12DE0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x16F12FD0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x16F133A0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x16F13B20u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x16F13C70u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_LPAPLFKFDEN = 0x16F13CD0u;
    static constexpr ::std::uintptr_t kRva_LJPBILLHMIJ = 0x16F13FE0u;
    static constexpr ::std::uintptr_t kRva_JKHADKKPKGB = 0x16F141B0u;
    static constexpr ::std::uintptr_t kRva_MCOMPLFILIB = 0x16F143E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EKJKEPLDLDH_TypeDefinitionIndex = 55181u;
#pragma pack(push, 1)
class EKJKEPLDLDH : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::WaitFiveDimPlayerEnterOrExit* OFKGLJOAMLD; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
    ::KFELGAIGHAP* FFKBFPKEPEN; // 0x28
    ::KFELGAIGHAP* MMEPKHGPPHJ; // 0x30
    ::KFELGAIGHAP* IJAFDDPLOIH; // 0x38
    ::KFELGAIGHAP* NMPLHCJKEOI; // 0x40
    ::System::UInt32 GJFHPJDIECP; // 0x48
    ::System::UInt32 AJNLLPDCAII; // 0x4C
    ::System::UInt32 PHENAPCKMIJ; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitFiveDimPlayerEnterOrExit*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F12DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::WaitFiveDimPlayerEnterOrExit* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKJKEPLDLDH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitFiveDimPlayerEnterOrExit*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKJKEPLDLDH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x16F12FD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKJKEPLDLDH_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKJKEPLDLDH_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x16F133A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKJKEPLDLDH_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKJKEPLDLDH_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x16F13B20u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKJKEPLDLDH_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKJKEPLDLDH_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x16F13C70u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKJKEPLDLDH_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKJKEPLDLDH_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_LPAPLFKFDEN = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LPAPLFKFDEN { static constexpr ::std::uintptr_t rva = 0x16F13CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPAPLFKFDEN"; using Fn = Fn_LPAPLFKFDEN; };
    ::System::Void LPAPLFKFDEN(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKJKEPLDLDH_LPAPLFKFDEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKJKEPLDLDH_LPAPLFKFDEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LJPBILLHMIJ = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LJPBILLHMIJ { static constexpr ::std::uintptr_t rva = 0x16F13FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJPBILLHMIJ"; using Fn = Fn_LJPBILLHMIJ; };
    ::System::Void LJPBILLHMIJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKJKEPLDLDH_LJPBILLHMIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKJKEPLDLDH_LJPBILLHMIJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JKHADKKPKGB = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JKHADKKPKGB { static constexpr ::std::uintptr_t rva = 0x16F141B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKHADKKPKGB"; using Fn = Fn_JKHADKKPKGB; };
    ::System::Void JKHADKKPKGB(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKJKEPLDLDH_JKHADKKPKGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKJKEPLDLDH_JKHADKKPKGB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MCOMPLFILIB = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MCOMPLFILIB { static constexpr ::std::uintptr_t rva = 0x16F143E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCOMPLFILIB"; using Fn = Fn_MCOMPLFILIB; };
    ::System::Void MCOMPLFILIB(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKJKEPLDLDH_MCOMPLFILIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKJKEPLDLDH_MCOMPLFILIB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EKJKEPLDLDH) == 0x58, "EKJKEPLDLDH size mismatch");
static_assert(offsetof(EKJKEPLDLDH, OFKGLJOAMLD) == 0x18, "EKJKEPLDLDH.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(EKJKEPLDLDH, DDDNLILNMKA) == 0x20, "EKJKEPLDLDH.DDDNLILNMKA offset mismatch");
static_assert(offsetof(EKJKEPLDLDH, FFKBFPKEPEN) == 0x28, "EKJKEPLDLDH.FFKBFPKEPEN offset mismatch");
static_assert(offsetof(EKJKEPLDLDH, MMEPKHGPPHJ) == 0x30, "EKJKEPLDLDH.MMEPKHGPPHJ offset mismatch");
static_assert(offsetof(EKJKEPLDLDH, IJAFDDPLOIH) == 0x38, "EKJKEPLDLDH.IJAFDDPLOIH offset mismatch");
static_assert(offsetof(EKJKEPLDLDH, NMPLHCJKEOI) == 0x40, "EKJKEPLDLDH.NMPLHCJKEOI offset mismatch");
static_assert(offsetof(EKJKEPLDLDH, GJFHPJDIECP) == 0x48, "EKJKEPLDLDH.GJFHPJDIECP offset mismatch");
static_assert(offsetof(EKJKEPLDLDH, AJNLLPDCAII) == 0x4C, "EKJKEPLDLDH.AJNLLPDCAII offset mismatch");
static_assert(offsetof(EKJKEPLDLDH, PHENAPCKMIJ) == 0x50, "EKJKEPLDLDH.PHENAPCKMIJ offset mismatch");
UNITYSDK_DIAG_POP
