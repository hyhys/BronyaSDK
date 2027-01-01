#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseMonoGenericView.h"

#define RPG_CLIENT_LITTLEGAME_BASEMONOCAMERA_CTOR_OFFSET UNITYSDK_OFFSET(0xE7EFDC0)

namespace RPG::Client::LittleGame {
namespace offsets {
struct BaseMonoCamera_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80084u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7EFDC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BaseMonoCamera_TypeDefinitionIndex = 80084u;
#pragma pack(push, 1)
class BaseMonoCamera : public ::RPG::Client::LittleGame::BaseMonoGenericView {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7EFDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_BASEMONOCAMERA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_BASEMONOCAMERA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BaseMonoCamera) == 0x20, "BaseMonoCamera size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame
