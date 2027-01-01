#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define ENBNCCLELDC_CTOR_OFFSET UNITYSDK_OFFSET(0x1EDFBB30)

namespace offsets {
struct ENBNCCLELDC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26129u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NGMIIDIIPNA = 0x10u;
    static constexpr ::std::size_t kField_DDMIAOHELDE = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EDFBB30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ENBNCCLELDC_TypeDefinitionIndex = 26129u;
#pragma pack(push, 1)
class ENBNCCLELDC : public ::System::Attribute {
public:
    ::System::String* NGMIIDIIPNA; // 0x10
    ::System::String* DDMIAOHELDE; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EDFBB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENBNCCLELDC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENBNCCLELDC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ENBNCCLELDC) == 0x20, "ENBNCCLELDC size mismatch");
static_assert(offsetof(ENBNCCLELDC, NGMIIDIIPNA) == 0x10, "ENBNCCLELDC.NGMIIDIIPNA offset mismatch");
static_assert(offsetof(ENBNCCLELDC, DDMIAOHELDE) == 0x18, "ENBNCCLELDC.DDMIAOHELDE offset mismatch");
UNITYSDK_DIAG_POP
