#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HIHFJCIJENK_CTOR_OFFSET UNITYSDK_OFFSET(0x177AB470)

namespace offsets {
struct HIHFJCIJENK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85292u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ELIMDKMMGBO = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x177AB470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HIHFJCIJENK_TypeDefinitionIndex = 85292u;
#pragma pack(push, 1)
class HIHFJCIJENK : public ::Il2CppObject {
public:
    ::OOCCBMLAELL* ELIMDKMMGBO; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OOCCBMLAELL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x177AB470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OOCCBMLAELL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIHFJCIJENK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OOCCBMLAELL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIHFJCIJENK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HIHFJCIJENK) == 0x18, "HIHFJCIJENK size mismatch");
static_assert(offsetof(HIHFJCIJENK, ELIMDKMMGBO) == 0x10, "HIHFJCIJENK.ELIMDKMMGBO offset mismatch");
UNITYSDK_DIAG_POP
