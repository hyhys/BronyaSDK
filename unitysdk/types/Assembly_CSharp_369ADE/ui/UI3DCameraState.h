#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UI3DCameraStateBase.h"

#define RPG_GAMECORE_UI3DCAMERASTATE_CTOR_OFFSET UNITYSDK_OFFSET(0xFCF53B0)

namespace RPG::GameCore {
namespace offsets {
struct UI3DCameraState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59899u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFCF53B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UI3DCameraState_TypeDefinitionIndex = 59899u;
#pragma pack(push, 1)
class UI3DCameraState : public ::RPG::GameCore::UI3DCameraStateBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFCF53B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCAMERASTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCAMERASTATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UI3DCameraState) == 0x38, "UI3DCameraState size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
