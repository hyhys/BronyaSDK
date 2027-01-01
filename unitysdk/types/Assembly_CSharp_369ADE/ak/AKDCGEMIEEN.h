#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bh/BHJEGBMIKEJ.h"

#define AKDCGEMIEEN_CTOR_OFFSET UNITYSDK_OFFSET(0x16D22E60)

namespace offsets {
struct AKDCGEMIEEN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51591u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16D22E60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AKDCGEMIEEN_TypeDefinitionIndex = 51591u;
#pragma pack(push, 1)
class AKDCGEMIEEN : public ::BHJEGBMIKEJ {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16D22E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKDCGEMIEEN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKDCGEMIEEN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AKDCGEMIEEN) == 0x18, "AKDCGEMIEEN size mismatch");
UNITYSDK_DIAG_POP
