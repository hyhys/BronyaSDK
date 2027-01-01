#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ia/IA_TransformAnimHoverDriveScope.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TABehaviorBase.h"

#define RPG_CLIENT_IA_TRANSFORMANIM_HOVERBEHAVIOR_CTOR_OFFSET UNITYSDK_OFFSET(0xE70ED30)
#define RPG_CLIENT_IA_TRANSFORMANIM_HOVERBEHAVIOR_GET_OWNER_OFFSET UNITYSDK_OFFSET(0xE70CE70)
#define RPG_CLIENT_IA_TRANSFORMANIM_HOVERBEHAVIOR_GET_TARGET_OFFSET UNITYSDK_OFFSET(0xE70CEB0)
#define RPG_CLIENT_IA_TRANSFORMANIM_HOVERBEHAVIOR_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xE70CF10)
#define RPG_CLIENT_IA_TRANSFORMANIM_HOVERBEHAVIOR_CGEJMGFOLMP_OFFSET UNITYSDK_OFFSET(0xE70D030)
#define RPG_CLIENT_IA_TRANSFORMANIM_HOVERBEHAVIOR_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0xE70D0D0)
#define RPG_CLIENT_IA_TRANSFORMANIM_HOVERBEHAVIOR_ENDOFLATETICK_OFFSET UNITYSDK_OFFSET(0xE70D3F0)
#define RPG_CLIENT_IA_TRANSFORMANIM_HOVERBEHAVIOR_IKDMEIBNGPF_OFFSET UNITYSDK_OFFSET(0xE70DE00)
#define RPG_CLIENT_IA_TRANSFORMANIM_HOVERBEHAVIOR_MMGCCLIFCKH_OFFSET UNITYSDK_OFFSET(0xE70D510)
#define RPG_CLIENT_IA_TRANSFORMANIM_HOVERBEHAVIOR_FDPHLOPDGEF_OFFSET UNITYSDK_OFFSET(0xE70DEA0)
#define RPG_CLIENT_IA_TRANSFORMANIM_HOVERBEHAVIOR_OBCIIAFGFMP_OFFSET UNITYSDK_OFFSET(0xE70D180)
#define RPG_CLIENT_IA_TRANSFORMANIM_HOVERBEHAVIOR_EGJGMHMINIM_OFFSET UNITYSDK_OFFSET(0xE70E750)
#define RPG_CLIENT_IA_TRANSFORMANIM_HOVERBEHAVIOR_GLNMMIEPAIO_OFFSET UNITYSDK_OFFSET(0xE70D7E0)
#define RPG_CLIENT_IA_TRANSFORMANIM_HOVERBEHAVIOR_FMMEEBCMPGC_OFFSET UNITYSDK_OFFSET(0xE70E9F0)
#define RPG_CLIENT_IA_TRANSFORMANIM_HOVERBEHAVIOR_HIALJDDHGBP_OFFSET UNITYSDK_OFFSET(0xE70E7C0)
#define RPG_CLIENT_IA_TRANSFORMANIM_HOVERBEHAVIOR_DBHEEAHGKDP_OFFSET UNITYSDK_OFFSET(0xE70D300)
#define RPG_CLIENT_IA_TRANSFORMANIM_HOVERBEHAVIOR_JNGDHGIEGDG_OFFSET UNITYSDK_OFFSET(0xE70EC40)

