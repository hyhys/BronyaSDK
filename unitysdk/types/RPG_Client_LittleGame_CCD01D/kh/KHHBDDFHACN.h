#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridTag.h"

#define KHHBDDFHACN_CTOR_OFFSET UNITYSDK_OFFSET(0x1E8BA680)

namespace offsets {
struct KHHBDDFHACN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43868u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LBMFPCIBMAC = 0x10u;
    static constexpr ::std::size_t kField_BKFKAGDNGNN = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E8BA680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KHHBDDFHACN_TypeDefinitionIndex = 43868u;
#pragma pack(push, 1)
class KHHBDDFHACN : public ::Il2CppObject {
public:
    ::std::uint8_t LBMFPCIBMAC[0x8]; // 0x10 (opaque: System.ValueTuple<System.UInt32, System.UInt32>)
    ::RPG::GameCore::Match3::GridTag BKFKAGDNGNN; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E8BA680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHHBDDFHACN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHHBDDFHACN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KHHBDDFHACN) == 0x20, "KHHBDDFHACN size mismatch");
static_assert(offsetof(KHHBDDFHACN, LBMFPCIBMAC) == 0x10, "KHHBDDFHACN.LBMFPCIBMAC offset mismatch");
static_assert(offsetof(KHHBDDFHACN, BKFKAGDNGNN) == 0x18, "KHHBDDFHACN.BKFKAGDNGNN offset mismatch");
UNITYSDK_DIAG_POP
