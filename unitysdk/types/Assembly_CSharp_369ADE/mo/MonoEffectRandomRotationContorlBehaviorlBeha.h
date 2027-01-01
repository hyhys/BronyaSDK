#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TABehaviorBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MONOEFFECTRANDOMROTATIONCONTORLBEHAVIORLBEHAVIOR_CTOR_OFFSET UNITYSDK_OFFSET(0xEC1B080)
#define RPG_CLIENT_MONOEFFECTRANDOMROTATIONCONTORLBEHAVIORLBEHAVIOR_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xEC19E00)
#define RPG_CLIENT_MONOEFFECTRANDOMROTATIONCONTORLBEHAVIORLBEHAVIOR_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0xEC1A680)
#define RPG_CLIENT_MONOEFFECTRANDOMROTATIONCONTORLBEHAVIORLBEHAVIOR_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0xEC1A6E0)
#define RPG_CLIENT_MONOEFFECTRANDOMROTATIONCONTORLBEHAVIORLBEHAVIOR_CGEJMGFOLMP_OFFSET UNITYSDK_OFFSET(0xEC1A740)
#define RPG_CLIENT_MONOEFFECTRANDOMROTATIONCONTORLBEHAVIORLBEHAVIOR_JPKHCNDFAEL_OFFSET UNITYSDK_OFFSET(0xEC1A7A0)
#define RPG_CLIENT_MONOEFFECTRANDOMROTATIONCONTORLBEHAVIORLBEHAVIOR_OIBPOPCFDHA_OFFSET UNITYSDK_OFFSET(0xEC1A800)
#define RPG_CLIENT_MONOEFFECTRANDOMROTATIONCONTORLBEHAVIORLBEHAVIOR_TICK_OFFSET UNITYSDK_OFFSET(0xEC1A860)
#define RPG_CLIENT_MONOEFFECTRANDOMROTATIONCONTORLBEHAVIORLBEHAVIOR_LKHOLMGJMDF_OFFSET UNITYSDK_OFFSET(0xEC19EA0)
#define RPG_CLIENT_MONOEFFECTRANDOMROTATIONCONTORLBEHAVIORLBEHAVIOR_DBHEDKINIKL_OFFSET UNITYSDK_OFFSET(0xEC1A8C0)
#define RPG_CLIENT_MONOEFFECTRANDOMROTATIONCONTORLBEHAVIORLBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET UNITYSDK_OFFSET(0xEC1B040)

