#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/al/AlchemyPuzzleControlBtnOperation.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PROP_ALCHEMYPUZZLECONTROLBTN_CTOR_OFFSET UNITYSDK_OFFSET(0xF070590)

namespace RPG::Client::Prop {
namespace offsets {
struct AlchemyPuzzleControlBtn_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82848u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ButtonType = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF070590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlchemyPuzzleControlBtn_TypeDefinitionIndex = 82848u;
#pragma pack(push, 1)
class AlchemyPuzzleControlBtn : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::Client::Prop::AlchemyPuzzleControlBtnOperation ButtonType; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF070590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ALCHEMYPUZZLECONTROLBTN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ALCHEMYPUZZLECONTROLBTN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlchemyPuzzleControlBtn) == 0x20, "AlchemyPuzzleControlBtn size mismatch");
static_assert(offsetof(AlchemyPuzzleControlBtn, ButtonType) == 0x18, "AlchemyPuzzleControlBtn.ButtonType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
