#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FOANFBELJLK_CTOR_OFFSET UNITYSDK_OFFSET(0x1730A5B0)

namespace offsets {
struct FOANFBELJLK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61016u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NNLJDEBAKHO = 0x10u;
    static constexpr ::std::size_t kField_BLKJNPHHBED = 0x18u;
    static constexpr ::std::size_t kField_BKCNAAMGHKJ = 0x19u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1730A5B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FOANFBELJLK_TypeDefinitionIndex = 61016u;
#pragma pack(push, 1)
class FOANFBELJLK : public ::Il2CppObject {
public:
    ::System::String* NNLJDEBAKHO; // 0x10
    ::System::Boolean BLKJNPHHBED; // 0x18
    ::System::Boolean BKCNAAMGHKJ; // 0x19
    ::std::uint8_t _tail_pad_0x1A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1730A5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOANFBELJLK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOANFBELJLK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FOANFBELJLK) == 0x20, "FOANFBELJLK size mismatch");
static_assert(offsetof(FOANFBELJLK, NNLJDEBAKHO) == 0x10, "FOANFBELJLK.NNLJDEBAKHO offset mismatch");
static_assert(offsetof(FOANFBELJLK, BLKJNPHHBED) == 0x18, "FOANFBELJLK.BLKJNPHHBED offset mismatch");
static_assert(offsetof(FOANFBELJLK, BKCNAAMGHKJ) == 0x19, "FOANFBELJLK.BKCNAAMGHKJ offset mismatch");
UNITYSDK_DIAG_POP
