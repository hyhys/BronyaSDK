#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ca/CakeRaceCellType.h"

#define IPOPGAAKKAD_ALOAADBIKBP_CTOR_OFFSET UNITYSDK_OFFSET(0x1E6B0190)

namespace offsets {
struct IPOPGAAKKAD__ALOAADBIKBP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38895u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OECDFCKDPGK = 0x10u;
    static constexpr ::std::size_t kField_IDGNLJPNCFD = 0x14u;
    static constexpr ::std::size_t kField_BDCFLFPLDAN = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E6B0190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IPOPGAAKKAD__ALOAADBIKBP_TypeDefinitionIndex = 38895u;
#pragma pack(push, 1)
class IPOPGAAKKAD__ALOAADBIKBP : public ::Il2CppObject {
public:
    ::RPG::GameCore::CakeRaceCellType OECDFCKDPGK; // 0x10
    ::System::UInt32 IDGNLJPNCFD; // 0x14
    ::System::UInt32 BDCFLFPLDAN; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E6B0190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPOPGAAKKAD_ALOAADBIKBP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPOPGAAKKAD_ALOAADBIKBP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IPOPGAAKKAD__ALOAADBIKBP) == 0x20, "IPOPGAAKKAD__ALOAADBIKBP size mismatch");
static_assert(offsetof(IPOPGAAKKAD__ALOAADBIKBP, OECDFCKDPGK) == 0x10, "IPOPGAAKKAD__ALOAADBIKBP.OECDFCKDPGK offset mismatch");
static_assert(offsetof(IPOPGAAKKAD__ALOAADBIKBP, IDGNLJPNCFD) == 0x14, "IPOPGAAKKAD__ALOAADBIKBP.IDGNLJPNCFD offset mismatch");
static_assert(offsetof(IPOPGAAKKAD__ALOAADBIKBP, BDCFLFPLDAN) == 0x18, "IPOPGAAKKAD__ALOAADBIKBP.BDCFLFPLDAN offset mismatch");
UNITYSDK_DIAG_POP
