#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_MIHOYOSDKSERVER_GAMEPARAMETERMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xB975F00)

namespace MiHoYo::SDK {
namespace offsets {
struct MiHoYoSDKServer__GameParameterModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48178u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_game = 0x10u;
    static constexpr ::std::size_t kField_gameBiz = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB975F00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoSDKServer__GameParameterModel_TypeDefinitionIndex = 48178u;
#pragma pack(push, 1)
class MiHoYoSDKServer__GameParameterModel : public ::Il2CppObject {
public:
    ::System::String* game; // 0x10
    ::System::String* gameBiz; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB975F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_GAMEPARAMETERMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_GAMEPARAMETERMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoSDKServer__GameParameterModel) == 0x20, "MiHoYoSDKServer__GameParameterModel size mismatch");
static_assert(offsetof(MiHoYoSDKServer__GameParameterModel, game) == 0x10, "MiHoYoSDKServer__GameParameterModel.game offset mismatch");
static_assert(offsetof(MiHoYoSDKServer__GameParameterModel, gameBiz) == 0x18, "MiHoYoSDKServer__GameParameterModel.gameBiz offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
