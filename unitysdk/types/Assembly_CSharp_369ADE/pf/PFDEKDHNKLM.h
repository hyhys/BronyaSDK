#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ex/Exception.h"

#define PFDEKDHNKLM_CTOR_OFFSET UNITYSDK_OFFSET(0xD339D50)

namespace offsets {
struct PFDEKDHNKLM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70653u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD339D50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PFDEKDHNKLM_TypeDefinitionIndex = 70653u;
#pragma pack(push, 1)
class PFDEKDHNKLM : public ::System::Exception {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::RogueTournBuildRefShareCodeDataItem*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD339D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::RogueTournBuildRefShareCodeDataItem* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFDEKDHNKLM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueTournBuildRefShareCodeDataItem*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFDEKDHNKLM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PFDEKDHNKLM) == 0x88, "PFDEKDHNKLM size mismatch");
UNITYSDK_DIAG_POP
