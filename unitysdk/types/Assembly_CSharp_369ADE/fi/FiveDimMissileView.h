#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fi/FiveDimPropView.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMMISSILEVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xE872A20)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMMISSILEVIEW_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xE872660)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMMISSILEVIEW_RELEASE_OFFSET UNITYSDK_OFFSET(0xE872930)

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct FiveDimMissileView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80766u;
    static constexpr ::std::size_t kSize = 0x250u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MissileCollider = 0x230u;
    static constexpr ::std::size_t kField_EJLBICDOEPN = 0x238u;
    static constexpr ::std::size_t kField_EIKLCFAGEKP = 0x240u;
    static constexpr ::std::size_t kField_AGDANMMCNOM = 0x24Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE872A20u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0xE872660u;
    static constexpr int kSlot_Initialize = 14;
    static constexpr ::std::uintptr_t kRva_Release = 0xE872930u;
    static constexpr int kSlot_Release = 15;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimMissileView_TypeDefinitionIndex = 80766u;
#pragma pack(push, 1)
class FiveDimMissileView : public ::RPG::Client::LittleGame::FiveDim::FiveDimPropView {
public:
    ::UnityEngine::CapsuleCollider* MissileCollider; // 0x230
    ::UnityEngine::Vector2 EJLBICDOEPN; // 0x238
    ::UnityEngine::Vector3 EIKLCFAGEKP; // 0x240
    ::System::Boolean AGDANMMCNOM; // 0x24C
    ::std::uint8_t _tail_pad_0x24D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE872A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMMISSILEVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMMISSILEVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, ::Entitas::IContext*, ::EMJIDLCDFMI*, ::Entitas::IEntity*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0xE872660u; static constexpr int slot = 14; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(::Entitas::IContext* a1, ::EMJIDLCDFMI* a2, ::Entitas::IEntity* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMMISSILEVIEW_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::IContext*, ::EMJIDLCDFMI*, ::Entitas::IEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMMISSILEVIEW_INITIALIZE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize(::Entitas::IContext* a1, ::EMJIDLCDFMI* a2, ::Entitas::IEntity* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2, a3);
    }
    using Fn_Release = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Release { static constexpr ::std::uintptr_t rva = 0xE872930u; static constexpr int slot = 15; static constexpr ::std::string_view name = "Release"; using Fn = Fn_Release; };
    ::System::Void Release(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMMISSILEVIEW_RELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMMISSILEVIEW_RELEASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Release(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimMissileView) == 0x250, "FiveDimMissileView size mismatch");
static_assert(offsetof(FiveDimMissileView, MissileCollider) == 0x230, "FiveDimMissileView.MissileCollider offset mismatch");
static_assert(offsetof(FiveDimMissileView, EJLBICDOEPN) == 0x238, "FiveDimMissileView.EJLBICDOEPN offset mismatch");
static_assert(offsetof(FiveDimMissileView, EIKLCFAGEKP) == 0x240, "FiveDimMissileView.EIKLCFAGEKP offset mismatch");
static_assert(offsetof(FiveDimMissileView, AGDANMMCNOM) == 0x24C, "FiveDimMissileView.AGDANMMCNOM offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::FiveDim
