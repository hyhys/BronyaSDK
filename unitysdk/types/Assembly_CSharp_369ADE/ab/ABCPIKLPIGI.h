#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ABCPIKLPIGI_CTOR_OFFSET UNITYSDK_OFFSET(0xBA9AF30)
#define ABCPIKLPIGI_MGEBIFADNFB_OFFSET UNITYSDK_OFFSET(0xBA9AD50)
#define ABCPIKLPIGI_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xBA9ADA0)
#define ABCPIKLPIGI_DIOEAJEHHND_OFFSET UNITYSDK_OFFSET(0xBA9B020)
#define ABCPIKLPIGI_BJMNKLGEMPM_OFFSET UNITYSDK_OFFSET(0xBA9B060)
#define ABCPIKLPIGI_PJKNNBLLECF_OFFSET UNITYSDK_OFFSET(0xBA9B210)
#define ABCPIKLPIGI_GKGDOKHOGKD_OFFSET UNITYSDK_OFFSET(0xBA9B2A0)
#define ABCPIKLPIGI_PDOCMMCMDLN_OFFSET UNITYSDK_OFFSET(0xBA9B3E0)
#define ABCPIKLPIGI_ONGICHHKOMK_OFFSET UNITYSDK_OFFSET(0xBA9B470)
#define ABCPIKLPIGI_KHCGPOIKEOE_OFFSET UNITYSDK_OFFSET(0xBA9BAD0)
#define ABCPIKLPIGI_FAIBBPJDBLB_OFFSET UNITYSDK_OFFSET(0xBA9BB20)
#define ABCPIKLPIGI_DHPIMADHNOC_OFFSET UNITYSDK_OFFSET(0xBA9C040)
#define ABCPIKLPIGI_LICEKOAENEG_OFFSET UNITYSDK_OFFSET(0xBA9C430)
#define ABCPIKLPIGI_LICEKOAENEG_OFFSET_2 UNITYSDK_OFFSET(0xBA9C880)
#define ABCPIKLPIGI_LICEKOAENEG_OFFSET_3 UNITYSDK_OFFSET(0xBA9CA90)
#define ABCPIKLPIGI_LICEKOAENEG_OFFSET_4 UNITYSDK_OFFSET(0xBA9C9F0)
#define ABCPIKLPIGI_GBALMIDBLHF_OFFSET UNITYSDK_OFFSET(0xBA9C0D0)
#define ABCPIKLPIGI_AMFJPEJBEOM_OFFSET UNITYSDK_OFFSET(0xBA9CBA0)
#define ABCPIKLPIGI_GBFFDMIHLLE_OFFSET UNITYSDK_OFFSET(0xBA9CD90)
#define ABCPIKLPIGI_HIAICCAFNOL_OFFSET UNITYSDK_OFFSET(0xBA9CEE0)

