#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixVec2.h"

#define BENBCNGOIPP_CTOR_OFFSET UNITYSDK_OFFSET(0xBF03680)
#define BENBCNGOIPP_ONPLUGININIT_OFFSET UNITYSDK_OFFSET(0xBF02800)
#define BENBCNGOIPP_ONPLUGINUNINIT_OFFSET UNITYSDK_OFFSET(0xBF02CF0)
#define BENBCNGOIPP_BHEFAIAKGAI_OFFSET UNITYSDK_OFFSET(0xBF02DC0)
#define BENBCNGOIPP_GJBKKPOCODL_OFFSET UNITYSDK_OFFSET(0xBF02E30)
#define BENBCNGOIPP_BMBNGAPENLJ_OFFSET UNITYSDK_OFFSET(0xBF02F70)
#define BENBCNGOIPP_CEKOMPAAPML_OFFSET UNITYSDK_OFFSET(0xBF030B0)
#define BENBCNGOIPP_BOHEPPELGKF_OFFSET UNITYSDK_OFFSET(0xBF031C0)
#define BENBCNGOIPP_HHDIBOKPHHN_OFFSET UNITYSDK_OFFSET(0xBF03400)
#define BENBCNGOIPP_CKDBIAJCOHB_OFFSET UNITYSDK_OFFSET(0xBF03520)
#define BENBCNGOIPP_EIBCDACOEMC_OFFSET UNITYSDK_OFFSET(0xBF02960)

