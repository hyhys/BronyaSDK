#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LHLEJAADHNE_CTOR_OFFSET UNITYSDK_OFFSET(0xC6B1170)

namespace offsets {
struct LHLEJAADHNE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85289u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KDFKDNLNDHN = 0x10u;
    static constexpr ::std::size_t kField_ELIMDKMMGBO = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC6B1170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LHLEJAADHNE_TypeDefinitionIndex = 85289u;
#pragma pack(push, 1)
class LHLEJAADHNE : public ::Il2CppObject {
public:
    ::BJHMBGLPOLB* KDFKDNLNDHN; // 0x10
    ::OOCCBMLAELL* ELIMDKMMGBO; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OOCCBMLAELL*, ::BJHMBGLPOLB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC6B1170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OOCCBMLAELL* a1, ::BJHMBGLPOLB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHLEJAADHNE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OOCCBMLAELL*, ::BJHMBGLPOLB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHLEJAADHNE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LHLEJAADHNE) == 0x20, "LHLEJAADHNE size mismatch");
static_assert(offsetof(LHLEJAADHNE, KDFKDNLNDHN) == 0x10, "LHLEJAADHNE.KDFKDNLNDHN offset mismatch");
static_assert(offsetof(LHLEJAADHNE, ELIMDKMMGBO) == 0x18, "LHLEJAADHNE.ELIMDKMMGBO offset mismatch");
UNITYSDK_DIAG_POP
