#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/gh/GHADLBDBHNA.h"

#define DKFLMHICIJG_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5BA190)

namespace offsets {
struct DKFLMHICIJG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38455u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CKLCDAGMFKP = 0x18u;
    static constexpr ::std::size_t kField_LHECEINIKOA = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5BA190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DKFLMHICIJG_TypeDefinitionIndex = 38455u;
#pragma pack(push, 1)
class DKFLMHICIJG : public ::GHADLBDBHNA {
public:
    ::System::UInt64 CKLCDAGMFKP; // 0x18
    ::System::Boolean LHECEINIKOA; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5BA190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKFLMHICIJG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKFLMHICIJG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DKFLMHICIJG) == 0x28, "DKFLMHICIJG size mismatch");
static_assert(offsetof(DKFLMHICIJG, CKLCDAGMFKP) == 0x18, "DKFLMHICIJG.CKLCDAGMFKP offset mismatch");
static_assert(offsetof(DKFLMHICIJG, LHECEINIKOA) == 0x20, "DKFLMHICIJG.LHECEINIKOA offset mismatch");
UNITYSDK_DIAG_POP
