#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ko/KODIMAJKOMJ.h"

#define NJDPCNLGPML_CTOR_OFFSET UNITYSDK_OFFSET(0x1F2C1020)

namespace offsets {
struct NJDPCNLGPML_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26144u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F2C1020u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NJDPCNLGPML_TypeDefinitionIndex = 26144u;
#pragma pack(push, 1)
class NJDPCNLGPML : public ::KODIMAJKOMJ {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F2C1020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJDPCNLGPML_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJDPCNLGPML_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NJDPCNLGPML) == 0x10, "NJDPCNLGPML size mismatch");
UNITYSDK_DIAG_POP
