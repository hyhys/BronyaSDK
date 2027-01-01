#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PEOEGGPBHMI_CTOR_OFFSET UNITYSDK_OFFSET(0xD3251E0)
#define PEOEGGPBHMI_START_OFFSET UNITYSDK_OFFSET(0xD325220)
#define PEOEGGPBHMI_STOP_OFFSET UNITYSDK_OFFSET(0xD3254D0)
#define PEOEGGPBHMI_DHOFLOEPGHH_OFFSET UNITYSDK_OFFSET(0xD325560)
#define PEOEGGPBHMI_KCDPKNLCIDI_OFFSET UNITYSDK_OFFSET(0xD326760)
#define PEOEGGPBHMI_EHPBFFPCHAL_OFFSET UNITYSDK_OFFSET(0xD326810)
#define PEOEGGPBHMI_KAOIHHCJFDO_OFFSET UNITYSDK_OFFSET(0xD3253B0)
#define PEOEGGPBHMI_BGAIGCGLKEL_OFFSET UNITYSDK_OFFSET(0xD326930)
#define PEOEGGPBHMI_IDBEFAHLDLP_OFFSET UNITYSDK_OFFSET(0xD326990)
#define PEOEGGPBHMI_AFDNFDMHENK_OFFSET UNITYSDK_OFFSET(0xD326A30)

