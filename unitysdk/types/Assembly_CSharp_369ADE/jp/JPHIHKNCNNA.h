#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JPHIHKNCNNA_CTOR_OFFSET UNITYSDK_OFFSET(0xC1DC090)

namespace offsets {
struct JPHIHKNCNNA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85297u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KDFKDNLNDHN = 0x10u;
    static constexpr ::std::size_t kField_ELIMDKMMGBO = 0x18u;
    static constexpr ::std::size_t kField_BLGKHCMDJJP = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1DC090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JPHIHKNCNNA_TypeDefinitionIndex = 85297u;
#pragma pack(push, 1)
class JPHIHKNCNNA : public ::Il2CppObject {
public:
    ::BJHMBGLPOLB* KDFKDNLNDHN; // 0x10
    ::OOCCBMLAELL* ELIMDKMMGBO; // 0x18
    ::KOIACJAJFEC* BLGKHCMDJJP; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OOCCBMLAELL*, ::BJHMBGLPOLB*, ::KOIACJAJFEC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1DC090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OOCCBMLAELL* a1, ::BJHMBGLPOLB* a2, ::KOIACJAJFEC* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPHIHKNCNNA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OOCCBMLAELL*, ::BJHMBGLPOLB*, ::KOIACJAJFEC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPHIHKNCNNA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JPHIHKNCNNA) == 0x28, "JPHIHKNCNNA size mismatch");
static_assert(offsetof(JPHIHKNCNNA, KDFKDNLNDHN) == 0x10, "JPHIHKNCNNA.KDFKDNLNDHN offset mismatch");
static_assert(offsetof(JPHIHKNCNNA, ELIMDKMMGBO) == 0x18, "JPHIHKNCNNA.ELIMDKMMGBO offset mismatch");
static_assert(offsetof(JPHIHKNCNNA, BLGKHCMDJJP) == 0x20, "JPHIHKNCNNA.BLGKHCMDJJP offset mismatch");
UNITYSDK_DIAG_POP
