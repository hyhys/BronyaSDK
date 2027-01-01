#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GLKIFLPIBCC_CTOR_OFFSET UNITYSDK_OFFSET(0x1755AC90)

namespace offsets {
struct GLKIFLPIBCC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85279u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ELIMDKMMGBO = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1755AC90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GLKIFLPIBCC_TypeDefinitionIndex = 85279u;
#pragma pack(push, 1)
class GLKIFLPIBCC : public ::Il2CppObject {
public:
    ::OOCCBMLAELL* ELIMDKMMGBO; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OOCCBMLAELL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1755AC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OOCCBMLAELL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLKIFLPIBCC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OOCCBMLAELL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLKIFLPIBCC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GLKIFLPIBCC) == 0x18, "GLKIFLPIBCC size mismatch");
static_assert(offsetof(GLKIFLPIBCC, ELIMDKMMGBO) == 0x10, "GLKIFLPIBCC.ELIMDKMMGBO offset mismatch");
UNITYSDK_DIAG_POP
