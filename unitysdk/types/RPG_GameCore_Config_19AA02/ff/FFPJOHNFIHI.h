#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define FFPJOHNFIHI_CTOR_OFFSET UNITYSDK_OFFSET(0x1EE41640)

namespace offsets {
struct FFPJOHNFIHI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26165u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NMJPINAAOLF = 0x10u;
    static constexpr ::std::size_t kField_JGDOAKLJIEH = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EE41640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FFPJOHNFIHI_TypeDefinitionIndex = 26165u;
#pragma pack(push, 1)
class FFPJOHNFIHI : public ::System::Attribute {
public:
    ::System::String* NMJPINAAOLF; // 0x10
    ::System::Boolean JGDOAKLJIEH; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EE41640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFPJOHNFIHI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFPJOHNFIHI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FFPJOHNFIHI) == 0x20, "FFPJOHNFIHI size mismatch");
static_assert(offsetof(FFPJOHNFIHI, NMJPINAAOLF) == 0x10, "FFPJOHNFIHI.NMJPINAAOLF offset mismatch");
static_assert(offsetof(FFPJOHNFIHI, JGDOAKLJIEH) == 0x18, "FFPJOHNFIHI.JGDOAKLJIEH offset mismatch");
UNITYSDK_DIAG_POP
