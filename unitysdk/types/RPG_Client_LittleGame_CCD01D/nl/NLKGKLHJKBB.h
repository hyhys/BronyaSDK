#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChimeraDuelBuffType.h"

#define NLKGKLHJKBB_CTOR_OFFSET UNITYSDK_OFFSET(0x1E984800)

namespace offsets {
struct NLKGKLHJKBB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43555u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GFNAPNFFGPJ = 0x10u;
    static constexpr ::std::size_t kField_HPBAMMEFDMK = 0x18u;
    static constexpr ::std::size_t kField_IEHPFADHJFD = 0x20u;
    static constexpr ::std::size_t kField_GICAACBGEIP = 0x24u;
    static constexpr ::std::size_t kField_BOKJJKFCFME = 0x28u;
    static constexpr ::std::size_t kField_LMIODAHFGOA = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E984800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NLKGKLHJKBB_TypeDefinitionIndex = 43555u;
#pragma pack(push, 1)
class NLKGKLHJKBB : public ::Il2CppObject {
public:
    ::System::String* GFNAPNFFGPJ; // 0x10
    ::RPG::GameCore::ChimeraDuelEffectConfig* HPBAMMEFDMK; // 0x18
    ::System::Int32 IEHPFADHJFD; // 0x20
    ::System::Int32 GICAACBGEIP; // 0x24
    ::System::UInt32 BOKJJKFCFME; // 0x28
    ::RPG::GameCore::ChimeraDuelBuffType LMIODAHFGOA; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E984800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLKGKLHJKBB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLKGKLHJKBB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NLKGKLHJKBB) == 0x30, "NLKGKLHJKBB size mismatch");
static_assert(offsetof(NLKGKLHJKBB, GFNAPNFFGPJ) == 0x10, "NLKGKLHJKBB.GFNAPNFFGPJ offset mismatch");
static_assert(offsetof(NLKGKLHJKBB, HPBAMMEFDMK) == 0x18, "NLKGKLHJKBB.HPBAMMEFDMK offset mismatch");
static_assert(offsetof(NLKGKLHJKBB, IEHPFADHJFD) == 0x20, "NLKGKLHJKBB.IEHPFADHJFD offset mismatch");
static_assert(offsetof(NLKGKLHJKBB, GICAACBGEIP) == 0x24, "NLKGKLHJKBB.GICAACBGEIP offset mismatch");
static_assert(offsetof(NLKGKLHJKBB, BOKJJKFCFME) == 0x28, "NLKGKLHJKBB.BOKJJKFCFME offset mismatch");
static_assert(offsetof(NLKGKLHJKBB, LMIODAHFGOA) == 0x2C, "NLKGKLHJKBB.LMIODAHFGOA offset mismatch");
UNITYSDK_DIAG_POP
