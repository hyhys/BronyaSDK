#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hi/HideNpcState.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lo/LogicVisibleState.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define PEBBBNOOCFO_ADKHPIDDHMG_CTOR_OFFSET UNITYSDK_OFFSET(0xD1814B0)
#define PEBBBNOOCFO_ADKHPIDDHMG_CLEAR_OFFSET UNITYSDK_OFFSET(0xD187110)
#define PEBBBNOOCFO_ADKHPIDDHMG_HOLGGDMLIDM_OFFSET UNITYSDK_OFFSET(0xD17EC90)
#define PEBBBNOOCFO_ADKHPIDDHMG_LAKDAHKGACO_OFFSET UNITYSDK_OFFSET(0xD184110)
#define PEBBBNOOCFO_ADKHPIDDHMG_PMFDEGIBJPH_OFFSET UNITYSDK_OFFSET(0xD1841F0)
#define PEBBBNOOCFO_ADKHPIDDHMG_NEHLNJGGPLN_OFFSET UNITYSDK_OFFSET(0xD1815F0)
#define PEBBBNOOCFO_ADKHPIDDHMG_LHFELGIDOKE_OFFSET UNITYSDK_OFFSET(0xD183AA0)
#define PEBBBNOOCFO_ADKHPIDDHMG_LIAHPODKDMH_OFFSET UNITYSDK_OFFSET(0xD1814C0)

