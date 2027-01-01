#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_CARTOONTRANSFER_CONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xDBD78A0)

namespace RPG::Client {
namespace offsets {
struct CartoonTransfer__Config_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75806u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnPlayEnd = 0x10u;
    static constexpr ::std::size_t kField_Curve = 0x18u;
    static constexpr ::std::size_t kField_Duration = 0x20u;
    static constexpr ::std::size_t kField_Center = 0x24u;
    static constexpr ::std::size_t kField_Close = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBD78A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CartoonTransfer__Config_TypeDefinitionIndex = 75806u;
#pragma pack(push, 1)
class CartoonTransfer__Config : public ::Il2CppObject {
public:
    ::System::Action* OnPlayEnd; // 0x10
    ::UnityEngine::AnimationCurve* Curve; // 0x18
    ::System::Single Duration; // 0x20
    ::UnityEngine::Vector2 Center; // 0x24
    ::System::Boolean Close; // 0x2C
    ::std::uint8_t _tail_pad_0x2D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBD78A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CARTOONTRANSFER_CONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CARTOONTRANSFER_CONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CartoonTransfer__Config) == 0x30, "CartoonTransfer__Config size mismatch");
static_assert(offsetof(CartoonTransfer__Config, OnPlayEnd) == 0x10, "CartoonTransfer__Config.OnPlayEnd offset mismatch");
static_assert(offsetof(CartoonTransfer__Config, Curve) == 0x18, "CartoonTransfer__Config.Curve offset mismatch");
static_assert(offsetof(CartoonTransfer__Config, Duration) == 0x20, "CartoonTransfer__Config.Duration offset mismatch");
static_assert(offsetof(CartoonTransfer__Config, Center) == 0x24, "CartoonTransfer__Config.Center offset mismatch");
static_assert(offsetof(CartoonTransfer__Config, Close) == 0x2C, "CartoonTransfer__Config.Close offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
