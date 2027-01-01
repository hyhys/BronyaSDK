#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NMIGMOHJEKK_CTOR_OFFSET UNITYSDK_OFFSET(0xCD241B0)

namespace offsets {
struct NMIGMOHJEKK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85311u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IHBKOPMKIJF = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD241B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NMIGMOHJEKK_TypeDefinitionIndex = 85311u;
#pragma pack(push, 1)
class NMIGMOHJEKK : public ::Il2CppObject {
public:
    ::System::Boolean IHBKOPMKIJF; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD241B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMIGMOHJEKK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMIGMOHJEKK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NMIGMOHJEKK) == 0x18, "NMIGMOHJEKK size mismatch");
static_assert(offsetof(NMIGMOHJEKK, IHBKOPMKIJF) == 0x10, "NMIGMOHJEKK.IHBKOPMKIJF offset mismatch");
UNITYSDK_DIAG_POP
