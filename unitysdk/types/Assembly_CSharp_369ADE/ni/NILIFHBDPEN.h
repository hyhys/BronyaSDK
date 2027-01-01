#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define NILIFHBDPEN_CTOR_OFFSET UNITYSDK_OFFSET(0xCC89600)
#define NILIFHBDPEN_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCC896F0)
#define NILIFHBDPEN_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCC89950)
#define NILIFHBDPEN_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xCC89BC0)
#define NILIFHBDPEN_TICK_OFFSET UNITYSDK_OFFSET(0xCC89C10)
#define NILIFHBDPEN_ILEMLGEGLCC_OFFSET UNITYSDK_OFFSET(0xCC8A200)
#define NILIFHBDPEN_PFEODCIJKPH_OFFSET UNITYSDK_OFFSET(0xCC8A410)
#define NILIFHBDPEN_DOLADPBGHOJ_OFFSET UNITYSDK_OFFSET(0xCC89EC0)
#define NILIFHBDPEN_LLDKMAMCNIA_OFFSET UNITYSDK_OFFSET(0xCC8A510)

namespace offsets {
struct NILIFHBDPEN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60655u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_CFKHNPGEAJA = 0x20u;
    static constexpr ::std::size_t kField_KFOFDNOJILO = 0x28u;
    static constexpr ::std::size_t kField_MEEENKPBHJK = 0x30u;
    static constexpr ::std::size_t kField_GCHEMDKMPMO = 0x38u;
    static constexpr ::std::size_t kField_JIJMEHFEANC = 0x40u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x48u;
    static constexpr ::std::size_t kField_DHLDAJPIPIN = 0x50u;
    static constexpr ::std::size_t kField_LMEBAOAAOEI = 0x58u;
    static constexpr ::std::size_t kField_HBDJCFFDGDD = 0x5Cu;
    static constexpr ::std::size_t kField_PGMIOKKLHIE = 0x60u;
    static constexpr ::std::size_t kField_LFECLIALKFB = 0x64u;
    static constexpr ::std::size_t kField_ANEENHPKAIM = 0x68u;
    static constexpr ::std::size_t kField_HLPAMMEMNGL = 0x6Cu;
    static constexpr ::std::size_t kField_NHHALCBIMOF = 0x6Du;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC89600u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCC896F0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCC89950u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xCC89BC0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xCC89C10u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_ILEMLGEGLCC = 0xCC8A200u;
    static constexpr ::std::uintptr_t kRva_PFEODCIJKPH = 0xCC8A410u;
    static constexpr ::std::uintptr_t kRva_DOLADPBGHOJ = 0xCC89EC0u;
    static constexpr ::std::uintptr_t kRva_LLDKMAMCNIA = 0xCC8A510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NILIFHBDPEN_TypeDefinitionIndex = 60655u;
#pragma pack(push, 1)
class NILIFHBDPEN : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::PlayCollectionMorse* OFKGLJOAMLD; // 0x18
    ::RPG::GameCore::GameEntity* CFKHNPGEAJA; // 0x20
    ::System::String* KFOFDNOJILO; // 0x28
    ::RPG::GameCore::PlayNPCBubbleTalk* MEEENKPBHJK; // 0x30
    ::KFELGAIGHAP* GCHEMDKMPMO; // 0x38
    ::System::String* JIJMEHFEANC; // 0x40
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x48
    ::KFELGAIGHAP* DHLDAJPIPIN; // 0x50
    ::System::Single LMEBAOAAOEI; // 0x58
    ::System::Single HBDJCFFDGDD; // 0x5C
    ::System::Single PGMIOKKLHIE; // 0x60
    ::System::UInt32 LFECLIALKFB; // 0x64
    ::System::UInt32 ANEENHPKAIM; // 0x68
    ::System::Boolean HLPAMMEMNGL; // 0x6C
    ::System::Boolean NHHALCBIMOF; // 0x6D
    ::std::uint8_t _tail_pad_0x6E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PlayCollectionMorse*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC89600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::PlayCollectionMorse* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NILIFHBDPEN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PlayCollectionMorse*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NILIFHBDPEN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCC896F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NILIFHBDPEN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NILIFHBDPEN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCC89950u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NILIFHBDPEN_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NILIFHBDPEN_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xCC89BC0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NILIFHBDPEN_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NILIFHBDPEN_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xCC89C10u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NILIFHBDPEN_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NILIFHBDPEN_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_ILEMLGEGLCC = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_ILEMLGEGLCC { static constexpr ::std::uintptr_t rva = 0xCC8A200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILEMLGEGLCC"; using Fn = Fn_ILEMLGEGLCC; };
    ::System::Void ILEMLGEGLCC(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NILIFHBDPEN_ILEMLGEGLCC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NILIFHBDPEN_ILEMLGEGLCC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PFEODCIJKPH = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PFEODCIJKPH { static constexpr ::std::uintptr_t rva = 0xCC8A410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFEODCIJKPH"; using Fn = Fn_PFEODCIJKPH; };
    ::System::Void PFEODCIJKPH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NILIFHBDPEN_PFEODCIJKPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NILIFHBDPEN_PFEODCIJKPH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DOLADPBGHOJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DOLADPBGHOJ { static constexpr ::std::uintptr_t rva = 0xCC89EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOLADPBGHOJ"; using Fn = Fn_DOLADPBGHOJ; };
    ::System::Void DOLADPBGHOJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NILIFHBDPEN_DOLADPBGHOJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NILIFHBDPEN_DOLADPBGHOJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LLDKMAMCNIA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LLDKMAMCNIA { static constexpr ::std::uintptr_t rva = 0xCC8A510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLDKMAMCNIA"; using Fn = Fn_LLDKMAMCNIA; };
    ::System::Void LLDKMAMCNIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NILIFHBDPEN_LLDKMAMCNIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NILIFHBDPEN_LLDKMAMCNIA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NILIFHBDPEN) == 0x70, "NILIFHBDPEN size mismatch");
static_assert(offsetof(NILIFHBDPEN, OFKGLJOAMLD) == 0x18, "NILIFHBDPEN.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(NILIFHBDPEN, CFKHNPGEAJA) == 0x20, "NILIFHBDPEN.CFKHNPGEAJA offset mismatch");
static_assert(offsetof(NILIFHBDPEN, KFOFDNOJILO) == 0x28, "NILIFHBDPEN.KFOFDNOJILO offset mismatch");
static_assert(offsetof(NILIFHBDPEN, MEEENKPBHJK) == 0x30, "NILIFHBDPEN.MEEENKPBHJK offset mismatch");
static_assert(offsetof(NILIFHBDPEN, GCHEMDKMPMO) == 0x38, "NILIFHBDPEN.GCHEMDKMPMO offset mismatch");
static_assert(offsetof(NILIFHBDPEN, JIJMEHFEANC) == 0x40, "NILIFHBDPEN.JIJMEHFEANC offset mismatch");
static_assert(offsetof(NILIFHBDPEN, DDDNLILNMKA) == 0x48, "NILIFHBDPEN.DDDNLILNMKA offset mismatch");
static_assert(offsetof(NILIFHBDPEN, DHLDAJPIPIN) == 0x50, "NILIFHBDPEN.DHLDAJPIPIN offset mismatch");
static_assert(offsetof(NILIFHBDPEN, LMEBAOAAOEI) == 0x58, "NILIFHBDPEN.LMEBAOAAOEI offset mismatch");
static_assert(offsetof(NILIFHBDPEN, HBDJCFFDGDD) == 0x5C, "NILIFHBDPEN.HBDJCFFDGDD offset mismatch");
static_assert(offsetof(NILIFHBDPEN, PGMIOKKLHIE) == 0x60, "NILIFHBDPEN.PGMIOKKLHIE offset mismatch");
static_assert(offsetof(NILIFHBDPEN, LFECLIALKFB) == 0x64, "NILIFHBDPEN.LFECLIALKFB offset mismatch");
static_assert(offsetof(NILIFHBDPEN, ANEENHPKAIM) == 0x68, "NILIFHBDPEN.ANEENHPKAIM offset mismatch");
static_assert(offsetof(NILIFHBDPEN, HLPAMMEMNGL) == 0x6C, "NILIFHBDPEN.HLPAMMEMNGL offset mismatch");
static_assert(offsetof(NILIFHBDPEN, NHHALCBIMOF) == 0x6D, "NILIFHBDPEN.NHHALCBIMOF offset mismatch");
UNITYSDK_DIAG_POP
