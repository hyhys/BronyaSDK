#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DIBNPCGEPAC_MNALIAPIDIK_CTOR_OFFSET UNITYSDK_OFFSET(0x1FE53830)

namespace offsets {
struct DIBNPCGEPAC__MNALIAPIDIK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45744u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FE53830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DIBNPCGEPAC__MNALIAPIDIK_TypeDefinitionIndex = 45744u;
#pragma pack(push, 1)
class DIBNPCGEPAC__MNALIAPIDIK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FE53830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIBNPCGEPAC_MNALIAPIDIK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIBNPCGEPAC_MNALIAPIDIK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DIBNPCGEPAC__MNALIAPIDIK) == 0x10, "DIBNPCGEPAC__MNALIAPIDIK size mismatch");
UNITYSDK_DIAG_POP
