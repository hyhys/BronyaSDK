#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MCMDOMJOAGJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC8B50C0)

namespace offsets {
struct MCMDOMJOAGJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85259u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ELIMDKMMGBO = 0x10u;
    static constexpr ::std::size_t kField_PCPFHELLPJE = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8B50C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MCMDOMJOAGJ_TypeDefinitionIndex = 85259u;
#pragma pack(push, 1)
class MCMDOMJOAGJ : public ::Il2CppObject {
public:
    ::OOCCBMLAELL* ELIMDKMMGBO; // 0x10
    ::Il2CppList<::BJHMBGLPOLB*>* PCPFHELLPJE; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OOCCBMLAELL*, ::Il2CppList<::BJHMBGLPOLB*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8B50C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OOCCBMLAELL* a1, ::Il2CppList<::BJHMBGLPOLB*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCMDOMJOAGJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OOCCBMLAELL*, ::Il2CppList<::BJHMBGLPOLB*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCMDOMJOAGJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MCMDOMJOAGJ) == 0x20, "MCMDOMJOAGJ size mismatch");
static_assert(offsetof(MCMDOMJOAGJ, ELIMDKMMGBO) == 0x10, "MCMDOMJOAGJ.ELIMDKMMGBO offset mismatch");
static_assert(offsetof(MCMDOMJOAGJ, PCPFHELLPJE) == 0x18, "MCMDOMJOAGJ.PCPFHELLPJE offset mismatch");
UNITYSDK_DIAG_POP
