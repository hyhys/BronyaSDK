#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FFDPILCDNLE_MJOEKAJIOJP_CTOR_OFFSET UNITYSDK_OFFSET(0x17177E50)

namespace offsets {
struct FFDPILCDNLE__MJOEKAJIOJP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70933u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsLike = 0x10u;
    static constexpr ::std::size_t kField_LikeCount = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17177E50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FFDPILCDNLE__MJOEKAJIOJP_TypeDefinitionIndex = 70933u;
#pragma pack(push, 1)
class FFDPILCDNLE__MJOEKAJIOJP : public ::Il2CppObject {
public:
    ::System::Boolean IsLike; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::System::UInt64 LikeCount; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17177E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFDPILCDNLE_MJOEKAJIOJP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFDPILCDNLE_MJOEKAJIOJP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FFDPILCDNLE__MJOEKAJIOJP) == 0x20, "FFDPILCDNLE__MJOEKAJIOJP size mismatch");
static_assert(offsetof(FFDPILCDNLE__MJOEKAJIOJP, IsLike) == 0x10, "FFDPILCDNLE__MJOEKAJIOJP.IsLike offset mismatch");
static_assert(offsetof(FFDPILCDNLE__MJOEKAJIOJP, LikeCount) == 0x18, "FFDPILCDNLE__MJOEKAJIOJP.LikeCount offset mismatch");
UNITYSDK_DIAG_POP
