#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ma/Match3GameState.h"

#define IPALBGGLKDA_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBC9A60)

namespace offsets {
struct IPALBGGLKDA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43864u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ADCPPJNMGJP = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBC9A60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IPALBGGLKDA_TypeDefinitionIndex = 43864u;
#pragma pack(push, 1)
class IPALBGGLKDA : public ::Il2CppObject {
public:
    ::RPG::Client::LittleGame::Match3::Match3GameState ADCPPJNMGJP; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBC9A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPALBGGLKDA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPALBGGLKDA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IPALBGGLKDA) == 0x18, "IPALBGGLKDA size mismatch");
static_assert(offsetof(IPALBGGLKDA, ADCPPJNMGJP) == 0x10, "IPALBGGLKDA.ADCPPJNMGJP offset mismatch");
UNITYSDK_DIAG_POP
