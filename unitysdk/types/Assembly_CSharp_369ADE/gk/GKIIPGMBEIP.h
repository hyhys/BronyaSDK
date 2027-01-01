#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/ac/ACINIALAFDE.h"

#define GKIIPGMBEIP_CTOR_OFFSET UNITYSDK_OFFSET(0x17536F70)
#define GKIIPGMBEIP_DHOCFJDCLLN_OFFSET UNITYSDK_OFFSET(0x17537090)

namespace offsets {
struct GKIIPGMBEIP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65757u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BBBMGEAKHEB = 0x10u;
    static constexpr ::std::size_t kField_ACCJKGEKHKP = 0x18u;
    static constexpr ::std::size_t kField_FMDMKNPNBAM = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17536F70u;
    static constexpr ::std::uintptr_t kRva_DHOCFJDCLLN = 0x17537090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GKIIPGMBEIP_TypeDefinitionIndex = 65757u;
#pragma pack(push, 1)
class GKIIPGMBEIP : public ::Il2CppObject {
public:
    ::RPG::AvatarSystem::IAvatar* BBBMGEAKHEB; // 0x10
    ::System::UInt32 ACCJKGEKHKP; // 0x18
    ::ACINIALAFDE FMDMKNPNBAM; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LBKMCGDMNJO*, ::OINNEGOFKAA*, ::LOJIKMHLCBL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17536F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LBKMCGDMNJO* a1, ::OINNEGOFKAA* a2, ::LOJIKMHLCBL* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKIIPGMBEIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LBKMCGDMNJO*, ::OINNEGOFKAA*, ::LOJIKMHLCBL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKIIPGMBEIP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DHOCFJDCLLN = ::RPG::AvatarSystem::IAvatar* (*)(void*, const ::MethodInfo*);
    struct Hook_DHOCFJDCLLN { static constexpr ::std::uintptr_t rva = 0x17537090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHOCFJDCLLN"; using Fn = Fn_DHOCFJDCLLN; };
    ::RPG::AvatarSystem::IAvatar* DHOCFJDCLLN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKIIPGMBEIP_DHOCFJDCLLN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKIIPGMBEIP_DHOCFJDCLLN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GKIIPGMBEIP) == 0x20, "GKIIPGMBEIP size mismatch");
static_assert(offsetof(GKIIPGMBEIP, BBBMGEAKHEB) == 0x10, "GKIIPGMBEIP.BBBMGEAKHEB offset mismatch");
static_assert(offsetof(GKIIPGMBEIP, ACCJKGEKHKP) == 0x18, "GKIIPGMBEIP.ACCJKGEKHKP offset mismatch");
static_assert(offsetof(GKIIPGMBEIP, FMDMKNPNBAM) == 0x1C, "GKIIPGMBEIP.FMDMKNPNBAM offset mismatch");
UNITYSDK_DIAG_POP
