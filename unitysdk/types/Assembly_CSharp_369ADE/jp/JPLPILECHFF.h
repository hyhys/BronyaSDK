#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define JPLPILECHFF_CTOR_OFFSET UNITYSDK_OFFSET(0xC1E92E0)
#define JPLPILECHFF_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC1E92F0)
#define JPLPILECHFF_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC1E9330)
#define JPLPILECHFF_BCOFJAMNNGJ_OFFSET UNITYSDK_OFFSET(0xC1E9480)
#define JPLPILECHFF_GBBFEEDFANP_OFFSET UNITYSDK_OFFSET(0xC1E9640)
#define JPLPILECHFF_HFCKECHPIJD_OFFSET UNITYSDK_OFFSET(0xC1E9760)
#define JPLPILECHFF_HINNJJPHIMF_OFFSET UNITYSDK_OFFSET(0xC1E9850)
#define JPLPILECHFF_ELJNLMOKCNH_OFFSET UNITYSDK_OFFSET(0xC1E99F0)
#define JPLPILECHFF_CLLDAEBFFOD_OFFSET UNITYSDK_OFFSET(0xC1E9AD0)
#define JPLPILECHFF_EFPFNKBMKOO_OFFSET UNITYSDK_OFFSET(0xC1E9BB0)
#define JPLPILECHFF_AEGIKGKJDOK_OFFSET UNITYSDK_OFFSET(0xC1E9CA0)
#define JPLPILECHFF_PPIAIMIJMFB_OFFSET UNITYSDK_OFFSET(0xC1E9D10)
#define JPLPILECHFF_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC1E9D60)
#define JPLPILECHFF_TICK_OFFSET UNITYSDK_OFFSET(0xC1E9DB0)

namespace offsets {
struct JPLPILECHFF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55354u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1E92E0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC1E92F0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC1E9330u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_BCOFJAMNNGJ = 0xC1E9480u;
    static constexpr ::std::uintptr_t kRva_GBBFEEDFANP = 0xC1E9640u;
    static constexpr ::std::uintptr_t kRva_HFCKECHPIJD = 0xC1E9760u;
    static constexpr ::std::uintptr_t kRva_HINNJJPHIMF = 0xC1E9850u;
    static constexpr ::std::uintptr_t kRva_ELJNLMOKCNH = 0xC1E99F0u;
    static constexpr ::std::uintptr_t kRva_CLLDAEBFFOD = 0xC1E9AD0u;
    static constexpr ::std::uintptr_t kRva_EFPFNKBMKOO = 0xC1E9BB0u;
    static constexpr ::std::uintptr_t kRva_AEGIKGKJDOK = 0xC1E9CA0u;
    static constexpr ::std::uintptr_t kRva_PPIAIMIJMFB = 0xC1E9D10u;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC1E9D60u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC1E9DB0u;
    static constexpr int kSlot_Tick = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JPLPILECHFF_TypeDefinitionIndex = 55354u;
#pragma pack(push, 1)
class JPLPILECHFF : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::PlayPenaconyChroniclePerformance* OFKGLJOAMLD; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PlayPenaconyChroniclePerformance*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1E92E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::PlayPenaconyChroniclePerformance* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPLPILECHFF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PlayPenaconyChroniclePerformance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPLPILECHFF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC1E92F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPLPILECHFF_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPLPILECHFF_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC1E9330u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPLPILECHFF_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPLPILECHFF_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_BCOFJAMNNGJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BCOFJAMNNGJ { static constexpr ::std::uintptr_t rva = 0xC1E9480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCOFJAMNNGJ"; using Fn = Fn_BCOFJAMNNGJ; };
    ::System::Void BCOFJAMNNGJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPLPILECHFF_BCOFJAMNNGJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPLPILECHFF_BCOFJAMNNGJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GBBFEEDFANP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GBBFEEDFANP { static constexpr ::std::uintptr_t rva = 0xC1E9640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBBFEEDFANP"; using Fn = Fn_GBBFEEDFANP; };
    ::System::Void GBBFEEDFANP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPLPILECHFF_GBBFEEDFANP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPLPILECHFF_GBBFEEDFANP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HFCKECHPIJD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HFCKECHPIJD { static constexpr ::std::uintptr_t rva = 0xC1E9760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFCKECHPIJD"; using Fn = Fn_HFCKECHPIJD; };
    ::System::Void HFCKECHPIJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPLPILECHFF_HFCKECHPIJD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPLPILECHFF_HFCKECHPIJD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HINNJJPHIMF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HINNJJPHIMF { static constexpr ::std::uintptr_t rva = 0xC1E9850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HINNJJPHIMF"; using Fn = Fn_HINNJJPHIMF; };
    ::System::Void HINNJJPHIMF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPLPILECHFF_HINNJJPHIMF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPLPILECHFF_HINNJJPHIMF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ELJNLMOKCNH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ELJNLMOKCNH { static constexpr ::std::uintptr_t rva = 0xC1E99F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELJNLMOKCNH"; using Fn = Fn_ELJNLMOKCNH; };
    ::System::Void ELJNLMOKCNH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPLPILECHFF_ELJNLMOKCNH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPLPILECHFF_ELJNLMOKCNH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CLLDAEBFFOD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CLLDAEBFFOD { static constexpr ::std::uintptr_t rva = 0xC1E9AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLLDAEBFFOD"; using Fn = Fn_CLLDAEBFFOD; };
    ::System::Void CLLDAEBFFOD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPLPILECHFF_CLLDAEBFFOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPLPILECHFF_CLLDAEBFFOD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EFPFNKBMKOO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EFPFNKBMKOO { static constexpr ::std::uintptr_t rva = 0xC1E9BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFPFNKBMKOO"; using Fn = Fn_EFPFNKBMKOO; };
    ::System::Void EFPFNKBMKOO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPLPILECHFF_EFPFNKBMKOO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPLPILECHFF_EFPFNKBMKOO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AEGIKGKJDOK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AEGIKGKJDOK { static constexpr ::std::uintptr_t rva = 0xC1E9CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEGIKGKJDOK"; using Fn = Fn_AEGIKGKJDOK; };
    ::System::Void AEGIKGKJDOK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPLPILECHFF_AEGIKGKJDOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPLPILECHFF_AEGIKGKJDOK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PPIAIMIJMFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PPIAIMIJMFB { static constexpr ::std::uintptr_t rva = 0xC1E9D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPIAIMIJMFB"; using Fn = Fn_PPIAIMIJMFB; };
    ::System::Void PPIAIMIJMFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPLPILECHFF_PPIAIMIJMFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPLPILECHFF_PPIAIMIJMFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC1E9D60u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPLPILECHFF_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPLPILECHFF_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC1E9DB0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPLPILECHFF_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPLPILECHFF_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JPLPILECHFF) == 0x28, "JPLPILECHFF size mismatch");
static_assert(offsetof(JPLPILECHFF, OFKGLJOAMLD) == 0x18, "JPLPILECHFF.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(JPLPILECHFF, DDDNLILNMKA) == 0x20, "JPLPILECHFF.DDDNLILNMKA offset mismatch");
UNITYSDK_DIAG_POP