namespace offsets {
struct PEOEGGPBHMI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84927u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BDLGFMBOOGC = 0x10u;
    static constexpr ::std::size_t kField_GJALMBBNNOF = 0x18u;
    static constexpr ::std::size_t kField_FHLAOJJDHJH = 0x20u;
    static constexpr ::std::size_t kField_GKPHGLBPCKD = 0x28u;
    static constexpr ::std::size_t kField_JDNJLANNING = 0x30u;
    static constexpr ::std::size_t kField_DEMEBGGDHEH = 0x38u;
    static constexpr ::std::size_t kField_KDBNLBFFHDB = 0x40u;
    static constexpr ::std::size_t kField_JGJPOOFDENC = 0x48u;
    static constexpr ::std::size_t kField_GAPACBAEBHJ = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3251E0u;
    static constexpr ::std::uintptr_t kRva_Start = 0xD325220u;
    static constexpr int kSlot_Start = 4;
    static constexpr ::std::uintptr_t kRva_Stop = 0xD3254D0u;
    static constexpr int kSlot_Stop = 5;
    static constexpr ::std::uintptr_t kRva_DHOFLOEPGHH = 0xD325560u;
    static constexpr ::std::uintptr_t kRva_KCDPKNLCIDI = 0xD326760u;
    static constexpr ::std::uintptr_t kRva_EHPBFFPCHAL = 0xD326810u;
    static constexpr ::std::uintptr_t kRva_KAOIHHCJFDO = 0xD3253B0u;
    static constexpr ::std::uintptr_t kRva_BGAIGCGLKEL = 0xD326930u;
    static constexpr ::std::uintptr_t kRva_IDBEFAHLDLP = 0xD326990u;
    static constexpr ::std::uintptr_t kRva_AFDNFDMHENK = 0xD326A30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PEOEGGPBHMI_TypeDefinitionIndex = 84927u;
#pragma pack(push, 1)
class PEOEGGPBHMI : public ::Il2CppObject {
public:
    ::AMFNPJFKAOH* BDLGFMBOOGC; // 0x10
    ::OBJANKHLNGO* GJALMBBNNOF; // 0x18
    ::LHPLBIEGIGG* FHLAOJJDHJH; // 0x20
    ::FJFNJCPHFDM* GKPHGLBPCKD; // 0x28
    ::EABFLAJLMHM* JDNJLANNING; // 0x30
    ::POIDGGOOMHO* DEMEBGGDHEH; // 0x38
    ::EJCLAFODBMD* KDBNLBFFHDB; // 0x40
    ::KCJNGDLDKFG* JGJPOOFDENC; // 0x48
    ::GHGAFIIFPEC* GAPACBAEBHJ; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OBJANKHLNGO*, ::FJFNJCPHFDM*, ::AMFNPJFKAOH*, ::GHGAFIIFPEC*, ::KCJNGDLDKFG*, ::EJCLAFODBMD*, ::EABFLAJLMHM*, ::POIDGGOOMHO*, ::LHPLBIEGIGG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3251E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OBJANKHLNGO* a1, ::FJFNJCPHFDM* a2, ::AMFNPJFKAOH* a3, ::GHGAFIIFPEC* a4, ::KCJNGDLDKFG* a5, ::EJCLAFODBMD* a6, ::EABFLAJLMHM* a7, ::POIDGGOOMHO* a8, ::LHPLBIEGIGG* a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEOEGGPBHMI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OBJANKHLNGO*, ::FJFNJCPHFDM*, ::AMFNPJFKAOH*, ::GHGAFIIFPEC*, ::KCJNGDLDKFG*, ::EJCLAFODBMD*, ::EABFLAJLMHM*, ::POIDGGOOMHO*, ::LHPLBIEGIGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEOEGGPBHMI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xD325220u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEOEGGPBHMI_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEOEGGPBHMI_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Start() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0xD3254D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEOEGGPBHMI_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEOEGGPBHMI_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Stop() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_DHOFLOEPGHH = ::System::Void (*)(void*, ::EOKPKNLFICD*, const ::MethodInfo*);
    struct Hook_DHOFLOEPGHH { static constexpr ::std::uintptr_t rva = 0xD325560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHOFLOEPGHH"; using Fn = Fn_DHOFLOEPGHH; };
    ::System::Void DHOFLOEPGHH(::EOKPKNLFICD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEOEGGPBHMI_DHOFLOEPGHH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EOKPKNLFICD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEOEGGPBHMI_DHOFLOEPGHH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KCDPKNLCIDI = ::System::Void (*)(void*, ::GKEPCDFBABH*, const ::MethodInfo*);
    struct Hook_KCDPKNLCIDI { static constexpr ::std::uintptr_t rva = 0xD326760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCDPKNLCIDI"; using Fn = Fn_KCDPKNLCIDI; };
    ::System::Void KCDPKNLCIDI(::GKEPCDFBABH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEOEGGPBHMI_KCDPKNLCIDI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GKEPCDFBABH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEOEGGPBHMI_KCDPKNLCIDI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EHPBFFPCHAL = ::System::Void (*)(void*, ::BFDLNILKJIM*, const ::MethodInfo*);
    struct Hook_EHPBFFPCHAL { static constexpr ::std::uintptr_t rva = 0xD326810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHPBFFPCHAL"; using Fn = Fn_EHPBFFPCHAL; };
    ::System::Void EHPBFFPCHAL(::BFDLNILKJIM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEOEGGPBHMI_EHPBFFPCHAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BFDLNILKJIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEOEGGPBHMI_EHPBFFPCHAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KAOIHHCJFDO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KAOIHHCJFDO { static constexpr ::std::uintptr_t rva = 0xD3253B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAOIHHCJFDO"; using Fn = Fn_KAOIHHCJFDO; };
    ::System::Void KAOIHHCJFDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEOEGGPBHMI_KAOIHHCJFDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEOEGGPBHMI_KAOIHHCJFDO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BGAIGCGLKEL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BGAIGCGLKEL { static constexpr ::std::uintptr_t rva = 0xD326930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGAIGCGLKEL"; using Fn = Fn_BGAIGCGLKEL; };
    ::System::Void BGAIGCGLKEL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEOEGGPBHMI_BGAIGCGLKEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEOEGGPBHMI_BGAIGCGLKEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IDBEFAHLDLP = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IDBEFAHLDLP { static constexpr ::std::uintptr_t rva = 0xD326990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDBEFAHLDLP"; using Fn = Fn_IDBEFAHLDLP; };
    ::System::Void IDBEFAHLDLP(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEOEGGPBHMI_IDBEFAHLDLP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEOEGGPBHMI_IDBEFAHLDLP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AFDNFDMHENK = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AFDNFDMHENK { static constexpr ::std::uintptr_t rva = 0xD326A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFDNFDMHENK"; using Fn = Fn_AFDNFDMHENK; };
    ::System::Void AFDNFDMHENK(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEOEGGPBHMI_AFDNFDMHENK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEOEGGPBHMI_AFDNFDMHENK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PEOEGGPBHMI) == 0x58, "PEOEGGPBHMI size mismatch");
static_assert(offsetof(PEOEGGPBHMI, BDLGFMBOOGC) == 0x10, "PEOEGGPBHMI.BDLGFMBOOGC offset mismatch");
static_assert(offsetof(PEOEGGPBHMI, GJALMBBNNOF) == 0x18, "PEOEGGPBHMI.GJALMBBNNOF offset mismatch");
static_assert(offsetof(PEOEGGPBHMI, FHLAOJJDHJH) == 0x20, "PEOEGGPBHMI.FHLAOJJDHJH offset mismatch");
static_assert(offsetof(PEOEGGPBHMI, GKPHGLBPCKD) == 0x28, "PEOEGGPBHMI.GKPHGLBPCKD offset mismatch");
static_assert(offsetof(PEOEGGPBHMI, JDNJLANNING) == 0x30, "PEOEGGPBHMI.JDNJLANNING offset mismatch");
static_assert(offsetof(PEOEGGPBHMI, DEMEBGGDHEH) == 0x38, "PEOEGGPBHMI.DEMEBGGDHEH offset mismatch");
static_assert(offsetof(PEOEGGPBHMI, KDBNLBFFHDB) == 0x40, "PEOEGGPBHMI.KDBNLBFFHDB offset mismatch");
static_assert(offsetof(PEOEGGPBHMI, JGJPOOFDENC) == 0x48, "PEOEGGPBHMI.JGJPOOFDENC offset mismatch");
static_assert(offsetof(PEOEGGPBHMI, GAPACBAEBHJ) == 0x50, "PEOEGGPBHMI.GAPACBAEBHJ offset mismatch");
UNITYSDK_DIAG_POP
