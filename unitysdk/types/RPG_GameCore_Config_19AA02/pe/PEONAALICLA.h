#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pe/PEONAALICLA__FilterUsage.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define PEONAALICLA_CTOR_OFFSET UNITYSDK_OFFSET(0x1F37CCE0)

namespace offsets {
struct PEONAALICLA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26124u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KFJFGFBMIJP = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F37CCE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PEONAALICLA_TypeDefinitionIndex = 26124u;
#pragma pack(push, 1)
class PEONAALICLA : public ::System::Attribute {
public:
    using FilterUsage = ::PEONAALICLA__FilterUsage;
    ::PEONAALICLA__FilterUsage KFJFGFBMIJP; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::PEONAALICLA__FilterUsage, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F37CCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PEONAALICLA__FilterUsage a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEONAALICLA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PEONAALICLA__FilterUsage, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEONAALICLA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PEONAALICLA) == 0x18, "PEONAALICLA size mismatch");
static_assert(offsetof(PEONAALICLA, KFJFGFBMIJP) == 0x10, "PEONAALICLA.KFJFGFBMIJP offset mismatch");
UNITYSDK_DIAG_POP
