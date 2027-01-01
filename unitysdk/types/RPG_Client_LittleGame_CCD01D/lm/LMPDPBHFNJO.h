#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LMPDPBHFNJO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E9186A0)

namespace offsets {
struct LMPDPBHFNJO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44169u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LGLNBDKFBKB = 0x10u;
    static constexpr ::std::size_t kField_AHNBPKAGAIL = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E9186A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LMPDPBHFNJO_TypeDefinitionIndex = 44169u;
#pragma pack(push, 1)
class LMPDPBHFNJO : public ::Il2CppObject {
public:
    ::System::UInt32 LGLNBDKFBKB; // 0x10
    ::System::UInt32 AHNBPKAGAIL; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E9186A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMPDPBHFNJO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMPDPBHFNJO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LMPDPBHFNJO) == 0x18, "LMPDPBHFNJO size mismatch");
static_assert(offsetof(LMPDPBHFNJO, LGLNBDKFBKB) == 0x10, "LMPDPBHFNJO.LGLNBDKFBKB offset mismatch");
static_assert(offsetof(LMPDPBHFNJO, AHNBPKAGAIL) == 0x14, "LMPDPBHFNJO.AHNBPKAGAIL offset mismatch");
UNITYSDK_DIAG_POP
