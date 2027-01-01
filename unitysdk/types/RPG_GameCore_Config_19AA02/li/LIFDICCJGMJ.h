#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LIFDICCJGMJ__InspectType.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define LIFDICCJGMJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1F182340)

namespace offsets {
struct LIFDICCJGMJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26177u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GMPGDEINODK = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F182340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LIFDICCJGMJ_TypeDefinitionIndex = 26177u;
#pragma pack(push, 1)
class LIFDICCJGMJ : public ::System::Attribute {
public:
    using InspectType = ::LIFDICCJGMJ__InspectType;
    ::LIFDICCJGMJ__InspectType GMPGDEINODK; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LIFDICCJGMJ__InspectType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F182340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LIFDICCJGMJ__InspectType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIFDICCJGMJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LIFDICCJGMJ__InspectType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIFDICCJGMJ_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LIFDICCJGMJ) == 0x18, "LIFDICCJGMJ size mismatch");
static_assert(offsetof(LIFDICCJGMJ, GMPGDEINODK) == 0x10, "LIFDICCJGMJ.GMPGDEINODK offset mismatch");
UNITYSDK_DIAG_POP
