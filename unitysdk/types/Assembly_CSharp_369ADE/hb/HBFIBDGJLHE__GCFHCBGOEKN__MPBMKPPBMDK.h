#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define HBFIBDGJLHE_GCFHCBGOEKN_MPBMKPPBMDK_CTOR_OFFSET UNITYSDK_OFFSET(0x17662370)

namespace offsets {
struct HBFIBDGJLHE__GCFHCBGOEKN__MPBMKPPBMDK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88409u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GOKIGEFMLHI = 0x10u;
    static constexpr ::std::size_t kField_COOLNBHKGEM = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17662370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HBFIBDGJLHE__GCFHCBGOEKN__MPBMKPPBMDK_TypeDefinitionIndex = 88409u;
#pragma pack(push, 1)
class HBFIBDGJLHE__GCFHCBGOEKN__MPBMKPPBMDK : public ::Il2CppObject {
public:
    ::UnityEngine::Color GOKIGEFMLHI; // 0x10
    ::System::Single COOLNBHKGEM; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17662370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_GCFHCBGOEKN_MPBMKPPBMDK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_GCFHCBGOEKN_MPBMKPPBMDK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HBFIBDGJLHE__GCFHCBGOEKN__MPBMKPPBMDK) == 0x28, "HBFIBDGJLHE__GCFHCBGOEKN__MPBMKPPBMDK size mismatch");
static_assert(offsetof(HBFIBDGJLHE__GCFHCBGOEKN__MPBMKPPBMDK, GOKIGEFMLHI) == 0x10, "HBFIBDGJLHE__GCFHCBGOEKN__MPBMKPPBMDK.GOKIGEFMLHI offset mismatch");
static_assert(offsetof(HBFIBDGJLHE__GCFHCBGOEKN__MPBMKPPBMDK, COOLNBHKGEM) == 0x20, "HBFIBDGJLHE__GCFHCBGOEKN__MPBMKPPBMDK.COOLNBHKGEM offset mismatch");
UNITYSDK_DIAG_POP
