#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fi/FiveDimPropPhysicsProxyView.h"

#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGARBAGEBINPHYSICSPROXYVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xE869FB0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGARBAGEBINPHYSICSPROXYVIEW_BOGNEMMLEBI_OFFSET UNITYSDK_OFFSET(0xE869250)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGARBAGEBINPHYSICSPROXYVIEW_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xE869610)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGARBAGEBINPHYSICSPROXYVIEW_RELEASE_OFFSET UNITYSDK_OFFSET(0xE8697E0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGARBAGEBINPHYSICSPROXYVIEW_SETCOLLIDERISTRIGGER_OFFSET UNITYSDK_OFFSET(0xE8699E0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGARBAGEBINPHYSICSPROXYVIEW_PFKCNLJHLNH_OFFSET UNITYSDK_OFFSET(0xE869A40)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGARBAGEBINPHYSICSPROXYVIEW_KNBOMLJBMNP_OFFSET UNITYSDK_OFFSET(0xE869C50)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGARBAGEBINPHYSICSPROXYVIEW_POJDHPCCBFH_OFFSET UNITYSDK_OFFSET(0xE869DE0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGARBAGEBINPHYSICSPROXYVIEW_CILFPIOIIEH_OFFSET UNITYSDK_OFFSET(0xE869E30)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGARBAGEBINPHYSICSPROXYVIEW_BGDCFFMFGHC_OFFSET UNITYSDK_OFFSET(0xE869AB0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGARBAGEBINPHYSICSPROXYVIEW_HFIADAINCIE_OFFSET UNITYSDK_OFFSET(0xE869CB0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGARBAGEBINPHYSICSPROXYVIEW_CKADGNFLODD_OFFSET UNITYSDK_OFFSET(0xE869E80)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGARBAGEBINPHYSICSPROXYVIEW_CAEIIDHCAMA_OFFSET UNITYSDK_OFFSET(0xE869370)

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct FiveDimGarbageBinPhysicsProxyView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80780u;
    static constexpr ::std::size_t kSize = 0x268u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GDJEPIMALFI = 0x258u;
    static constexpr ::std::size_t kField_OHAAJDGJPMJ = 0x260u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE869FB0u;
    static constexpr ::std::uintptr_t kRva_BOGNEMMLEBI = 0xE869250u;
    static constexpr int kSlot_BOGNEMMLEBI = 51;
    static constexpr ::std::uintptr_t kRva_Initialize = 0xE869610u;
    static constexpr int kSlot_Initialize = 14;
    static constexpr ::std::uintptr_t kRva_Release = 0xE8697E0u;
    static constexpr int kSlot_Release = 15;
    static constexpr ::std::uintptr_t kRva_SetColliderIsTrigger = 0xE8699E0u;
    static constexpr ::std::uintptr_t kRva_PFKCNLJHLNH = 0xE869A40u;
    static constexpr int kSlot_PFKCNLJHLNH = 62;
    static constexpr ::std::uintptr_t kRva_KNBOMLJBMNP = 0xE869C50u;
    static constexpr int kSlot_KNBOMLJBMNP = 63;
    static constexpr ::std::uintptr_t kRva_POJDHPCCBFH = 0xE869DE0u;
    static constexpr int kSlot_POJDHPCCBFH = 65;
    static constexpr ::std::uintptr_t kRva_CILFPIOIIEH = 0xE869E30u;
    static constexpr int kSlot_CILFPIOIIEH = 66;
    static constexpr ::std::uintptr_t kRva_BGDCFFMFGHC = 0xE869AB0u;
    static constexpr ::std::uintptr_t kRva_HFIADAINCIE = 0xE869CB0u;
    static constexpr ::std::uintptr_t kRva_CKADGNFLODD = 0xE869E80u;
    static constexpr ::std::uintptr_t kRva_CAEIIDHCAMA = 0xE869370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimGarbageBinPhysicsProxyView_TypeDefinitionIndex = 80780u;
