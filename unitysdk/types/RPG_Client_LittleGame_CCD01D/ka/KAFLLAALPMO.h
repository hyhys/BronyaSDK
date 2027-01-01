#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define KAFLLAALPMO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E8AA870)

namespace offsets {
struct KAFLLAALPMO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43729u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HDKKAKPBOIG = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E8AA870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KAFLLAALPMO_TypeDefinitionIndex = 43729u;
#pragma pack(push, 1)
class KAFLLAALPMO : public ::Il2CppObject {
public:
    ::UnityEngine::Vector3 HDKKAKPBOIG; // 0x10
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E8AA870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAFLLAALPMO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAFLLAALPMO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KAFLLAALPMO) == 0x20, "KAFLLAALPMO size mismatch");
static_assert(offsetof(KAFLLAALPMO, HDKKAKPBOIG) == 0x10, "KAFLLAALPMO.HDKKAKPBOIG offset mismatch");
UNITYSDK_DIAG_POP
