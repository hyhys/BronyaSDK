#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gi/GIBILAKDENF.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StringHash.h"

#define EDIJGDEHAIN_CTOR_OFFSET UNITYSDK_OFFSET(0x15D07000)
#define EDIJGDEHAIN_EGHECGPBNPI_OFFSET UNITYSDK_OFFSET(0x15D07160)

namespace offsets {
struct EDIJGDEHAIN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58538u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GHDIMNMDKBN = 0x48u;
    static constexpr ::std::size_t kField_FOOACKFOING = 0x50u;
    static constexpr ::std::size_t kField_BPELOLLILDK = 0x58u;
    static constexpr ::std::size_t kField_OOOAEGPJECD = 0x60u;
    static constexpr ::std::size_t kField_OCKLDNKHHHG = 0x68u;
    static constexpr ::std::size_t kField_MPHNBEOHEHK = 0x6Cu;
    static constexpr ::std::size_t kField_CJDMFDGGAND = 0x70u;
    static constexpr ::std::size_t kField_DDOGPCKGEAI = 0x74u;
    static constexpr ::std::size_t kField_EFJAHDEMACL = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15D07000u;
    static constexpr ::std::uintptr_t kRva_EGHECGPBNPI = 0x15D07160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EDIJGDEHAIN_TypeDefinitionIndex = 58538u;
#pragma pack(push, 1)
class EDIJGDEHAIN : public ::GIBILAKDENF {
public:
    ::ENEIHJJPNPI* GHDIMNMDKBN; // 0x48
    ::RPG::GameCore::FloatCurve* FOOACKFOING; // 0x50
    ::RPG::GameCore::FloatCurve* BPELOLLILDK; // 0x58
    ::RPG::GameCore::FloatCurve* OOOAEGPJECD; // 0x60
    ::System::Single OCKLDNKHHHG; // 0x68
    ::System::Single MPHNBEOHEHK; // 0x6C
    ::RPG::GameCore::StringHash CJDMFDGGAND; // 0x70
    ::System::Single DDOGPCKGEAI; // 0x74
    ::System::Single EFJAHDEMACL; // 0x78
    ::std::uint8_t _tail_pad_0x7C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::BattleVersusClickQTEConfig*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15D07000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::BattleVersusClickQTEConfig* a1, ::RPG::GameCore::TaskContext* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDIJGDEHAIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BattleVersusClickQTEConfig*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDIJGDEHAIN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EGHECGPBNPI = ::System::Void (*)(void*, ::RPG::GameCore::BattleVersusClickQTEConfig*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_EGHECGPBNPI { static constexpr ::std::uintptr_t rva = 0x15D07160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGHECGPBNPI"; using Fn = Fn_EGHECGPBNPI; };
    ::System::Void EGHECGPBNPI(::RPG::GameCore::BattleVersusClickQTEConfig* a1, ::RPG::GameCore::TaskContext* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDIJGDEHAIN_EGHECGPBNPI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BattleVersusClickQTEConfig*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDIJGDEHAIN_EGHECGPBNPI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EDIJGDEHAIN) == 0x80, "EDIJGDEHAIN size mismatch");
static_assert(offsetof(EDIJGDEHAIN, GHDIMNMDKBN) == 0x48, "EDIJGDEHAIN.GHDIMNMDKBN offset mismatch");
static_assert(offsetof(EDIJGDEHAIN, FOOACKFOING) == 0x50, "EDIJGDEHAIN.FOOACKFOING offset mismatch");
static_assert(offsetof(EDIJGDEHAIN, BPELOLLILDK) == 0x58, "EDIJGDEHAIN.BPELOLLILDK offset mismatch");
static_assert(offsetof(EDIJGDEHAIN, OOOAEGPJECD) == 0x60, "EDIJGDEHAIN.OOOAEGPJECD offset mismatch");
static_assert(offsetof(EDIJGDEHAIN, OCKLDNKHHHG) == 0x68, "EDIJGDEHAIN.OCKLDNKHHHG offset mismatch");
static_assert(offsetof(EDIJGDEHAIN, MPHNBEOHEHK) == 0x6C, "EDIJGDEHAIN.MPHNBEOHEHK offset mismatch");
static_assert(offsetof(EDIJGDEHAIN, CJDMFDGGAND) == 0x70, "EDIJGDEHAIN.CJDMFDGGAND offset mismatch");
static_assert(offsetof(EDIJGDEHAIN, DDOGPCKGEAI) == 0x74, "EDIJGDEHAIN.DDOGPCKGEAI offset mismatch");
static_assert(offsetof(EDIJGDEHAIN, EFJAHDEMACL) == 0x78, "EDIJGDEHAIN.EFJAHDEMACL offset mismatch");
UNITYSDK_DIAG_POP
