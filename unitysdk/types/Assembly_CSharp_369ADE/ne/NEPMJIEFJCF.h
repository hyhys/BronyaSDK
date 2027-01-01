#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define NEPMJIEFJCF_CTOR_OFFSET UNITYSDK_OFFSET(0xCBF30A0)
#define NEPMJIEFJCF_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCBF3160)
#define NEPMJIEFJCF_ONAOAJHNPMM_OFFSET UNITYSDK_OFFSET(0xCBF3230)
#define NEPMJIEFJCF_MLAMNLMGBEM_OFFSET UNITYSDK_OFFSET(0xCBF3680)
#define NEPMJIEFJCF_OCBMJGOLGJK_OFFSET UNITYSDK_OFFSET(0xCBF3960)
#define NEPMJIEFJCF_FNIHEOEKCJP_OFFSET UNITYSDK_OFFSET(0xCBF3AB0)
#define NEPMJIEFJCF_JIPNDNKLHIL_OFFSET UNITYSDK_OFFSET(0xCBF3BE0)
#define NEPMJIEFJCF_BMPBCJNPICB_OFFSET UNITYSDK_OFFSET(0xCBF3C50)
#define NEPMJIEFJCF_IFJEBBNKHOM_OFFSET UNITYSDK_OFFSET(0xCBF3F70)
#define NEPMJIEFJCF_LEGKCKFJBDB_OFFSET UNITYSDK_OFFSET(0xCBF4010)
#define NEPMJIEFJCF_AAKLKBGOGIH_OFFSET UNITYSDK_OFFSET(0xCBF4170)
#define NEPMJIEFJCF_FCGLKKCPADC_OFFSET UNITYSDK_OFFSET(0xCBF41D0)
#define NEPMJIEFJCF_LCJMKJPECAP_OFFSET UNITYSDK_OFFSET(0xCBF3620)
#define NEPMJIEFJCF_KCEOHHLPLBB_OFFSET UNITYSDK_OFFSET(0xCBF4230)
#define NEPMJIEFJCF_NBHIBECPBBM_OFFSET UNITYSDK_OFFSET(0xCBF42B0)
#define NEPMJIEFJCF_GGDAEJGGHMO_OFFSET UNITYSDK_OFFSET(0xCBF4550)
#define NEPMJIEFJCF_HEMHLKONOGC_OFFSET UNITYSDK_OFFSET(0xCBF3D00)
#define NEPMJIEFJCF_GET_LINKOWNER_OFFSET UNITYSDK_OFFSET(0xCBF46F0)
#define NEPMJIEFJCF_SET_LINKOWNER_OFFSET UNITYSDK_OFFSET(0xCBF4700)
#define NEPMJIEFJCF_HIDEJDELEEB_OFFSET UNITYSDK_OFFSET(0xCBF4710)