namespace offsets {
struct BENBCNGOIPP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56595u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BKHMBNPPHIM = 0x10u;
    static constexpr ::std::size_t kField_FAOILPABIID = 0x18u;
    static constexpr ::std::size_t kField_LEDODLIJAEP = 0x20u;
    static constexpr ::std::size_t kField_GICHGNGMBGD = 0x28u;
    static constexpr ::std::size_t kField_IMMBMILPPFB = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF03680u;
    static constexpr ::std::uintptr_t kRva_OnPluginInit = 0xBF02800u;
    static constexpr int kSlot_OnPluginInit = 4;
    static constexpr ::std::uintptr_t kRva_OnPluginUninit = 0xBF02CF0u;
    static constexpr int kSlot_OnPluginUninit = 5;
    static constexpr ::std::uintptr_t kRva_BHEFAIAKGAI = 0xBF02DC0u;
    static constexpr ::std::uintptr_t kRva_GJBKKPOCODL = 0xBF02E30u;
    static constexpr ::std::uintptr_t kRva_BMBNGAPENLJ = 0xBF02F70u;
    static constexpr ::std::uintptr_t kRva_CEKOMPAAPML = 0xBF030B0u;
    static constexpr ::std::uintptr_t kRva_BOHEPPELGKF = 0xBF031C0u;
    static constexpr ::std::uintptr_t kRva_HHDIBOKPHHN = 0xBF03400u;
    static constexpr ::std::uintptr_t kRva_CKDBIAJCOHB = 0xBF03520u;
    static constexpr ::std::uintptr_t kRva_EIBCDACOEMC = 0xBF02960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BENBCNGOIPP_TypeDefinitionIndex = 56595u;
#pragma pack(push, 1)
class BENBCNGOIPP : public ::Il2CppObject {
public:
    using DDLKJFFKCND = ::BENBCNGOIPP__DDLKJFFKCND;
    ::Il2CppList<::BENBCNGOIPP__DDLKJFFKCND*>* BKHMBNPPHIM; // 0x10
    ::Il2CppList<::RPG::GameCore::FixVec2>* FAOILPABIID; // 0x18
    ::Il2CppList<::RPG::GameCore::FixVec2>* LEDODLIJAEP; // 0x20
    ::POEGKFEADIE* GICHGNGMBGD; // 0x28
    ::RPG::GameCore::GameWorld* IMMBMILPPFB; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF03680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BENBCNGOIPP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BENBCNGOIPP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPluginInit = ::System::Void (*)(void*, ::RPG::GameCore::GameWorld*, const ::MethodInfo*);
    struct Hook_OnPluginInit { static constexpr ::std::uintptr_t rva = 0xBF02800u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnPluginInit"; using Fn = Fn_OnPluginInit; };
    ::System::Void OnPluginInit(::RPG::GameCore::GameWorld* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BENBCNGOIPP_ONPLUGININIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameWorld*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BENBCNGOIPP_ONPLUGININIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPluginInit(::RPG::GameCore::GameWorld* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_OnPluginUninit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnPluginUninit { static constexpr ::std::uintptr_t rva = 0xBF02CF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnPluginUninit"; using Fn = Fn_OnPluginUninit; };
    ::System::Void OnPluginUninit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BENBCNGOIPP_ONPLUGINUNINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BENBCNGOIPP_ONPLUGINUNINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPluginUninit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_BHEFAIAKGAI = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_BHEFAIAKGAI { static constexpr ::std::uintptr_t rva = 0xBF02DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHEFAIAKGAI"; using Fn = Fn_BHEFAIAKGAI; };
    ::System::Void BHEFAIAKGAI(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BENBCNGOIPP_BHEFAIAKGAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BENBCNGOIPP_BHEFAIAKGAI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GJBKKPOCODL = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GJBKKPOCODL { static constexpr ::std::uintptr_t rva = 0xBF02E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJBKKPOCODL"; using Fn = Fn_GJBKKPOCODL; };
    ::System::Void GJBKKPOCODL(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BENBCNGOIPP_GJBKKPOCODL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BENBCNGOIPP_GJBKKPOCODL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BMBNGAPENLJ = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_BMBNGAPENLJ { static constexpr ::std::uintptr_t rva = 0xBF02F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMBNGAPENLJ"; using Fn = Fn_BMBNGAPENLJ; };
    ::System::UInt32 BMBNGAPENLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BENBCNGOIPP_BMBNGAPENLJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BENBCNGOIPP_BMBNGAPENLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CEKOMPAAPML = ::BENBCNGOIPP__DDLKJFFKCND* (*)(void*, const ::MethodInfo*);
    struct Hook_CEKOMPAAPML { static constexpr ::std::uintptr_t rva = 0xBF030B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEKOMPAAPML"; using Fn = Fn_CEKOMPAAPML; };
    ::BENBCNGOIPP__DDLKJFFKCND* CEKOMPAAPML(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BENBCNGOIPP_CEKOMPAAPML_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BENBCNGOIPP__DDLKJFFKCND* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BENBCNGOIPP_CEKOMPAAPML_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BOHEPPELGKF = ::BENBCNGOIPP__DDLKJFFKCND* (*)(void*, ::DEEJKBIMHAA*, const ::MethodInfo*);
    struct Hook_BOHEPPELGKF { static constexpr ::std::uintptr_t rva = 0xBF031C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOHEPPELGKF"; using Fn = Fn_BOHEPPELGKF; };
    ::BENBCNGOIPP__DDLKJFFKCND* BOHEPPELGKF(::DEEJKBIMHAA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BENBCNGOIPP_BOHEPPELGKF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BENBCNGOIPP__DDLKJFFKCND* (*)(void*, ::DEEJKBIMHAA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BENBCNGOIPP_BOHEPPELGKF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HHDIBOKPHHN = ::BENBCNGOIPP__DDLKJFFKCND* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_HHDIBOKPHHN { static constexpr ::std::uintptr_t rva = 0xBF03400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHDIBOKPHHN"; using Fn = Fn_HHDIBOKPHHN; };
    ::BENBCNGOIPP__DDLKJFFKCND* HHDIBOKPHHN(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BENBCNGOIPP_HHDIBOKPHHN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BENBCNGOIPP__DDLKJFFKCND* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BENBCNGOIPP_HHDIBOKPHHN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CKDBIAJCOHB = ::RPG::GameCore::FixVec2 (*)(void*, const ::MethodInfo*);
    struct Hook_CKDBIAJCOHB { static constexpr ::std::uintptr_t rva = 0xBF03520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKDBIAJCOHB"; using Fn = Fn_CKDBIAJCOHB; };
    ::RPG::GameCore::FixVec2 CKDBIAJCOHB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BENBCNGOIPP_CKDBIAJCOHB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixVec2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BENBCNGOIPP_CKDBIAJCOHB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EIBCDACOEMC = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::RtDefenceStageBornPointInfo*>*, const ::MethodInfo*);
    struct Hook_EIBCDACOEMC { static constexpr ::std::uintptr_t rva = 0xBF02960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIBCDACOEMC"; using Fn = Fn_EIBCDACOEMC; };
    ::System::Void EIBCDACOEMC(::Il2CppArray<::RPG::GameCore::RtDefenceStageBornPointInfo*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BENBCNGOIPP_EIBCDACOEMC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::RtDefenceStageBornPointInfo*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BENBCNGOIPP_EIBCDACOEMC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BENBCNGOIPP) == 0x38, "BENBCNGOIPP size mismatch");
static_assert(offsetof(BENBCNGOIPP, BKHMBNPPHIM) == 0x10, "BENBCNGOIPP.BKHMBNPPHIM offset mismatch");
static_assert(offsetof(BENBCNGOIPP, FAOILPABIID) == 0x18, "BENBCNGOIPP.FAOILPABIID offset mismatch");
static_assert(offsetof(BENBCNGOIPP, LEDODLIJAEP) == 0x20, "BENBCNGOIPP.LEDODLIJAEP offset mismatch");
static_assert(offsetof(BENBCNGOIPP, GICHGNGMBGD) == 0x28, "BENBCNGOIPP.GICHGNGMBGD offset mismatch");
static_assert(offsetof(BENBCNGOIPP, IMMBMILPPFB) == 0x30, "BENBCNGOIPP.IMMBMILPPFB offset mismatch");
UNITYSDK_DIAG_POP
