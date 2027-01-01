#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KCEOHCCIPIE_FCHBMAIMAJI_CTOR_OFFSET UNITYSDK_OFFSET(0xC2A3530)

namespace offsets {
struct KCEOHCCIPIE__FCHBMAIMAJI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75177u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GGKGFABFGFE = 0x10u;
    static constexpr ::std::size_t kField_FJCAKOIDONG = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2A3530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KCEOHCCIPIE__FCHBMAIMAJI_TypeDefinitionIndex = 75177u;
#pragma pack(push, 1)
class KCEOHCCIPIE__FCHBMAIMAJI : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x10
    ::RPG::Client::BattleSilverWolf999CustomUIData* FJCAKOIDONG; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2A3530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCEOHCCIPIE_FCHBMAIMAJI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCEOHCCIPIE_FCHBMAIMAJI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KCEOHCCIPIE__FCHBMAIMAJI) == 0x20, "KCEOHCCIPIE__FCHBMAIMAJI size mismatch");
static_assert(offsetof(KCEOHCCIPIE__FCHBMAIMAJI, GGKGFABFGFE) == 0x10, "KCEOHCCIPIE__FCHBMAIMAJI.GGKGFABFGFE offset mismatch");
static_assert(offsetof(KCEOHCCIPIE__FCHBMAIMAJI, FJCAKOIDONG) == 0x18, "KCEOHCCIPIE__FCHBMAIMAJI.FJCAKOIDONG offset mismatch");
UNITYSDK_DIAG_POP
