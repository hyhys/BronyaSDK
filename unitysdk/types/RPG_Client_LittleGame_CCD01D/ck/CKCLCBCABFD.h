#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CKCLCBCABFD_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA41A50)

namespace offsets {
struct CKCLCBCABFD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44476u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OGKKJKFNCFL = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA41A50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CKCLCBCABFD_TypeDefinitionIndex = 44476u;
#pragma pack(push, 1)
class CKCLCBCABFD : public ::Il2CppObject {
public:
    ::Il2CppList<::LNBHAKPMAAD*>* OGKKJKFNCFL; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA41A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKCLCBCABFD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKCLCBCABFD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CKCLCBCABFD) == 0x18, "CKCLCBCABFD size mismatch");
static_assert(offsetof(CKCLCBCABFD, OGKKJKFNCFL) == 0x10, "CKCLCBCABFD.OGKKJKFNCFL offset mismatch");
UNITYSDK_DIAG_POP
