#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define PBDPOINBLBL_CTOR_OFFSET UNITYSDK_OFFSET(0xD0FD050)

namespace offsets {
struct PBDPOINBLBL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51262u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GPNFGFGMGAD = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0FD050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PBDPOINBLBL_TypeDefinitionIndex = 51262u;
#pragma pack(push, 1)
class PBDPOINBLBL : public ::System::Attribute {
public:
    ::System::Type* GPNFGFGMGAD; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0FD050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBDPOINBLBL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBDPOINBLBL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PBDPOINBLBL) == 0x18, "PBDPOINBLBL size mismatch");
static_assert(offsetof(PBDPOINBLBL, GPNFGFGMGAD) == 0x10, "PBDPOINBLBL.GPNFGFGMGAD offset mismatch");
UNITYSDK_DIAG_POP
