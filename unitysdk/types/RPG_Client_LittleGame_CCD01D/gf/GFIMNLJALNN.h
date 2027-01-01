#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GFIMNLJALNN_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAD6450)

namespace offsets {
struct GFIMNLJALNN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45278u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HNKGENHMPGH = 0x10u;
    static constexpr ::std::size_t kField_BGEHFMADMJH = 0x18u;
    static constexpr ::std::size_t kField_IFEPJHGNCOI = 0x20u;
    static constexpr ::std::size_t kField_JBCFPAEELBL = 0x24u;
    static constexpr ::std::size_t kField_PNOPJBELEDM = 0x28u;
    static constexpr ::std::size_t kField_DIFPNCHMJBG = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EAD6450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GFIMNLJALNN_TypeDefinitionIndex = 45278u;
#pragma pack(push, 1)
class GFIMNLJALNN : public ::Il2CppObject {
public:
    ::System::String* HNKGENHMPGH; // 0x10
    ::System::String* BGEHFMADMJH; // 0x18
    ::System::Single IFEPJHGNCOI; // 0x20
    ::System::Single JBCFPAEELBL; // 0x24
    ::System::Single PNOPJBELEDM; // 0x28
    ::System::Single DIFPNCHMJBG; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::FiveDimMusicInfo*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EAD6450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::FiveDimMusicInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFIMNLJALNN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FiveDimMusicInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFIMNLJALNN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GFIMNLJALNN) == 0x30, "GFIMNLJALNN size mismatch");
static_assert(offsetof(GFIMNLJALNN, HNKGENHMPGH) == 0x10, "GFIMNLJALNN.HNKGENHMPGH offset mismatch");
static_assert(offsetof(GFIMNLJALNN, BGEHFMADMJH) == 0x18, "GFIMNLJALNN.BGEHFMADMJH offset mismatch");
static_assert(offsetof(GFIMNLJALNN, IFEPJHGNCOI) == 0x20, "GFIMNLJALNN.IFEPJHGNCOI offset mismatch");
static_assert(offsetof(GFIMNLJALNN, JBCFPAEELBL) == 0x24, "GFIMNLJALNN.JBCFPAEELBL offset mismatch");
static_assert(offsetof(GFIMNLJALNN, PNOPJBELEDM) == 0x28, "GFIMNLJALNN.PNOPJBELEDM offset mismatch");
static_assert(offsetof(GFIMNLJALNN, DIFPNCHMJBG) == 0x2C, "GFIMNLJALNN.DIFPNCHMJBG offset mismatch");
UNITYSDK_DIAG_POP