namespace offsets {
struct PEBBBNOOCFO__ADKHPIDDHMG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63142u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GGKGFABFGFE = 0x10u;
    static constexpr ::std::size_t kField_POECNOICAHL = 0x18u;
    static constexpr ::std::size_t kField_JLCLCMGLKKG = 0x20u;
    static constexpr ::std::size_t kField_ODOBMHNHNEB = 0x28u;
    static constexpr ::std::size_t kField_KDMKOHIAOBJ = 0x30u;
    static constexpr ::std::size_t kField_GJPPHJMHBPF = 0x34u;
    static constexpr ::std::size_t kField_OCEMLKIOEEH = 0x38u;
    static constexpr ::std::size_t kField_LPKPKFLDBGM = 0x3Cu;
    static constexpr ::std::size_t kField_PNOPMIDGGKD = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD1814B0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xD187110u;
    static constexpr int kSlot_Clear = 4;
    static constexpr ::std::uintptr_t kRva_HOLGGDMLIDM = 0xD17EC90u;
    static constexpr ::std::uintptr_t kRva_LAKDAHKGACO = 0xD184110u;
    static constexpr ::std::uintptr_t kRva_PMFDEGIBJPH = 0xD1841F0u;
    static constexpr ::std::uintptr_t kRva_NEHLNJGGPLN = 0xD1815F0u;
    static constexpr ::std::uintptr_t kRva_LHFELGIDOKE = 0xD183AA0u;
    static constexpr ::std::uintptr_t kRva_LIAHPODKDMH = 0xD1814C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PEBBBNOOCFO__ADKHPIDDHMG_TypeDefinitionIndex = 63142u;
#pragma pack(push, 1)
class PEBBBNOOCFO__ADKHPIDDHMG : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x10
    ::System::String* POECNOICAHL; // 0x18
    ::System::String* JLCLCMGLKKG; // 0x20
    ::RPG::Client::MapNpcDef* ODOBMHNHNEB; // 0x28
    ::RPG::Client::MapRotation::HideNpcState KDMKOHIAOBJ; // 0x30
    ::System::UInt32 GJPPHJMHBPF; // 0x34
    ::System::Boolean OCEMLKIOEEH; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::RPG::Client::MapRotation::LogicVisibleState LPKPKFLDBGM; // 0x3C
    ::System::Int32 PNOPMIDGGKD; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD1814B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEBBBNOOCFO_ADKHPIDDHMG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEBBBNOOCFO_ADKHPIDDHMG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xD187110u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEBBBNOOCFO_ADKHPIDDHMG_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEBBBNOOCFO_ADKHPIDDHMG_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_HOLGGDMLIDM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HOLGGDMLIDM { static constexpr ::std::uintptr_t rva = 0xD17EC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOLGGDMLIDM"; using Fn = Fn_HOLGGDMLIDM; };
    ::System::Boolean HOLGGDMLIDM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEBBBNOOCFO_ADKHPIDDHMG_HOLGGDMLIDM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEBBBNOOCFO_ADKHPIDDHMG_HOLGGDMLIDM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LAKDAHKGACO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LAKDAHKGACO { static constexpr ::std::uintptr_t rva = 0xD184110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LAKDAHKGACO"; using Fn = Fn_LAKDAHKGACO; };
    ::System::Void LAKDAHKGACO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEBBBNOOCFO_ADKHPIDDHMG_LAKDAHKGACO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEBBBNOOCFO_ADKHPIDDHMG_LAKDAHKGACO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PMFDEGIBJPH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PMFDEGIBJPH { static constexpr ::std::uintptr_t rva = 0xD1841F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMFDEGIBJPH"; using Fn = Fn_PMFDEGIBJPH; };
    ::System::Void PMFDEGIBJPH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEBBBNOOCFO_ADKHPIDDHMG_PMFDEGIBJPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEBBBNOOCFO_ADKHPIDDHMG_PMFDEGIBJPH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NEHLNJGGPLN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NEHLNJGGPLN { static constexpr ::std::uintptr_t rva = 0xD1815F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEHLNJGGPLN"; using Fn = Fn_NEHLNJGGPLN; };
    ::System::Void NEHLNJGGPLN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEBBBNOOCFO_ADKHPIDDHMG_NEHLNJGGPLN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEBBBNOOCFO_ADKHPIDDHMG_NEHLNJGGPLN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LHFELGIDOKE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LHFELGIDOKE { static constexpr ::std::uintptr_t rva = 0xD183AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHFELGIDOKE"; using Fn = Fn_LHFELGIDOKE; };
    ::System::Void LHFELGIDOKE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEBBBNOOCFO_ADKHPIDDHMG_LHFELGIDOKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEBBBNOOCFO_ADKHPIDDHMG_LHFELGIDOKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LIAHPODKDMH = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_LIAHPODKDMH { static constexpr ::std::uintptr_t rva = 0xD1814C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LIAHPODKDMH"; using Fn = Fn_LIAHPODKDMH; };
    ::System::Void LIAHPODKDMH(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEBBBNOOCFO_ADKHPIDDHMG_LIAHPODKDMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEBBBNOOCFO_ADKHPIDDHMG_LIAHPODKDMH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PEBBBNOOCFO__ADKHPIDDHMG) == 0x48, "PEBBBNOOCFO__ADKHPIDDHMG size mismatch");
static_assert(offsetof(PEBBBNOOCFO__ADKHPIDDHMG, GGKGFABFGFE) == 0x10, "PEBBBNOOCFO__ADKHPIDDHMG.GGKGFABFGFE offset mismatch");
static_assert(offsetof(PEBBBNOOCFO__ADKHPIDDHMG, POECNOICAHL) == 0x18, "PEBBBNOOCFO__ADKHPIDDHMG.POECNOICAHL offset mismatch");
static_assert(offsetof(PEBBBNOOCFO__ADKHPIDDHMG, JLCLCMGLKKG) == 0x20, "PEBBBNOOCFO__ADKHPIDDHMG.JLCLCMGLKKG offset mismatch");
static_assert(offsetof(PEBBBNOOCFO__ADKHPIDDHMG, ODOBMHNHNEB) == 0x28, "PEBBBNOOCFO__ADKHPIDDHMG.ODOBMHNHNEB offset mismatch");
static_assert(offsetof(PEBBBNOOCFO__ADKHPIDDHMG, KDMKOHIAOBJ) == 0x30, "PEBBBNOOCFO__ADKHPIDDHMG.KDMKOHIAOBJ offset mismatch");
static_assert(offsetof(PEBBBNOOCFO__ADKHPIDDHMG, GJPPHJMHBPF) == 0x34, "PEBBBNOOCFO__ADKHPIDDHMG.GJPPHJMHBPF offset mismatch");
static_assert(offsetof(PEBBBNOOCFO__ADKHPIDDHMG, OCEMLKIOEEH) == 0x38, "PEBBBNOOCFO__ADKHPIDDHMG.OCEMLKIOEEH offset mismatch");
static_assert(offsetof(PEBBBNOOCFO__ADKHPIDDHMG, LPKPKFLDBGM) == 0x3C, "PEBBBNOOCFO__ADKHPIDDHMG.LPKPKFLDBGM offset mismatch");
static_assert(offsetof(PEBBBNOOCFO__ADKHPIDDHMG, PNOPMIDGGKD) == 0x40, "PEBBBNOOCFO__ADKHPIDDHMG.PNOPMIDGGKD offset mismatch");
UNITYSDK_DIAG_POP
