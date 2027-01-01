#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ai/AIMBCMECFFB.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define FFGBCKAOMGE_CTOR_OFFSET UNITYSDK_OFFSET(0x1717BD60)
#define FFGBCKAOMGE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1717BD80)
#define FFGBCKAOMGE_JJLMLPBJFMI_OFFSET UNITYSDK_OFFSET(0x1717BDD0)
#define FFGBCKAOMGE_HAIEJENPAMD_OFFSET UNITYSDK_OFFSET(0x1717BED0)
#define FFGBCKAOMGE_HAIEJENPAMD_OFFSET_2 UNITYSDK_OFFSET(0x1717BF50)
#define FFGBCKAOMGE_MOCNBEEIPPE_OFFSET UNITYSDK_OFFSET(0x1717C150)
#define FFGBCKAOMGE_DJBEHLLEEPA_OFFSET UNITYSDK_OFFSET(0x1717CE70)
#define FFGBCKAOMGE_PCKBOHGFFPF_OFFSET UNITYSDK_OFFSET(0x1717CF80)
#define FFGBCKAOMGE_FIPNFKNDIBA_OFFSET UNITYSDK_OFFSET(0x1717D000)
#define FFGBCKAOMGE_ICCIHOLAJCO_OFFSET UNITYSDK_OFFSET(0x1717C8B0)
#define FFGBCKAOMGE_KGLOIHLJHIM_OFFSET UNITYSDK_OFFSET(0x1717C070)
#define FFGBCKAOMGE_KIMKOIOAHDK_OFFSET UNITYSDK_OFFSET(0x1717CF10)
#define FFGBCKAOMGE_ELKDPANIBNL_OFFSET UNITYSDK_OFFSET(0x1717CBB0)
#define FFGBCKAOMGE_GEJPKMNEPPE_OFFSET UNITYSDK_OFFSET(0x1717D0B0)
#define FFGBCKAOMGE_GET_INFEVER_OFFSET UNITYSDK_OFFSET(0x1717D0C0)
#define FFGBCKAOMGE_SET_INFEVER_OFFSET UNITYSDK_OFFSET(0x1717D0D0)

