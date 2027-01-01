#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MovieGameProp.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_LITTLEGAME_MOVIEGAMEBLOCK_CTOR_OFFSET UNITYSDK_OFFSET(0xE8A3F60)
#define RPG_CLIENT_LITTLEGAME_MOVIEGAMEBLOCK_ONHIT_OFFSET UNITYSDK_OFFSET(0xE8A3D50)
#define RPG_CLIENT_LITTLEGAME_MOVIEGAMEBLOCK_GETCENTERPOSITION_OFFSET UNITYSDK_OFFSET(0xE8A3EC0)

namespace RPG::Client::LittleGame {
namespace offsets {
struct MovieGameBlock_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80178u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CenterTrans = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8A3F60u;
    static constexpr ::std::uintptr_t kRva_OnHit = 0xE8A3D50u;
    static constexpr int kSlot_OnHit = 20;
    static constexpr ::std::uintptr_t kRva_GetCenterPosition = 0xE8A3EC0u;
    static constexpr int kSlot_GetCenterPosition = 13;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MovieGameBlock_TypeDefinitionIndex = 80178u;
#pragma pack(push, 1)
class MovieGameBlock : public ::RPG::Client::LittleGame::MovieGameProp {
public:
    ::UnityEngine::Transform* CenterTrans; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8A3F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MOVIEGAMEBLOCK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MOVIEGAMEBLOCK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnHit = ::System::Void (*)(void*, ::KHPOKIKCOFO*, const ::MethodInfo*);
    struct Hook_OnHit { static constexpr ::std::uintptr_t rva = 0xE8A3D50u; static constexpr int slot = 20; static constexpr ::std::string_view name = "OnHit"; using Fn = Fn_OnHit; };
    ::System::Void OnHit(::KHPOKIKCOFO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MOVIEGAMEBLOCK_ONHIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KHPOKIKCOFO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MOVIEGAMEBLOCK_ONHIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnHit(::KHPOKIKCOFO* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_GetCenterPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCenterPosition { static constexpr ::std::uintptr_t rva = 0xE8A3EC0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "GetCenterPosition"; using Fn = Fn_GetCenterPosition; };
    ::UnityEngine::Vector3 GetCenterPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MOVIEGAMEBLOCK_GETCENTERPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MOVIEGAMEBLOCK_GETCENTERPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_GetCenterPosition() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MovieGameBlock) == 0x38, "MovieGameBlock size mismatch");
static_assert(offsetof(MovieGameBlock, CenterTrans) == 0x30, "MovieGameBlock.CenterTrans offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame
