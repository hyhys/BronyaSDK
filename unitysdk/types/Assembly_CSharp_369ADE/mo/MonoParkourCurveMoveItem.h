#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PARKOURGAME_MONOPARKOURCURVEMOVEITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xEE80C70)
#define RPG_CLIENT_PARKOURGAME_MONOPARKOURCURVEMOVEITEM_SETPOSANDROT_OFFSET UNITYSDK_OFFSET(0xEE80BB0)

namespace RPG::Client::ParkourGame {
namespace offsets {
struct MonoParkourCurveMoveItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77528u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Offset = 0x18u;
    static constexpr ::std::size_t kField_Distance = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE80C70u;
    static constexpr ::std::uintptr_t kRva_SetPosAndRot = 0xEE80BB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoParkourCurveMoveItem_TypeDefinitionIndex = 77528u;
#pragma pack(push, 1)
class MonoParkourCurveMoveItem : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Single Offset; // 0x18
    ::System::Single Distance; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE80C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAME_MONOPARKOURCURVEMOVEITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAME_MONOPARKOURCURVEMOVEITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetPosAndRot = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_SetPosAndRot { static constexpr ::std::uintptr_t rva = 0xEE80BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPosAndRot"; using Fn = Fn_SetPosAndRot; };
    ::System::Void SetPosAndRot(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAME_MONOPARKOURCURVEMOVEITEM_SETPOSANDROT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAME_MONOPARKOURCURVEMOVEITEM_SETPOSANDROT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoParkourCurveMoveItem) == 0x20, "MonoParkourCurveMoveItem size mismatch");
static_assert(offsetof(MonoParkourCurveMoveItem, Offset) == 0x18, "MonoParkourCurveMoveItem.Offset offset mismatch");
static_assert(offsetof(MonoParkourCurveMoveItem, Distance) == 0x1C, "MonoParkourCurveMoveItem.Distance offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ParkourGame