namespace offsets {
struct FFGBCKAOMGE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58627u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BBEGFKFKFJM = 0x10u;
    static constexpr ::std::size_t kField_GICHGNGMBGD = 0x18u;
    static constexpr ::std::size_t kField_DHCOMLOEANL = 0x20u;
    static constexpr ::std::size_t kField_KFEJHIKHADH = 0x28u;
    static constexpr ::std::size_t kField_m_InFever_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1717BD60u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1717BD80u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_JJLMLPBJFMI = 0x1717BDD0u;
    static constexpr ::std::uintptr_t kRva_HAIEJENPAMD = 0x1717BED0u;
    static constexpr ::std::uintptr_t kRva_HAIEJENPAMD_2 = 0x1717BF50u;
    static constexpr ::std::uintptr_t kRva_MOCNBEEIPPE = 0x1717C150u;
    static constexpr ::std::uintptr_t kRva_DJBEHLLEEPA = 0x1717CE70u;
    static constexpr ::std::uintptr_t kRva_PCKBOHGFFPF = 0x1717CF80u;
    static constexpr ::std::uintptr_t kRva_FIPNFKNDIBA = 0x1717D000u;
    static constexpr ::std::uintptr_t kRva_ICCIHOLAJCO = 0x1717C8B0u;
    static constexpr ::std::uintptr_t kRva_KGLOIHLJHIM = 0x1717C070u;
    static constexpr ::std::uintptr_t kRva_KIMKOIOAHDK = 0x1717CF10u;
    static constexpr ::std::uintptr_t kRva_ELKDPANIBNL = 0x1717CBB0u;
    static constexpr ::std::uintptr_t kRva_GEJPKMNEPPE = 0x1717D0B0u;
    static constexpr ::std::uintptr_t kRva_get_InFever = 0x1717D0C0u;
    static constexpr ::std::uintptr_t kRva_set_InFever = 0x1717D0D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FFGBCKAOMGE_TypeDefinitionIndex = 58627u;
#pragma pack(push, 1)
class FFGBCKAOMGE : public ::Il2CppObject {
public:
    using CCGGFCJGLNP = ::FFGBCKAOMGE__CCGGFCJGLNP;
    ::FFGBCKAOMGE__CCGGFCJGLNP* BBEGFKFKFJM; // 0x10
    ::RPG::GameCore::TurnBasedGameMode* GICHGNGMBGD; // 0x18
    ::FFGBCKAOMGE__CCGGFCJGLNP* DHCOMLOEANL; // 0x20
    ::RPG::GameCore::FixPoint KFEJHIKHADH; // 0x28
    ::System::Boolean m_InFever_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedGameMode*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1717BD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TurnBasedGameMode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFGBCKAOMGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedGameMode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFGBCKAOMGE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1717BD80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFGBCKAOMGE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFGBCKAOMGE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JJLMLPBJFMI = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_JJLMLPBJFMI { static constexpr ::std::uintptr_t rva = 0x1717BDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJLMLPBJFMI"; using Fn = Fn_JJLMLPBJFMI; };
    ::System::Void JJLMLPBJFMI(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFGBCKAOMGE_JJLMLPBJFMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFGBCKAOMGE_JJLMLPBJFMI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HAIEJENPAMD = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::TeamType, ::RPG::GameCore::VersusBarPropertyType, const ::MethodInfo*);
    struct Hook_HAIEJENPAMD { static constexpr ::std::uintptr_t rva = 0x1717BED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HAIEJENPAMD"; using Fn = Fn_HAIEJENPAMD; };
    ::RPG::GameCore::FixPoint HAIEJENPAMD(::RPG::GameCore::TeamType a1, ::RPG::GameCore::VersusBarPropertyType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFGBCKAOMGE_HAIEJENPAMD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::TeamType, ::RPG::GameCore::VersusBarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFGBCKAOMGE_HAIEJENPAMD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HAIEJENPAMD_2 = ::System::Boolean (*)(void*, ::RPG::GameCore::TeamType, ::RPG::GameCore::VersusBarPropertyType, ::RPG::GameCore::FixPoint*, const ::MethodInfo*);
    struct Hook_HAIEJENPAMD_2 { static constexpr ::std::uintptr_t rva = 0x1717BF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HAIEJENPAMD"; using Fn = Fn_HAIEJENPAMD_2; };
    ::System::Boolean HAIEJENPAMD_2(::RPG::GameCore::TeamType a1, ::RPG::GameCore::VersusBarPropertyType a2, ::RPG::GameCore::FixPoint* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFGBCKAOMGE_HAIEJENPAMD_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::TeamType, ::RPG::GameCore::VersusBarPropertyType, ::RPG::GameCore::FixPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFGBCKAOMGE_HAIEJENPAMD_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_MOCNBEEIPPE = ::System::Boolean (*)(void*, ::RPG::GameCore::TeamType, ::RPG::GameCore::VersusBarPropertyType, ::RPG::GameCore::PropertyModifyFunction, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_MOCNBEEIPPE { static constexpr ::std::uintptr_t rva = 0x1717C150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOCNBEEIPPE"; using Fn = Fn_MOCNBEEIPPE; };
    ::System::Boolean MOCNBEEIPPE(::RPG::GameCore::TeamType a1, ::RPG::GameCore::VersusBarPropertyType a2, ::RPG::GameCore::PropertyModifyFunction a3, ::RPG::GameCore::FixPoint a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFGBCKAOMGE_MOCNBEEIPPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::TeamType, ::RPG::GameCore::VersusBarPropertyType, ::RPG::GameCore::PropertyModifyFunction, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFGBCKAOMGE_MOCNBEEIPPE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DJBEHLLEEPA = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DJBEHLLEEPA { static constexpr ::std::uintptr_t rva = 0x1717CE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJBEHLLEEPA"; using Fn = Fn_DJBEHLLEEPA; };
    ::System::Void DJBEHLLEEPA(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFGBCKAOMGE_DJBEHLLEEPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFGBCKAOMGE_DJBEHLLEEPA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PCKBOHGFFPF = ::System::Void (*)(void*, ::BBDFGMBNDGD*, const ::MethodInfo*);
    struct Hook_PCKBOHGFFPF { static constexpr ::std::uintptr_t rva = 0x1717CF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCKBOHGFFPF"; using Fn = Fn_PCKBOHGFFPF; };
    ::System::Void PCKBOHGFFPF(::BBDFGMBNDGD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFGBCKAOMGE_PCKBOHGFFPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BBDFGMBNDGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFGBCKAOMGE_PCKBOHGFFPF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FIPNFKNDIBA = ::System::Void (*)(void*, ::AIMBCMECFFB, const ::MethodInfo*);
    struct Hook_FIPNFKNDIBA { static constexpr ::std::uintptr_t rva = 0x1717D000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIPNFKNDIBA"; using Fn = Fn_FIPNFKNDIBA; };
    ::System::Void FIPNFKNDIBA(::AIMBCMECFFB a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFGBCKAOMGE_FIPNFKNDIBA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AIMBCMECFFB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFGBCKAOMGE_FIPNFKNDIBA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ICCIHOLAJCO = ::System::Void (*)(void*, ::RPG::GameCore::TeamType, const ::MethodInfo*);
    struct Hook_ICCIHOLAJCO { static constexpr ::std::uintptr_t rva = 0x1717C8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICCIHOLAJCO"; using Fn = Fn_ICCIHOLAJCO; };
    ::System::Void ICCIHOLAJCO(::RPG::GameCore::TeamType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFGBCKAOMGE_ICCIHOLAJCO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TeamType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFGBCKAOMGE_ICCIHOLAJCO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KGLOIHLJHIM = ::FFGBCKAOMGE__CCGGFCJGLNP* (*)(void*, ::RPG::GameCore::TeamType, const ::MethodInfo*);
    struct Hook_KGLOIHLJHIM { static constexpr ::std::uintptr_t rva = 0x1717C070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGLOIHLJHIM"; using Fn = Fn_KGLOIHLJHIM; };
    ::FFGBCKAOMGE__CCGGFCJGLNP* KGLOIHLJHIM(::RPG::GameCore::TeamType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFGBCKAOMGE_KGLOIHLJHIM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FFGBCKAOMGE__CCGGFCJGLNP* (*)(void*, ::RPG::GameCore::TeamType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFGBCKAOMGE_KGLOIHLJHIM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KIMKOIOAHDK = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KIMKOIOAHDK { static constexpr ::std::uintptr_t rva = 0x1717CF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIMKOIOAHDK"; using Fn = Fn_KIMKOIOAHDK; };
    ::System::Void KIMKOIOAHDK(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFGBCKAOMGE_KIMKOIOAHDK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFGBCKAOMGE_KIMKOIOAHDK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ELKDPANIBNL = ::System::Void (*)(void*, ::RPG::GameCore::TeamType, const ::MethodInfo*);
    struct Hook_ELKDPANIBNL { static constexpr ::std::uintptr_t rva = 0x1717CBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELKDPANIBNL"; using Fn = Fn_ELKDPANIBNL; };
    ::System::Void ELKDPANIBNL(::RPG::GameCore::TeamType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFGBCKAOMGE_ELKDPANIBNL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TeamType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFGBCKAOMGE_ELKDPANIBNL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GEJPKMNEPPE = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_GEJPKMNEPPE { static constexpr ::std::uintptr_t rva = 0x1717D0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEJPKMNEPPE"; using Fn = Fn_GEJPKMNEPPE; };
    ::RPG::GameCore::FixPoint GEJPKMNEPPE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFGBCKAOMGE_GEJPKMNEPPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFGBCKAOMGE_GEJPKMNEPPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InFever = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_InFever { static constexpr ::std::uintptr_t rva = 0x1717D0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InFever"; using Fn = Fn_get_InFever; };
    ::System::Boolean get_InFever(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFGBCKAOMGE_GET_INFEVER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFGBCKAOMGE_GET_INFEVER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InFever = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_InFever { static constexpr ::std::uintptr_t rva = 0x1717D0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InFever"; using Fn = Fn_set_InFever; };
    ::System::Void set_InFever(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFGBCKAOMGE_SET_INFEVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFGBCKAOMGE_SET_INFEVER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FFGBCKAOMGE) == 0x38, "FFGBCKAOMGE size mismatch");
static_assert(offsetof(FFGBCKAOMGE, BBEGFKFKFJM) == 0x10, "FFGBCKAOMGE.BBEGFKFKFJM offset mismatch");
static_assert(offsetof(FFGBCKAOMGE, GICHGNGMBGD) == 0x18, "FFGBCKAOMGE.GICHGNGMBGD offset mismatch");
static_assert(offsetof(FFGBCKAOMGE, DHCOMLOEANL) == 0x20, "FFGBCKAOMGE.DHCOMLOEANL offset mismatch");
static_assert(offsetof(FFGBCKAOMGE, KFEJHIKHADH) == 0x28, "FFGBCKAOMGE.KFEJHIKHADH offset mismatch");
static_assert(offsetof(FFGBCKAOMGE, m_InFever_k_u_BackingField) == 0x30, "FFGBCKAOMGE.m_InFever_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
