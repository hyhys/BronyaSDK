#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fi/FiveDimPropPhysicsProxyView.h"

#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGRENADIERPHYSICSPROXYVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xE86B590)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGRENADIERPHYSICSPROXYVIEW_BOGNEMMLEBI_OFFSET UNITYSDK_OFFSET(0xE86AF30)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGRENADIERPHYSICSPROXYVIEW_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xE86B180)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGRENADIERPHYSICSPROXYVIEW_RELEASE_OFFSET UNITYSDK_OFFSET(0xE86B200)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGRENADIERPHYSICSPROXYVIEW_PFKCNLJHLNH_OFFSET UNITYSDK_OFFSET(0xE86B360)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGRENADIERPHYSICSPROXYVIEW_KNBOMLJBMNP_OFFSET UNITYSDK_OFFSET(0xE86B4D0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGRENADIERPHYSICSPROXYVIEW_DECAFLPLMID_OFFSET UNITYSDK_OFFSET(0xE86B2F0)

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct FiveDimGrenadierPhysicsProxyView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80782u;
    static constexpr ::std::size_t kSize = 0x260u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KDPFKMCHCEF = 0x258u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE86B590u;
    static constexpr ::std::uintptr_t kRva_BOGNEMMLEBI = 0xE86AF30u;
    static constexpr int kSlot_BOGNEMMLEBI = 51;
    static constexpr ::std::uintptr_t kRva_Initialize = 0xE86B180u;
    static constexpr int kSlot_Initialize = 14;
    static constexpr ::std::uintptr_t kRva_Release = 0xE86B200u;
    static constexpr int kSlot_Release = 15;
    static constexpr ::std::uintptr_t kRva_PFKCNLJHLNH = 0xE86B360u;
    static constexpr int kSlot_PFKCNLJHLNH = 62;
    static constexpr ::std::uintptr_t kRva_KNBOMLJBMNP = 0xE86B4D0u;
    static constexpr int kSlot_KNBOMLJBMNP = 63;
    static constexpr ::std::uintptr_t kRva_DECAFLPLMID = 0xE86B2F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimGrenadierPhysicsProxyView_TypeDefinitionIndex = 80782u;
#pragma pack(push, 1)
class FiveDimGrenadierPhysicsProxyView : public ::RPG::Client::LittleGame::FiveDim::FiveDimPropPhysicsProxyView {
public:
    ::UnityEngine::SphereCollider* KDPFKMCHCEF; // 0x258
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE86B590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGRENADIERPHYSICSPROXYVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGRENADIERPHYSICSPROXYVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BOGNEMMLEBI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BOGNEMMLEBI { static constexpr ::std::uintptr_t rva = 0xE86AF30u; static constexpr int slot = 51; static constexpr ::std::string_view name = "BOGNEMMLEBI"; using Fn = Fn_BOGNEMMLEBI; };
    ::System::Void BOGNEMMLEBI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGRENADIERPHYSICSPROXYVIEW_BOGNEMMLEBI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGRENADIERPHYSICSPROXYVIEW_BOGNEMMLEBI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BOGNEMMLEBI() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 51);
    }
    using Fn_Initialize = ::System::Void (*)(void*, ::Entitas::IContext*, ::EMJIDLCDFMI*, ::Entitas::IEntity*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0xE86B180u; static constexpr int slot = 14; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(::Entitas::IContext* a1, ::EMJIDLCDFMI* a2, ::Entitas::IEntity* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGRENADIERPHYSICSPROXYVIEW_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::IContext*, ::EMJIDLCDFMI*, ::Entitas::IEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGRENADIERPHYSICSPROXYVIEW_INITIALIZE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize(::Entitas::IContext* a1, ::EMJIDLCDFMI* a2, ::Entitas::IEntity* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2, a3);
    }
    using Fn_Release = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Release { static constexpr ::std::uintptr_t rva = 0xE86B200u; static constexpr int slot = 15; static constexpr ::std::string_view name = "Release"; using Fn = Fn_Release; };
    ::System::Void Release(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGRENADIERPHYSICSPROXYVIEW_RELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGRENADIERPHYSICSPROXYVIEW_RELEASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Release(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_PFKCNLJHLNH = ::System::Void (*)(void*, ::UnityEngine::Collision*, const ::MethodInfo*);
    struct Hook_PFKCNLJHLNH { static constexpr ::std::uintptr_t rva = 0xE86B360u; static constexpr int slot = 62; static constexpr ::std::string_view name = "PFKCNLJHLNH"; using Fn = Fn_PFKCNLJHLNH; };
    ::System::Void PFKCNLJHLNH(::UnityEngine::Collision* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGRENADIERPHYSICSPROXYVIEW_PFKCNLJHLNH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collision*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGRENADIERPHYSICSPROXYVIEW_PFKCNLJHLNH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PFKCNLJHLNH(::UnityEngine::Collision* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 62, a1);
    }
    using Fn_KNBOMLJBMNP = ::System::Void (*)(void*, ::UnityEngine::Collision*, const ::MethodInfo*);
    struct Hook_KNBOMLJBMNP { static constexpr ::std::uintptr_t rva = 0xE86B4D0u; static constexpr int slot = 63; static constexpr ::std::string_view name = "KNBOMLJBMNP"; using Fn = Fn_KNBOMLJBMNP; };
    ::System::Void KNBOMLJBMNP(::UnityEngine::Collision* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGRENADIERPHYSICSPROXYVIEW_KNBOMLJBMNP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collision*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGRENADIERPHYSICSPROXYVIEW_KNBOMLJBMNP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KNBOMLJBMNP(::UnityEngine::Collision* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 63, a1);
    }
    using Fn_DECAFLPLMID = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DECAFLPLMID { static constexpr ::std::uintptr_t rva = 0xE86B2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DECAFLPLMID"; using Fn = Fn_DECAFLPLMID; };
    ::System::Void DECAFLPLMID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGRENADIERPHYSICSPROXYVIEW_DECAFLPLMID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGRENADIERPHYSICSPROXYVIEW_DECAFLPLMID_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimGrenadierPhysicsProxyView) == 0x260, "FiveDimGrenadierPhysicsProxyView size mismatch");
static_assert(offsetof(FiveDimGrenadierPhysicsProxyView, KDPFKMCHCEF) == 0x258, "FiveDimGrenadierPhysicsProxyView.KDPFKMCHCEF offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::FiveDim
