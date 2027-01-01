#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fi/FiveDimPropPhysicsProxyView.h"

#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMSIMPLEPROJECTILEPHYSICSPROXYVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xE877600)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMSIMPLEPROJECTILEPHYSICSPROXYVIEW_BOGNEMMLEBI_OFFSET UNITYSDK_OFFSET(0xE877060)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMSIMPLEPROJECTILEPHYSICSPROXYVIEW_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xE8772B0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMSIMPLEPROJECTILEPHYSICSPROXYVIEW_RELEASE_OFFSET UNITYSDK_OFFSET(0xE877320)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMSIMPLEPROJECTILEPHYSICSPROXYVIEW_PFKCNLJHLNH_OFFSET UNITYSDK_OFFSET(0xE877470)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMSIMPLEPROJECTILEPHYSICSPROXYVIEW_ANFCEOPMCMB_OFFSET UNITYSDK_OFFSET(0xE8774C0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMSIMPLEPROJECTILEPHYSICSPROXYVIEW_KNBOMLJBMNP_OFFSET UNITYSDK_OFFSET(0xE877510)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMSIMPLEPROJECTILEPHYSICSPROXYVIEW_POJDHPCCBFH_OFFSET UNITYSDK_OFFSET(0xE877560)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMSIMPLEPROJECTILEPHYSICSPROXYVIEW_CILFPIOIIEH_OFFSET UNITYSDK_OFFSET(0xE8775B0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMSIMPLEPROJECTILEPHYSICSPROXYVIEW_DECAFLPLMID_OFFSET UNITYSDK_OFFSET(0xE877400)

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct FiveDimSimpleProjectilePhysicsProxyView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80787u;
    static constexpr ::std::size_t kSize = 0x260u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KDPFKMCHCEF = 0x258u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE877600u;
    static constexpr ::std::uintptr_t kRva_BOGNEMMLEBI = 0xE877060u;
    static constexpr int kSlot_BOGNEMMLEBI = 51;
    static constexpr ::std::uintptr_t kRva_Initialize = 0xE8772B0u;
    static constexpr int kSlot_Initialize = 14;
    static constexpr ::std::uintptr_t kRva_Release = 0xE877320u;
    static constexpr int kSlot_Release = 15;
    static constexpr ::std::uintptr_t kRva_PFKCNLJHLNH = 0xE877470u;
    static constexpr int kSlot_PFKCNLJHLNH = 62;
    static constexpr ::std::uintptr_t kRva_ANFCEOPMCMB = 0xE8774C0u;
    static constexpr int kSlot_ANFCEOPMCMB = 64;
    static constexpr ::std::uintptr_t kRva_KNBOMLJBMNP = 0xE877510u;
    static constexpr int kSlot_KNBOMLJBMNP = 63;
    static constexpr ::std::uintptr_t kRva_POJDHPCCBFH = 0xE877560u;
    static constexpr int kSlot_POJDHPCCBFH = 65;
    static constexpr ::std::uintptr_t kRva_CILFPIOIIEH = 0xE8775B0u;
    static constexpr int kSlot_CILFPIOIIEH = 66;
    static constexpr ::std::uintptr_t kRva_DECAFLPLMID = 0xE877400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimSimpleProjectilePhysicsProxyView_TypeDefinitionIndex = 80787u;
