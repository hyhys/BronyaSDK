#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CAJEEMNJKPB_AHKOMHGMMKB_CTOR_OFFSET UNITYSDK_OFFSET(0xD535BD0)

namespace offsets {
struct CAJEEMNJKPB__AHKOMHGMMKB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75449u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BOGFAIPCLCF = 0x10u;
    static constexpr ::std::size_t kField_ANHEGDAFFJC = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD535BD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CAJEEMNJKPB__AHKOMHGMMKB_TypeDefinitionIndex = 75449u;
#pragma pack(push, 1)
class CAJEEMNJKPB__AHKOMHGMMKB : public ::Il2CppObject {
public:
    ::DJMOOPPAEBM* BOGFAIPCLCF; // 0x10
    ::KOAOAKKCCPK* ANHEGDAFFJC; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD535BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAJEEMNJKPB_AHKOMHGMMKB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAJEEMNJKPB_AHKOMHGMMKB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CAJEEMNJKPB__AHKOMHGMMKB) == 0x20, "CAJEEMNJKPB__AHKOMHGMMKB size mismatch");
static_assert(offsetof(CAJEEMNJKPB__AHKOMHGMMKB, BOGFAIPCLCF) == 0x10, "CAJEEMNJKPB__AHKOMHGMMKB.BOGFAIPCLCF offset mismatch");
static_assert(offsetof(CAJEEMNJKPB__AHKOMHGMMKB, ANHEGDAFFJC) == 0x18, "CAJEEMNJKPB__AHKOMHGMMKB.ANHEGDAFFJC offset mismatch");
UNITYSDK_DIAG_POP