namespace RPG::Client {
namespace offsets {
struct IA_TransformAnim_HoverBehavior_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74035u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__childEntries = 0x38u;
    static constexpr ::std::size_t kField__entriesBuilt = 0x40u;
    static constexpr ::std::size_t kField__hasAnySnapshot = 0x41u;
    static constexpr ::std::size_t kField__resolvedDriveScope = 0x44u;
    static constexpr ::std::size_t kField__cachedBridge = 0x48u;
    static constexpr ::std::size_t kField__bridgeLookupDone = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE70ED30u;
    static constexpr ::std::uintptr_t kRva_get_Owner = 0xE70CE70u;
    static constexpr ::std::uintptr_t kRva_get_Target = 0xE70CEB0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xE70CF10u;
    static constexpr int kSlot_KPJGDHLENIP = 20;
    static constexpr ::std::uintptr_t kRva_CGEJMGFOLMP = 0xE70D030u;
    static constexpr int kSlot_CGEJMGFOLMP = 23;
    static constexpr ::std::uintptr_t kRva_MFCDKJIHDEH = 0xE70D0D0u;
    static constexpr int kSlot_MFCDKJIHDEH = 22;
    static constexpr ::std::uintptr_t kRva_EndOfLateTick = 0xE70D3F0u;
    static constexpr int kSlot_EndOfLateTick = 30;
    static constexpr ::std::uintptr_t kRva_IKDMEIBNGPF = 0xE70DE00u;
    static constexpr ::std::uintptr_t kRva_MMGCCLIFCKH = 0xE70D510u;
    static constexpr ::std::uintptr_t kRva_FDPHLOPDGEF = 0xE70DEA0u;
    static constexpr ::std::uintptr_t kRva_OBCIIAFGFMP = 0xE70D180u;
    static constexpr ::std::uintptr_t kRva_EGJGMHMINIM = 0xE70E750u;
    static constexpr ::std::uintptr_t kRva_GLNMMIEPAIO = 0xE70D7E0u;
    static constexpr ::std::uintptr_t kRva_FMMEEBCMPGC = 0xE70E9F0u;
    static constexpr ::std::uintptr_t kRva_HIALJDDHGBP = 0xE70E7C0u;
    static constexpr ::std::uintptr_t kRva_DBHEEAHGKDP = 0xE70D300u;
    static constexpr ::std::uintptr_t kRva_JNGDHGIEGDG = 0xE70EC40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IA_TransformAnim_HoverBehavior_TypeDefinitionIndex = 74035u;
#pragma pack(push, 1)
class IA_TransformAnim_HoverBehavior : public ::RPG::Client::TABehaviorBase {
public:
    using KDJIBNAPKHK = ::RPG::Client::IA_TransformAnim_HoverBehavior__KDJIBNAPKHK;
    ::Il2CppList<::RPG::Client::IA_TransformAnim_HoverBehavior__KDJIBNAPKHK*>* _childEntries; // 0x38
    ::System::Boolean _entriesBuilt; // 0x40
    ::System::Boolean _hasAnySnapshot; // 0x41
    ::std::uint8_t _pad_0x42[0x2];
    ::RPG::Client::IA_TransformAnimHoverDriveScope _resolvedDriveScope; // 0x44
    ::RPG::Client::Scene_InstanceArrayExternalInputBridge* _cachedBridge; // 0x48
    ::System::Boolean _bridgeLookupDone; // 0x50
    ::std::uint8_t _tail_pad_0x51[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE70ED30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IA_TRANSFORMANIM_HOVERBEHAVIOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IA_TRANSFORMANIM_HOVERBEHAVIOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Owner = ::RPG::Client::IA_TransformAnim_HoverMonoPlugin* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Owner { static constexpr ::std::uintptr_t rva = 0xE70CE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Owner"; using Fn = Fn_get_Owner; };
    ::RPG::Client::IA_TransformAnim_HoverMonoPlugin* get_Owner(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IA_TRANSFORMANIM_HOVERBEHAVIOR_GET_OWNER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IA_TransformAnim_HoverMonoPlugin* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IA_TRANSFORMANIM_HOVERBEHAVIOR_GET_OWNER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Target = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Target { static constexpr ::std::uintptr_t rva = 0xE70CEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Target"; using Fn = Fn_get_Target; };
    ::UnityEngine::Transform* get_Target(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IA_TRANSFORMANIM_HOVERBEHAVIOR_GET_TARGET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IA_TRANSFORMANIM_HOVERBEHAVIOR_GET_TARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xE70CF10u; static constexpr int slot = 20; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IA_TRANSFORMANIM_HOVERBEHAVIOR_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IA_TRANSFORMANIM_HOVERBEHAVIOR_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_CGEJMGFOLMP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGEJMGFOLMP { static constexpr ::std::uintptr_t rva = 0xE70D030u; static constexpr int slot = 23; static constexpr ::std::string_view name = "CGEJMGFOLMP"; using Fn = Fn_CGEJMGFOLMP; };
    ::System::Void CGEJMGFOLMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IA_TRANSFORMANIM_HOVERBEHAVIOR_CGEJMGFOLMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IA_TRANSFORMANIM_HOVERBEHAVIOR_CGEJMGFOLMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CGEJMGFOLMP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_MFCDKJIHDEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFCDKJIHDEH { static constexpr ::std::uintptr_t rva = 0xE70D0D0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "MFCDKJIHDEH"; using Fn = Fn_MFCDKJIHDEH; };
    ::System::Void MFCDKJIHDEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IA_TRANSFORMANIM_HOVERBEHAVIOR_MFCDKJIHDEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IA_TRANSFORMANIM_HOVERBEHAVIOR_MFCDKJIHDEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MFCDKJIHDEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_EndOfLateTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_EndOfLateTick { static constexpr ::std::uintptr_t rva = 0xE70D3F0u; static constexpr int slot = 30; static constexpr ::std::string_view name = "EndOfLateTick"; using Fn = Fn_EndOfLateTick; };
    ::System::Void EndOfLateTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IA_TRANSFORMANIM_HOVERBEHAVIOR_ENDOFLATETICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IA_TRANSFORMANIM_HOVERBEHAVIOR_ENDOFLATETICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EndOfLateTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 30, a1);
    }
    using Fn_IKDMEIBNGPF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IKDMEIBNGPF { static constexpr ::std::uintptr_t rva = 0xE70DE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKDMEIBNGPF"; using Fn = Fn_IKDMEIBNGPF; };
    ::System::Void IKDMEIBNGPF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IA_TRANSFORMANIM_HOVERBEHAVIOR_IKDMEIBNGPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IA_TRANSFORMANIM_HOVERBEHAVIOR_IKDMEIBNGPF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MMGCCLIFCKH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MMGCCLIFCKH { static constexpr ::std::uintptr_t rva = 0xE70D510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMGCCLIFCKH"; using Fn = Fn_MMGCCLIFCKH; };
    ::System::Void MMGCCLIFCKH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IA_TRANSFORMANIM_HOVERBEHAVIOR_MMGCCLIFCKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IA_TRANSFORMANIM_HOVERBEHAVIOR_MMGCCLIFCKH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FDPHLOPDGEF = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FDPHLOPDGEF { static constexpr ::std::uintptr_t rva = 0xE70DEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDPHLOPDGEF"; using Fn = Fn_FDPHLOPDGEF; };
    ::System::Void FDPHLOPDGEF(::UnityEngine::Transform* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IA_TRANSFORMANIM_HOVERBEHAVIOR_FDPHLOPDGEF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IA_TRANSFORMANIM_HOVERBEHAVIOR_FDPHLOPDGEF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OBCIIAFGFMP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OBCIIAFGFMP { static constexpr ::std::uintptr_t rva = 0xE70D180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBCIIAFGFMP"; using Fn = Fn_OBCIIAFGFMP; };
    ::System::Void OBCIIAFGFMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IA_TRANSFORMANIM_HOVERBEHAVIOR_OBCIIAFGFMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IA_TRANSFORMANIM_HOVERBEHAVIOR_OBCIIAFGFMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EGJGMHMINIM = ::System::Boolean (*)(::RPG::Client::IA_TransformAnim_HoverMonoPlugin*, const ::MethodInfo*);
    struct Hook_EGJGMHMINIM { static constexpr ::std::uintptr_t rva = 0xE70E750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGJGMHMINIM"; using Fn = Fn_EGJGMHMINIM; };
    static ::System::Boolean EGJGMHMINIM(::RPG::Client::IA_TransformAnim_HoverMonoPlugin* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IA_TRANSFORMANIM_HOVERBEHAVIOR_EGJGMHMINIM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::IA_TransformAnim_HoverMonoPlugin*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IA_TRANSFORMANIM_HOVERBEHAVIOR_EGJGMHMINIM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GLNMMIEPAIO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_GLNMMIEPAIO { static constexpr ::std::uintptr_t rva = 0xE70D7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLNMMIEPAIO"; using Fn = Fn_GLNMMIEPAIO; };
    ::System::Void GLNMMIEPAIO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IA_TRANSFORMANIM_HOVERBEHAVIOR_GLNMMIEPAIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IA_TRANSFORMANIM_HOVERBEHAVIOR_GLNMMIEPAIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FMMEEBCMPGC = ::System::Boolean (*)(::RPG::Client::IA_TransformAnim_HoverBehavior__KDJIBNAPKHK*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_FMMEEBCMPGC { static constexpr ::std::uintptr_t rva = 0xE70E9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMMEEBCMPGC"; using Fn = Fn_FMMEEBCMPGC; };
    static ::System::Boolean FMMEEBCMPGC(::RPG::Client::IA_TransformAnim_HoverBehavior__KDJIBNAPKHK* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IA_TRANSFORMANIM_HOVERBEHAVIOR_FMMEEBCMPGC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::IA_TransformAnim_HoverBehavior__KDJIBNAPKHK*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IA_TRANSFORMANIM_HOVERBEHAVIOR_FMMEEBCMPGC_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HIALJDDHGBP = ::System::Void (*)(void*, ::RPG::Client::IA_TransformAnim_HoverBehavior__KDJIBNAPKHK*, const ::MethodInfo*);
    struct Hook_HIALJDDHGBP { static constexpr ::std::uintptr_t rva = 0xE70E7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIALJDDHGBP"; using Fn = Fn_HIALJDDHGBP; };
    ::System::Void HIALJDDHGBP(::RPG::Client::IA_TransformAnim_HoverBehavior__KDJIBNAPKHK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IA_TRANSFORMANIM_HOVERBEHAVIOR_HIALJDDHGBP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IA_TransformAnim_HoverBehavior__KDJIBNAPKHK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IA_TRANSFORMANIM_HOVERBEHAVIOR_HIALJDDHGBP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DBHEEAHGKDP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DBHEEAHGKDP { static constexpr ::std::uintptr_t rva = 0xE70D300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBHEEAHGKDP"; using Fn = Fn_DBHEEAHGKDP; };
    ::System::Void DBHEEAHGKDP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IA_TRANSFORMANIM_HOVERBEHAVIOR_DBHEEAHGKDP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IA_TRANSFORMANIM_HOVERBEHAVIOR_DBHEEAHGKDP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JNGDHGIEGDG = ::RPG::Client::Scene_InstanceArrayExternalInputBridge* (*)(::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_JNGDHGIEGDG { static constexpr ::std::uintptr_t rva = 0xE70EC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNGDHGIEGDG"; using Fn = Fn_JNGDHGIEGDG; };
    static ::RPG::Client::Scene_InstanceArrayExternalInputBridge* JNGDHGIEGDG(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IA_TRANSFORMANIM_HOVERBEHAVIOR_JNGDHGIEGDG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Scene_InstanceArrayExternalInputBridge* (*)(::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IA_TRANSFORMANIM_HOVERBEHAVIOR_JNGDHGIEGDG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IA_TransformAnim_HoverBehavior) == 0x58, "IA_TransformAnim_HoverBehavior size mismatch");
static_assert(offsetof(IA_TransformAnim_HoverBehavior, _childEntries) == 0x38, "IA_TransformAnim_HoverBehavior._childEntries offset mismatch");
static_assert(offsetof(IA_TransformAnim_HoverBehavior, _entriesBuilt) == 0x40, "IA_TransformAnim_HoverBehavior._entriesBuilt offset mismatch");
static_assert(offsetof(IA_TransformAnim_HoverBehavior, _hasAnySnapshot) == 0x41, "IA_TransformAnim_HoverBehavior._hasAnySnapshot offset mismatch");
static_assert(offsetof(IA_TransformAnim_HoverBehavior, _resolvedDriveScope) == 0x44, "IA_TransformAnim_HoverBehavior._resolvedDriveScope offset mismatch");
static_assert(offsetof(IA_TransformAnim_HoverBehavior, _cachedBridge) == 0x48, "IA_TransformAnim_HoverBehavior._cachedBridge offset mismatch");
static_assert(offsetof(IA_TransformAnim_HoverBehavior, _bridgeLookupDone) == 0x50, "IA_TransformAnim_HoverBehavior._bridgeLookupDone offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
