#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define KCOJHJECKFF_CTOR_OFFSET UNITYSDK_OFFSET(0x1E8B39B0)

namespace offsets {
struct KCOJHJECKFF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44616u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DFHKJKKIIFP = 0x10u;
    static constexpr ::std::size_t kField_DFLENFKEMPM = 0x1Cu;
    static constexpr ::std::size_t kField_AAPINKPIOID = 0x1Du;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E8B39B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KCOJHJECKFF_TypeDefinitionIndex = 44616u;
#pragma pack(push, 1)
class KCOJHJECKFF : public ::Il2CppObject {
public:
    ::UnityEngine::Vector3 DFHKJKKIIFP; // 0x10
    ::System::Boolean DFLENFKEMPM; // 0x1C
    ::System::Boolean AAPINKPIOID; // 0x1D
    ::std::uint8_t _tail_pad_0x1E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E8B39B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCOJHJECKFF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCOJHJECKFF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KCOJHJECKFF) == 0x20, "KCOJHJECKFF size mismatch");
static_assert(offsetof(KCOJHJECKFF, DFHKJKKIIFP) == 0x10, "KCOJHJECKFF.DFHKJKKIIFP offset mismatch");
static_assert(offsetof(KCOJHJECKFF, DFLENFKEMPM) == 0x1C, "KCOJHJECKFF.DFLENFKEMPM offset mismatch");
static_assert(offsetof(KCOJHJECKFF, AAPINKPIOID) == 0x1D, "KCOJHJECKFF.AAPINKPIOID offset mismatch");
UNITYSDK_DIAG_POP
