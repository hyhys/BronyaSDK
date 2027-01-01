#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HPELHHKMIEK_CTOR_OFFSET UNITYSDK_OFFSET(0x178A9A80)

namespace offsets {
struct HPELHHKMIEK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59536u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MPMOJCINGNK = 0x10u;
    static constexpr ::std::size_t kField_LCJDBIIOKOP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178A9A80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HPELHHKMIEK_TypeDefinitionIndex = 59536u;
#pragma pack(push, 1)
class HPELHHKMIEK : public ::Il2CppObject {
public:
    ::UnityEngine::GameObject* MPMOJCINGNK; // 0x10
    ::System::Single LCJDBIIOKOP; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178A9A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPELHHKMIEK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPELHHKMIEK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HPELHHKMIEK) == 0x20, "HPELHHKMIEK size mismatch");
static_assert(offsetof(HPELHHKMIEK, MPMOJCINGNK) == 0x10, "HPELHHKMIEK.MPMOJCINGNK offset mismatch");
static_assert(offsetof(HPELHHKMIEK, LCJDBIIOKOP) == 0x18, "HPELHHKMIEK.LCJDBIIOKOP offset mismatch");
UNITYSDK_DIAG_POP