namespace RPG::Client {
namespace offsets {
struct MonoEffectRandomRotationContorlBehaviorlBehavior_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73554u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RotateSpeed = 0x38u;
    static constexpr ::std::size_t kField_RandomX = 0x44u;
    static constexpr ::std::size_t kField_RandomY = 0x48u;
    static constexpr ::std::size_t kField_RandomZ = 0x4Cu;
    static constexpr ::std::size_t kField_AxisX = 0x50u;
    static constexpr ::std::size_t kField_AxisY = 0x5Cu;
    static constexpr ::std::size_t kField_AxisZ = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC1B080u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xEC19E00u;
    static constexpr int kSlot_KPJGDHLENIP = 20;
    static constexpr ::std::uintptr_t kRva_PCNAKDOLCCD = 0xEC1A680u;
    static constexpr int kSlot_PCNAKDOLCCD = 21;
    static constexpr ::std::uintptr_t kRva_MFCDKJIHDEH = 0xEC1A6E0u;
    static constexpr int kSlot_MFCDKJIHDEH = 22;
    static constexpr ::std::uintptr_t kRva_CGEJMGFOLMP = 0xEC1A740u;
    static constexpr int kSlot_CGEJMGFOLMP = 23;
    static constexpr ::std::uintptr_t kRva_JPKHCNDFAEL = 0xEC1A7A0u;
    static constexpr int kSlot_JPKHCNDFAEL = 24;
    static constexpr ::std::uintptr_t kRva_OIBPOPCFDHA = 0xEC1A800u;
    static constexpr int kSlot_OIBPOPCFDHA = 25;
    static constexpr ::std::uintptr_t kRva_Tick = 0xEC1A860u;
    static constexpr int kSlot_Tick = 28;
    static constexpr ::std::uintptr_t kRva_LKHOLMGJMDF = 0xEC19EA0u;
    static constexpr ::std::uintptr_t kRva_DBHEDKINIKL = 0xEC1A8C0u;
    static constexpr ::std::uintptr_t kRva_get_u_OwnerMonoPlugin = 0xEC1B040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectRandomRotationContorlBehaviorlBehavior_TypeDefinitionIndex = 73554u;
#pragma pack(push, 1)
class MonoEffectRandomRotationContorlBehaviorlBehavior : public ::RPG::Client::TABehaviorBase {
public:
    ::UnityEngine::Vector3 RotateSpeed; // 0x38
    ::System::Single RandomX; // 0x44
    ::System::Single RandomY; // 0x48
    ::System::Single RandomZ; // 0x4C
    ::UnityEngine::Vector3 AxisX; // 0x50
    ::UnityEngine::Vector3 AxisY; // 0x5C
    ::UnityEngine::Vector3 AxisZ; // 0x68
    ::std::uint8_t _tail_pad_0x74[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC1B080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTRANDOMROTATIONCONTORLBEHAVIORLBEHAVIOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTRANDOMROTATIONCONTORLBEHAVIORLBEHAVIOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xEC19E00u; static constexpr int slot = 20; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTRANDOMROTATIONCONTORLBEHAVIORLBEHAVIOR_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTRANDOMROTATIONCONTORLBEHAVIORLBEHAVIOR_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_PCNAKDOLCCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCNAKDOLCCD { static constexpr ::std::uintptr_t rva = 0xEC1A680u; static constexpr int slot = 21; static constexpr ::std::string_view name = "PCNAKDOLCCD"; using Fn = Fn_PCNAKDOLCCD; };
    ::System::Void PCNAKDOLCCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTRANDOMROTATIONCONTORLBEHAVIORLBEHAVIOR_PCNAKDOLCCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTRANDOMROTATIONCONTORLBEHAVIORLBEHAVIOR_PCNAKDOLCCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PCNAKDOLCCD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_MFCDKJIHDEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFCDKJIHDEH { static constexpr ::std::uintptr_t rva = 0xEC1A6E0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "MFCDKJIHDEH"; using Fn = Fn_MFCDKJIHDEH; };
    ::System::Void MFCDKJIHDEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTRANDOMROTATIONCONTORLBEHAVIORLBEHAVIOR_MFCDKJIHDEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTRANDOMROTATIONCONTORLBEHAVIORLBEHAVIOR_MFCDKJIHDEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MFCDKJIHDEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_CGEJMGFOLMP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGEJMGFOLMP { static constexpr ::std::uintptr_t rva = 0xEC1A740u; static constexpr int slot = 23; static constexpr ::std::string_view name = "CGEJMGFOLMP"; using Fn = Fn_CGEJMGFOLMP; };
    ::System::Void CGEJMGFOLMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTRANDOMROTATIONCONTORLBEHAVIORLBEHAVIOR_CGEJMGFOLMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTRANDOMROTATIONCONTORLBEHAVIORLBEHAVIOR_CGEJMGFOLMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CGEJMGFOLMP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_JPKHCNDFAEL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JPKHCNDFAEL { static constexpr ::std::uintptr_t rva = 0xEC1A7A0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "JPKHCNDFAEL"; using Fn = Fn_JPKHCNDFAEL; };
    ::System::Void JPKHCNDFAEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTRANDOMROTATIONCONTORLBEHAVIORLBEHAVIOR_JPKHCNDFAEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTRANDOMROTATIONCONTORLBEHAVIORLBEHAVIOR_JPKHCNDFAEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JPKHCNDFAEL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_OIBPOPCFDHA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OIBPOPCFDHA { static constexpr ::std::uintptr_t rva = 0xEC1A800u; static constexpr int slot = 25; static constexpr ::std::string_view name = "OIBPOPCFDHA"; using Fn = Fn_OIBPOPCFDHA; };
    ::System::Void OIBPOPCFDHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTRANDOMROTATIONCONTORLBEHAVIORLBEHAVIOR_OIBPOPCFDHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTRANDOMROTATIONCONTORLBEHAVIORLBEHAVIOR_OIBPOPCFDHA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OIBPOPCFDHA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xEC1A860u; static constexpr int slot = 28; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTRANDOMROTATIONCONTORLBEHAVIORLBEHAVIOR_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTRANDOMROTATIONCONTORLBEHAVIORLBEHAVIOR_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_LKHOLMGJMDF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LKHOLMGJMDF { static constexpr ::std::uintptr_t rva = 0xEC19EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKHOLMGJMDF"; using Fn = Fn_LKHOLMGJMDF; };
    ::System::Void LKHOLMGJMDF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTRANDOMROTATIONCONTORLBEHAVIORLBEHAVIOR_LKHOLMGJMDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTRANDOMROTATIONCONTORLBEHAVIORLBEHAVIOR_LKHOLMGJMDF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DBHEDKINIKL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DBHEDKINIKL { static constexpr ::std::uintptr_t rva = 0xEC1A8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBHEDKINIKL"; using Fn = Fn_DBHEDKINIKL; };
    ::System::Void DBHEDKINIKL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTRANDOMROTATIONCONTORLBEHAVIORLBEHAVIOR_DBHEDKINIKL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTRANDOMROTATIONCONTORLBEHAVIORLBEHAVIOR_DBHEDKINIKL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_OwnerMonoPlugin = ::RPG::Client::MonoEffectRandomRotation* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_OwnerMonoPlugin { static constexpr ::std::uintptr_t rva = 0xEC1B040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__OwnerMonoPlugin"; using Fn = Fn_get_u_OwnerMonoPlugin; };
    ::RPG::Client::MonoEffectRandomRotation* get_u_OwnerMonoPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTRANDOMROTATIONCONTORLBEHAVIORLBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEffectRandomRotation* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTRANDOMROTATIONCONTORLBEHAVIORLBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectRandomRotationContorlBehaviorlBehavior) == 0x78, "MonoEffectRandomRotationContorlBehaviorlBehavior size mismatch");
static_assert(offsetof(MonoEffectRandomRotationContorlBehaviorlBehavior, RotateSpeed) == 0x38, "MonoEffectRandomRotationContorlBehaviorlBehavior.RotateSpeed offset mismatch");
static_assert(offsetof(MonoEffectRandomRotationContorlBehaviorlBehavior, RandomX) == 0x44, "MonoEffectRandomRotationContorlBehaviorlBehavior.RandomX offset mismatch");
static_assert(offsetof(MonoEffectRandomRotationContorlBehaviorlBehavior, RandomY) == 0x48, "MonoEffectRandomRotationContorlBehaviorlBehavior.RandomY offset mismatch");
static_assert(offsetof(MonoEffectRandomRotationContorlBehaviorlBehavior, RandomZ) == 0x4C, "MonoEffectRandomRotationContorlBehaviorlBehavior.RandomZ offset mismatch");
static_assert(offsetof(MonoEffectRandomRotationContorlBehaviorlBehavior, AxisX) == 0x50, "MonoEffectRandomRotationContorlBehaviorlBehavior.AxisX offset mismatch");
static_assert(offsetof(MonoEffectRandomRotationContorlBehaviorlBehavior, AxisY) == 0x5C, "MonoEffectRandomRotationContorlBehaviorlBehavior.AxisY offset mismatch");
static_assert(offsetof(MonoEffectRandomRotationContorlBehaviorlBehavior, AxisZ) == 0x68, "MonoEffectRandomRotationContorlBehaviorlBehavior.AxisZ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
