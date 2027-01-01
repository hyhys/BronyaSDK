#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HPPGEICLFKB_CTOR_OFFSET UNITYSDK_OFFSET(0x1EB3D840)

namespace offsets {
struct HPPGEICLFKB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44853u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MAHFJJMKBMD = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EB3D840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HPPGEICLFKB_TypeDefinitionIndex = 44853u;
#pragma pack(push, 1)
class HPPGEICLFKB : public ::Il2CppObject {
public:
    ::BJMIMCDCPME* MAHFJJMKBMD; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EB3D840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPPGEICLFKB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPPGEICLFKB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HPPGEICLFKB) == 0x18, "HPPGEICLFKB size mismatch");
static_assert(offsetof(HPPGEICLFKB, MAHFJJMKBMD) == 0x10, "HPPGEICLFKB.MAHFJJMKBMD offset mismatch");
UNITYSDK_DIAG_POP
