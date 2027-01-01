#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FKOBFKHJFLH_CTOR_OFFSET UNITYSDK_OFFSET(0x1726EF30)
#define FKOBFKHJFLH_GNFFFFBHHFG_OFFSET UNITYSDK_OFFSET(0x1726EE60)
#define FKOBFKHJFLH_PMFCLAPEHCB_OFFSET UNITYSDK_OFFSET(0x1726F130)
#define FKOBFKHJFLH_AGDLFBIPEIP_OFFSET UNITYSDK_OFFSET(0x1726F3C0)
#define FKOBFKHJFLH_AGDLFBIPEIP_OFFSET_2 UNITYSDK_OFFSET(0x1726F440)
#define FKOBFKHJFLH_OEADNCPFOJJ_OFFSET UNITYSDK_OFFSET(0x1726FC00)
#define FKOBFKHJFLH_NNBIOLPHFFF_OFFSET UNITYSDK_OFFSET(0x1726F620)
#define FKOBFKHJFLH_KHIONKCHLAI_OFFSET UNITYSDK_OFFSET(0x1726FE10)
#define FKOBFKHJFLH_KPAEFGECEGF_OFFSET UNITYSDK_OFFSET(0x17270020)
#define FKOBFKHJFLH_DIEAFFHFPJI_OFFSET UNITYSDK_OFFSET(0x172701F0)
#define FKOBFKHJFLH_MNPFDFDBMNG_OFFSET UNITYSDK_OFFSET(0x1726F540)
#define FKOBFKHJFLH_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0x17270240)
#define FKOBFKHJFLH_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17270490)
#define FKOBFKHJFLH_GPLLONMEDAC_OFFSET UNITYSDK_OFFSET(0x17270B40)

