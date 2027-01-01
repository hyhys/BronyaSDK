#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NJMLJBNICND_HJCMAPMHLCJ_CTOR_OFFSET UNITYSDK_OFFSET(0xCCB1A00)

namespace offsets {
struct NJMLJBNICND__HJCMAPMHLCJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82870u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ONMOFBFIOMJ = 0x10u;
    static constexpr ::std::size_t kField_BOOJMDODFBI = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCCB1A00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NJMLJBNICND__HJCMAPMHLCJ_TypeDefinitionIndex = 82870u;
#pragma pack(push, 1)
class NJMLJBNICND__HJCMAPMHLCJ : public ::Il2CppObject {
public:
    ::ICCLDNDNHPD* ONMOFBFIOMJ; // 0x10
    ::IDGNPKGEKGA* BOOJMDODFBI; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCCB1A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJMLJBNICND_HJCMAPMHLCJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJMLJBNICND_HJCMAPMHLCJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NJMLJBNICND__HJCMAPMHLCJ) == 0x20, "NJMLJBNICND__HJCMAPMHLCJ size mismatch");
static_assert(offsetof(NJMLJBNICND__HJCMAPMHLCJ, ONMOFBFIOMJ) == 0x10, "NJMLJBNICND__HJCMAPMHLCJ.ONMOFBFIOMJ offset mismatch");
static_assert(offsetof(NJMLJBNICND__HJCMAPMHLCJ, BOOJMDODFBI) == 0x18, "NJMLJBNICND__HJCMAPMHLCJ.BOOJMDODFBI offset mismatch");
UNITYSDK_DIAG_POP
