#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/be/BehaviorBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define EBHMCKHPFEB_CTOR_OFFSET UNITYSDK_OFFSET(0x14B31750)
#define EBHMCKHPFEB_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x14B2E4C0)
#define EBHMCKHPFEB_HBOHKIPCHHE_OFFSET UNITYSDK_OFFSET(0x14B2E9D0)
#define EBHMCKHPFEB_CBMHBPFCNMJ_OFFSET UNITYSDK_OFFSET(0x14B2EBA0)
#define EBHMCKHPFEB_ODOONEMCBAB_OFFSET UNITYSDK_OFFSET(0x14B2FC00)
#define EBHMCKHPFEB_FOIBOJAKNLO_OFFSET UNITYSDK_OFFSET(0x14B31130)
#define EBHMCKHPFEB_HPNDIIPEFLJ_OFFSET UNITYSDK_OFFSET(0x14B2E960)

namespace offsets {
struct EBHMCKHPFEB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73557u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IOCGPFBNHGJ = 0x18u;
    static constexpr ::std::size_t kField_GHCBGHCGBBJ = 0x20u;
    static constexpr ::std::size_t kField_JBIJNCJEFIB = 0x24u;
    static constexpr ::std::size_t kField_NILAGOHELML = 0x30u;
    static constexpr ::std::size_t kField_PDKDKJIEHPC = 0x3Cu;
    static constexpr ::std::size_t kField_LKBKDNAMNEG = 0x48u;
    static constexpr ::std::size_t kField_OEJLOADFCGB = 0x4Cu;
    static constexpr ::std::size_t kField_DCPMGDCGHFK = 0x58u;
    static constexpr ::std::size_t kField_HMNKOANNINJ = 0x64u;
    static constexpr ::std::size_t kField_EEPGKELFPFL = 0x68u;
    static constexpr ::std::size_t kField_DEIMGIGLHLK = 0x6Cu;
    static constexpr ::std::size_t kField_HDNFNONGHCP = 0x70u;
    static constexpr ::std::size_t kField_GHABAAOGBNO = 0x80u;
    static constexpr ::std::size_t kField_ICNBBLAOJGH = 0x84u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x14B31750u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x14B2E4C0u;
    static constexpr int kSlot_KPJGDHLENIP = 5;
    static constexpr ::std::uintptr_t kRva_HBOHKIPCHHE = 0x14B2E9D0u;
    static constexpr ::std::uintptr_t kRva_CBMHBPFCNMJ = 0x14B2EBA0u;
    static constexpr ::std::uintptr_t kRva_ODOONEMCBAB = 0x14B2FC00u;
    static constexpr ::std::uintptr_t kRva_FOIBOJAKNLO = 0x14B31130u;
    static constexpr ::std::uintptr_t kRva_HPNDIIPEFLJ = 0x14B2E960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EBHMCKHPFEB_TypeDefinitionIndex = 73557u;
#pragma pack(push, 1)
class EBHMCKHPFEB : public ::RPG::Client::BehaviorBase {
public:
    ::UnityEngine::MaterialPropertyBlock* IOCGPFBNHGJ; // 0x18
    ::System::Single GHCBGHCGBBJ; // 0x20
    ::UnityEngine::Vector3 JBIJNCJEFIB; // 0x24
    ::UnityEngine::Vector3 NILAGOHELML; // 0x30
    ::UnityEngine::Vector3 PDKDKJIEHPC; // 0x3C
    ::System::Single LKBKDNAMNEG; // 0x48
    ::UnityEngine::Vector3 OEJLOADFCGB; // 0x4C
    ::UnityEngine::Vector3 DCPMGDCGHFK; // 0x58
    ::System::Single HMNKOANNINJ; // 0x64
    ::System::Single EEPGKELFPFL; // 0x68
    ::System::Single DEIMGIGLHLK; // 0x6C
    ::UnityEngine::Vector4 HDNFNONGHCP; // 0x70
    ::System::Single GHABAAOGBNO; // 0x80
    ::UnityEngine::Vector3 ICNBBLAOJGH; // 0x84
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x14B31750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBHMCKHPFEB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBHMCKHPFEB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x14B2E4C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBHMCKHPFEB_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBHMCKHPFEB_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_HBOHKIPCHHE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HBOHKIPCHHE { static constexpr ::std::uintptr_t rva = 0x14B2E9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBOHKIPCHHE"; using Fn = Fn_HBOHKIPCHHE; };
    ::System::Void HBOHKIPCHHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBHMCKHPFEB_HBOHKIPCHHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBHMCKHPFEB_HBOHKIPCHHE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CBMHBPFCNMJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CBMHBPFCNMJ { static constexpr ::std::uintptr_t rva = 0x14B2EBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBMHBPFCNMJ"; using Fn = Fn_CBMHBPFCNMJ; };
    ::System::Void CBMHBPFCNMJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBHMCKHPFEB_CBMHBPFCNMJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBHMCKHPFEB_CBMHBPFCNMJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ODOONEMCBAB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ODOONEMCBAB { static constexpr ::std::uintptr_t rva = 0x14B2FC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODOONEMCBAB"; using Fn = Fn_ODOONEMCBAB; };
    ::System::Void ODOONEMCBAB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBHMCKHPFEB_ODOONEMCBAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBHMCKHPFEB_ODOONEMCBAB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FOIBOJAKNLO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FOIBOJAKNLO { static constexpr ::std::uintptr_t rva = 0x14B31130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOIBOJAKNLO"; using Fn = Fn_FOIBOJAKNLO; };
    ::System::Void FOIBOJAKNLO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBHMCKHPFEB_FOIBOJAKNLO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBHMCKHPFEB_FOIBOJAKNLO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HPNDIIPEFLJ = ::RPG::Client::MonoPathLightControl* (*)(void*, const ::MethodInfo*);
    struct Hook_HPNDIIPEFLJ { static constexpr ::std::uintptr_t rva = 0x14B2E960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPNDIIPEFLJ"; using Fn = Fn_HPNDIIPEFLJ; };
    ::RPG::Client::MonoPathLightControl* HPNDIIPEFLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBHMCKHPFEB_HPNDIIPEFLJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoPathLightControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBHMCKHPFEB_HPNDIIPEFLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EBHMCKHPFEB) == 0x90, "EBHMCKHPFEB size mismatch");
static_assert(offsetof(EBHMCKHPFEB, IOCGPFBNHGJ) == 0x18, "EBHMCKHPFEB.IOCGPFBNHGJ offset mismatch");
static_assert(offsetof(EBHMCKHPFEB, GHCBGHCGBBJ) == 0x20, "EBHMCKHPFEB.GHCBGHCGBBJ offset mismatch");
static_assert(offsetof(EBHMCKHPFEB, JBIJNCJEFIB) == 0x24, "EBHMCKHPFEB.JBIJNCJEFIB offset mismatch");
static_assert(offsetof(EBHMCKHPFEB, NILAGOHELML) == 0x30, "EBHMCKHPFEB.NILAGOHELML offset mismatch");
static_assert(offsetof(EBHMCKHPFEB, PDKDKJIEHPC) == 0x3C, "EBHMCKHPFEB.PDKDKJIEHPC offset mismatch");
static_assert(offsetof(EBHMCKHPFEB, LKBKDNAMNEG) == 0x48, "EBHMCKHPFEB.LKBKDNAMNEG offset mismatch");
static_assert(offsetof(EBHMCKHPFEB, OEJLOADFCGB) == 0x4C, "EBHMCKHPFEB.OEJLOADFCGB offset mismatch");
static_assert(offsetof(EBHMCKHPFEB, DCPMGDCGHFK) == 0x58, "EBHMCKHPFEB.DCPMGDCGHFK offset mismatch");
static_assert(offsetof(EBHMCKHPFEB, HMNKOANNINJ) == 0x64, "EBHMCKHPFEB.HMNKOANNINJ offset mismatch");
static_assert(offsetof(EBHMCKHPFEB, EEPGKELFPFL) == 0x68, "EBHMCKHPFEB.EEPGKELFPFL offset mismatch");
static_assert(offsetof(EBHMCKHPFEB, DEIMGIGLHLK) == 0x6C, "EBHMCKHPFEB.DEIMGIGLHLK offset mismatch");
static_assert(offsetof(EBHMCKHPFEB, HDNFNONGHCP) == 0x70, "EBHMCKHPFEB.HDNFNONGHCP offset mismatch");
static_assert(offsetof(EBHMCKHPFEB, GHABAAOGBNO) == 0x80, "EBHMCKHPFEB.GHABAAOGBNO offset mismatch");
static_assert(offsetof(EBHMCKHPFEB, ICNBBLAOJGH) == 0x84, "EBHMCKHPFEB.ICNBBLAOJGH offset mismatch");
UNITYSDK_DIAG_POP
