#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define BKOJBPIIMDF_CTOR_OFFSET UNITYSDK_OFFSET(0xCACEBF0)
#define BKOJBPIIMDF_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCACED50)
#define BKOJBPIIMDF_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCACF040)
#define BKOJBPIIMDF_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xCACF890)
#define BKOJBPIIMDF_TICK_OFFSET UNITYSDK_OFFSET(0xCACF920)
#define BKOJBPIIMDF_BBPMLKCBLKB_OFFSET UNITYSDK_OFFSET(0xCACF660)
#define BKOJBPIIMDF_LGILBEANEML_OFFSET UNITYSDK_OFFSET(0xCACFA20)
#define BKOJBPIIMDF_BKGCGEEDHDI_OFFSET UNITYSDK_OFFSET(0xCACFCC0)
#define BKOJBPIIMDF_GGEPLHACEKJ_OFFSET UNITYSDK_OFFSET(0xCACF5B0)
#define BKOJBPIIMDF_LEPONDILPNO_OFFSET UNITYSDK_OFFSET(0xCACF9D0)
#define BKOJBPIIMDF_PDDHJJBHHHK_OFFSET UNITYSDK_OFFSET(0xCACFC10)

namespace offsets {
struct BKOJBPIIMDF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55703u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_JAPONKDHKLJ = 0x20u;
    static constexpr ::std::size_t kField_MBBMEOAMAAI = 0x28u;
    static constexpr ::std::size_t kField_JLMINPAEHAN = 0x30u;
    static constexpr ::std::size_t kField_KPHGLEKEALH = 0x38u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x40u;
    static constexpr ::std::size_t kField_JOABCNLPPGI = 0x48u;
    static constexpr ::std::size_t kField_LANNOKBOPJO = 0x50u;
    static constexpr ::std::size_t kField_BOKIMKHHGOI = 0x58u;
    static constexpr ::std::size_t kField_ALKIFAJPBFN = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCACEBF0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCACED50u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCACF040u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xCACF890u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xCACF920u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_BBPMLKCBLKB = 0xCACF660u;
    static constexpr ::std::uintptr_t kRva_LGILBEANEML = 0xCACFA20u;
    static constexpr ::std::uintptr_t kRva_BKGCGEEDHDI = 0xCACFCC0u;
    static constexpr ::std::uintptr_t kRva_GGEPLHACEKJ = 0xCACF5B0u;
    static constexpr ::std::uintptr_t kRva_LEPONDILPNO = 0xCACF9D0u;
    static constexpr ::std::uintptr_t kRva_PDDHJJBHHHK = 0xCACFC10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BKOJBPIIMDF_TypeDefinitionIndex = 55703u;
#pragma pack(push, 1)
class BKOJBPIIMDF : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TraceHeartDialNPC* OFKGLJOAMLD; // 0x18
    ::KFELGAIGHAP* JAPONKDHKLJ; // 0x20
    ::RPG::Client::MapNpcDef* MBBMEOAMAAI; // 0x28
    ::KFELGAIGHAP* JLMINPAEHAN; // 0x30
    ::KFELGAIGHAP* KPHGLEKEALH; // 0x38
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x40
    ::KFELGAIGHAP* JOABCNLPPGI; // 0x48
    ::RPG::GameCore::HeartDialTraceConsumeRow* LANNOKBOPJO; // 0x50
    ::System::UInt32 BOKIMKHHGOI; // 0x58
    ::System::UInt32 ALKIFAJPBFN; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TraceHeartDialNPC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCACEBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::TraceHeartDialNPC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKOJBPIIMDF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TraceHeartDialNPC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKOJBPIIMDF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCACED50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKOJBPIIMDF_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKOJBPIIMDF_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCACF040u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKOJBPIIMDF_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKOJBPIIMDF_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xCACF890u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKOJBPIIMDF_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKOJBPIIMDF_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xCACF920u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKOJBPIIMDF_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKOJBPIIMDF_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_BBPMLKCBLKB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BBPMLKCBLKB { static constexpr ::std::uintptr_t rva = 0xCACF660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBPMLKCBLKB"; using Fn = Fn_BBPMLKCBLKB; };
    ::System::Void BBPMLKCBLKB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKOJBPIIMDF_BBPMLKCBLKB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKOJBPIIMDF_BBPMLKCBLKB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LGILBEANEML = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LGILBEANEML { static constexpr ::std::uintptr_t rva = 0xCACFA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGILBEANEML"; using Fn = Fn_LGILBEANEML; };
    ::System::Void LGILBEANEML(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKOJBPIIMDF_LGILBEANEML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKOJBPIIMDF_LGILBEANEML_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BKGCGEEDHDI = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BKGCGEEDHDI { static constexpr ::std::uintptr_t rva = 0xCACFCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKGCGEEDHDI"; using Fn = Fn_BKGCGEEDHDI; };
    ::System::Void BKGCGEEDHDI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKOJBPIIMDF_BKGCGEEDHDI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKOJBPIIMDF_BKGCGEEDHDI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GGEPLHACEKJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GGEPLHACEKJ { static constexpr ::std::uintptr_t rva = 0xCACF5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGEPLHACEKJ"; using Fn = Fn_GGEPLHACEKJ; };
    ::System::Void GGEPLHACEKJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKOJBPIIMDF_GGEPLHACEKJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKOJBPIIMDF_GGEPLHACEKJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LEPONDILPNO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LEPONDILPNO { static constexpr ::std::uintptr_t rva = 0xCACF9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEPONDILPNO"; using Fn = Fn_LEPONDILPNO; };
    ::System::Void LEPONDILPNO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKOJBPIIMDF_LEPONDILPNO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKOJBPIIMDF_LEPONDILPNO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PDDHJJBHHHK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PDDHJJBHHHK { static constexpr ::std::uintptr_t rva = 0xCACFC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDDHJJBHHHK"; using Fn = Fn_PDDHJJBHHHK; };
    ::System::Void PDDHJJBHHHK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKOJBPIIMDF_PDDHJJBHHHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKOJBPIIMDF_PDDHJJBHHHK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BKOJBPIIMDF) == 0x60, "BKOJBPIIMDF size mismatch");
static_assert(offsetof(BKOJBPIIMDF, OFKGLJOAMLD) == 0x18, "BKOJBPIIMDF.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(BKOJBPIIMDF, JAPONKDHKLJ) == 0x20, "BKOJBPIIMDF.JAPONKDHKLJ offset mismatch");
static_assert(offsetof(BKOJBPIIMDF, MBBMEOAMAAI) == 0x28, "BKOJBPIIMDF.MBBMEOAMAAI offset mismatch");
static_assert(offsetof(BKOJBPIIMDF, JLMINPAEHAN) == 0x30, "BKOJBPIIMDF.JLMINPAEHAN offset mismatch");
static_assert(offsetof(BKOJBPIIMDF, KPHGLEKEALH) == 0x38, "BKOJBPIIMDF.KPHGLEKEALH offset mismatch");
static_assert(offsetof(BKOJBPIIMDF, DDDNLILNMKA) == 0x40, "BKOJBPIIMDF.DDDNLILNMKA offset mismatch");
static_assert(offsetof(BKOJBPIIMDF, JOABCNLPPGI) == 0x48, "BKOJBPIIMDF.JOABCNLPPGI offset mismatch");
static_assert(offsetof(BKOJBPIIMDF, LANNOKBOPJO) == 0x50, "BKOJBPIIMDF.LANNOKBOPJO offset mismatch");
static_assert(offsetof(BKOJBPIIMDF, BOKIMKHHGOI) == 0x58, "BKOJBPIIMDF.BOKIMKHHGOI offset mismatch");
static_assert(offsetof(BKOJBPIIMDF, ALKIFAJPBFN) == 0x5C, "BKOJBPIIMDF.ALKIFAJPBFN offset mismatch");
UNITYSDK_DIAG_POP
