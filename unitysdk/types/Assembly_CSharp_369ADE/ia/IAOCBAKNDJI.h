#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/be/BehaviorBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define IAOCBAKNDJI_CTOR_OFFSET UNITYSDK_OFFSET(0x179107C0)
#define IAOCBAKNDJI_HPNDIIPEFLJ_OFFSET UNITYSDK_OFFSET(0x1790F060)
#define IAOCBAKNDJI_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x1790F0D0)
#define IAOCBAKNDJI_DISPOSE_OFFSET UNITYSDK_OFFSET(0x179101C0)
#define IAOCBAKNDJI_KCILLNBNPGL_OFFSET UNITYSDK_OFFSET(0x1790F120)
#define IAOCBAKNDJI_LFHACHMKOOJ_OFFSET UNITYSDK_OFFSET(0x1790FC90)
#define IAOCBAKNDJI_GDHLIMDHFOL_OFFSET UNITYSDK_OFFSET(0x17910480)
#define IAOCBAKNDJI_IAMMNDNCHKE_OFFSET UNITYSDK_OFFSET(0x17910520)
#define IAOCBAKNDJI_HKCMEKODBHM_OFFSET UNITYSDK_OFFSET(0x179105C0)
#define IAOCBAKNDJI_LPDPKOOEHFE_OFFSET UNITYSDK_OFFSET(0x179106C0)
#define IAOCBAKNDJI_DDGAJAANKFA_OFFSET UNITYSDK_OFFSET(0x17910420)

namespace offsets {
struct IAOCBAKNDJI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72881u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEGNPMNAFFH = 0x18u;
    static constexpr ::std::size_t kField_FIHHFOKOMPJ = 0x20u;
    static constexpr ::std::size_t kField_CMGDDDMAHJN = 0x28u;
    static constexpr ::std::size_t kField_AOLGEMLDKAE = 0x30u;
    static constexpr ::std::size_t kField_CMKEKJKNIKE = 0x34u;
    static constexpr ::std::size_t kField_CFJAJIHFMIH = 0x40u;
    static constexpr ::std::size_t kField_JGMGCPNCLPC = 0x4Cu;
    static constexpr ::std::size_t kField_FJMFKJEIOIO = 0x4Eu;
    static constexpr ::std::size_t kField_BFHMKJJCKKG = 0x50u;
    static constexpr ::std::size_t kField_NFAOFJMMFIA = 0x58u;
    static constexpr ::std::size_t kField_CMBLMGDPAFN = 0x6Cu;
    static constexpr ::std::size_t kField_CNACJMMOFNL = 0x70u;
    static constexpr ::std::size_t kField_MIJAKIMPCGJ = 0x74u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x179107C0u;
    static constexpr ::std::uintptr_t kRva_HPNDIIPEFLJ = 0x1790F060u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x1790F0D0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x179101C0u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_KCILLNBNPGL = 0x1790F120u;
    static constexpr ::std::uintptr_t kRva_LFHACHMKOOJ = 0x1790FC90u;
    static constexpr ::std::uintptr_t kRva_GDHLIMDHFOL = 0x17910480u;
    static constexpr ::std::uintptr_t kRva_IAMMNDNCHKE = 0x17910520u;
    static constexpr ::std::uintptr_t kRva_HKCMEKODBHM = 0x179105C0u;
    static constexpr ::std::uintptr_t kRva_LPDPKOOEHFE = 0x179106C0u;
    static constexpr ::std::uintptr_t kRva_DDGAJAANKFA = 0x17910420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IAOCBAKNDJI_TypeDefinitionIndex = 72881u;
#pragma pack(push, 1)
class IAOCBAKNDJI : public ::RPG::Client::BehaviorBase {
public:
    ::System::String* EEGNPMNAFFH; // 0x18
    ::UnityEngine::Texture2D* FIHHFOKOMPJ; // 0x20
    ::Il2CppArray<::UnityEngine::Vector2>* CMGDDDMAHJN; // 0x28
    ::System::Single AOLGEMLDKAE; // 0x30
    ::std::uint8_t CMKEKJKNIKE[0xC]; // 0x34 (opaque: System.Nullable<UnityEngine.Vector2>)
    ::std::uint8_t CFJAJIHFMIH[0xC]; // 0x40 (opaque: System.Nullable<UnityEngine.Vector2>)
    ::std::uint8_t JGMGCPNCLPC[0x2]; // 0x4C (opaque: System.Nullable<System.Boolean>)
    ::System::Boolean FJMFKJEIOIO; // 0x4E
    ::std::uint8_t _pad_0x4F[0x1];
    ::std::uint8_t BFHMKJJCKKG[0x8]; // 0x50 (opaque: System.Nullable<System.Single>)
    ::std::uint8_t NFAOFJMMFIA[0x14]; // 0x58 (opaque: System.Nullable<UnityEngine.Color>)
    ::System::Single CMBLMGDPAFN; // 0x6C
    ::System::Single CNACJMMOFNL; // 0x70
    ::System::Single MIJAKIMPCGJ; // 0x74
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x179107C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAOCBAKNDJI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAOCBAKNDJI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HPNDIIPEFLJ = ::RPG::Client::SmallWindowVCControl* (*)(void*, const ::MethodInfo*);
    struct Hook_HPNDIIPEFLJ { static constexpr ::std::uintptr_t rva = 0x1790F060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPNDIIPEFLJ"; using Fn = Fn_HPNDIIPEFLJ; };
    ::RPG::Client::SmallWindowVCControl* HPNDIIPEFLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAOCBAKNDJI_HPNDIIPEFLJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SmallWindowVCControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAOCBAKNDJI_HPNDIIPEFLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x1790F0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAOCBAKNDJI_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAOCBAKNDJI_JLANKNHFKCN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x179101C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAOCBAKNDJI_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAOCBAKNDJI_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_KCILLNBNPGL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KCILLNBNPGL { static constexpr ::std::uintptr_t rva = 0x1790F120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCILLNBNPGL"; using Fn = Fn_KCILLNBNPGL; };
    ::System::Void KCILLNBNPGL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAOCBAKNDJI_KCILLNBNPGL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAOCBAKNDJI_KCILLNBNPGL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LFHACHMKOOJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LFHACHMKOOJ { static constexpr ::std::uintptr_t rva = 0x1790FC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFHACHMKOOJ"; using Fn = Fn_LFHACHMKOOJ; };
    ::System::Void LFHACHMKOOJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAOCBAKNDJI_LFHACHMKOOJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAOCBAKNDJI_LFHACHMKOOJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GDHLIMDHFOL = ::System::Void (*)(void*, ::RPG::Client::CRPVCBackground*, ::UnityEngine::Rendering::CRPVirtualCamera*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GDHLIMDHFOL { static constexpr ::std::uintptr_t rva = 0x17910480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDHLIMDHFOL"; using Fn = Fn_GDHLIMDHFOL; };
    ::System::Void GDHLIMDHFOL(::RPG::Client::CRPVCBackground* a1, ::UnityEngine::Rendering::CRPVirtualCamera* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAOCBAKNDJI_GDHLIMDHFOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CRPVCBackground*, ::UnityEngine::Rendering::CRPVirtualCamera*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAOCBAKNDJI_GDHLIMDHFOL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_IAMMNDNCHKE = ::System::Void (*)(void*, ::UnityEngine::Material*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_IAMMNDNCHKE { static constexpr ::std::uintptr_t rva = 0x17910520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAMMNDNCHKE"; using Fn = Fn_IAMMNDNCHKE; };
    ::System::Void IAMMNDNCHKE(::UnityEngine::Material* a1, ::UnityEngine::Color a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAOCBAKNDJI_IAMMNDNCHKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAOCBAKNDJI_IAMMNDNCHKE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HKCMEKODBHM = ::System::Void (*)(void*, ::UnityEngine::Material*, ::System::String*, ::UnityEngine::Texture2D**, const ::MethodInfo*);
    struct Hook_HKCMEKODBHM { static constexpr ::std::uintptr_t rva = 0x179105C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKCMEKODBHM"; using Fn = Fn_HKCMEKODBHM; };
    ::System::Void HKCMEKODBHM(::UnityEngine::Material* a1, ::System::String* a2, ::UnityEngine::Texture2D** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAOCBAKNDJI_HKCMEKODBHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, ::System::String*, ::UnityEngine::Texture2D**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAOCBAKNDJI_HKCMEKODBHM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LPDPKOOEHFE = ::System::Void (*)(void*, ::UnityEngine::Material*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single, const ::MethodInfo*);
    struct Hook_LPDPKOOEHFE { static constexpr ::std::uintptr_t rva = 0x179106C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPDPKOOEHFE"; using Fn = Fn_LPDPKOOEHFE; };
    ::System::Void LPDPKOOEHFE(::UnityEngine::Material* a1, ::UnityEngine::Vector2 a2, ::UnityEngine::Vector2 a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAOCBAKNDJI_LPDPKOOEHFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAOCBAKNDJI_LPDPKOOEHFE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DDGAJAANKFA = ::UnityEngine::Material* (*)(void*, ::UnityEngine::MeshRenderer*, const ::MethodInfo*);
    struct Hook_DDGAJAANKFA { static constexpr ::std::uintptr_t rva = 0x17910420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDGAJAANKFA"; using Fn = Fn_DDGAJAANKFA; };
    ::UnityEngine::Material* DDGAJAANKFA(::UnityEngine::MeshRenderer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAOCBAKNDJI_DDGAJAANKFA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, ::UnityEngine::MeshRenderer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAOCBAKNDJI_DDGAJAANKFA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IAOCBAKNDJI) == 0x78, "IAOCBAKNDJI size mismatch");
static_assert(offsetof(IAOCBAKNDJI, EEGNPMNAFFH) == 0x18, "IAOCBAKNDJI.EEGNPMNAFFH offset mismatch");
static_assert(offsetof(IAOCBAKNDJI, FIHHFOKOMPJ) == 0x20, "IAOCBAKNDJI.FIHHFOKOMPJ offset mismatch");
static_assert(offsetof(IAOCBAKNDJI, CMGDDDMAHJN) == 0x28, "IAOCBAKNDJI.CMGDDDMAHJN offset mismatch");
static_assert(offsetof(IAOCBAKNDJI, AOLGEMLDKAE) == 0x30, "IAOCBAKNDJI.AOLGEMLDKAE offset mismatch");
static_assert(offsetof(IAOCBAKNDJI, CMKEKJKNIKE) == 0x34, "IAOCBAKNDJI.CMKEKJKNIKE offset mismatch");
static_assert(offsetof(IAOCBAKNDJI, CFJAJIHFMIH) == 0x40, "IAOCBAKNDJI.CFJAJIHFMIH offset mismatch");
static_assert(offsetof(IAOCBAKNDJI, JGMGCPNCLPC) == 0x4C, "IAOCBAKNDJI.JGMGCPNCLPC offset mismatch");
static_assert(offsetof(IAOCBAKNDJI, FJMFKJEIOIO) == 0x4E, "IAOCBAKNDJI.FJMFKJEIOIO offset mismatch");
static_assert(offsetof(IAOCBAKNDJI, BFHMKJJCKKG) == 0x50, "IAOCBAKNDJI.BFHMKJJCKKG offset mismatch");
static_assert(offsetof(IAOCBAKNDJI, NFAOFJMMFIA) == 0x58, "IAOCBAKNDJI.NFAOFJMMFIA offset mismatch");
static_assert(offsetof(IAOCBAKNDJI, CMBLMGDPAFN) == 0x6C, "IAOCBAKNDJI.CMBLMGDPAFN offset mismatch");
static_assert(offsetof(IAOCBAKNDJI, CNACJMMOFNL) == 0x70, "IAOCBAKNDJI.CNACJMMOFNL offset mismatch");
static_assert(offsetof(IAOCBAKNDJI, MIJAKIMPCGJ) == 0x74, "IAOCBAKNDJI.MIJAKIMPCGJ offset mismatch");
UNITYSDK_DIAG_POP
