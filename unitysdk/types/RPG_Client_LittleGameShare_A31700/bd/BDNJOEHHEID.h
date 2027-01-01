#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/re/ReplicatedCondition.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define BDNJOEHHEID_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5683C0)

namespace offsets {
struct BDNJOEHHEID_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38468u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HIDDBHPPPJI = 0x10u;
    static constexpr ::std::size_t kField_EKIJFPIPCKF = 0x11u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5683C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BDNJOEHHEID_TypeDefinitionIndex = 38468u;
#pragma pack(push, 1)
class BDNJOEHHEID : public ::System::Attribute {
public:
    ::System::Boolean HIDDBHPPPJI; // 0x10
    ::RPG::Client::LittleGameShare::ReplicatedCondition EKIJFPIPCKF; // 0x11
    ::std::uint8_t _tail_pad_0x12[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5683C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDNJOEHHEID_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDNJOEHHEID_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BDNJOEHHEID) == 0x18, "BDNJOEHHEID size mismatch");
static_assert(offsetof(BDNJOEHHEID, HIDDBHPPPJI) == 0x10, "BDNJOEHHEID.HIDDBHPPPJI offset mismatch");
static_assert(offsetof(BDNJOEHHEID, EKIJFPIPCKF) == 0x11, "BDNJOEHHEID.EKIJFPIPCKF offset mismatch");
UNITYSDK_DIAG_POP
