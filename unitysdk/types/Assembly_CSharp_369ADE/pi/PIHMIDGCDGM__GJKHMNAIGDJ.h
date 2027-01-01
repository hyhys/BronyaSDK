#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PIHMIDGCDGM_GJKHMNAIGDJ_CTOR_OFFSET UNITYSDK_OFFSET(0xD3A88A0)

namespace offsets {
struct PIHMIDGCDGM__GJKHMNAIGDJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75182u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DOLKMGHOGBM = 0x10u;
    static constexpr ::std::size_t kField_IAENPHEPKGD = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3A88A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PIHMIDGCDGM__GJKHMNAIGDJ_TypeDefinitionIndex = 75182u;
#pragma pack(push, 1)
class PIHMIDGCDGM__GJKHMNAIGDJ : public ::Il2CppObject {
public:
    ::RPG::GameCore::BattleInstance* DOLKMGHOGBM; // 0x10
    ::MMHPBKNKBGP__LFKLEKMDBOI* IAENPHEPKGD; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3A88A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIHMIDGCDGM_GJKHMNAIGDJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIHMIDGCDGM_GJKHMNAIGDJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PIHMIDGCDGM__GJKHMNAIGDJ) == 0x20, "PIHMIDGCDGM__GJKHMNAIGDJ size mismatch");
static_assert(offsetof(PIHMIDGCDGM__GJKHMNAIGDJ, DOLKMGHOGBM) == 0x10, "PIHMIDGCDGM__GJKHMNAIGDJ.DOLKMGHOGBM offset mismatch");
static_assert(offsetof(PIHMIDGCDGM__GJKHMNAIGDJ, IAENPHEPKGD) == 0x18, "PIHMIDGCDGM__GJKHMNAIGDJ.IAENPHEPKGD offset mismatch");
UNITYSDK_DIAG_POP
