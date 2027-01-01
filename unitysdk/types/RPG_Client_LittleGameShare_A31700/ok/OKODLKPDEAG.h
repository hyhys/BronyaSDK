#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OKODLKPDEAG_CTOR_OFFSET UNITYSDK_OFFSET(0x1E79BF40)

namespace offsets {
struct OKODLKPDEAG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37861u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JBMDOCDAKMH = 0x10u;
    static constexpr ::std::size_t kField_PHLFBFGIKKJ = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E79BF40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OKODLKPDEAG_TypeDefinitionIndex = 37861u;
#pragma pack(push, 1)
class OKODLKPDEAG : public ::Il2CppObject {
public:
    ::JLNOLMNPIGN* JBMDOCDAKMH; // 0x10
    ::JCLBAEHIBLA* PHLFBFGIKKJ; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E79BF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKODLKPDEAG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKODLKPDEAG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OKODLKPDEAG) == 0x20, "OKODLKPDEAG size mismatch");
static_assert(offsetof(OKODLKPDEAG, JBMDOCDAKMH) == 0x10, "OKODLKPDEAG.JBMDOCDAKMH offset mismatch");
static_assert(offsetof(OKODLKPDEAG, PHLFBFGIKKJ) == 0x18, "OKODLKPDEAG.PHLFBFGIKKJ offset mismatch");
UNITYSDK_DIAG_POP
