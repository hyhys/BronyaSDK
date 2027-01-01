#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TABehaviorBase.h"

#define RPG_CLIENT_FOLLOWMAINCAMERABEHAVIOR_CTOR_OFFSET UNITYSDK_OFFSET(0xE35BB00)
#define RPG_CLIENT_FOLLOWMAINCAMERABEHAVIOR_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xE35B570)
#define RPG_CLIENT_FOLLOWMAINCAMERABEHAVIOR_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0xE35B6D0)
#define RPG_CLIENT_FOLLOWMAINCAMERABEHAVIOR_ENDOFLATETICK_OFFSET UNITYSDK_OFFSET(0xE35B730)
#define RPG_CLIENT_FOLLOWMAINCAMERABEHAVIOR_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0xE35B990)
#define RPG_CLIENT_FOLLOWMAINCAMERABEHAVIOR_CGEJMGFOLMP_OFFSET UNITYSDK_OFFSET(0xE35B9F0)
#define RPG_CLIENT_FOLLOWMAINCAMERABEHAVIOR_KPLJJPPCIPL_OFFSET UNITYSDK_OFFSET(0xE35B790)
#define RPG_CLIENT_FOLLOWMAINCAMERABEHAVIOR_ALPHDBJCBCD_OFFSET UNITYSDK_OFFSET(0xE35BA50)
#define RPG_CLIENT_FOLLOWMAINCAMERABEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET UNITYSDK_OFFSET(0xE35B690)

namespace RPG::Client {
namespace offsets {
struct FollowMainCameraBehavior_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73494u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE35BB00u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xE35B570u;
    static constexpr int kSlot_KPJGDHLENIP = 20;
    static constexpr ::std::uintptr_t kRva_PCNAKDOLCCD = 0xE35B6D0u;
    static constexpr int kSlot_PCNAKDOLCCD = 21;
    static constexpr ::std::uintptr_t kRva_EndOfLateTick = 0xE35B730u;
    static constexpr int kSlot_EndOfLateTick = 30;
    static constexpr ::std::uintptr_t kRva_MFCDKJIHDEH = 0xE35B990u;
    static constexpr int kSlot_MFCDKJIHDEH = 22;
    static constexpr ::std::uintptr_t kRva_CGEJMGFOLMP = 0xE35B9F0u;
    static constexpr int kSlot_CGEJMGFOLMP = 23;
    static constexpr ::std::uintptr_t kRva_KPLJJPPCIPL = 0xE35B790u;
    static constexpr ::std::uintptr_t kRva_ALPHDBJCBCD = 0xE35BA50u;
    static constexpr ::std::uintptr_t kRva_get_u_OwnerMonoPlugin = 0xE35B690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FollowMainCameraBehavior_TypeDefinitionIndex = 73494u;
#pragma pack(push, 1)
class FollowMainCameraBehavior : public ::RPG::Client::TABehaviorBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE35BB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FOLLOWMAINCAMERABEHAVIOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FOLLOWMAINCAMERABEHAVIOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xE35B570u; static constexpr int slot = 20; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FOLLOWMAINCAMERABEHAVIOR_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FOLLOWMAINCAMERABEHAVIOR_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_PCNAKDOLCCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCNAKDOLCCD { static constexpr ::std::uintptr_t rva = 0xE35B6D0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "PCNAKDOLCCD"; using Fn = Fn_PCNAKDOLCCD; };
    ::System::Void PCNAKDOLCCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FOLLOWMAINCAMERABEHAVIOR_PCNAKDOLCCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FOLLOWMAINCAMERABEHAVIOR_PCNAKDOLCCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PCNAKDOLCCD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_EndOfLateTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_EndOfLateTick { static constexpr ::std::uintptr_t rva = 0xE35B730u; static constexpr int slot = 30; static constexpr ::std::string_view name = "EndOfLateTick"; using Fn = Fn_EndOfLateTick; };
    ::System::Void EndOfLateTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FOLLOWMAINCAMERABEHAVIOR_ENDOFLATETICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FOLLOWMAINCAMERABEHAVIOR_ENDOFLATETICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EndOfLateTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 30, a1);
    }
    using Fn_MFCDKJIHDEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFCDKJIHDEH { static constexpr ::std::uintptr_t rva = 0xE35B990u; static constexpr int slot = 22; static constexpr ::std::string_view name = "MFCDKJIHDEH"; using Fn = Fn_MFCDKJIHDEH; };
    ::System::Void MFCDKJIHDEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FOLLOWMAINCAMERABEHAVIOR_MFCDKJIHDEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FOLLOWMAINCAMERABEHAVIOR_MFCDKJIHDEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MFCDKJIHDEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_CGEJMGFOLMP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGEJMGFOLMP { static constexpr ::std::uintptr_t rva = 0xE35B9F0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "CGEJMGFOLMP"; using Fn = Fn_CGEJMGFOLMP; };
    ::System::Void CGEJMGFOLMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FOLLOWMAINCAMERABEHAVIOR_CGEJMGFOLMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FOLLOWMAINCAMERABEHAVIOR_CGEJMGFOLMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CGEJMGFOLMP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_KPLJJPPCIPL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPLJJPPCIPL { static constexpr ::std::uintptr_t rva = 0xE35B790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPLJJPPCIPL"; using Fn = Fn_KPLJJPPCIPL; };
    ::System::Void KPLJJPPCIPL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FOLLOWMAINCAMERABEHAVIOR_KPLJJPPCIPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FOLLOWMAINCAMERABEHAVIOR_KPLJJPPCIPL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ALPHDBJCBCD = ::UnityEngine::Camera* (*)(const ::MethodInfo*);
    struct Hook_ALPHDBJCBCD { static constexpr ::std::uintptr_t rva = 0xE35BA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALPHDBJCBCD"; using Fn = Fn_ALPHDBJCBCD; };
    static ::UnityEngine::Camera* ALPHDBJCBCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FOLLOWMAINCAMERABEHAVIOR_ALPHDBJCBCD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Camera* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FOLLOWMAINCAMERABEHAVIOR_ALPHDBJCBCD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_u_OwnerMonoPlugin = ::RPG::Client::FollowMainCameraMonoPlugin* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_OwnerMonoPlugin { static constexpr ::std::uintptr_t rva = 0xE35B690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__OwnerMonoPlugin"; using Fn = Fn_get_u_OwnerMonoPlugin; };
    ::RPG::Client::FollowMainCameraMonoPlugin* get_u_OwnerMonoPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FOLLOWMAINCAMERABEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FollowMainCameraMonoPlugin* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FOLLOWMAINCAMERABEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FollowMainCameraBehavior) == 0x38, "FollowMainCameraBehavior size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