#pragma pack(push, 1)
class FiveDimGarbageBinPhysicsProxyView : public ::RPG::Client::LittleGame::FiveDim::FiveDimPropPhysicsProxyView {
public:
    ::UnityEngine::BoxCollider* GDJEPIMALFI; // 0x258
    ::System::Boolean OHAAJDGJPMJ; // 0x260
    ::std::uint8_t _tail_pad_0x261[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE869FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGARBAGEBINPHYSICSPROXYVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGARBAGEBINPHYSICSPROXYVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BOGNEMMLEBI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BOGNEMMLEBI { static constexpr ::std::uintptr_t rva = 0xE869250u; static constexpr int slot = 51; static constexpr ::std::string_view name = "BOGNEMMLEBI"; using Fn = Fn_BOGNEMMLEBI; };
    ::System::Void BOGNEMMLEBI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGARBAGEBINPHYSICSPROXYVIEW_BOGNEMMLEBI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGARBAGEBINPHYSICSPROXYVIEW_BOGNEMMLEBI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BOGNEMMLEBI() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 51);
    }
    using Fn_Initialize = ::System::Void (*)(void*, ::Entitas::IContext*, ::EMJIDLCDFMI*, ::Entitas::IEntity*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0xE869610u; static constexpr int slot = 14; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(::Entitas::IContext* a1, ::EMJIDLCDFMI* a2, ::Entitas::IEntity* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGARBAGEBINPHYSICSPROXYVIEW_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::IContext*, ::EMJIDLCDFMI*, ::Entitas::IEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGARBAGEBINPHYSICSPROXYVIEW_INITIALIZE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize(::Entitas::IContext* a1, ::EMJIDLCDFMI* a2, ::Entitas::IEntity* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2, a3);
    }
    using Fn_Release = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Release { static constexpr ::std::uintptr_t rva = 0xE8697E0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "Release"; using Fn = Fn_Release; };
    ::System::Void Release(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGARBAGEBINPHYSICSPROXYVIEW_RELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGARBAGEBINPHYSICSPROXYVIEW_RELEASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Release(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_SetColliderIsTrigger = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetColliderIsTrigger { static constexpr ::std::uintptr_t rva = 0xE8699E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetColliderIsTrigger"; using Fn = Fn_SetColliderIsTrigger; };
    ::System::Void SetColliderIsTrigger(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGARBAGEBINPHYSICSPROXYVIEW_SETCOLLIDERISTRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGARBAGEBINPHYSICSPROXYVIEW_SETCOLLIDERISTRIGGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PFKCNLJHLNH = ::System::Void (*)(void*, ::UnityEngine::Collision*, const ::MethodInfo*);
    struct Hook_PFKCNLJHLNH { static constexpr ::std::uintptr_t rva = 0xE869A40u; static constexpr int slot = 62; static constexpr ::std::string_view name = "PFKCNLJHLNH"; using Fn = Fn_PFKCNLJHLNH; };
    ::System::Void PFKCNLJHLNH(::UnityEngine::Collision* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGARBAGEBINPHYSICSPROXYVIEW_PFKCNLJHLNH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collision*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGARBAGEBINPHYSICSPROXYVIEW_PFKCNLJHLNH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PFKCNLJHLNH(::UnityEngine::Collision* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 62, a1);
    }
    using Fn_KNBOMLJBMNP = ::System::Void (*)(void*, ::UnityEngine::Collision*, const ::MethodInfo*);
    struct Hook_KNBOMLJBMNP { static constexpr ::std::uintptr_t rva = 0xE869C50u; static constexpr int slot = 63; static constexpr ::std::string_view name = "KNBOMLJBMNP"; using Fn = Fn_KNBOMLJBMNP; };
    ::System::Void KNBOMLJBMNP(::UnityEngine::Collision* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGARBAGEBINPHYSICSPROXYVIEW_KNBOMLJBMNP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collision*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGARBAGEBINPHYSICSPROXYVIEW_KNBOMLJBMNP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KNBOMLJBMNP(::UnityEngine::Collision* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 63, a1);
    }
    using Fn_POJDHPCCBFH = ::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_POJDHPCCBFH { static constexpr ::std::uintptr_t rva = 0xE869DE0u; static constexpr int slot = 65; static constexpr ::std::string_view name = "POJDHPCCBFH"; using Fn = Fn_POJDHPCCBFH; };
    ::System::Void POJDHPCCBFH(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGARBAGEBINPHYSICSPROXYVIEW_POJDHPCCBFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGARBAGEBINPHYSICSPROXYVIEW_POJDHPCCBFH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_POJDHPCCBFH(::UnityEngine::Collider* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 65, a1);
    }
    using Fn_CILFPIOIIEH = ::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_CILFPIOIIEH { static constexpr ::std::uintptr_t rva = 0xE869E30u; static constexpr int slot = 66; static constexpr ::std::string_view name = "CILFPIOIIEH"; using Fn = Fn_CILFPIOIIEH; };
    ::System::Void CILFPIOIIEH(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGARBAGEBINPHYSICSPROXYVIEW_CILFPIOIIEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGARBAGEBINPHYSICSPROXYVIEW_CILFPIOIIEH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CILFPIOIIEH(::UnityEngine::Collider* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 66, a1);
    }
    using Fn_BGDCFFMFGHC = ::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_BGDCFFMFGHC { static constexpr ::std::uintptr_t rva = 0xE869AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGDCFFMFGHC"; using Fn = Fn_BGDCFFMFGHC; };
    ::System::Void BGDCFFMFGHC(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGARBAGEBINPHYSICSPROXYVIEW_BGDCFFMFGHC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGARBAGEBINPHYSICSPROXYVIEW_BGDCFFMFGHC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HFIADAINCIE = ::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_HFIADAINCIE { static constexpr ::std::uintptr_t rva = 0xE869CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFIADAINCIE"; using Fn = Fn_HFIADAINCIE; };
    ::System::Void HFIADAINCIE(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGARBAGEBINPHYSICSPROXYVIEW_HFIADAINCIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGARBAGEBINPHYSICSPROXYVIEW_HFIADAINCIE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CKADGNFLODD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CKADGNFLODD { static constexpr ::std::uintptr_t rva = 0xE869E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKADGNFLODD"; using Fn = Fn_CKADGNFLODD; };
    ::System::Void CKADGNFLODD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGARBAGEBINPHYSICSPROXYVIEW_CKADGNFLODD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGARBAGEBINPHYSICSPROXYVIEW_CKADGNFLODD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CAEIIDHCAMA = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CAEIIDHCAMA { static constexpr ::std::uintptr_t rva = 0xE869370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CAEIIDHCAMA"; using Fn = Fn_CAEIIDHCAMA; };
    ::System::Void CAEIIDHCAMA(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGARBAGEBINPHYSICSPROXYVIEW_CAEIIDHCAMA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGARBAGEBINPHYSICSPROXYVIEW_CAEIIDHCAMA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimGarbageBinPhysicsProxyView) == 0x268, "FiveDimGarbageBinPhysicsProxyView size mismatch");
static_assert(offsetof(FiveDimGarbageBinPhysicsProxyView, GDJEPIMALFI) == 0x258, "FiveDimGarbageBinPhysicsProxyView.GDJEPIMALFI offset mismatch");
static_assert(offsetof(FiveDimGarbageBinPhysicsProxyView, OHAAJDGJPMJ) == 0x260, "FiveDimGarbageBinPhysicsProxyView.OHAAJDGJPMJ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::FiveDim
