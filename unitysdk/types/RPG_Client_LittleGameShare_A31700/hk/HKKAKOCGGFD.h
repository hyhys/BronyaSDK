#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HKKAKOCGGFD_CTOR_OFFSET UNITYSDK_OFFSET(0x1E62C610)

namespace offsets {
struct HKKAKOCGGFD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38756u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MHLGBPAABOP = 0x10u;
    static constexpr ::std::size_t kField_CAHHEOFINLB = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E62C610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HKKAKOCGGFD_TypeDefinitionIndex = 38756u;
#pragma pack(push, 1)
class HKKAKOCGGFD : public ::Il2CppObject {
public:
    ::System::Int32 MHLGBPAABOP; // 0x10
    ::System::Int32 CAHHEOFINLB; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E62C610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKKAKOCGGFD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKKAKOCGGFD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HKKAKOCGGFD) == 0x18, "HKKAKOCGGFD size mismatch");
static_assert(offsetof(HKKAKOCGGFD, MHLGBPAABOP) == 0x10, "HKKAKOCGGFD.MHLGBPAABOP offset mismatch");
static_assert(offsetof(HKKAKOCGGFD, CAHHEOFINLB) == 0x14, "HKKAKOCGGFD.CAHHEOFINLB offset mismatch");
UNITYSDK_DIAG_POP