namespace offsets {
struct FKOBFKHJFLH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63074u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AGJGBFDIIAP = 0x10u;
    static constexpr ::std::size_t kField_KAMLEMCONJK = 0x18u;
    static constexpr ::std::size_t kField_LIEOKFNODOI = 0x20u;
    static constexpr ::std::size_t kField_FHGIGDLLOJN = 0x28u;
    static constexpr ::std::size_t kField_KGLKOEEKDJI = 0x30u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x38u;
    static constexpr ::std::uint32_t kStatic_BOLKIDLCDGK = 0x3C420u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1726EF30u;
    static constexpr ::std::uintptr_t kRva_GNFFFFBHHFG = 0x1726EE60u;
    static constexpr ::std::uintptr_t kRva_PMFCLAPEHCB = 0x1726F130u;
    static constexpr ::std::uintptr_t kRva_AGDLFBIPEIP = 0x1726F3C0u;
    static constexpr ::std::uintptr_t kRva_AGDLFBIPEIP_2 = 0x1726F440u;
    static constexpr ::std::uintptr_t kRva_OEADNCPFOJJ = 0x1726FC00u;
    static constexpr ::std::uintptr_t kRva_NNBIOLPHFFF = 0x1726F620u;
    static constexpr ::std::uintptr_t kRva_KHIONKCHLAI = 0x1726FE10u;
    static constexpr ::std::uintptr_t kRva_KPAEFGECEGF = 0x17270020u;
    static constexpr ::std::uintptr_t kRva_DIEAFFHFPJI = 0x172701F0u;
    static constexpr ::std::uintptr_t kRva_MNPFDFDBMNG = 0x1726F540u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0x17270240u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17270490u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_GPLLONMEDAC = 0x17270B40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FKOBFKHJFLH_TypeDefinitionIndex = 63074u;
#pragma pack(push, 1)
class FKOBFKHJFLH : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass13_0 = ::FKOBFKHJFLH__u_u_c_u_DisplayClass13_0;
    using u_u_c_u_DisplayClass14_0 = ::FKOBFKHJFLH__u_u_c_u_DisplayClass14_0;
    ::KOLNANMMACH* AGJGBFDIIAP; // 0x10
    ::EFKDICGPLEH* KAMLEMCONJK; // 0x18
    ::Il2CppObject* LIEOKFNODOI; // 0x20
    ::Il2CppObject* FHGIGDLLOJN; // 0x28
    ::COPBBBMLGEL* KGLKOEEKDJI; // 0x30
    ::System::Boolean GFAMGLFOMGI; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::FKOBFKHJFLH** StaticGet_BOLKIDLCDGK() noexcept {
        return reinterpret_cast<::FKOBFKHJFLH**>(::Il2CppClass::GetStaticFieldFromIndex(FKOBFKHJFLH_TypeDefinitionIndex, 0x3C420u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::EFKDICGPLEH*, ::COPBBBMLGEL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1726EF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::EFKDICGPLEH* a1, ::COPBBBMLGEL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKOBFKHJFLH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EFKDICGPLEH*, ::COPBBBMLGEL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKOBFKHJFLH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GNFFFFBHHFG = ::FKOBFKHJFLH* (*)(const ::MethodInfo*);
    struct Hook_GNFFFFBHHFG { static constexpr ::std::uintptr_t rva = 0x1726EE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNFFFFBHHFG"; using Fn = Fn_GNFFFFBHHFG; };
    static ::FKOBFKHJFLH* GNFFFFBHHFG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKOBFKHJFLH_GNFFFFBHHFG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FKOBFKHJFLH* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKOBFKHJFLH_GNFFFFBHHFG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_PMFCLAPEHCB = ::System::IDisposable* (*)(void*, ::NFJIADFIJKO*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PMFCLAPEHCB { static constexpr ::std::uintptr_t rva = 0x1726F130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMFCLAPEHCB"; using Fn = Fn_PMFCLAPEHCB; };
    ::System::IDisposable* PMFCLAPEHCB(::NFJIADFIJKO* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKOBFKHJFLH_PMFCLAPEHCB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IDisposable* (*)(void*, ::NFJIADFIJKO*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKOBFKHJFLH_PMFCLAPEHCB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AGDLFBIPEIP = ::System::Boolean (*)(void*, ::JPFJJLEPGBC*, ::RPG::GameCore::LittleGameSandboxScope, ::EAIGLLEMOII**, const ::MethodInfo*);
    struct Hook_AGDLFBIPEIP { static constexpr ::std::uintptr_t rva = 0x1726F3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGDLFBIPEIP"; using Fn = Fn_AGDLFBIPEIP; };
    ::System::Boolean AGDLFBIPEIP(::JPFJJLEPGBC* a1, ::RPG::GameCore::LittleGameSandboxScope a2, ::EAIGLLEMOII** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKOBFKHJFLH_AGDLFBIPEIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JPFJJLEPGBC*, ::RPG::GameCore::LittleGameSandboxScope, ::EAIGLLEMOII**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKOBFKHJFLH_AGDLFBIPEIP_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AGDLFBIPEIP_2 = ::System::Boolean (*)(void*, ::JPFJJLEPGBC*, ::RPG::GameCore::LittleGameSandboxScope, ::EAIGLLEMOII**, ::System::String**, const ::MethodInfo*);
    struct Hook_AGDLFBIPEIP_2 { static constexpr ::std::uintptr_t rva = 0x1726F440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGDLFBIPEIP"; using Fn = Fn_AGDLFBIPEIP_2; };
    ::System::Boolean AGDLFBIPEIP_2(::JPFJJLEPGBC* a1, ::RPG::GameCore::LittleGameSandboxScope a2, ::EAIGLLEMOII** a3, ::System::String** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKOBFKHJFLH_AGDLFBIPEIP_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JPFJJLEPGBC*, ::RPG::GameCore::LittleGameSandboxScope, ::EAIGLLEMOII**, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKOBFKHJFLH_AGDLFBIPEIP_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_OEADNCPFOJJ = ::System::Boolean (*)(void*, ::GGLFJLFFBPP*, ::EAIGLLEMOII**, ::System::String**, const ::MethodInfo*);
    struct Hook_OEADNCPFOJJ { static constexpr ::std::uintptr_t rva = 0x1726FC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEADNCPFOJJ"; using Fn = Fn_OEADNCPFOJJ; };
    ::System::Boolean OEADNCPFOJJ(::GGLFJLFFBPP* a1, ::EAIGLLEMOII** a2, ::System::String** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKOBFKHJFLH_OEADNCPFOJJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GGLFJLFFBPP*, ::EAIGLLEMOII**, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKOBFKHJFLH_OEADNCPFOJJ_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NNBIOLPHFFF = ::System::Boolean (*)(void*, ::JPFJJLEPGBC*, ::RPG::GameCore::LittleGameSandboxScope, ::MCFDMCPGEBD*, ::EAIGLLEMOII**, ::System::String**, const ::MethodInfo*);
    struct Hook_NNBIOLPHFFF { static constexpr ::std::uintptr_t rva = 0x1726F620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNBIOLPHFFF"; using Fn = Fn_NNBIOLPHFFF; };
    ::System::Boolean NNBIOLPHFFF(::JPFJJLEPGBC* a1, ::RPG::GameCore::LittleGameSandboxScope a2, ::MCFDMCPGEBD* a3, ::EAIGLLEMOII** a4, ::System::String** a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKOBFKHJFLH_NNBIOLPHFFF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JPFJJLEPGBC*, ::RPG::GameCore::LittleGameSandboxScope, ::MCFDMCPGEBD*, ::EAIGLLEMOII**, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKOBFKHJFLH_NNBIOLPHFFF_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_KHIONKCHLAI = ::System::Void (*)(void*, ::KPMAOLIGPAP*, const ::MethodInfo*);
    struct Hook_KHIONKCHLAI { static constexpr ::std::uintptr_t rva = 0x1726FE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHIONKCHLAI"; using Fn = Fn_KHIONKCHLAI; };
    ::System::Void KHIONKCHLAI(::KPMAOLIGPAP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKOBFKHJFLH_KHIONKCHLAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KPMAOLIGPAP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKOBFKHJFLH_KHIONKCHLAI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KPAEFGECEGF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KPAEFGECEGF { static constexpr ::std::uintptr_t rva = 0x17270020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPAEFGECEGF"; using Fn = Fn_KPAEFGECEGF; };
    ::System::Boolean KPAEFGECEGF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKOBFKHJFLH_KPAEFGECEGF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKOBFKHJFLH_KPAEFGECEGF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DIEAFFHFPJI = ::System::IDisposable* (*)(void*, const ::MethodInfo*);
    struct Hook_DIEAFFHFPJI { static constexpr ::std::uintptr_t rva = 0x172701F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIEAFFHFPJI"; using Fn = Fn_DIEAFFHFPJI; };
    ::System::IDisposable* DIEAFFHFPJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKOBFKHJFLH_DIEAFFHFPJI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IDisposable* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKOBFKHJFLH_DIEAFFHFPJI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MNPFDFDBMNG = ::System::Boolean (*)(void*, ::JPFJJLEPGBC*, ::MCFDMCPGEBD**, ::System::String**, const ::MethodInfo*);
    struct Hook_MNPFDFDBMNG { static constexpr ::std::uintptr_t rva = 0x1726F540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNPFDFDBMNG"; using Fn = Fn_MNPFDFDBMNG; };
    ::System::Boolean MNPFDFDBMNG(::JPFJJLEPGBC* a1, ::MCFDMCPGEBD** a2, ::System::String** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKOBFKHJFLH_MNPFDFDBMNG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JPFJJLEPGBC*, ::MCFDMCPGEBD**, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKOBFKHJFLH_MNPFDFDBMNG_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0x17270240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKOBFKHJFLH_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKOBFKHJFLH_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17270490u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKOBFKHJFLH_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKOBFKHJFLH_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GPLLONMEDAC = ::System::Void (*)(void*, ::KPMAOLIGPAP*, const ::MethodInfo*);
    struct Hook_GPLLONMEDAC { static constexpr ::std::uintptr_t rva = 0x17270B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPLLONMEDAC"; using Fn = Fn_GPLLONMEDAC; };
    ::System::Void GPLLONMEDAC(::KPMAOLIGPAP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKOBFKHJFLH_GPLLONMEDAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KPMAOLIGPAP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKOBFKHJFLH_GPLLONMEDAC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FKOBFKHJFLH) == 0x40, "FKOBFKHJFLH size mismatch");
static_assert(offsetof(FKOBFKHJFLH, AGJGBFDIIAP) == 0x10, "FKOBFKHJFLH.AGJGBFDIIAP offset mismatch");
static_assert(offsetof(FKOBFKHJFLH, KAMLEMCONJK) == 0x18, "FKOBFKHJFLH.KAMLEMCONJK offset mismatch");
static_assert(offsetof(FKOBFKHJFLH, LIEOKFNODOI) == 0x20, "FKOBFKHJFLH.LIEOKFNODOI offset mismatch");
static_assert(offsetof(FKOBFKHJFLH, FHGIGDLLOJN) == 0x28, "FKOBFKHJFLH.FHGIGDLLOJN offset mismatch");
static_assert(offsetof(FKOBFKHJFLH, KGLKOEEKDJI) == 0x30, "FKOBFKHJFLH.KGLKOEEKDJI offset mismatch");
static_assert(offsetof(FKOBFKHJFLH, GFAMGLFOMGI) == 0x38, "FKOBFKHJFLH.GFAMGLFOMGI offset mismatch");
UNITYSDK_DIAG_POP