namespace offsets {
struct NEPMJIEFJCF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58284u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NJGEMJJHMOH = 0x10u;
    static constexpr ::std::size_t kField_m_LinkOwner_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_FONIMKAFEJO = 0x20u;
    static constexpr ::std::size_t kField_AHJPBOBDLOF = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCBF30A0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCBF3160u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_ONAOAJHNPMM = 0xCBF3230u;
    static constexpr ::std::uintptr_t kRva_MLAMNLMGBEM = 0xCBF3680u;
    static constexpr ::std::uintptr_t kRva_OCBMJGOLGJK = 0xCBF3960u;
    static constexpr ::std::uintptr_t kRva_FNIHEOEKCJP = 0xCBF3AB0u;
    static constexpr ::std::uintptr_t kRva_JIPNDNKLHIL = 0xCBF3BE0u;
    static constexpr ::std::uintptr_t kRva_BMPBCJNPICB = 0xCBF3C50u;
    static constexpr ::std::uintptr_t kRva_IFJEBBNKHOM = 0xCBF3F70u;
    static constexpr ::std::uintptr_t kRva_LEGKCKFJBDB = 0xCBF4010u;
    static constexpr ::std::uintptr_t kRva_AAKLKBGOGIH = 0xCBF4170u;
    static constexpr ::std::uintptr_t kRva_FCGLKKCPADC = 0xCBF41D0u;
    static constexpr ::std::uintptr_t kRva_LCJMKJPECAP = 0xCBF3620u;
    static constexpr ::std::uintptr_t kRva_KCEOHHLPLBB = 0xCBF4230u;
    static constexpr ::std::uintptr_t kRva_NBHIBECPBBM = 0xCBF42B0u;
    static constexpr ::std::uintptr_t kRva_GGDAEJGGHMO = 0xCBF4550u;
    static constexpr ::std::uintptr_t kRva_HEMHLKONOGC = 0xCBF3D00u;
    static constexpr ::std::uintptr_t kRva_get_LinkOwner = 0xCBF46F0u;
    static constexpr ::std::uintptr_t kRva_set_LinkOwner = 0xCBF4700u;
    static constexpr ::std::uintptr_t kRva_HIDEJDELEEB = 0xCBF4710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NEPMJIEFJCF_TypeDefinitionIndex = 58284u;
#pragma pack(push, 1)
class NEPMJIEFJCF : public ::Il2CppObject {
public:
    using ALMBOELGMCG = ::NEPMJIEFJCF__ALMBOELGMCG;
    using BHJKJNACIFI = ::NEPMJIEFJCF__BHJKJNACIFI;
    ::Il2CppObject* NJGEMJJHMOH; // 0x10
    ::RPG::GameCore::GameEntity* m_LinkOwner_k_u_BackingField; // 0x18
    ::System::Int32 FONIMKAFEJO; // 0x20
    ::System::Int32 AHJPBOBDLOF; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::ActionDelayLinkExtraBehaviorGroup*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCBF30A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::ActionDelayLinkExtraBehaviorGroup* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEPMJIEFJCF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::ActionDelayLinkExtraBehaviorGroup*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEPMJIEFJCF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCBF3160u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEPMJIEFJCF_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEPMJIEFJCF_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ONAOAJHNPMM = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ONAOAJHNPMM { static constexpr ::std::uintptr_t rva = 0xCBF3230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONAOAJHNPMM"; using Fn = Fn_ONAOAJHNPMM; };
    ::System::Void ONAOAJHNPMM(::RPG::GameCore::GameEntity* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEPMJIEFJCF_ONAOAJHNPMM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEPMJIEFJCF_ONAOAJHNPMM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MLAMNLMGBEM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MLAMNLMGBEM { static constexpr ::std::uintptr_t rva = 0xCBF3680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLAMNLMGBEM"; using Fn = Fn_MLAMNLMGBEM; };
    ::System::Void MLAMNLMGBEM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEPMJIEFJCF_MLAMNLMGBEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEPMJIEFJCF_MLAMNLMGBEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OCBMJGOLGJK = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_OCBMJGOLGJK { static constexpr ::std::uintptr_t rva = 0xCBF3960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCBMJGOLGJK"; using Fn = Fn_OCBMJGOLGJK; };
    ::System::Void OCBMJGOLGJK(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEPMJIEFJCF_OCBMJGOLGJK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEPMJIEFJCF_OCBMJGOLGJK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FNIHEOEKCJP = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_FNIHEOEKCJP { static constexpr ::std::uintptr_t rva = 0xCBF3AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNIHEOEKCJP"; using Fn = Fn_FNIHEOEKCJP; };
    ::System::Void FNIHEOEKCJP(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEPMJIEFJCF_FNIHEOEKCJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEPMJIEFJCF_FNIHEOEKCJP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JIPNDNKLHIL = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_JIPNDNKLHIL { static constexpr ::std::uintptr_t rva = 0xCBF3BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIPNDNKLHIL"; using Fn = Fn_JIPNDNKLHIL; };
    ::System::Void JIPNDNKLHIL(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEPMJIEFJCF_JIPNDNKLHIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEPMJIEFJCF_JIPNDNKLHIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BMPBCJNPICB = ::RPG::GameCore::ActionDelayLinkExtraBehaviorMask (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_BMPBCJNPICB { static constexpr ::std::uintptr_t rva = 0xCBF3C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMPBCJNPICB"; using Fn = Fn_BMPBCJNPICB; };
    ::RPG::GameCore::ActionDelayLinkExtraBehaviorMask BMPBCJNPICB(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEPMJIEFJCF_BMPBCJNPICB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ActionDelayLinkExtraBehaviorMask (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEPMJIEFJCF_BMPBCJNPICB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IFJEBBNKHOM = ::System::Int32 (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IFJEBBNKHOM { static constexpr ::std::uintptr_t rva = 0xCBF3F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFJEBBNKHOM"; using Fn = Fn_IFJEBBNKHOM; };
    ::System::Int32 IFJEBBNKHOM(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEPMJIEFJCF_IFJEBBNKHOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEPMJIEFJCF_IFJEBBNKHOM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LEGKCKFJBDB = ::System::Boolean (*)(void*, ::RPG::GameCore::TurnBasedGameMode*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LEGKCKFJBDB { static constexpr ::std::uintptr_t rva = 0xCBF4010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEGKCKFJBDB"; using Fn = Fn_LEGKCKFJBDB; };
    ::System::Boolean LEGKCKFJBDB(::RPG::GameCore::TurnBasedGameMode* a1, ::RPG::GameCore::GameEntity* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEPMJIEFJCF_LEGKCKFJBDB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::TurnBasedGameMode*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEPMJIEFJCF_LEGKCKFJBDB_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AAKLKBGOGIH = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_AAKLKBGOGIH { static constexpr ::std::uintptr_t rva = 0xCBF4170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAKLKBGOGIH"; using Fn = Fn_AAKLKBGOGIH; };
    ::System::Boolean AAKLKBGOGIH(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEPMJIEFJCF_AAKLKBGOGIH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEPMJIEFJCF_AAKLKBGOGIH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FCGLKKCPADC = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_FCGLKKCPADC { static constexpr ::std::uintptr_t rva = 0xCBF41D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCGLKKCPADC"; using Fn = Fn_FCGLKKCPADC; };
    ::System::Boolean FCGLKKCPADC(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEPMJIEFJCF_FCGLKKCPADC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEPMJIEFJCF_FCGLKKCPADC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LCJMKJPECAP = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_LCJMKJPECAP { static constexpr ::std::uintptr_t rva = 0xCBF3620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCJMKJPECAP"; using Fn = Fn_LCJMKJPECAP; };
    ::System::Boolean LCJMKJPECAP(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEPMJIEFJCF_LCJMKJPECAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEPMJIEFJCF_LCJMKJPECAP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KCEOHHLPLBB = ::System::Int32 (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_KCEOHHLPLBB { static constexpr ::std::uintptr_t rva = 0xCBF4230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCEOHHLPLBB"; using Fn = Fn_KCEOHHLPLBB; };
    ::System::Int32 KCEOHHLPLBB(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEPMJIEFJCF_KCEOHHLPLBB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEPMJIEFJCF_KCEOHHLPLBB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NBHIBECPBBM = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, ::CHMCAGBDPJH*, const ::MethodInfo*);
    struct Hook_NBHIBECPBBM { static constexpr ::std::uintptr_t rva = 0xCBF42B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBHIBECPBBM"; using Fn = Fn_NBHIBECPBBM; };
    ::System::Void NBHIBECPBBM(::RPG::GameCore::FixPoint a1, ::CHMCAGBDPJH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEPMJIEFJCF_NBHIBECPBBM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, ::CHMCAGBDPJH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEPMJIEFJCF_NBHIBECPBBM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GGDAEJGGHMO = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Int32, ::RPG::GameCore::ActionDelayLinkExtraBehaviorGroup*, const ::MethodInfo*);
    struct Hook_GGDAEJGGHMO { static constexpr ::std::uintptr_t rva = 0xCBF4550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGDAEJGGHMO"; using Fn = Fn_GGDAEJGGHMO; };
    ::System::Void GGDAEJGGHMO(::RPG::GameCore::GameEntity* a1, ::System::Int32 a2, ::RPG::GameCore::ActionDelayLinkExtraBehaviorGroup* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEPMJIEFJCF_GGDAEJGGHMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Int32, ::RPG::GameCore::ActionDelayLinkExtraBehaviorGroup*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEPMJIEFJCF_GGDAEJGGHMO_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HEMHLKONOGC = ::System::Void (*)(void*, ::RPG::GameCore::ActionDelayLinkExtraBehaviorMask, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_HEMHLKONOGC { static constexpr ::std::uintptr_t rva = 0xCBF3D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEMHLKONOGC"; using Fn = Fn_HEMHLKONOGC; };
    ::System::Void HEMHLKONOGC(::RPG::GameCore::ActionDelayLinkExtraBehaviorMask a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEPMJIEFJCF_HEMHLKONOGC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ActionDelayLinkExtraBehaviorMask, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEPMJIEFJCF_HEMHLKONOGC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_LinkOwner = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LinkOwner { static constexpr ::std::uintptr_t rva = 0xCBF46F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LinkOwner"; using Fn = Fn_get_LinkOwner; };
    ::RPG::GameCore::GameEntity* get_LinkOwner(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEPMJIEFJCF_GET_LINKOWNER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEPMJIEFJCF_GET_LINKOWNER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LinkOwner = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_set_LinkOwner { static constexpr ::std::uintptr_t rva = 0xCBF4700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LinkOwner"; using Fn = Fn_set_LinkOwner; };
    ::System::Void set_LinkOwner(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEPMJIEFJCF_SET_LINKOWNER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEPMJIEFJCF_SET_LINKOWNER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HIDEJDELEEB = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_HIDEJDELEEB { static constexpr ::std::uintptr_t rva = 0xCBF4710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIDEJDELEEB"; using Fn = Fn_HIDEJDELEEB; };
    ::System::Int32 HIDEJDELEEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEPMJIEFJCF_HIDEJDELEEB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEPMJIEFJCF_HIDEJDELEEB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NEPMJIEFJCF) == 0x28, "NEPMJIEFJCF size mismatch");
static_assert(offsetof(NEPMJIEFJCF, NJGEMJJHMOH) == 0x10, "NEPMJIEFJCF.NJGEMJJHMOH offset mismatch");
static_assert(offsetof(NEPMJIEFJCF, m_LinkOwner_k_u_BackingField) == 0x18, "NEPMJIEFJCF.m_LinkOwner_k_u_BackingField offset mismatch");
static_assert(offsetof(NEPMJIEFJCF, FONIMKAFEJO) == 0x20, "NEPMJIEFJCF.FONIMKAFEJO offset mismatch");
static_assert(offsetof(NEPMJIEFJCF, AHJPBOBDLOF) == 0x24, "NEPMJIEFJCF.AHJPBOBDLOF offset mismatch");
UNITYSDK_DIAG_POP
