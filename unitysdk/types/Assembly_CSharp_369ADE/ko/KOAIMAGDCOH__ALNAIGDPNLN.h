#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KOAIMAGDCOH_ALNAIGDPNLN_CTOR_OFFSET UNITYSDK_OFFSET(0xC4F0EE0)

namespace offsets {
struct KOAIMAGDCOH__ALNAIGDPNLN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71960u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AACBKNJEJNC = 0x10u;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x18u;
    static constexpr ::std::size_t kField_CLOPOKOLDFO = 0x20u;
    static constexpr ::std::size_t kField_FPMKMOEOCHF = 0x28u;
    static constexpr ::std::size_t kField_JKCIODIHMNC = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4F0EE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KOAIMAGDCOH__ALNAIGDPNLN_TypeDefinitionIndex = 71960u;
#pragma pack(push, 1)
class KOAIMAGDCOH__ALNAIGDPNLN : public ::Il2CppObject {
public:
    ::UnityEngine::Texture2D* AACBKNJEJNC; // 0x10
    ::RPG::GameCore::SceneTVMenuDataRow* EABKOHGCHFP; // 0x18
    ::System::String* CLOPOKOLDFO; // 0x20
    ::System::Int32 FPMKMOEOCHF; // 0x28
    ::System::Boolean JKCIODIHMNC; // 0x2C
    ::std::uint8_t _tail_pad_0x2D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4F0EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOAIMAGDCOH_ALNAIGDPNLN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOAIMAGDCOH_ALNAIGDPNLN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KOAIMAGDCOH__ALNAIGDPNLN) == 0x30, "KOAIMAGDCOH__ALNAIGDPNLN size mismatch");
static_assert(offsetof(KOAIMAGDCOH__ALNAIGDPNLN, AACBKNJEJNC) == 0x10, "KOAIMAGDCOH__ALNAIGDPNLN.AACBKNJEJNC offset mismatch");
static_assert(offsetof(KOAIMAGDCOH__ALNAIGDPNLN, EABKOHGCHFP) == 0x18, "KOAIMAGDCOH__ALNAIGDPNLN.EABKOHGCHFP offset mismatch");
static_assert(offsetof(KOAIMAGDCOH__ALNAIGDPNLN, CLOPOKOLDFO) == 0x20, "KOAIMAGDCOH__ALNAIGDPNLN.CLOPOKOLDFO offset mismatch");
static_assert(offsetof(KOAIMAGDCOH__ALNAIGDPNLN, FPMKMOEOCHF) == 0x28, "KOAIMAGDCOH__ALNAIGDPNLN.FPMKMOEOCHF offset mismatch");
static_assert(offsetof(KOAIMAGDCOH__ALNAIGDPNLN, JKCIODIHMNC) == 0x2C, "KOAIMAGDCOH__ALNAIGDPNLN.JKCIODIHMNC offset mismatch");
UNITYSDK_DIAG_POP
