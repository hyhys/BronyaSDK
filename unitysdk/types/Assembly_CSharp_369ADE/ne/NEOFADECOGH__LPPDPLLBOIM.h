#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NEOFADECOGH_LPPDPLLBOIM_CTOR_OFFSET UNITYSDK_OFFSET(0xCBF2BD0)

namespace offsets {
struct NEOFADECOGH__LPPDPLLBOIM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51222u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IMDLGFPMPEK = 0x10u;
    static constexpr ::std::size_t kField_HAOCLKBECLH = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCBF2BD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NEOFADECOGH__LPPDPLLBOIM_TypeDefinitionIndex = 51222u;
#pragma pack(push, 1)
class NEOFADECOGH__LPPDPLLBOIM : public ::Il2CppObject {
public:
    ::Il2CppObject* IMDLGFPMPEK; // 0x10
    ::System::Single HAOCLKBECLH; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCBF2BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEOFADECOGH_LPPDPLLBOIM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEOFADECOGH_LPPDPLLBOIM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NEOFADECOGH__LPPDPLLBOIM) == 0x20, "NEOFADECOGH__LPPDPLLBOIM size mismatch");
static_assert(offsetof(NEOFADECOGH__LPPDPLLBOIM, IMDLGFPMPEK) == 0x10, "NEOFADECOGH__LPPDPLLBOIM.IMDLGFPMPEK offset mismatch");
static_assert(offsetof(NEOFADECOGH__LPPDPLLBOIM, HAOCLKBECLH) == 0x18, "NEOFADECOGH__LPPDPLLBOIM.HAOCLKBECLH offset mismatch");
UNITYSDK_DIAG_POP
