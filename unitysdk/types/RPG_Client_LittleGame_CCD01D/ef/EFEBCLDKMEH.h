#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define EFEBCLDKMEH_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA67160)

namespace offsets {
struct EFEBCLDKMEH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44624u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LJDHGFECMHJ = 0x10u;
    static constexpr ::std::size_t kField_GCJMFBKLGHI = 0x1Cu;
    static constexpr ::std::size_t kField_DMPLCKNNKII = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA67160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EFEBCLDKMEH_TypeDefinitionIndex = 44624u;
#pragma pack(push, 1)
class EFEBCLDKMEH : public ::Il2CppObject {
public:
    ::UnityEngine::Vector3 LJDHGFECMHJ; // 0x10
    ::System::Single GCJMFBKLGHI; // 0x1C
    ::System::Int32 DMPLCKNNKII; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA67160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFEBCLDKMEH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFEBCLDKMEH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EFEBCLDKMEH) == 0x28, "EFEBCLDKMEH size mismatch");
static_assert(offsetof(EFEBCLDKMEH, LJDHGFECMHJ) == 0x10, "EFEBCLDKMEH.LJDHGFECMHJ offset mismatch");
static_assert(offsetof(EFEBCLDKMEH, GCJMFBKLGHI) == 0x1C, "EFEBCLDKMEH.GCJMFBKLGHI offset mismatch");
static_assert(offsetof(EFEBCLDKMEH, DMPLCKNNKII) == 0x20, "EFEBCLDKMEH.DMPLCKNNKII offset mismatch");
UNITYSDK_DIAG_POP
