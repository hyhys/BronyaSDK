#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mu/MusicRhythmPropType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define JONAOEKOCEI_PDDPKCAKGJM_CTOR_OFFSET UNITYSDK_OFFSET(0xC1C7340)
#define JONAOEKOCEI_PDDPKCAKGJM_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xC1C7050)
#define JONAOEKOCEI_PDDPKCAKGJM_FIIPIACAIAC_OFFSET UNITYSDK_OFFSET(0xC1C77D0)

namespace offsets {
struct JONAOEKOCEI__PDDPKCAKGJM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62620u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EOBLJJBOBIN = 0x10u;
    static constexpr ::std::size_t kField_OENAMINOLLF = 0x18u;
    static constexpr ::std::size_t kField_FOPCFKFAGPM = 0x20u;
    static constexpr ::std::size_t kField_BKLBJFJHOLF = 0x28u;
    static constexpr ::std::size_t kField_DJHILJPDNPP = 0x30u;
    static constexpr ::std::size_t kField_GMPGDEINODK = 0x34u;
    static constexpr ::std::size_t kField_CAGCHKJHMPD = 0x38u;
    static constexpr ::std::size_t kField_DOLFIMKHDPI = 0x3Cu;
    static constexpr ::std::size_t kField_EBDMPMAPMOB = 0x40u;
    static constexpr ::std::size_t kField_EDLHLKAFDFA = 0x44u;
    static constexpr ::std::size_t kField_AMMPNOLLCIN = 0x50u;
    static constexpr ::std::size_t kField_EMNLCPDHLFF = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1C7340u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xC1C7050u;
    static constexpr ::std::uintptr_t kRva_FIIPIACAIAC = 0xC1C77D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JONAOEKOCEI__PDDPKCAKGJM_TypeDefinitionIndex = 62620u;
#pragma pack(push, 1)
class JONAOEKOCEI__PDDPKCAKGJM : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* EOBLJJBOBIN; // 0x10
    ::System::String* OENAMINOLLF; // 0x18
    ::UnityEngine::Animator* FOPCFKFAGPM; // 0x20
    ::RPG::GameCore::TransformComponent* BKLBJFJHOLF; // 0x28
    ::System::UInt32 DJHILJPDNPP; // 0x30
    ::RPG::Client::Prop::MusicRhythmPropType GMPGDEINODK; // 0x34
    ::System::Boolean CAGCHKJHMPD; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::System::UInt32 DOLFIMKHDPI; // 0x3C
    ::System::Single EBDMPMAPMOB; // 0x40
    ::UnityEngine::Vector3 EDLHLKAFDFA; // 0x44
    ::System::UInt32 AMMPNOLLCIN; // 0x50
    ::System::UInt32 EMNLCPDHLFF; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1C7340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JONAOEKOCEI_PDDPKCAKGJM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JONAOEKOCEI_PDDPKCAKGJM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xC1C7050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JONAOEKOCEI_PDDPKCAKGJM_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JONAOEKOCEI_PDDPKCAKGJM_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FIIPIACAIAC = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_FIIPIACAIAC { static constexpr ::std::uintptr_t rva = 0xC1C77D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIIPIACAIAC"; using Fn = Fn_FIIPIACAIAC; };
    ::System::Void FIIPIACAIAC(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JONAOEKOCEI_PDDPKCAKGJM_FIIPIACAIAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JONAOEKOCEI_PDDPKCAKGJM_FIIPIACAIAC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JONAOEKOCEI__PDDPKCAKGJM) == 0x58, "JONAOEKOCEI__PDDPKCAKGJM size mismatch");
static_assert(offsetof(JONAOEKOCEI__PDDPKCAKGJM, EOBLJJBOBIN) == 0x10, "JONAOEKOCEI__PDDPKCAKGJM.EOBLJJBOBIN offset mismatch");
static_assert(offsetof(JONAOEKOCEI__PDDPKCAKGJM, OENAMINOLLF) == 0x18, "JONAOEKOCEI__PDDPKCAKGJM.OENAMINOLLF offset mismatch");
static_assert(offsetof(JONAOEKOCEI__PDDPKCAKGJM, FOPCFKFAGPM) == 0x20, "JONAOEKOCEI__PDDPKCAKGJM.FOPCFKFAGPM offset mismatch");
static_assert(offsetof(JONAOEKOCEI__PDDPKCAKGJM, BKLBJFJHOLF) == 0x28, "JONAOEKOCEI__PDDPKCAKGJM.BKLBJFJHOLF offset mismatch");
static_assert(offsetof(JONAOEKOCEI__PDDPKCAKGJM, DJHILJPDNPP) == 0x30, "JONAOEKOCEI__PDDPKCAKGJM.DJHILJPDNPP offset mismatch");
static_assert(offsetof(JONAOEKOCEI__PDDPKCAKGJM, GMPGDEINODK) == 0x34, "JONAOEKOCEI__PDDPKCAKGJM.GMPGDEINODK offset mismatch");
static_assert(offsetof(JONAOEKOCEI__PDDPKCAKGJM, CAGCHKJHMPD) == 0x38, "JONAOEKOCEI__PDDPKCAKGJM.CAGCHKJHMPD offset mismatch");
static_assert(offsetof(JONAOEKOCEI__PDDPKCAKGJM, DOLFIMKHDPI) == 0x3C, "JONAOEKOCEI__PDDPKCAKGJM.DOLFIMKHDPI offset mismatch");
static_assert(offsetof(JONAOEKOCEI__PDDPKCAKGJM, EBDMPMAPMOB) == 0x40, "JONAOEKOCEI__PDDPKCAKGJM.EBDMPMAPMOB offset mismatch");
static_assert(offsetof(JONAOEKOCEI__PDDPKCAKGJM, EDLHLKAFDFA) == 0x44, "JONAOEKOCEI__PDDPKCAKGJM.EDLHLKAFDFA offset mismatch");
static_assert(offsetof(JONAOEKOCEI__PDDPKCAKGJM, AMMPNOLLCIN) == 0x50, "JONAOEKOCEI__PDDPKCAKGJM.AMMPNOLLCIN offset mismatch");
static_assert(offsetof(JONAOEKOCEI__PDDPKCAKGJM, EMNLCPDHLFF) == 0x54, "JONAOEKOCEI__PDDPKCAKGJM.EMNLCPDHLFF offset mismatch");
UNITYSDK_DIAG_POP
