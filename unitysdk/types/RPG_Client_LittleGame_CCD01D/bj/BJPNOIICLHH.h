#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BJPNOIICLHH_CTOR_OFFSET UNITYSDK_OFFSET(0x1E88AEA0)

namespace offsets {
struct BJPNOIICLHH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43625u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ODPDOBEGCOE = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E88AEA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BJPNOIICLHH_TypeDefinitionIndex = 43625u;
#pragma pack(push, 1)
class BJPNOIICLHH : public ::Il2CppObject {
public:
    ::JKDLIBFIHAB* ODPDOBEGCOE; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E88AEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJPNOIICLHH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJPNOIICLHH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BJPNOIICLHH) == 0x18, "BJPNOIICLHH size mismatch");
static_assert(offsetof(BJPNOIICLHH, ODPDOBEGCOE) == 0x10, "BJPNOIICLHH.ODPDOBEGCOE offset mismatch");
UNITYSDK_DIAG_POP
