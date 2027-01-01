#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NKAKKMMLOPA_CTOR_OFFSET UNITYSDK_OFFSET(0xCCBF470)

namespace offsets {
struct NKAKKMMLOPA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49321u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HOHCBNCEJBF = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCCBF470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NKAKKMMLOPA_TypeDefinitionIndex = 49321u;
#pragma pack(push, 1)
class NKAKKMMLOPA : public ::Il2CppObject {
public:
    ::System::Single HOHCBNCEJBF; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCCBF470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKAKKMMLOPA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKAKKMMLOPA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NKAKKMMLOPA) == 0x18, "NKAKKMMLOPA size mismatch");
static_assert(offsetof(NKAKKMMLOPA, HOHCBNCEJBF) == 0x10, "NKAKKMMLOPA.HOHCBNCEJBF offset mismatch");
UNITYSDK_DIAG_POP
