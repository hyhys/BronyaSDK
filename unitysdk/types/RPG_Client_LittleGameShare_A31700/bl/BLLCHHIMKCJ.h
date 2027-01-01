#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define BLLCHHIMKCJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1E584C60)

namespace offsets {
struct BLLCHHIMKCJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38151u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JGBLHPBKIFP = 0x10u;
    static constexpr ::std::size_t kField_GECBBOEPHFC = 0x14u;
    static constexpr ::std::size_t kField_DPKMOFJOHKB = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E584C60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BLLCHHIMKCJ_TypeDefinitionIndex = 38151u;
#pragma pack(push, 1)
class BLLCHHIMKCJ : public ::Il2CppObject {
public:
    ::System::Single JGBLHPBKIFP; // 0x10
    ::System::Boolean GECBBOEPHFC; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::RPG::MVector3 DPKMOFJOHKB; // 0x18
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E584C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLLCHHIMKCJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLLCHHIMKCJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BLLCHHIMKCJ) == 0x28, "BLLCHHIMKCJ size mismatch");
static_assert(offsetof(BLLCHHIMKCJ, JGBLHPBKIFP) == 0x10, "BLLCHHIMKCJ.JGBLHPBKIFP offset mismatch");
static_assert(offsetof(BLLCHHIMKCJ, GECBBOEPHFC) == 0x14, "BLLCHHIMKCJ.GECBBOEPHFC offset mismatch");
static_assert(offsetof(BLLCHHIMKCJ, DPKMOFJOHKB) == 0x18, "BLLCHHIMKCJ.DPKMOFJOHKB offset mismatch");
UNITYSDK_DIAG_POP
