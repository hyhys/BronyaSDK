#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define LPEGGJCIENJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1E91ED70)

namespace offsets {
struct LPEGGJCIENJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44619u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GCJMFBKLGHI = 0x10u;
    static constexpr ::std::size_t kField_LJDHGFECMHJ = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E91ED70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LPEGGJCIENJ_TypeDefinitionIndex = 44619u;
#pragma pack(push, 1)
class LPEGGJCIENJ : public ::Il2CppObject {
public:
    ::System::Single GCJMFBKLGHI; // 0x10
    ::UnityEngine::Vector3 LJDHGFECMHJ; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E91ED70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPEGGJCIENJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPEGGJCIENJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LPEGGJCIENJ) == 0x20, "LPEGGJCIENJ size mismatch");
static_assert(offsetof(LPEGGJCIENJ, GCJMFBKLGHI) == 0x10, "LPEGGJCIENJ.GCJMFBKLGHI offset mismatch");
static_assert(offsetof(LPEGGJCIENJ, LJDHGFECMHJ) == 0x14, "LPEGGJCIENJ.LJDHGFECMHJ offset mismatch");
UNITYSDK_DIAG_POP
