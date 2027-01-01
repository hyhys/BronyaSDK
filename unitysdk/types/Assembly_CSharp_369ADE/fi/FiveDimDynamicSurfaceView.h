#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fi/FiveDimView.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMDYNAMICSURFACEVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xE85FED0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMDYNAMICSURFACEVIEW_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xE85F4C0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMDYNAMICSURFACEVIEW_RELEASE_OFFSET UNITYSDK_OFFSET(0xE85F970)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMDYNAMICSURFACEVIEW_HIJDHCFHELC_OFFSET UNITYSDK_OFFSET(0xE85F740)

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct FiveDimDynamicSurfaceView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80752u;
    static constexpr ::std::size_t kSize = 0x258u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EIKLCFAGEKP = 0x230u;
    static constexpr ::std::size_t kField_EJLBICDOEPN = 0x23Cu;
    static constexpr ::std::size_t kField_PENFGOBENKH = 0x248u;
    static constexpr ::std::size_t kField_SurfaceCollider = 0x250u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE85FED0u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0xE85F4C0u;
    static constexpr int kSlot_Initialize = 14;
    static constexpr ::std::uintptr_t kRva_Release = 0xE85F970u;
    static constexpr int kSlot_Release = 15;
    static constexpr ::std::uintptr_t kRva_HIJDHCFHELC = 0xE85F740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimDynamicSurfaceView_TypeDefinitionIndex = 80752u;
#pragma pack(push, 1)
class FiveDimDynamicSurfaceView : public ::RPG::Client::LittleGame::FiveDim::FiveDimView {
public:
    ::UnityEngine::Vector3 EIKLCFAGEKP; // 0x230
    ::UnityEngine::Vector3 EJLBICDOEPN; // 0x23C
    ::System::Boolean PENFGOBENKH; // 0x248
    ::std::uint8_t _pad_0x249[0x7];
    ::UnityEngine::BoxCollider* SurfaceCollider; // 0x250
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE85FED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMDYNAMICSURFACEVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMDYNAMICSURFACEVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, ::Entitas::IContext*, ::EMJIDLCDFMI*, ::Entitas::IEntity*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0xE85F4C0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(::Entitas::IContext* a1, ::EMJIDLCDFMI* a2, ::Entitas::IEntity* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMDYNAMICSURFACEVIEW_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::IContext*, ::EMJIDLCDFMI*, ::Entitas::IEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMDYNAMICSURFACEVIEW_INITIALIZE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize(::Entitas::IContext* a1, ::EMJIDLCDFMI* a2, ::Entitas::IEntity* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2, a3);
    }
    using Fn_Release = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Release { static constexpr ::std::uintptr_t rva = 0xE85F970u; static constexpr int slot = 15; static constexpr ::std::string_view name = "Release"; using Fn = Fn_Release; };
    ::System::Void Release(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMDYNAMICSURFACEVIEW_RELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMDYNAMICSURFACEVIEW_RELEASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Release(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_HIJDHCFHELC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HIJDHCFHELC { static constexpr ::std::uintptr_t rva = 0xE85F740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIJDHCFHELC"; using Fn = Fn_HIJDHCFHELC; };
    ::System::Void HIJDHCFHELC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMDYNAMICSURFACEVIEW_HIJDHCFHELC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMDYNAMICSURFACEVIEW_HIJDHCFHELC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimDynamicSurfaceView) == 0x258, "FiveDimDynamicSurfaceView size mismatch");
static_assert(offsetof(FiveDimDynamicSurfaceView, EIKLCFAGEKP) == 0x230, "FiveDimDynamicSurfaceView.EIKLCFAGEKP offset mismatch");
static_assert(offsetof(FiveDimDynamicSurfaceView, EJLBICDOEPN) == 0x23C, "FiveDimDynamicSurfaceView.EJLBICDOEPN offset mismatch");
static_assert(offsetof(FiveDimDynamicSurfaceView, PENFGOBENKH) == 0x248, "FiveDimDynamicSurfaceView.PENFGOBENKH offset mismatch");
static_assert(offsetof(FiveDimDynamicSurfaceView, SurfaceCollider) == 0x250, "FiveDimDynamicSurfaceView.SurfaceCollider offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::FiveDim
