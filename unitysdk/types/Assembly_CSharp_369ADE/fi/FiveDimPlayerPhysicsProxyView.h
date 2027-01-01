#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fi/FiveDimView.h"

#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMPLAYERPHYSICSPROXYVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xE876800)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMPLAYERPHYSICSPROXYVIEW_BOGNEMMLEBI_OFFSET UNITYSDK_OFFSET(0xE8745C0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMPLAYERPHYSICSPROXYVIEW_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xE874710)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMPLAYERPHYSICSPROXYVIEW_RELEASE_OFFSET UNITYSDK_OFFSET(0xE874F40)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMPLAYERPHYSICSPROXYVIEW_LANNOOJNBBG_OFFSET UNITYSDK_OFFSET(0xE875760)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMPLAYERPHYSICSPROXYVIEW_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xE875900)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMPLAYERPHYSICSPROXYVIEW_TRYSWITCHPLAYERCROUCHCAPSULECOLLIDER_OFFSET UNITYSDK_OFFSET(0xE875B90)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMPLAYERPHYSICSPROXYVIEW_TRYRESUMEPLAYERCAPSULECOLLIDER_OFFSET UNITYSDK_OFFSET(0xE875CC0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMPLAYERPHYSICSPROXYVIEW_PFKCNLJHLNH_OFFSET UNITYSDK_OFFSET(0xE875DE0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMPLAYERPHYSICSPROXYVIEW_ANFCEOPMCMB_OFFSET UNITYSDK_OFFSET(0xE876530)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMPLAYERPHYSICSPROXYVIEW_KNBOMLJBMNP_OFFSET UNITYSDK_OFFSET(0xE8765F0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMPLAYERPHYSICSPROXYVIEW_EOEGCPOPFAA_OFFSET UNITYSDK_OFFSET(0xE876460)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMPLAYERPHYSICSPROXYVIEW_NLOHCIELLOL_OFFSET UNITYSDK_OFFSET(0xE876390)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMPLAYERPHYSICSPROXYVIEW_FJOACJEGFKO_OFFSET UNITYSDK_OFFSET(0xE875960)

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct FiveDimPlayerPhysicsProxyView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80784u;
    static constexpr ::std::size_t kSize = 0x250u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MoveCollider = 0x230u;
    static constexpr ::std::size_t kField_NNGNKLOBGIF = 0x238u;
    static constexpr ::std::size_t kField_HLGAOHEMJAI = 0x240u;
    static constexpr ::std::size_t kField_AGPLBNNOEHI = 0x248u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE876800u;
    static constexpr ::std::uintptr_t kRva_BOGNEMMLEBI = 0xE8745C0u;
    static constexpr int kSlot_BOGNEMMLEBI = 51;
    static constexpr ::std::uintptr_t kRva_Initialize = 0xE874710u;
    static constexpr int kSlot_Initialize = 14;
    static constexpr ::std::uintptr_t kRva_Release = 0xE874F40u;
    static constexpr int kSlot_Release = 15;
    static constexpr ::std::uintptr_t kRva_LANNOOJNBBG = 0xE875760u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xE875900u;
    static constexpr int kSlot_OnDisable = 50;
    static constexpr ::std::uintptr_t kRva_TrySwitchPlayerCrouchCapsuleCollider = 0xE875B90u;
    static constexpr int kSlot_TrySwitchPlayerCrouchCapsuleCollider = 47;
    static constexpr ::std::uintptr_t kRva_TryResumePlayerCapsuleCollider = 0xE875CC0u;
    static constexpr int kSlot_TryResumePlayerCapsuleCollider = 48;
    static constexpr ::std::uintptr_t kRva_PFKCNLJHLNH = 0xE875DE0u;
    static constexpr int kSlot_PFKCNLJHLNH = 62;
    static constexpr ::std::uintptr_t kRva_ANFCEOPMCMB = 0xE876530u;
    static constexpr int kSlot_ANFCEOPMCMB = 63;
    static constexpr ::std::uintptr_t kRva_KNBOMLJBMNP = 0xE8765F0u;
    static constexpr int kSlot_KNBOMLJBMNP = 64;
    static constexpr ::std::uintptr_t kRva_EOEGCPOPFAA = 0xE876460u;
    static constexpr ::std::uintptr_t kRva_NLOHCIELLOL = 0xE876390u;
    static constexpr ::std::uintptr_t kRva_FJOACJEGFKO = 0xE875960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimPlayerPhysicsProxyView_TypeDefinitionIndex = 80784u;
