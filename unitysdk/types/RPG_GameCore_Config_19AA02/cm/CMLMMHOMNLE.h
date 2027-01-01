#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/cm/CMLMMHOMNLE__InspectType.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define CMLMMHOMNLE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD876F0)

namespace offsets {
struct CMLMMHOMNLE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26175u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GMPGDEINODK = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD876F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CMLMMHOMNLE_TypeDefinitionIndex = 26175u;
#pragma pack(push, 1)
class CMLMMHOMNLE : public ::System::Attribute {
public:
    using InspectType = ::CMLMMHOMNLE__InspectType;
    ::CMLMMHOMNLE__InspectType GMPGDEINODK; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CMLMMHOMNLE__InspectType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD876F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CMLMMHOMNLE__InspectType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMLMMHOMNLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CMLMMHOMNLE__InspectType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMLMMHOMNLE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CMLMMHOMNLE) == 0x18, "CMLMMHOMNLE size mismatch");
static_assert(offsetof(CMLMMHOMNLE, GMPGDEINODK) == 0x10, "CMLMMHOMNLE.GMPGDEINODK offset mismatch");
UNITYSDK_DIAG_POP
