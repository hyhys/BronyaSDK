#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pr/Prism_DD8CE577.h"

#define PRISMLAV_CTOR_OFFSET UNITYSDK_OFFSET(0xD500E70)

namespace offsets {
struct PrismLAV_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49190u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD500E70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PrismLAV_TypeDefinitionIndex = 49190u;
#pragma pack(push, 1)
class PrismLAV : public ::GeometryEdit::Prism {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD500E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PRISMLAV_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PRISMLAV_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PrismLAV) == 0x40, "PrismLAV size mismatch");
UNITYSDK_DIAG_POP