#pragma pack(push, 1)
class FiveDimPlayerPhysicsProxyView : public ::RPG::Client::LittleGame::FiveDim::FiveDimView {
public:
    ::UnityEngine::CapsuleCollider* MoveCollider; // 0x230
    ::UnityEngine::Rigidbody* NNGNKLOBGIF; // 0x238
    ::RPG::Client::Mono::FiveDimBodyCollisionSensorWithStay* HLGAOHEMJAI; // 0x240
    ::Il2CppObject* AGPLBNNOEHI; // 0x248
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE876800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMPLAYERPHYSICSPROXYVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMPLAYERPHYSICSPROXYVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BOGNEMMLEBI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BOGNEMMLEBI { static constexpr ::std::uintptr_t rva = 0xE8745C0u; static constexpr int slot = 51; static constexpr ::std::string_view name = "BOGNEMMLEBI"; using Fn = Fn_BOGNEMMLEBI; };
    ::System::Void BOGNEMMLEBI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMPLAYERPHYSICSPROXYVIEW_BOGNEMMLEBI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMPLAYERPHYSICSPROXYVIEW_BOGNEMMLEBI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BOGNEMMLEBI() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 51);
    }
    using Fn_Initialize = ::System::Void (*)(void*, ::Entitas::IContext*, ::EMJIDLCDFMI*, ::Entitas::IEntity*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0xE874710u; static constexpr int slot = 14; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(::Entitas::IContext* a1, ::EMJIDLCDFMI* a2, ::Entitas::IEntity* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMPLAYERPHYSICSPROXYVIEW_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::IContext*, ::EMJIDLCDFMI*, ::Entitas::IEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMPLAYERPHYSICSPROXYVIEW_INITIALIZE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize(::Entitas::IContext* a1, ::EMJIDLCDFMI* a2, ::Entitas::IEntity* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2, a3);
    }
    using Fn_Release = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Release { static constexpr ::std::uintptr_t rva = 0xE874F40u; static constexpr int slot = 15; static constexpr ::std::string_view name = "Release"; using Fn = Fn_Release; };
    ::System::Void Release(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMPLAYERPHYSICSPROXYVIEW_RELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMPLAYERPHYSICSPROXYVIEW_RELEASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Release(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_LANNOOJNBBG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LANNOOJNBBG { static constexpr ::std::uintptr_t rva = 0xE875760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LANNOOJNBBG"; using Fn = Fn_LANNOOJNBBG; };
    ::System::Void LANNOOJNBBG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMPLAYERPHYSICSPROXYVIEW_LANNOOJNBBG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMPLAYERPHYSICSPROXYVIEW_LANNOOJNBBG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xE875900u; static constexpr int slot = 50; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMPLAYERPHYSICSPROXYVIEW_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMPLAYERPHYSICSPROXYVIEW_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDisable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 50);
    }
    using Fn_TrySwitchPlayerCrouchCapsuleCollider = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TrySwitchPlayerCrouchCapsuleCollider { static constexpr ::std::uintptr_t rva = 0xE875B90u; static constexpr int slot = 47; static constexpr ::std::string_view name = "TrySwitchPlayerCrouchCapsuleCollider"; using Fn = Fn_TrySwitchPlayerCrouchCapsuleCollider; };
    ::System::Void TrySwitchPlayerCrouchCapsuleCollider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMPLAYERPHYSICSPROXYVIEW_TRYSWITCHPLAYERCROUCHCAPSULECOLLIDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMPLAYERPHYSICSPROXYVIEW_TRYSWITCHPLAYERCROUCHCAPSULECOLLIDER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TrySwitchPlayerCrouchCapsuleCollider() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 47);
    }
    using Fn_TryResumePlayerCapsuleCollider = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryResumePlayerCapsuleCollider { static constexpr ::std::uintptr_t rva = 0xE875CC0u; static constexpr int slot = 48; static constexpr ::std::string_view name = "TryResumePlayerCapsuleCollider"; using Fn = Fn_TryResumePlayerCapsuleCollider; };
    ::System::Void TryResumePlayerCapsuleCollider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMPLAYERPHYSICSPROXYVIEW_TRYRESUMEPLAYERCAPSULECOLLIDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMPLAYERPHYSICSPROXYVIEW_TRYRESUMEPLAYERCAPSULECOLLIDER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TryResumePlayerCapsuleCollider() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 48);
    }
    using Fn_PFKCNLJHLNH = ::System::Void (*)(void*, ::UnityEngine::Collision*, const ::MethodInfo*);
    struct Hook_PFKCNLJHLNH { static constexpr ::std::uintptr_t rva = 0xE875DE0u; static constexpr int slot = 62; static constexpr ::std::string_view name = "PFKCNLJHLNH"; using Fn = Fn_PFKCNLJHLNH; };
    ::System::Void PFKCNLJHLNH(::UnityEngine::Collision* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMPLAYERPHYSICSPROXYVIEW_PFKCNLJHLNH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collision*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMPLAYERPHYSICSPROXYVIEW_PFKCNLJHLNH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PFKCNLJHLNH(::UnityEngine::Collision* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 62, a1);
    }
    using Fn_ANFCEOPMCMB = ::System::Void (*)(void*, ::UnityEngine::Collision*, const ::MethodInfo*);
    struct Hook_ANFCEOPMCMB { static constexpr ::std::uintptr_t rva = 0xE876530u; static constexpr int slot = 63; static constexpr ::std::string_view name = "ANFCEOPMCMB"; using Fn = Fn_ANFCEOPMCMB; };
    ::System::Void ANFCEOPMCMB(::UnityEngine::Collision* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMPLAYERPHYSICSPROXYVIEW_ANFCEOPMCMB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collision*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMPLAYERPHYSICSPROXYVIEW_ANFCEOPMCMB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ANFCEOPMCMB(::UnityEngine::Collision* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 63, a1);
    }
    using Fn_KNBOMLJBMNP = ::System::Void (*)(void*, ::UnityEngine::Collision*, const ::MethodInfo*);
    struct Hook_KNBOMLJBMNP { static constexpr ::std::uintptr_t rva = 0xE8765F0u; static constexpr int slot = 64; static constexpr ::std::string_view name = "KNBOMLJBMNP"; using Fn = Fn_KNBOMLJBMNP; };
    ::System::Void KNBOMLJBMNP(::UnityEngine::Collision* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMPLAYERPHYSICSPROXYVIEW_KNBOMLJBMNP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collision*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMPLAYERPHYSICSPROXYVIEW_KNBOMLJBMNP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KNBOMLJBMNP(::UnityEngine::Collision* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 64, a1);
    }
    using Fn_EOEGCPOPFAA = ::System::Boolean (*)(::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_EOEGCPOPFAA { static constexpr ::std::uintptr_t rva = 0xE876460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOEGCPOPFAA"; using Fn = Fn_EOEGCPOPFAA; };
    static ::System::Boolean EOEGCPOPFAA(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMPLAYERPHYSICSPROXYVIEW_EOEGCPOPFAA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMPLAYERPHYSICSPROXYVIEW_EOEGCPOPFAA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NLOHCIELLOL = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_NLOHCIELLOL { static constexpr ::std::uintptr_t rva = 0xE876390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLOHCIELLOL"; using Fn = Fn_NLOHCIELLOL; };
    ::Il2CppObject* NLOHCIELLOL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMPLAYERPHYSICSPROXYVIEW_NLOHCIELLOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMPLAYERPHYSICSPROXYVIEW_NLOHCIELLOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FJOACJEGFKO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FJOACJEGFKO { static constexpr ::std::uintptr_t rva = 0xE875960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJOACJEGFKO"; using Fn = Fn_FJOACJEGFKO; };
    ::System::Void FJOACJEGFKO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMPLAYERPHYSICSPROXYVIEW_FJOACJEGFKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMPLAYERPHYSICSPROXYVIEW_FJOACJEGFKO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimPlayerPhysicsProxyView) == 0x250, "FiveDimPlayerPhysicsProxyView size mismatch");
static_assert(offsetof(FiveDimPlayerPhysicsProxyView, MoveCollider) == 0x230, "FiveDimPlayerPhysicsProxyView.MoveCollider offset mismatch");
static_assert(offsetof(FiveDimPlayerPhysicsProxyView, NNGNKLOBGIF) == 0x238, "FiveDimPlayerPhysicsProxyView.NNGNKLOBGIF offset mismatch");
static_assert(offsetof(FiveDimPlayerPhysicsProxyView, HLGAOHEMJAI) == 0x240, "FiveDimPlayerPhysicsProxyView.HLGAOHEMJAI offset mismatch");
static_assert(offsetof(FiveDimPlayerPhysicsProxyView, AGPLBNNOEHI) == 0x248, "FiveDimPlayerPhysicsProxyView.AGPLBNNOEHI offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::FiveDim
