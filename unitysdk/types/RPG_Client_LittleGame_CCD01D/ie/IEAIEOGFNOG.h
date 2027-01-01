#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IEAIEOGFNOG_CTOR_OFFSET UNITYSDK_OFFSET(0x1EB3FAE0)

namespace offsets {
struct IEAIEOGFNOG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43585u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AKBHBCJCICM = 0x10u;
    static constexpr ::std::size_t kField_HAHEOMFPOLG = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EB3FAE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IEAIEOGFNOG_TypeDefinitionIndex = 43585u;
#pragma pack(push, 1)
class IEAIEOGFNOG : public ::Il2CppObject {
public:
    ::Il2CppObject* AKBHBCJCICM; // 0x10
    ::System::Int32 HAHEOMFPOLG; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EB3FAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEAIEOGFNOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEAIEOGFNOG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IEAIEOGFNOG) == 0x20, "IEAIEOGFNOG size mismatch");
static_assert(offsetof(IEAIEOGFNOG, AKBHBCJCICM) == 0x10, "IEAIEOGFNOG.AKBHBCJCICM offset mismatch");
static_assert(offsetof(IEAIEOGFNOG, HAHEOMFPOLG) == 0x18, "IEAIEOGFNOG.HAHEOMFPOLG offset mismatch");
UNITYSDK_DIAG_POP
