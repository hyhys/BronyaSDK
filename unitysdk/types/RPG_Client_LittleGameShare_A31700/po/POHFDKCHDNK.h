#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define POHFDKCHDNK_CTOR_OFFSET UNITYSDK_OFFSET(0x1E7BCCE0)

namespace offsets {
struct POHFDKCHDNK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38037u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CIKMEMIAFBI = 0x10u;
    static constexpr ::std::size_t kField_NKGDAAOPLJK = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E7BCCE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t POHFDKCHDNK_TypeDefinitionIndex = 38037u;
#pragma pack(push, 1)
class POHFDKCHDNK : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::PDPMIHGIFDP*>* CIKMEMIAFBI; // 0x10
    ::System::UInt32 NKGDAAOPLJK; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E7BCCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POHFDKCHDNK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POHFDKCHDNK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(POHFDKCHDNK) == 0x20, "POHFDKCHDNK size mismatch");
static_assert(offsetof(POHFDKCHDNK, CIKMEMIAFBI) == 0x10, "POHFDKCHDNK.CIKMEMIAFBI offset mismatch");
static_assert(offsetof(POHFDKCHDNK, NKGDAAOPLJK) == 0x18, "POHFDKCHDNK.NKGDAAOPLJK offset mismatch");
UNITYSDK_DIAG_POP
