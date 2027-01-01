#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define CBMNFKJDDCL_CTOR_OFFSET UNITYSDK_OFFSET(0xD7D1820)

namespace offsets {
struct CBMNFKJDDCL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60124u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KGONDAOEOIN = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD7D1820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CBMNFKJDDCL_TypeDefinitionIndex = 60124u;
#pragma pack(push, 1)
class CBMNFKJDDCL : public ::Il2CppObject {
public:
    ::RPG::GameCore::FixPoint KGONDAOEOIN; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD7D1820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBMNFKJDDCL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBMNFKJDDCL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CBMNFKJDDCL) == 0x18, "CBMNFKJDDCL size mismatch");
static_assert(offsetof(CBMNFKJDDCL, KGONDAOEOIN) == 0x10, "CBMNFKJDDCL.KGONDAOEOIN offset mismatch");
UNITYSDK_DIAG_POP
