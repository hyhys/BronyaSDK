#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseMonoGenericView.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/kl/KLNKLOMDIIC.h"

#define RPG_CLIENT_LITTLEGAME_MONOCURVE_CTOR_OFFSET UNITYSDK_OFFSET(0xE8A2FE0)
#define RPG_CLIENT_LITTLEGAME_MONOCURVE_GETENTITY_OFFSET UNITYSDK_OFFSET(0xE8A2540)
#define RPG_CLIENT_LITTLEGAME_MONOCURVE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xE8A2580)
#define RPG_CLIENT_LITTLEGAME_MONOCURVE_RELEASE_OFFSET UNITYSDK_OFFSET(0xE8A26E0)
#define RPG_CLIENT_LITTLEGAME_MONOCURVE_EVALUATE_OFFSET UNITYSDK_OFFSET(0xE8A2840)
#define RPG_CLIENT_LITTLEGAME_MONOCURVE_GETLENGTH_OFFSET UNITYSDK_OFFSET(0xE8A28D0)
#define RPG_CLIENT_LITTLEGAME_MONOCURVE_GETDISTANCERATIO_OFFSET UNITYSDK_OFFSET(0xE8A2930)
#define RPG_CLIENT_LITTLEGAME_MONOCURVE_RECALCULATE_OFFSET UNITYSDK_OFFSET(0xE8A2A30)
#define RPG_CLIENT_LITTLEGAME_MONOCURVE_GFMPFDFLMCD_OFFSET UNITYSDK_OFFSET(0xE8A25F0)
#define RPG_CLIENT_LITTLEGAME_MONOCURVE_BEPPEACKGBD_OFFSET UNITYSDK_OFFSET(0xE8A27B0)
#define RPG_CLIENT_LITTLEGAME_MONOCURVE_GFMPFDFLMCD_OFFSET_2 UNITYSDK_OFFSET(0xE8A2B30)
#define RPG_CLIENT_LITTLEGAME_MONOCURVE_NCNDOANEEOM_OFFSET UNITYSDK_OFFSET(0xE8A2F50)
#define RPG_CLIENT_LITTLEGAME_MONOCURVE_JFMDNHBKLNP_OFFSET UNITYSDK_OFFSET(0xE8A2FA0)

