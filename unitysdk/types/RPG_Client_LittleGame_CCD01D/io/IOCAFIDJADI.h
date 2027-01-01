#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ma/MarbleActionSource.h"

#define IOCAFIDJADI_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBC99E0)

namespace offsets {
struct IOCAFIDJADI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44704u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ENJKAIJDPIP = 0x10u;
    static constexpr ::std::size_t kField_MIAJNJNECOG = 0x14u;
    static constexpr ::std::size_t kField_AOLDKFBGNKJ = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBC99E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IOCAFIDJADI_TypeDefinitionIndex = 44704u;
#pragma pack(push, 1)
class IOCAFIDJADI : public ::Il2CppObject {
public:
    ::System::UInt32 ENJKAIJDPIP; // 0x10
    ::RPG::Client::LittleGame::Marble::MarbleActionSource MIAJNJNECOG; // 0x14
    ::System::UInt32 AOLDKFBGNKJ; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBC99E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOCAFIDJADI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOCAFIDJADI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IOCAFIDJADI) == 0x20, "IOCAFIDJADI size mismatch");
static_assert(offsetof(IOCAFIDJADI, ENJKAIJDPIP) == 0x10, "IOCAFIDJADI.ENJKAIJDPIP offset mismatch");
static_assert(offsetof(IOCAFIDJADI, MIAJNJNECOG) == 0x14, "IOCAFIDJADI.MIAJNJNECOG offset mismatch");
static_assert(offsetof(IOCAFIDJADI, AOLDKFBGNKJ) == 0x18, "IOCAFIDJADI.AOLDKFBGNKJ offset mismatch");
UNITYSDK_DIAG_POP
