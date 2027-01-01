#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sofa_Core_006D2D/cp/CPBEHIKPGJA.h"

#define LIGHCKCMMAD_CTOR_OFFSET UNITYSDK_OFFSET(0x20E25210)

namespace offsets {
struct LIGHCKCMMAD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46189u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E25210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LIGHCKCMMAD_TypeDefinitionIndex = 46189u;
#pragma pack(push, 1)
class LIGHCKCMMAD : public ::CPBEHIKPGJA {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BJAKGOHEGBP*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E25210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BJAKGOHEGBP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIGHCKCMMAD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BJAKGOHEGBP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIGHCKCMMAD_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LIGHCKCMMAD) == 0x18, "LIGHCKCMMAD size mismatch");
UNITYSDK_DIAG_POP
