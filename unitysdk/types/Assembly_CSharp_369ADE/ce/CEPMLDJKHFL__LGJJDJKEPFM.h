#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define CEPMLDJKHFL_LGJJDJKEPFM_CTOR_OFFSET UNITYSDK_OFFSET(0xDD65F90)

namespace offsets {
struct CEPMLDJKHFL__LGJJDJKEPFM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49636u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_COOLNBHKGEM = 0x10u;
    static constexpr ::std::size_t kField_GOKIGEFMLHI = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD65F90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CEPMLDJKHFL__LGJJDJKEPFM_TypeDefinitionIndex = 49636u;
#pragma pack(push, 1)
class CEPMLDJKHFL__LGJJDJKEPFM : public ::Il2CppObject {
public:
    ::System::Single COOLNBHKGEM; // 0x10
    ::UnityEngine::Color GOKIGEFMLHI; // 0x14
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD65F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEPMLDJKHFL_LGJJDJKEPFM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEPMLDJKHFL_LGJJDJKEPFM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CEPMLDJKHFL__LGJJDJKEPFM) == 0x28, "CEPMLDJKHFL__LGJJDJKEPFM size mismatch");
static_assert(offsetof(CEPMLDJKHFL__LGJJDJKEPFM, COOLNBHKGEM) == 0x10, "CEPMLDJKHFL__LGJJDJKEPFM.COOLNBHKGEM offset mismatch");
static_assert(offsetof(CEPMLDJKHFL__LGJJDJKEPFM, GOKIGEFMLHI) == 0x14, "CEPMLDJKHFL__LGJJDJKEPFM.GOKIGEFMLHI offset mismatch");
UNITYSDK_DIAG_POP
