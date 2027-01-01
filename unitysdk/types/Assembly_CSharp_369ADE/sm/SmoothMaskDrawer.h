#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"

#define RPG_CLIENT_SMOOTHMASKDRAWER_CTOR_OFFSET UNITYSDK_OFFSET(0xF50CC30)
#define RPG_CLIENT_SMOOTHMASKDRAWER_GET_BEHAVIOR_OFFSET UNITYSDK_OFFSET(0xF50CBA0)

namespace RPG::Client {
namespace offsets {
struct SmoothMaskDrawer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74241u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Material = 0x30u;
    static constexpr ::std::size_t kField_Resolution = 0x38u;
    static constexpr ::std::size_t kField_ResolutionRatio = 0x40u;
    static constexpr ::std::size_t kField_KADDKEGNCHE = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF50CC30u;
    static constexpr ::std::uintptr_t kRva_get_Behavior = 0xF50CBA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SmoothMaskDrawer_TypeDefinitionIndex = 74241u;
#pragma pack(push, 1)
class SmoothMaskDrawer : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::UnityEngine::Material* Material; // 0x30
    ::UnityEngine::Vector2Int Resolution; // 0x38
    ::UnityEngine::Vector2 ResolutionRatio; // 0x40
    ::RPG::Client::SmoothMaskDrawerBehavior* KADDKEGNCHE; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF50CC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SMOOTHMASKDRAWER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SMOOTHMASKDRAWER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Behavior = ::RPG::Client::SmoothMaskDrawerBehavior* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Behavior { static constexpr ::std::uintptr_t rva = 0xF50CBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Behavior"; using Fn = Fn_get_Behavior; };
    ::RPG::Client::SmoothMaskDrawerBehavior* get_Behavior(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SMOOTHMASKDRAWER_GET_BEHAVIOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SmoothMaskDrawerBehavior* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SMOOTHMASKDRAWER_GET_BEHAVIOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SmoothMaskDrawer) == 0x50, "SmoothMaskDrawer size mismatch");
static_assert(offsetof(SmoothMaskDrawer, Material) == 0x30, "SmoothMaskDrawer.Material offset mismatch");
static_assert(offsetof(SmoothMaskDrawer, Resolution) == 0x38, "SmoothMaskDrawer.Resolution offset mismatch");
static_assert(offsetof(SmoothMaskDrawer, ResolutionRatio) == 0x40, "SmoothMaskDrawer.ResolutionRatio offset mismatch");
static_assert(offsetof(SmoothMaskDrawer, KADDKEGNCHE) == 0x48, "SmoothMaskDrawer.KADDKEGNCHE offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
