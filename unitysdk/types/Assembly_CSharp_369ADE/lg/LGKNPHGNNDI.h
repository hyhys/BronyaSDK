#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/eb/EB51RacingResultState.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define LGKNPHGNNDI_CTOR_OFFSET UNITYSDK_OFFSET(0xC68F4F0)

namespace offsets {
struct LGKNPHGNNDI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87510u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JIKBDNPAIFO = 0x10u;
    static constexpr ::std::size_t kField_ABOAHHIAIMC = 0x18u;
    static constexpr ::std::size_t kField_DOBAKDMANPL = 0x20u;
    static constexpr ::std::size_t kField_ACFGMFBOFJB = 0x28u;
    static constexpr ::std::size_t kField_GBJLLAJJEOL = 0x30u;
    static constexpr ::std::size_t kField_DHHGLHOOCMA = 0x34u;
    static constexpr ::std::size_t kField_PBFLDDKDJNB = 0x35u;
    static constexpr ::std::size_t kField_POFLNFDFEKB = 0x38u;
    static constexpr ::std::size_t kField_JPLBGHENAPG = 0x48u;
    static constexpr ::std::size_t kField_NKPLIFKDJEO = 0x4Cu;
    static constexpr ::std::size_t kField_ODLCDAGDNDE = 0x4Du;
    static constexpr ::std::size_t kField_ONEPBLBGLKO = 0x4Eu;
    static constexpr ::std::size_t kField_HFICBGPNKKP = 0x4Fu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC68F4F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LGKNPHGNNDI_TypeDefinitionIndex = 87510u;
#pragma pack(push, 1)
class LGKNPHGNNDI : public ::Il2CppObject {
public:
    ::System::String* JIKBDNPAIFO; // 0x10
    ::System::String* ABOAHHIAIMC; // 0x18
    ::System::String* DOBAKDMANPL; // 0x20
    ::System::String* ACFGMFBOFJB; // 0x28
    ::System::Int32 GBJLLAJJEOL; // 0x30
    ::System::Boolean DHHGLHOOCMA; // 0x34
    ::System::Boolean PBFLDDKDJNB; // 0x35
    ::std::uint8_t _pad_0x36[0x2];
    ::RPG::Client::TextID POFLNFDFEKB; // 0x38
    ::RPG::Client::B51Racing::EB51RacingResultState JPLBGHENAPG; // 0x48
    ::System::Boolean NKPLIFKDJEO; // 0x4C
    ::System::Boolean ODLCDAGDNDE; // 0x4D
    ::System::Boolean ONEPBLBGLKO; // 0x4E
    ::System::Boolean HFICBGPNKKP; // 0x4F
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC68F4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGKNPHGNNDI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGKNPHGNNDI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LGKNPHGNNDI) == 0x50, "LGKNPHGNNDI size mismatch");
static_assert(offsetof(LGKNPHGNNDI, JIKBDNPAIFO) == 0x10, "LGKNPHGNNDI.JIKBDNPAIFO offset mismatch");
static_assert(offsetof(LGKNPHGNNDI, ABOAHHIAIMC) == 0x18, "LGKNPHGNNDI.ABOAHHIAIMC offset mismatch");
static_assert(offsetof(LGKNPHGNNDI, DOBAKDMANPL) == 0x20, "LGKNPHGNNDI.DOBAKDMANPL offset mismatch");
static_assert(offsetof(LGKNPHGNNDI, ACFGMFBOFJB) == 0x28, "LGKNPHGNNDI.ACFGMFBOFJB offset mismatch");
static_assert(offsetof(LGKNPHGNNDI, GBJLLAJJEOL) == 0x30, "LGKNPHGNNDI.GBJLLAJJEOL offset mismatch");
static_assert(offsetof(LGKNPHGNNDI, DHHGLHOOCMA) == 0x34, "LGKNPHGNNDI.DHHGLHOOCMA offset mismatch");
static_assert(offsetof(LGKNPHGNNDI, PBFLDDKDJNB) == 0x35, "LGKNPHGNNDI.PBFLDDKDJNB offset mismatch");
static_assert(offsetof(LGKNPHGNNDI, POFLNFDFEKB) == 0x38, "LGKNPHGNNDI.POFLNFDFEKB offset mismatch");
static_assert(offsetof(LGKNPHGNNDI, JPLBGHENAPG) == 0x48, "LGKNPHGNNDI.JPLBGHENAPG offset mismatch");
static_assert(offsetof(LGKNPHGNNDI, NKPLIFKDJEO) == 0x4C, "LGKNPHGNNDI.NKPLIFKDJEO offset mismatch");
static_assert(offsetof(LGKNPHGNNDI, ODLCDAGDNDE) == 0x4D, "LGKNPHGNNDI.ODLCDAGDNDE offset mismatch");
static_assert(offsetof(LGKNPHGNNDI, ONEPBLBGLKO) == 0x4E, "LGKNPHGNNDI.ONEPBLBGLKO offset mismatch");
static_assert(offsetof(LGKNPHGNNDI, HFICBGPNKKP) == 0x4F, "LGKNPHGNNDI.HFICBGPNKKP offset mismatch");
UNITYSDK_DIAG_POP
