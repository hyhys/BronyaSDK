#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/en/EnvConfigType.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define GNDMOHDFAGN_CTOR_OFFSET UNITYSDK_OFFSET(0x1759EF10)

namespace offsets {
struct GNDMOHDFAGN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51264u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GPNFGFGMGAD = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1759EF10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GNDMOHDFAGN_TypeDefinitionIndex = 51264u;
#pragma pack(push, 1)
class GNDMOHDFAGN : public ::System::Attribute {
public:
    ::EnviromentSystemV2Space::EnvConfigType GPNFGFGMGAD; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::EnviromentSystemV2Space::EnvConfigType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1759EF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::EnviromentSystemV2Space::EnvConfigType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNDMOHDFAGN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EnviromentSystemV2Space::EnvConfigType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNDMOHDFAGN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GNDMOHDFAGN) == 0x18, "GNDMOHDFAGN size mismatch");
static_assert(offsetof(GNDMOHDFAGN, GPNFGFGMGAD) == 0x10, "GNDMOHDFAGN.GPNFGFGMGAD offset mismatch");
UNITYSDK_DIAG_POP
