#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define BKCNJMECPEG_CTOR_OFFSET UNITYSDK_OFFSET(0xC814EB0)

namespace offsets {
struct BKCNJMECPEG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74416u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CGLEPDDLJDE = 0x10u;
    static constexpr ::std::size_t kField_JHFIMKNMGED = 0x18u;
    static constexpr ::std::size_t kField_IFLBAAABKAI = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC814EB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BKCNJMECPEG_TypeDefinitionIndex = 74416u;
#pragma pack(push, 1)
class BKCNJMECPEG : public ::Il2CppObject {
public:
    ::RPG::GameCore::FixPoint CGLEPDDLJDE; // 0x10
    ::RPG::GameCore::FixPoint JHFIMKNMGED; // 0x18
    ::RPG::GameCore::FixPoint IFLBAAABKAI; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC814EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKCNJMECPEG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKCNJMECPEG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BKCNJMECPEG) == 0x28, "BKCNJMECPEG size mismatch");
static_assert(offsetof(BKCNJMECPEG, CGLEPDDLJDE) == 0x10, "BKCNJMECPEG.CGLEPDDLJDE offset mismatch");
static_assert(offsetof(BKCNJMECPEG, JHFIMKNMGED) == 0x18, "BKCNJMECPEG.JHFIMKNMGED offset mismatch");
static_assert(offsetof(BKCNJMECPEG, IFLBAAABKAI) == 0x20, "BKCNJMECPEG.IFLBAAABKAI offset mismatch");
UNITYSDK_DIAG_POP
