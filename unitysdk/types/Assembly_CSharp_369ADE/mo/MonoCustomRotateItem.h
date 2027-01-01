#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MONOCUSTOMROTATEITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xEB8CFF0)
#define RPG_CLIENT_MONOCUSTOMROTATEITEM_TICK_OFFSET UNITYSDK_OFFSET(0xEB8CE70)

namespace RPG::Client {
namespace offsets {
struct MonoCustomRotateItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71929u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_root = 0x18u;
    static constexpr ::std::size_t kField_rotateSpeed = 0x20u;
    static constexpr ::std::size_t kField_rotateTimeRange = 0x24u;
    static constexpr ::std::size_t kField_BCGHNNBGMCM = 0x2Cu;
    static constexpr ::std::size_t kField_NOKOFCBMICO = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB8CFF0u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xEB8CE70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoCustomRotateItem_TypeDefinitionIndex = 71929u;
#pragma pack(push, 1)
class MonoCustomRotateItem : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Transform* root; // 0x18
    ::System::Single rotateSpeed; // 0x20
    ::UnityEngine::Vector2 rotateTimeRange; // 0x24
    ::System::Single BCGHNNBGMCM; // 0x2C
    ::UnityEngine::Vector3 NOKOFCBMICO; // 0x30
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB8CFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCUSTOMROTATEITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCUSTOMROTATEITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xEB8CE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCUSTOMROTATEITEM_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCUSTOMROTATEITEM_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoCustomRotateItem) == 0x40, "MonoCustomRotateItem size mismatch");
static_assert(offsetof(MonoCustomRotateItem, root) == 0x18, "MonoCustomRotateItem.root offset mismatch");
static_assert(offsetof(MonoCustomRotateItem, rotateSpeed) == 0x20, "MonoCustomRotateItem.rotateSpeed offset mismatch");
static_assert(offsetof(MonoCustomRotateItem, rotateTimeRange) == 0x24, "MonoCustomRotateItem.rotateTimeRange offset mismatch");
static_assert(offsetof(MonoCustomRotateItem, BCGHNNBGMCM) == 0x2C, "MonoCustomRotateItem.BCGHNNBGMCM offset mismatch");
static_assert(offsetof(MonoCustomRotateItem, NOKOFCBMICO) == 0x30, "MonoCustomRotateItem.NOKOFCBMICO offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