namespace RPG::Client::LittleGame {
namespace offsets {
struct MonoCurve_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80087u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PNOHBBMHGLB = 0x20u;
    static constexpr ::std::size_t kField_GCDHOEKJBLI = 0x28u;
    static constexpr ::std::size_t kField_KAKEIDJDNHJ = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8A2FE0u;
    static constexpr ::std::uintptr_t kRva_GetEntity = 0xE8A2540u;
    static constexpr int kSlot_GetEntity = 16;
    static constexpr ::std::uintptr_t kRva_Initialize = 0xE8A2580u;
    static constexpr int kSlot_Initialize = 14;
    static constexpr ::std::uintptr_t kRva_Release = 0xE8A26E0u;
    static constexpr int kSlot_Release = 15;
    static constexpr ::std::uintptr_t kRva_Evaluate = 0xE8A2840u;
    static constexpr int kSlot_Evaluate = 26;
    static constexpr ::std::uintptr_t kRva_GetLength = 0xE8A28D0u;
    static constexpr int kSlot_GetLength = 27;
    static constexpr ::std::uintptr_t kRva_GetDistanceRatio = 0xE8A2930u;
    static constexpr int kSlot_GetDistanceRatio = 28;
    static constexpr ::std::uintptr_t kRva_Recalculate = 0xE8A2A30u;
    static constexpr int kSlot_Recalculate = 29;
    static constexpr ::std::uintptr_t kRva_GFMPFDFLMCD = 0xE8A25F0u;
    static constexpr ::std::uintptr_t kRva_BEPPEACKGBD = 0xE8A27B0u;
    static constexpr ::std::uintptr_t kRva_GFMPFDFLMCD_2 = 0xE8A2B30u;
    static constexpr ::std::uintptr_t kRva_NCNDOANEEOM = 0xE8A2F50u;
    static constexpr ::std::uintptr_t kRva_JFMDNHBKLNP = 0xE8A2FA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoCurve_TypeDefinitionIndex = 80087u;
#pragma pack(push, 1)
class MonoCurve : public ::RPG::Client::LittleGame::BaseMonoGenericView {
public:
    ::BansheeGz::BGSpline::Curve::BGCurve* PNOHBBMHGLB; // 0x20
    ::BansheeGz::BGSpline::Components::BGCcMath* GCDHOEKJBLI; // 0x28
    ::Entitas::IEntity* KAKEIDJDNHJ; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8A2FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MONOCURVE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MONOCURVE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEntity = ::Entitas::IEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEntity { static constexpr ::std::uintptr_t rva = 0xE8A2540u; static constexpr int slot = 16; static constexpr ::std::string_view name = "GetEntity"; using Fn = Fn_GetEntity; };
    ::Entitas::IEntity* GetEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MONOCURVE_GETENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Entitas::IEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MONOCURVE_GETENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Entitas::IEntity* CallVirtual_GetEntity() {
        return ::unitysdk::invoke_virtual<::Entitas::IEntity*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_Initialize = ::System::Void (*)(void*, ::Entitas::IContext*, ::EMJIDLCDFMI*, ::Entitas::IEntity*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0xE8A2580u; static constexpr int slot = 14; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(::Entitas::IContext* a1, ::EMJIDLCDFMI* a2, ::Entitas::IEntity* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MONOCURVE_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::IContext*, ::EMJIDLCDFMI*, ::Entitas::IEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MONOCURVE_INITIALIZE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize(::Entitas::IContext* a1, ::EMJIDLCDFMI* a2, ::Entitas::IEntity* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2, a3);
    }
    using Fn_Release = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Release { static constexpr ::std::uintptr_t rva = 0xE8A26E0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "Release"; using Fn = Fn_Release; };
    ::System::Void Release(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MONOCURVE_RELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MONOCURVE_RELEASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Release(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_Evaluate = ::System::Void (*)(void*, ::System::Single, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_Evaluate { static constexpr ::std::uintptr_t rva = 0xE8A2840u; static constexpr int slot = 26; static constexpr ::std::string_view name = "Evaluate"; using Fn = Fn_Evaluate; };
    ::System::Void Evaluate(::System::Single a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Vector3* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MONOCURVE_EVALUATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MONOCURVE_EVALUATE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_Evaluate(::System::Single a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Vector3* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26, a1, a2, a3);
    }
    using Fn_GetLength = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetLength { static constexpr ::std::uintptr_t rva = 0xE8A28D0u; static constexpr int slot = 27; static constexpr ::std::string_view name = "GetLength"; using Fn = Fn_GetLength; };
    ::System::Single GetLength(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MONOCURVE_GETLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MONOCURVE_GETLENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_GetLength() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_GetDistanceRatio = ::System::Single (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetDistanceRatio { static constexpr ::std::uintptr_t rva = 0xE8A2930u; static constexpr int slot = 28; static constexpr ::std::string_view name = "GetDistanceRatio"; using Fn = Fn_GetDistanceRatio; };
    ::System::Single GetDistanceRatio(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MONOCURVE_GETDISTANCERATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MONOCURVE_GETDISTANCERATIO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Single CallVirtual_GetDistanceRatio(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_Recalculate = ::System::Void (*)(void*, ::KLNKLOMDIIC, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Recalculate { static constexpr ::std::uintptr_t rva = 0xE8A2A30u; static constexpr int slot = 29; static constexpr ::std::string_view name = "Recalculate"; using Fn = Fn_Recalculate; };
    ::System::Void Recalculate(::KLNKLOMDIIC a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MONOCURVE_RECALCULATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KLNKLOMDIIC, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MONOCURVE_RECALCULATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Recalculate(::KLNKLOMDIIC a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29, a1, a2);
    }
    using Fn_GFMPFDFLMCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GFMPFDFLMCD { static constexpr ::std::uintptr_t rva = 0xE8A25F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFMPFDFLMCD"; using Fn = Fn_GFMPFDFLMCD; };
    ::System::Void GFMPFDFLMCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MONOCURVE_GFMPFDFLMCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MONOCURVE_GFMPFDFLMCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BEPPEACKGBD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BEPPEACKGBD { static constexpr ::std::uintptr_t rva = 0xE8A27B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEPPEACKGBD"; using Fn = Fn_BEPPEACKGBD; };
    ::System::Void BEPPEACKGBD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MONOCURVE_BEPPEACKGBD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MONOCURVE_BEPPEACKGBD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GFMPFDFLMCD_2 = ::System::Void (*)(void*, ::RPG::GameCore::LittleGameLevelCurveInfo*, const ::MethodInfo*);
    struct Hook_GFMPFDFLMCD_2 { static constexpr ::std::uintptr_t rva = 0xE8A2B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFMPFDFLMCD"; using Fn = Fn_GFMPFDFLMCD_2; };
    ::System::Void GFMPFDFLMCD_2(::RPG::GameCore::LittleGameLevelCurveInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MONOCURVE_GFMPFDFLMCD_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LittleGameLevelCurveInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MONOCURVE_GFMPFDFLMCD_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NCNDOANEEOM = ::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::System::UInt32>*, const ::MethodInfo*);
    struct Hook_NCNDOANEEOM { static constexpr ::std::uintptr_t rva = 0xE8A2F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCNDOANEEOM"; using Fn = Fn_NCNDOANEEOM; };
    ::System::Void NCNDOANEEOM(::Il2CppDictionary<::System::String*, ::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MONOCURVE_NCNDOANEEOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MONOCURVE_NCNDOANEEOM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JFMDNHBKLNP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JFMDNHBKLNP { static constexpr ::std::uintptr_t rva = 0xE8A2FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFMDNHBKLNP"; using Fn = Fn_JFMDNHBKLNP; };
    ::System::Void JFMDNHBKLNP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MONOCURVE_JFMDNHBKLNP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MONOCURVE_JFMDNHBKLNP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoCurve) == 0x38, "MonoCurve size mismatch");
static_assert(offsetof(MonoCurve, PNOHBBMHGLB) == 0x20, "MonoCurve.PNOHBBMHGLB offset mismatch");
static_assert(offsetof(MonoCurve, GCDHOEKJBLI) == 0x28, "MonoCurve.GCDHOEKJBLI offset mismatch");
static_assert(offsetof(MonoCurve, KAKEIDJDNHJ) == 0x30, "MonoCurve.KAKEIDJDNHJ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame
