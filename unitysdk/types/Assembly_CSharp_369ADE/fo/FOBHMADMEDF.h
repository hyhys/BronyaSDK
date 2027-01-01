#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fo/FOBHMADMEDF__State.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/el/ELevelPerformanceType.h"

#define FOBHMADMEDF_CTOR_OFFSET UNITYSDK_OFFSET(0x1730BA20)
#define FOBHMADMEDF_JKEONEEPIHH_OFFSET UNITYSDK_OFFSET(0x1730A740)
#define FOBHMADMEDF_KLILFGDIEJG_OFFSET UNITYSDK_OFFSET(0x1730A750)
#define FOBHMADMEDF_AJJNMDADBGP_OFFSET UNITYSDK_OFFSET(0x1730AB50)
#define FOBHMADMEDF_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x1730AF30)
#define FOBHMADMEDF_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1730B610)
#define FOBHMADMEDF_PFDGNOCHOLB_OFFSET UNITYSDK_OFFSET(0x1730B660)
#define FOBHMADMEDF_OKCOILDKBPF_OFFSET UNITYSDK_OFFSET(0x1730B9C0)
#define FOBHMADMEDF_LFJKJBFKEGL_OFFSET UNITYSDK_OFFSET(0x1730B530)
#define FOBHMADMEDF_NGIOMLEKLGB_OFFSET UNITYSDK_OFFSET(0x1730AD70)
#define FOBHMADMEDF_PEOHAEEAGEF_OFFSET UNITYSDK_OFFSET(0x1730AE10)
#define FOBHMADMEDF_FFEJKAGKEGL_OFFSET UNITYSDK_OFFSET(0x1730B4A0)
#define FOBHMADMEDF_OPPKGNDBENI_OFFSET UNITYSDK_OFFSET(0x1730AEA0)

