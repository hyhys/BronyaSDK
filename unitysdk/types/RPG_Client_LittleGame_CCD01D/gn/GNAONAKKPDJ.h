#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3Int.h"

#define GNAONAKKPDJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAE97F0)

namespace offsets {
struct GNAONAKKPDJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44119u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FJGJDPKCKLK = 0x10u;
    static constexpr ::std::size_t kField_HPKFMJOMHFI = 0x28u;
    static constexpr ::std::size_t kField_FNPCCACIFBF = 0x30u;
    static constexpr ::std::size_t kField_IGDPLGAGAHF = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EAE97F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GNAONAKKPDJ_TypeDefinitionIndex = 44119u;
#pragma pack(push, 1)
class GNAONAKKPDJ : public ::Il2CppObject {
public:
    ::std::uint8_t FJGJDPKCKLK[0x18]; // 0x10 (opaque: System.Nullable<EJLKOFIFOBG>)
    ::UnityEngine::Transform* HPKFMJOMHFI; // 0x28
    ::HPCKCJDCNFM* FNPCCACIFBF; // 0x30
    ::UnityEngine::Vector3Int IGDPLGAGAHF; // 0x38
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EAE97F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNAONAKKPDJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNAONAKKPDJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GNAONAKKPDJ) == 0x48, "GNAONAKKPDJ size mismatch");
static_assert(offsetof(GNAONAKKPDJ, FJGJDPKCKLK) == 0x10, "GNAONAKKPDJ.FJGJDPKCKLK offset mismatch");
static_assert(offsetof(GNAONAKKPDJ, HPKFMJOMHFI) == 0x28, "GNAONAKKPDJ.HPKFMJOMHFI offset mismatch");
static_assert(offsetof(GNAONAKKPDJ, FNPCCACIFBF) == 0x30, "GNAONAKKPDJ.FNPCCACIFBF offset mismatch");
static_assert(offsetof(GNAONAKKPDJ, IGDPLGAGAHF) == 0x38, "GNAONAKKPDJ.IGDPLGAGAHF offset mismatch");
UNITYSDK_DIAG_POP
