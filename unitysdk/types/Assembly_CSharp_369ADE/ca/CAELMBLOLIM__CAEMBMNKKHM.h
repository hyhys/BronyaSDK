#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CAELMBLOLIM_CAEMBMNKKHM_CTOR_OFFSET UNITYSDK_OFFSET(0xD5237A0)

namespace offsets {
struct CAELMBLOLIM__CAEMBMNKKHM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63003u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FMJPMFEDIJL = 0x10u;
    static constexpr ::std::size_t kField_OFHDAHHPNPJ = 0x18u;
    static constexpr ::std::size_t kField_NMELLLLPDPM = 0x20u;
    static constexpr ::std::size_t kField_IFCOJBEEAKG = 0x28u;
    static constexpr ::std::size_t kField_MKLOJCHCKPN = 0x30u;
    static constexpr ::std::size_t kField_PDKOBKPIBPN = 0x38u;
    static constexpr ::std::size_t kField_KMIMICFAHAN = 0x40u;
    static constexpr ::std::size_t kField_HGGAFGOICCC = 0x44u;
    static constexpr ::std::size_t kField_OAJHOILAHJG = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD5237A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CAELMBLOLIM__CAEMBMNKKHM_TypeDefinitionIndex = 63003u;
#pragma pack(push, 1)
class CAELMBLOLIM__CAEMBMNKKHM : public ::Il2CppObject {
public:
    ::HCLPKMIIANI* FMJPMFEDIJL; // 0x10
    ::RPG::GameCore::GameEntity* OFHDAHHPNPJ; // 0x18
    ::System::String* NMELLLLPDPM; // 0x20
    ::RPG::GameCore::GameEntity* IFCOJBEEAKG; // 0x28
    ::OEOAMBFMNIB* MKLOJCHCKPN; // 0x30
    ::RPG::GameCore::LittleGameLevelConfig* PDKOBKPIBPN; // 0x38
    ::System::UInt32 KMIMICFAHAN; // 0x40
    ::System::UInt32 HGGAFGOICCC; // 0x44
    ::System::UInt32 OAJHOILAHJG; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD5237A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAELMBLOLIM_CAEMBMNKKHM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAELMBLOLIM_CAEMBMNKKHM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CAELMBLOLIM__CAEMBMNKKHM) == 0x50, "CAELMBLOLIM__CAEMBMNKKHM size mismatch");
static_assert(offsetof(CAELMBLOLIM__CAEMBMNKKHM, FMJPMFEDIJL) == 0x10, "CAELMBLOLIM__CAEMBMNKKHM.FMJPMFEDIJL offset mismatch");
static_assert(offsetof(CAELMBLOLIM__CAEMBMNKKHM, OFHDAHHPNPJ) == 0x18, "CAELMBLOLIM__CAEMBMNKKHM.OFHDAHHPNPJ offset mismatch");
static_assert(offsetof(CAELMBLOLIM__CAEMBMNKKHM, NMELLLLPDPM) == 0x20, "CAELMBLOLIM__CAEMBMNKKHM.NMELLLLPDPM offset mismatch");
static_assert(offsetof(CAELMBLOLIM__CAEMBMNKKHM, IFCOJBEEAKG) == 0x28, "CAELMBLOLIM__CAEMBMNKKHM.IFCOJBEEAKG offset mismatch");
static_assert(offsetof(CAELMBLOLIM__CAEMBMNKKHM, MKLOJCHCKPN) == 0x30, "CAELMBLOLIM__CAEMBMNKKHM.MKLOJCHCKPN offset mismatch");
static_assert(offsetof(CAELMBLOLIM__CAEMBMNKKHM, PDKOBKPIBPN) == 0x38, "CAELMBLOLIM__CAEMBMNKKHM.PDKOBKPIBPN offset mismatch");
static_assert(offsetof(CAELMBLOLIM__CAEMBMNKKHM, KMIMICFAHAN) == 0x40, "CAELMBLOLIM__CAEMBMNKKHM.KMIMICFAHAN offset mismatch");
static_assert(offsetof(CAELMBLOLIM__CAEMBMNKKHM, HGGAFGOICCC) == 0x44, "CAELMBLOLIM__CAEMBMNKKHM.HGGAFGOICCC offset mismatch");
static_assert(offsetof(CAELMBLOLIM__CAEMBMNKKHM, OAJHOILAHJG) == 0x48, "CAELMBLOLIM__CAEMBMNKKHM.OAJHOILAHJG offset mismatch");
UNITYSDK_DIAG_POP
