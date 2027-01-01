#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ah/AHLEKJMMLBA.h"

#define LKEFMDGOHKL_KMAKLLEGBHI_OFFSET UNITYSDK_OFFSET(0xC72F250)

namespace offsets {
struct LKEFMDGOHKL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65255u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_KMAKLLEGBHI = 0xC72F250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LKEFMDGOHKL_TypeDefinitionIndex = 65255u;
#pragma pack(push, 1)
class LKEFMDGOHKL : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_KMAKLLEGBHI = ::RPG::GameCore::IAvatarPromotionCommonRowWrap* (*)(::AHLEKJMMLBA, const ::MethodInfo*);
    struct Hook_KMAKLLEGBHI { static constexpr ::std::uintptr_t rva = 0xC72F250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMAKLLEGBHI"; using Fn = Fn_KMAKLLEGBHI; };
    static ::RPG::GameCore::IAvatarPromotionCommonRowWrap* KMAKLLEGBHI(::AHLEKJMMLBA a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKEFMDGOHKL_KMAKLLEGBHI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::IAvatarPromotionCommonRowWrap* (*)(::AHLEKJMMLBA, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKEFMDGOHKL_KMAKLLEGBHI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LKEFMDGOHKL) == 0x10, "LKEFMDGOHKL size mismatch");
UNITYSDK_DIAG_POP
