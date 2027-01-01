#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TABehaviorBase.h"

#define RPG_CLIENT_FIXSTRETCHEDSCALEBEHAVIOR_CTOR_OFFSET UNITYSDK_OFFSET(0xE353420)
#define RPG_CLIENT_FIXSTRETCHEDSCALEBEHAVIOR_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xE352CE0)
#define RPG_CLIENT_FIXSTRETCHEDSCALEBEHAVIOR_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0xE352D40)
#define RPG_CLIENT_FIXSTRETCHEDSCALEBEHAVIOR_TICK_OFFSET UNITYSDK_OFFSET(0xE352DE0)
#define RPG_CLIENT_FIXSTRETCHEDSCALEBEHAVIOR_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0xE353260)
#define RPG_CLIENT_FIXSTRETCHEDSCALEBEHAVIOR_CGEJMGFOLMP_OFFSET UNITYSDK_OFFSET(0xE3532C0)
#define RPG_CLIENT_FIXSTRETCHEDSCALEBEHAVIOR_JPKHCNDFAEL_OFFSET UNITYSDK_OFFSET(0xE353320)
#define RPG_CLIENT_FIXSTRETCHEDSCALEBEHAVIOR_OIBPOPCFDHA_OFFSET UNITYSDK_OFFSET(0xE353380)
#define RPG_CLIENT_FIXSTRETCHEDSCALEBEHAVIOR_EHHFCILOFGG_OFFSET UNITYSDK_OFFSET(0xE352E40)
#define RPG_CLIENT_FIXSTRETCHEDSCALEBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET UNITYSDK_OFFSET(0xE3533E0)

namespace RPG::Client {
namespace offsets {
struct FixStretchedScaleBehavior_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73794u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE353420u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xE352CE0u;
    static constexpr int kSlot_KPJGDHLENIP = 20;
    static constexpr ::std::uintptr_t kRva_PCNAKDOLCCD = 0xE352D40u;
    static constexpr int kSlot_PCNAKDOLCCD = 21;
    static constexpr ::std::uintptr_t kRva_Tick = 0xE352DE0u;
    static constexpr int kSlot_Tick = 28;
    static constexpr ::std::uintptr_t kRva_MFCDKJIHDEH = 0xE353260u;
    static constexpr int kSlot_MFCDKJIHDEH = 22;
    static constexpr ::std::uintptr_t kRva_CGEJMGFOLMP = 0xE3532C0u;
    static constexpr int kSlot_CGEJMGFOLMP = 23;
    static constexpr ::std::uintptr_t kRva_JPKHCNDFAEL = 0xE353320u;
    static constexpr int kSlot_JPKHCNDFAEL = 24;
    static constexpr ::std::uintptr_t kRva_OIBPOPCFDHA = 0xE353380u;
    static constexpr int kSlot_OIBPOPCFDHA = 25;
    static constexpr ::std::uintptr_t kRva_EHHFCILOFGG = 0xE352E40u;
    static constexpr ::std::uintptr_t kRva_get_u_OwnerMonoPlugin = 0xE3533E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FixStretchedScaleBehavior_TypeDefinitionIndex = 73794u;
#pragma pack(push, 1)
class FixStretchedScaleBehavior : public ::RPG::Client::TABehaviorBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE353420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIXSTRETCHEDSCALEBEHAVIOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIXSTRETCHEDSCALEBEHAVIOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xE352CE0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIXSTRETCHEDSCALEBEHAVIOR_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIXSTRETCHEDSCALEBEHAVIOR_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_PCNAKDOLCCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCNAKDOLCCD { static constexpr ::std::uintptr_t rva = 0xE352D40u; static constexpr int slot = 21; static constexpr ::std::string_view name = "PCNAKDOLCCD"; using Fn = Fn_PCNAKDOLCCD; };
    ::System::Void PCNAKDOLCCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIXSTRETCHEDSCALEBEHAVIOR_PCNAKDOLCCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIXSTRETCHEDSCALEBEHAVIOR_PCNAKDOLCCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PCNAKDOLCCD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xE352DE0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIXSTRETCHEDSCALEBEHAVIOR_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIXSTRETCHEDSCALEBEHAVIOR_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_MFCDKJIHDEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFCDKJIHDEH { static constexpr ::std::uintptr_t rva = 0xE353260u; static constexpr int slot = 22; static constexpr ::std::string_view name = "MFCDKJIHDEH"; using Fn = Fn_MFCDKJIHDEH; };
    ::System::Void MFCDKJIHDEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIXSTRETCHEDSCALEBEHAVIOR_MFCDKJIHDEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIXSTRETCHEDSCALEBEHAVIOR_MFCDKJIHDEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MFCDKJIHDEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_CGEJMGFOLMP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGEJMGFOLMP { static constexpr ::std::uintptr_t rva = 0xE3532C0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "CGEJMGFOLMP"; using Fn = Fn_CGEJMGFOLMP; };
    ::System::Void CGEJMGFOLMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIXSTRETCHEDSCALEBEHAVIOR_CGEJMGFOLMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIXSTRETCHEDSCALEBEHAVIOR_CGEJMGFOLMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CGEJMGFOLMP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_JPKHCNDFAEL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JPKHCNDFAEL { static constexpr ::std::uintptr_t rva = 0xE353320u; static constexpr int slot = 24; static constexpr ::std::string_view name = "JPKHCNDFAEL"; using Fn = Fn_JPKHCNDFAEL; };
    ::System::Void JPKHCNDFAEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIXSTRETCHEDSCALEBEHAVIOR_JPKHCNDFAEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIXSTRETCHEDSCALEBEHAVIOR_JPKHCNDFAEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JPKHCNDFAEL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_OIBPOPCFDHA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OIBPOPCFDHA { static constexpr ::std::uintptr_t rva = 0xE353380u; static constexpr int slot = 25; static constexpr ::std::string_view name = "OIBPOPCFDHA"; using Fn = Fn_OIBPOPCFDHA; };
    ::System::Void OIBPOPCFDHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIXSTRETCHEDSCALEBEHAVIOR_OIBPOPCFDHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIXSTRETCHEDSCALEBEHAVIOR_OIBPOPCFDHA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OIBPOPCFDHA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_EHHFCILOFGG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EHHFCILOFGG { static constexpr ::std::uintptr_t rva = 0xE352E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHHFCILOFGG"; using Fn = Fn_EHHFCILOFGG; };
    ::System::Void EHHFCILOFGG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIXSTRETCHEDSCALEBEHAVIOR_EHHFCILOFGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIXSTRETCHEDSCALEBEHAVIOR_EHHFCILOFGG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_OwnerMonoPlugin = ::RPG::Client::FixStretchedScale* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_OwnerMonoPlugin { static constexpr ::std::uintptr_t rva = 0xE3533E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__OwnerMonoPlugin"; using Fn = Fn_get_u_OwnerMonoPlugin; };
    ::RPG::Client::FixStretchedScale* get_u_OwnerMonoPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIXSTRETCHEDSCALEBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FixStretchedScale* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIXSTRETCHEDSCALEBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FixStretchedScaleBehavior) == 0x38, "FixStretchedScaleBehavior size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
