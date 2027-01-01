#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EEOBLFGPHNJ_MOBFOIBPJIJ_CTOR_OFFSET UNITYSDK_OFFSET(0x162D97F0)

namespace offsets {
struct EEOBLFGPHNJ__MOBFOIBPJIJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62176u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IAKFDDMNAAM = 0x10u;
    static constexpr ::std::size_t kField_LLNDGMJEDGP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x162D97F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EEOBLFGPHNJ__MOBFOIBPJIJ_TypeDefinitionIndex = 62176u;
#pragma pack(push, 1)
class EEOBLFGPHNJ__MOBFOIBPJIJ : public ::Il2CppObject {
public:
    ::Il2CppList<::EEOBLFGPHNJ__GBLFMLHBPCL>* IAKFDDMNAAM; // 0x10
    ::System::String* LLNDGMJEDGP; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x162D97F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEOBLFGPHNJ_MOBFOIBPJIJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEOBLFGPHNJ_MOBFOIBPJIJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EEOBLFGPHNJ__MOBFOIBPJIJ) == 0x20, "EEOBLFGPHNJ__MOBFOIBPJIJ size mismatch");
static_assert(offsetof(EEOBLFGPHNJ__MOBFOIBPJIJ, IAKFDDMNAAM) == 0x10, "EEOBLFGPHNJ__MOBFOIBPJIJ.IAKFDDMNAAM offset mismatch");
static_assert(offsetof(EEOBLFGPHNJ__MOBFOIBPJIJ, LLNDGMJEDGP) == 0x18, "EEOBLFGPHNJ__MOBFOIBPJIJ.LLNDGMJEDGP offset mismatch");
UNITYSDK_DIAG_POP