namespace offsets {
struct ABCPIKLPIGI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77994u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DEOJAPMNFIP = 0x10u;
    static constexpr ::std::size_t kField_DCOPELFHOLO = 0x18u;
    static constexpr ::std::size_t kField_HNKJJCIBJGD = 0x20u;
    static constexpr ::std::size_t kField_LGBKCDDAKFO = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA9AF30u;
    static constexpr ::std::uintptr_t kRva_MGEBIFADNFB = 0xBA9AD50u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xBA9ADA0u;
    static constexpr ::std::uintptr_t kRva_DIOEAJEHHND = 0xBA9B020u;
    static constexpr ::std::uintptr_t kRva_BJMNKLGEMPM = 0xBA9B060u;
    static constexpr ::std::uintptr_t kRva_PJKNNBLLECF = 0xBA9B210u;
    static constexpr ::std::uintptr_t kRva_GKGDOKHOGKD = 0xBA9B2A0u;
    static constexpr ::std::uintptr_t kRva_PDOCMMCMDLN = 0xBA9B3E0u;
    static constexpr ::std::uintptr_t kRva_ONGICHHKOMK = 0xBA9B470u;
    static constexpr ::std::uintptr_t kRva_KHCGPOIKEOE = 0xBA9BAD0u;
    static constexpr ::std::uintptr_t kRva_FAIBBPJDBLB = 0xBA9BB20u;
    static constexpr ::std::uintptr_t kRva_DHPIMADHNOC = 0xBA9C040u;
    static constexpr ::std::uintptr_t kRva_LICEKOAENEG = 0xBA9C430u;
    static constexpr ::std::uintptr_t kRva_LICEKOAENEG_2 = 0xBA9C880u;
    static constexpr ::std::uintptr_t kRva_LICEKOAENEG_3 = 0xBA9CA90u;
    static constexpr ::std::uintptr_t kRva_LICEKOAENEG_4 = 0xBA9C9F0u;
    static constexpr ::std::uintptr_t kRva_GBALMIDBLHF = 0xBA9C0D0u;
    static constexpr ::std::uintptr_t kRva_AMFJPEJBEOM = 0xBA9CBA0u;
    static constexpr ::std::uintptr_t kRva_GBFFDMIHLLE = 0xBA9CD90u;
    static constexpr ::std::uintptr_t kRva_HIAICCAFNOL = 0xBA9CEE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ABCPIKLPIGI_TypeDefinitionIndex = 77994u;
#pragma pack(push, 1)
class ABCPIKLPIGI : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass24_0 = ::ABCPIKLPIGI__u_u_c_u_DisplayClass24_0;
    ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::System::UInt32>*>* DEOJAPMNFIP; // 0x10
    ::FFCGHKGDAJF* DCOPELFHOLO; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::GLDDJECCBAO*>* HNKJJCIBJGD; // 0x20
    ::System::UInt32 LGBKCDDAKFO; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FFCGHKGDAJF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA9AF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FFCGHKGDAJF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABCPIKLPIGI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FFCGHKGDAJF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABCPIKLPIGI_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MGEBIFADNFB = ::PFICJAHEGIH* (*)(void*, const ::MethodInfo*);
    struct Hook_MGEBIFADNFB { static constexpr ::std::uintptr_t rva = 0xBA9AD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGEBIFADNFB"; using Fn = Fn_MGEBIFADNFB; };
    ::PFICJAHEGIH* MGEBIFADNFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABCPIKLPIGI_MGEBIFADNFB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PFICJAHEGIH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABCPIKLPIGI_MGEBIFADNFB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::ABCPIKLPIGI* (*)(::FFCGHKGDAJF*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xBA9ADA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::ABCPIKLPIGI* BPLPBPMEODA(::FFCGHKGDAJF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABCPIKLPIGI_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ABCPIKLPIGI* (*)(::FFCGHKGDAJF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABCPIKLPIGI_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DIOEAJEHHND = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DIOEAJEHHND { static constexpr ::std::uintptr_t rva = 0xBA9B020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIOEAJEHHND"; using Fn = Fn_DIOEAJEHHND; };
    ::System::Void DIOEAJEHHND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABCPIKLPIGI_DIOEAJEHHND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABCPIKLPIGI_DIOEAJEHHND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BJMNKLGEMPM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BJMNKLGEMPM { static constexpr ::std::uintptr_t rva = 0xBA9B060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJMNKLGEMPM"; using Fn = Fn_BJMNKLGEMPM; };
    ::System::Void BJMNKLGEMPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABCPIKLPIGI_BJMNKLGEMPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABCPIKLPIGI_BJMNKLGEMPM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PJKNNBLLECF = ::GLDDJECCBAO* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PJKNNBLLECF { static constexpr ::std::uintptr_t rva = 0xBA9B210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJKNNBLLECF"; using Fn = Fn_PJKNNBLLECF; };
    ::GLDDJECCBAO* PJKNNBLLECF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABCPIKLPIGI_PJKNNBLLECF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GLDDJECCBAO* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABCPIKLPIGI_PJKNNBLLECF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GKGDOKHOGKD = ::GLDDJECCBAO* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GKGDOKHOGKD { static constexpr ::std::uintptr_t rva = 0xBA9B2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKGDOKHOGKD"; using Fn = Fn_GKGDOKHOGKD; };
    ::GLDDJECCBAO* GKGDOKHOGKD(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABCPIKLPIGI_GKGDOKHOGKD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GLDDJECCBAO* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABCPIKLPIGI_GKGDOKHOGKD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PDOCMMCMDLN = ::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PDOCMMCMDLN { static constexpr ::std::uintptr_t rva = 0xBA9B3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDOCMMCMDLN"; using Fn = Fn_PDOCMMCMDLN; };
    ::Il2CppObject* PDOCMMCMDLN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABCPIKLPIGI_PDOCMMCMDLN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABCPIKLPIGI_PDOCMMCMDLN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ONGICHHKOMK = ::GLDDJECCBAO* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ONGICHHKOMK { static constexpr ::std::uintptr_t rva = 0xBA9B470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONGICHHKOMK"; using Fn = Fn_ONGICHHKOMK; };
    ::GLDDJECCBAO* ONGICHHKOMK(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABCPIKLPIGI_ONGICHHKOMK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GLDDJECCBAO* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABCPIKLPIGI_ONGICHHKOMK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KHCGPOIKEOE = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_KHCGPOIKEOE { static constexpr ::std::uintptr_t rva = 0xBA9BAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHCGPOIKEOE"; using Fn = Fn_KHCGPOIKEOE; };
    ::System::UInt32 KHCGPOIKEOE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABCPIKLPIGI_KHCGPOIKEOE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABCPIKLPIGI_KHCGPOIKEOE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FAIBBPJDBLB = ::Il2CppObject* (*)(void*, ::System::UInt32, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FAIBBPJDBLB { static constexpr ::std::uintptr_t rva = 0xBA9BB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAIBBPJDBLB"; using Fn = Fn_FAIBBPJDBLB; };
    ::Il2CppObject* FAIBBPJDBLB(::System::UInt32 a1, ::System::UInt32 a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABCPIKLPIGI_FAIBBPJDBLB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABCPIKLPIGI_FAIBBPJDBLB_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DHPIMADHNOC = ::System::UInt32 (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Single, const ::MethodInfo*);
    struct Hook_DHPIMADHNOC { static constexpr ::std::uintptr_t rva = 0xBA9C040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHPIMADHNOC"; using Fn = Fn_DHPIMADHNOC; };
    ::System::UInt32 DHPIMADHNOC(::System::UInt32 a1, ::System::UInt32 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABCPIKLPIGI_DHPIMADHNOC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABCPIKLPIGI_DHPIMADHNOC_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LICEKOAENEG = ::System::UInt32 (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::GameCore::LevelNavNodeConditionInfos*, const ::MethodInfo*);
    struct Hook_LICEKOAENEG { static constexpr ::std::uintptr_t rva = 0xBA9C430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LICEKOAENEG"; using Fn = Fn_LICEKOAENEG; };
    ::System::UInt32 LICEKOAENEG(::System::UInt32 a1, ::System::UInt32 a2, ::RPG::GameCore::LevelNavNodeConditionInfos* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABCPIKLPIGI_LICEKOAENEG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::GameCore::LevelNavNodeConditionInfos*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABCPIKLPIGI_LICEKOAENEG_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LICEKOAENEG_2 = ::System::UInt32 (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Single, ::RPG::GameCore::LevelNavNodeConditionInfos*, const ::MethodInfo*);
    struct Hook_LICEKOAENEG_2 { static constexpr ::std::uintptr_t rva = 0xBA9C880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LICEKOAENEG"; using Fn = Fn_LICEKOAENEG_2; };
    ::System::UInt32 LICEKOAENEG_2(::System::UInt32 a1, ::System::UInt32 a2, ::System::Single a3, ::RPG::GameCore::LevelNavNodeConditionInfos* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABCPIKLPIGI_LICEKOAENEG_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Single, ::RPG::GameCore::LevelNavNodeConditionInfos*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABCPIKLPIGI_LICEKOAENEG_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_LICEKOAENEG_3 = ::System::UInt32 (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Single, ::Il2CppArray<::RPG::GameCore::LevelNavNodeConditionInfos*>*, ::Il2CppDictionary<::RPG::Client::NavMap::NavNodeConditionParamType, ::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_LICEKOAENEG_3 { static constexpr ::std::uintptr_t rva = 0xBA9CA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LICEKOAENEG"; using Fn = Fn_LICEKOAENEG_3; };
    ::System::UInt32 LICEKOAENEG_3(::System::UInt32 a1, ::System::UInt32 a2, ::System::Single a3, ::Il2CppArray<::RPG::GameCore::LevelNavNodeConditionInfos*>* a4, ::Il2CppDictionary<::RPG::Client::NavMap::NavNodeConditionParamType, ::Il2CppObject*>* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABCPIKLPIGI_LICEKOAENEG_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Single, ::Il2CppArray<::RPG::GameCore::LevelNavNodeConditionInfos*>*, ::Il2CppDictionary<::RPG::Client::NavMap::NavNodeConditionParamType, ::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABCPIKLPIGI_LICEKOAENEG_OFFSET_3);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_LICEKOAENEG_4 = ::System::UInt32 (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Single, ::NHLGPCOOCMA*, const ::MethodInfo*);
    struct Hook_LICEKOAENEG_4 { static constexpr ::std::uintptr_t rva = 0xBA9C9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LICEKOAENEG"; using Fn = Fn_LICEKOAENEG_4; };
    ::System::UInt32 LICEKOAENEG_4(::System::UInt32 a1, ::System::UInt32 a2, ::System::Single a3, ::NHLGPCOOCMA* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABCPIKLPIGI_LICEKOAENEG_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Single, ::NHLGPCOOCMA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABCPIKLPIGI_LICEKOAENEG_OFFSET_4);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GBALMIDBLHF = ::System::Void (*)(void*, ::GLDDJECCBAO*, const ::MethodInfo*);
    struct Hook_GBALMIDBLHF { static constexpr ::std::uintptr_t rva = 0xBA9C0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBALMIDBLHF"; using Fn = Fn_GBALMIDBLHF; };
    ::System::Void GBALMIDBLHF(::GLDDJECCBAO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABCPIKLPIGI_GBALMIDBLHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GLDDJECCBAO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABCPIKLPIGI_GBALMIDBLHF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AMFJPEJBEOM = ::System::Void (*)(void*, ::GLDDJECCBAO*, const ::MethodInfo*);
    struct Hook_AMFJPEJBEOM { static constexpr ::std::uintptr_t rva = 0xBA9CBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMFJPEJBEOM"; using Fn = Fn_AMFJPEJBEOM; };
    ::System::Void AMFJPEJBEOM(::GLDDJECCBAO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABCPIKLPIGI_AMFJPEJBEOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GLDDJECCBAO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABCPIKLPIGI_AMFJPEJBEOM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GBFFDMIHLLE = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GBFFDMIHLLE { static constexpr ::std::uintptr_t rva = 0xBA9CD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBFFDMIHLLE"; using Fn = Fn_GBFFDMIHLLE; };
    ::System::Void GBFFDMIHLLE(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABCPIKLPIGI_GBFFDMIHLLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABCPIKLPIGI_GBFFDMIHLLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HIAICCAFNOL = ::System::Void (*)(void*, ::GLDDJECCBAO*, const ::MethodInfo*);
    struct Hook_HIAICCAFNOL { static constexpr ::std::uintptr_t rva = 0xBA9CEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIAICCAFNOL"; using Fn = Fn_HIAICCAFNOL; };
    ::System::Void HIAICCAFNOL(::GLDDJECCBAO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABCPIKLPIGI_HIAICCAFNOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GLDDJECCBAO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABCPIKLPIGI_HIAICCAFNOL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ABCPIKLPIGI) == 0x30, "ABCPIKLPIGI size mismatch");
static_assert(offsetof(ABCPIKLPIGI, DEOJAPMNFIP) == 0x10, "ABCPIKLPIGI.DEOJAPMNFIP offset mismatch");
static_assert(offsetof(ABCPIKLPIGI, DCOPELFHOLO) == 0x18, "ABCPIKLPIGI.DCOPELFHOLO offset mismatch");
static_assert(offsetof(ABCPIKLPIGI, HNKJJCIBJGD) == 0x20, "ABCPIKLPIGI.HNKJJCIBJGD offset mismatch");
static_assert(offsetof(ABCPIKLPIGI, LGBKCDDAKFO) == 0x28, "ABCPIKLPIGI.LGBKCDDAKFO offset mismatch");
UNITYSDK_DIAG_POP
