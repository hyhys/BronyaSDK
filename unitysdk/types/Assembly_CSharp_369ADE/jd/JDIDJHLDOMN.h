#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridTag.h"

#define JDIDJHLDOMN_CTOR_OFFSET UNITYSDK_OFFSET(0xBFD9250)

namespace offsets {
struct JDIDJHLDOMN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69076u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BKFKAGDNGNN = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBFD9250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JDIDJHLDOMN_TypeDefinitionIndex = 69076u;
#pragma pack(push, 1)
class JDIDJHLDOMN : public ::Il2CppObject {
public:
    ::RPG::GameCore::Match3::GridTag BKFKAGDNGNN; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBFD9250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDIDJHLDOMN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDIDJHLDOMN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JDIDJHLDOMN) == 0x18, "JDIDJHLDOMN size mismatch");
static_assert(offsetof(JDIDJHLDOMN, BKFKAGDNGNN) == 0x10, "JDIDJHLDOMN.BKFKAGDNGNN offset mismatch");
UNITYSDK_DIAG_POP