#pragma pack(push, 1)
class FiveDimSimpleProjectilePhysicsProxyView : public ::RPG::Client::LittleGame::FiveDim::FiveDimPropPhysicsProxyView {
public:
    ::UnityEngine::SphereCollider* KDPFKMCHCEF; // 0x258
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE877600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMSIMPLEPROJECTILEPHYSICSPROXYVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMSIMPLEPROJECTILEPHYSICSPROXYVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BOGNEMMLEBI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BOGNEMMLEBI { static constexpr ::std::uintptr_t rva = 0xE877060u; static constexpr int slot = 51; static constexpr ::std::string_view name = "BOGNEMMLEBI"; using Fn = Fn_BOGNEMMLEBI; };
    ::System::Void BOGNEMMLEBI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMSIMPLEPROJECTILEPHYSICSPROXYVIEW_BOGNEMMLEBI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMSIMPLEPROJECTILEPHYSICSPROXYVIEW_BOGNEMMLEBI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BOGNEMMLEBI() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 51);
    }
    using Fn_Initialize = ::System::Void (*)(void*, ::Entitas::IContext*, ::EMJIDLCDFMI*, ::Entitas::IEntity*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0xE8772B0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(::Entitas::IContext* a1, ::EMJIDLCDFMI* a2, ::Entitas::IEntity* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMSIMPLEPROJECTILEPHYSICSPROXYVIEW_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::IContext*, ::EMJIDLCDFMI*, ::Entitas::IEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMSIMPLEPROJECTILEPHYSICSPROXYVIEW_INITIALIZE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize(::Entitas::IContext* a1, ::EMJIDLCDFMI* a2, ::Entitas::IEntity* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2, a3);
    }
    using Fn_Release = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Release { static constexpr ::std::uintptr_t rva = 0xE877320u; static constexpr int slot = 15; static constexpr ::std::string_view name = "Release"; using Fn = Fn_Release; };
    ::System::Void Release(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMSIMPLEPROJECTILEPHYSICSPROXYVIEW_RELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMSIMPLEPROJECTILEPHYSICSPROXYVIEW_RELEASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Release(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_PFKCNLJHLNH = ::System::Void (*)(void*, ::UnityEngine::Collision*, const ::MethodInfo*);
    struct Hook_PFKCNLJHLNH { static constexpr ::std::uintptr_t rva = 0xE877470u; static constexpr int slot = 62; static constexpr ::std::string_view name = "PFKCNLJHLNH"; using Fn = Fn_PFKCNLJHLNH; };
    ::System::Void PFKCNLJHLNH(::UnityEngine::Collision* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMSIMPLEPROJECTILEPHYSICSPROXYVIEW_PFKCNLJHLNH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collision*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMSIMPLEPROJECTILEPHYSICSPROXYVIEW_PFKCNLJHLNH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PFKCNLJHLNH(::UnityEngine::Collision* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 62, a1);
    }
    using Fn_ANFCEOPMCMB = ::System::Void (*)(void*, ::UnityEngine::Collision*, const ::MethodInfo*);
    struct Hook_ANFCEOPMCMB { static constexpr ::std::uintptr_t rva = 0xE8774C0u; static constexpr int slot = 64; static constexpr ::std::string_view name = "ANFCEOPMCMB"; using Fn = Fn_ANFCEOPMCMB; };
    ::System::Void ANFCEOPMCMB(::UnityEngine::Collision* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMSIMPLEPROJECTILEPHYSICSPROXYVIEW_ANFCEOPMCMB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collision*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMSIMPLEPROJECTILEPHYSICSPROXYVIEW_ANFCEOPMCMB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ANFCEOPMCMB(::UnityEngine::Collision* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 64, a1);
    }
    using Fn_KNBOMLJBMNP = ::System::Void (*)(void*, ::UnityEngine::Collision*, const ::MethodInfo*);
    struct Hook_KNBOMLJBMNP { static constexpr ::std::uintptr_t rva = 0xE877510u; static constexpr int slot = 63; static constexpr ::std::string_view name = "KNBOMLJBMNP"; using Fn = Fn_KNBOMLJBMNP; };
    ::System::Void KNBOMLJBMNP(::UnityEngine::Collision* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMSIMPLEPROJECTILEPHYSICSPROXYVIEW_KNBOMLJBMNP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collision*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMSIMPLEPROJECTILEPHYSICSPROXYVIEW_KNBOMLJBMNP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KNBOMLJBMNP(::UnityEngine::Collision* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 63, a1);
    }
    using Fn_POJDHPCCBFH = ::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_POJDHPCCBFH { static constexpr ::std::uintptr_t rva = 0xE877560u; static constexpr int slot = 65; static constexpr ::std::string_view name = "POJDHPCCBFH"; using Fn = Fn_POJDHPCCBFH; };
    ::System::Void POJDHPCCBFH(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMSIMPLEPROJECTILEPHYSICSPROXYVIEW_POJDHPCCBFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMSIMPLEPROJECTILEPHYSICSPROXYVIEW_POJDHPCCBFH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_POJDHPCCBFH(::UnityEngine::Collider* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 65, a1);
    }
    using Fn_CILFPIOIIEH = ::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_CILFPIOIIEH { static constexpr ::std::uintptr_t rva = 0xE8775B0u; static constexpr int slot = 66; static constexpr ::std::string_view name = "CILFPIOIIEH"; using Fn = Fn_CILFPIOIIEH; };
    ::System::Void CILFPIOIIEH(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMSIMPLEPROJECTILEPHYSICSPROXYVIEW_CILFPIOIIEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMSIMPLEPROJECTILEPHYSICSPROXYVIEW_CILFPIOIIEH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CILFPIOIIEH(::UnityEngine::Collider* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 66, a1);
    }
    using Fn_DECAFLPLMID = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DECAFLPLMID { static constexpr ::std::uintptr_t rva = 0xE877400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DECAFLPLMID"; using Fn = Fn_DECAFLPLMID; };
    ::System::Void DECAFLPLMID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMSIMPLEPROJECTILEPHYSICSPROXYVIEW_DECAFLPLMID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMSIMPLEPROJECTILEPHYSICSPROXYVIEW_DECAFLPLMID_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimSimpleProjectilePhysicsProxyView) == 0x260, "FiveDimSimpleProjectilePhysicsProxyView size mismatch");
static_assert(offsetof(FiveDimSimpleProjectilePhysicsProxyView, KDPFKMCHCEF) == 0x258, "FiveDimSimpleProjectilePhysicsProxyView.KDPFKMCHCEF offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::FiveDim
