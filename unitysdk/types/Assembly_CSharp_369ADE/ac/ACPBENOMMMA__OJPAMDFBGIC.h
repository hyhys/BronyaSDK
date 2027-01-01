#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ACPBENOMMMA_OJPAMDFBGIC_CTOR_OFFSET UNITYSDK_OFFSET(0xBAE2610)

namespace offsets {
struct ACPBENOMMMA__OJPAMDFBGIC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60834u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BBBFOLNCOBO = 0x10u;
    static constexpr ::std::size_t kField_CPKPOBMFMJI = 0x18u;
    static constexpr ::std::size_t kField_NIJNPFOOJLC = 0x20u;
    static constexpr ::std::size_t kField_GMLKHIBJJLC = 0x28u;
    static constexpr ::std::size_t kField_OEOOFDAGECM = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBAE2610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ACPBENOMMMA__OJPAMDFBGIC_TypeDefinitionIndex = 60834u;
#pragma pack(push, 1)
class ACPBENOMMMA__OJPAMDFBGIC : public ::Il2CppObject {
public:
    ::RPG::Client::Prop::RogueDLCRayModule* BBBFOLNCOBO; // 0x10
    ::RPG::Client::MonoEffect* CPKPOBMFMJI; // 0x18
    ::UnityEngine::Transform* NIJNPFOOJLC; // 0x20
    ::RPG::GameCore::GameEntity* GMLKHIBJJLC; // 0x28
    ::RPG::GameCore::AnchorInfo* OEOOFDAGECM; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBAE2610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACPBENOMMMA_OJPAMDFBGIC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACPBENOMMMA_OJPAMDFBGIC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ACPBENOMMMA__OJPAMDFBGIC) == 0x38, "ACPBENOMMMA__OJPAMDFBGIC size mismatch");
static_assert(offsetof(ACPBENOMMMA__OJPAMDFBGIC, BBBFOLNCOBO) == 0x10, "ACPBENOMMMA__OJPAMDFBGIC.BBBFOLNCOBO offset mismatch");
static_assert(offsetof(ACPBENOMMMA__OJPAMDFBGIC, CPKPOBMFMJI) == 0x18, "ACPBENOMMMA__OJPAMDFBGIC.CPKPOBMFMJI offset mismatch");
static_assert(offsetof(ACPBENOMMMA__OJPAMDFBGIC, NIJNPFOOJLC) == 0x20, "ACPBENOMMMA__OJPAMDFBGIC.NIJNPFOOJLC offset mismatch");
static_assert(offsetof(ACPBENOMMMA__OJPAMDFBGIC, GMLKHIBJJLC) == 0x28, "ACPBENOMMMA__OJPAMDFBGIC.GMLKHIBJJLC offset mismatch");
static_assert(offsetof(ACPBENOMMMA__OJPAMDFBGIC, OEOOFDAGECM) == 0x30, "ACPBENOMMMA__OJPAMDFBGIC.OEOOFDAGECM offset mismatch");
UNITYSDK_DIAG_POP