namespace offsets {
struct FOBHMADMEDF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63271u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ABHEKFGPPMN = 0x10u;
    static constexpr ::std::size_t kField_KDPBOIALOFP = 0x18u;
    static constexpr ::std::size_t kField_DLNIGFGLPLJ = 0x20u;
    static constexpr ::std::size_t kField_JFFABCKMMGF = 0x24u;
    static constexpr ::std::size_t kField_FKEKCJLGGLO = 0x28u;
    static constexpr ::std::size_t kField_DBLMPDKBMLH = 0x2Cu;
    static constexpr ::std::size_t kField_PGMIOKKLHIE = 0x30u;
    static constexpr ::std::size_t kField_MJPJJAPCBNA = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1730BA20u;
    static constexpr ::std::uintptr_t kRva_JKEONEEPIHH = 0x1730A740u;
    static constexpr ::std::uintptr_t kRva_KLILFGDIEJG = 0x1730A750u;
    static constexpr ::std::uintptr_t kRva_AJJNMDADBGP = 0x1730AB50u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x1730AF30u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1730B610u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_PFDGNOCHOLB = 0x1730B660u;
    static constexpr ::std::uintptr_t kRva_OKCOILDKBPF = 0x1730B9C0u;
    static constexpr ::std::uintptr_t kRva_LFJKJBFKEGL = 0x1730B530u;
    static constexpr ::std::uintptr_t kRva_NGIOMLEKLGB = 0x1730AD70u;
    static constexpr ::std::uintptr_t kRva_PEOHAEEAGEF = 0x1730AE10u;
    static constexpr ::std::uintptr_t kRva_FFEJKAGKEGL = 0x1730B4A0u;
    static constexpr ::std::uintptr_t kRva_OPPKGNDBENI = 0x1730AEA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FOBHMADMEDF_TypeDefinitionIndex = 63271u;
#pragma pack(push, 1)
class FOBHMADMEDF : public ::Il2CppObject {
public:
    using State = ::FOBHMADMEDF__State;
    using u_u_c_u_DisplayClass13_0 = ::FOBHMADMEDF__u_u_c_u_DisplayClass13_0;
    ::RPG::Client::UIController* ABHEKFGPPMN; // 0x10
    ::RPG::Client::UIController* KDPBOIALOFP; // 0x18
    ::FOBHMADMEDF__State DLNIGFGLPLJ; // 0x20
    ::System::Int32 JFFABCKMMGF; // 0x24
    ::System::Boolean FKEKCJLGGLO; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::RPG::GameCore::ELevelPerformanceType DBLMPDKBMLH; // 0x2C
    ::System::Single PGMIOKKLHIE; // 0x30
    ::System::UInt32 MJPJJAPCBNA; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1730BA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOBHMADMEDF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOBHMADMEDF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JKEONEEPIHH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JKEONEEPIHH { static constexpr ::std::uintptr_t rva = 0x1730A740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKEONEEPIHH"; using Fn = Fn_JKEONEEPIHH; };
    ::System::Boolean JKEONEEPIHH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOBHMADMEDF_JKEONEEPIHH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOBHMADMEDF_JKEONEEPIHH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KLILFGDIEJG = ::System::Void (*)(void*, ::UnityEngine::RenderTexture*, ::RPG::GameCore::ELevelPerformanceType, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KLILFGDIEJG { static constexpr ::std::uintptr_t rva = 0x1730A750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLILFGDIEJG"; using Fn = Fn_KLILFGDIEJG; };
    ::System::Void KLILFGDIEJG(::UnityEngine::RenderTexture* a1, ::RPG::GameCore::ELevelPerformanceType a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOBHMADMEDF_KLILFGDIEJG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RenderTexture*, ::RPG::GameCore::ELevelPerformanceType, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOBHMADMEDF_KLILFGDIEJG_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AJJNMDADBGP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AJJNMDADBGP { static constexpr ::std::uintptr_t rva = 0x1730AB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJJNMDADBGP"; using Fn = Fn_AJJNMDADBGP; };
    ::System::Void AJJNMDADBGP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOBHMADMEDF_AJJNMDADBGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOBHMADMEDF_AJJNMDADBGP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x1730AF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOBHMADMEDF_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOBHMADMEDF_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1730B610u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOBHMADMEDF_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOBHMADMEDF_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_PFDGNOCHOLB = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PFDGNOCHOLB { static constexpr ::std::uintptr_t rva = 0x1730B660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFDGNOCHOLB"; using Fn = Fn_PFDGNOCHOLB; };
    ::System::Void PFDGNOCHOLB(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOBHMADMEDF_PFDGNOCHOLB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOBHMADMEDF_PFDGNOCHOLB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OKCOILDKBPF = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OKCOILDKBPF { static constexpr ::std::uintptr_t rva = 0x1730B9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKCOILDKBPF"; using Fn = Fn_OKCOILDKBPF; };
    ::System::Void OKCOILDKBPF(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOBHMADMEDF_OKCOILDKBPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOBHMADMEDF_OKCOILDKBPF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LFJKJBFKEGL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LFJKJBFKEGL { static constexpr ::std::uintptr_t rva = 0x1730B530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFJKJBFKEGL"; using Fn = Fn_LFJKJBFKEGL; };
    ::System::Void LFJKJBFKEGL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOBHMADMEDF_LFJKJBFKEGL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOBHMADMEDF_LFJKJBFKEGL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NGIOMLEKLGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NGIOMLEKLGB { static constexpr ::std::uintptr_t rva = 0x1730AD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGIOMLEKLGB"; using Fn = Fn_NGIOMLEKLGB; };
    ::System::Void NGIOMLEKLGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOBHMADMEDF_NGIOMLEKLGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOBHMADMEDF_NGIOMLEKLGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PEOHAEEAGEF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PEOHAEEAGEF { static constexpr ::std::uintptr_t rva = 0x1730AE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEOHAEEAGEF"; using Fn = Fn_PEOHAEEAGEF; };
    ::System::Void PEOHAEEAGEF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOBHMADMEDF_PEOHAEEAGEF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOBHMADMEDF_PEOHAEEAGEF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FFEJKAGKEGL = ::System::Boolean (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_FFEJKAGKEGL { static constexpr ::std::uintptr_t rva = 0x1730B4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFEJKAGKEGL"; using Fn = Fn_FFEJKAGKEGL; };
    ::System::Boolean FFEJKAGKEGL(::RPG::Client::UIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOBHMADMEDF_FFEJKAGKEGL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOBHMADMEDF_FFEJKAGKEGL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OPPKGNDBENI = ::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_OPPKGNDBENI { static constexpr ::std::uintptr_t rva = 0x1730AEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPPKGNDBENI"; using Fn = Fn_OPPKGNDBENI; };
    ::System::Void OPPKGNDBENI(::RPG::Client::UIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOBHMADMEDF_OPPKGNDBENI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOBHMADMEDF_OPPKGNDBENI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FOBHMADMEDF) == 0x38, "FOBHMADMEDF size mismatch");
static_assert(offsetof(FOBHMADMEDF, ABHEKFGPPMN) == 0x10, "FOBHMADMEDF.ABHEKFGPPMN offset mismatch");
static_assert(offsetof(FOBHMADMEDF, KDPBOIALOFP) == 0x18, "FOBHMADMEDF.KDPBOIALOFP offset mismatch");
static_assert(offsetof(FOBHMADMEDF, DLNIGFGLPLJ) == 0x20, "FOBHMADMEDF.DLNIGFGLPLJ offset mismatch");
static_assert(offsetof(FOBHMADMEDF, JFFABCKMMGF) == 0x24, "FOBHMADMEDF.JFFABCKMMGF offset mismatch");
static_assert(offsetof(FOBHMADMEDF, FKEKCJLGGLO) == 0x28, "FOBHMADMEDF.FKEKCJLGGLO offset mismatch");
static_assert(offsetof(FOBHMADMEDF, DBLMPDKBMLH) == 0x2C, "FOBHMADMEDF.DBLMPDKBMLH offset mismatch");
static_assert(offsetof(FOBHMADMEDF, PGMIOKKLHIE) == 0x30, "FOBHMADMEDF.PGMIOKKLHIE offset mismatch");
static_assert(offsetof(FOBHMADMEDF, MJPJJAPCBNA) == 0x34, "FOBHMADMEDF.MJPJJAPCBNA offset mismatch");
UNITYSDK_DIAG_POP
