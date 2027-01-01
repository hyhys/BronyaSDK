#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/spine_unity_CA2B29/SkeletonRenderer.h"
#include "unitysdk/types/spine_unity_CA2B29/UpdateTiming.h"

#define SPINE_UNITY_SKELETONMECANIM_CTOR_OFFSET UNITYSDK_OFFSET(0x20ECB0A0)
#define SPINE_UNITY_SKELETONMECANIM_GET_TRANSLATOR_OFFSET UNITYSDK_OFFSET(0x20EC7C00)
#define SPINE_UNITY_SKELETONMECANIM_ADD_ONANIMATIONREBUILD_OFFSET UNITYSDK_OFFSET(0x20EC7C10)
#define SPINE_UNITY_SKELETONMECANIM_REMOVE_ONANIMATIONREBUILD_OFFSET UNITYSDK_OFFSET(0x20EC7C80)
#define SPINE_UNITY_SKELETONMECANIM_ADD_BEFOREAPPLY_OFFSET UNITYSDK_OFFSET(0x20EC7CF0)
#define SPINE_UNITY_SKELETONMECANIM_REMOVE_BEFOREAPPLY_OFFSET UNITYSDK_OFFSET(0x20EC7D60)
#define SPINE_UNITY_SKELETONMECANIM_ADD_UPDATELOCAL_OFFSET UNITYSDK_OFFSET(0x20EC7DD0)
#define SPINE_UNITY_SKELETONMECANIM_REMOVE_UPDATELOCAL_OFFSET UNITYSDK_OFFSET(0x20EC7E40)
#define SPINE_UNITY_SKELETONMECANIM_ADD_UPDATEWORLD_OFFSET UNITYSDK_OFFSET(0x20EC7EB0)
#define SPINE_UNITY_SKELETONMECANIM_REMOVE_UPDATEWORLD_OFFSET UNITYSDK_OFFSET(0x20EC7F20)
#define SPINE_UNITY_SKELETONMECANIM_ADD_UPDATECOMPLETE_OFFSET UNITYSDK_OFFSET(0x20EC7F90)
#define SPINE_UNITY_SKELETONMECANIM_REMOVE_UPDATECOMPLETE_OFFSET UNITYSDK_OFFSET(0x20EC8000)
#define SPINE_UNITY_SKELETONMECANIM_ADD_ONANIMATIONREBUILD_OFFSET_2 UNITYSDK_OFFSET(0x20EC8070)
#define SPINE_UNITY_SKELETONMECANIM_REMOVE_ONANIMATIONREBUILD_OFFSET_2 UNITYSDK_OFFSET(0x20EC80E0)
#define SPINE_UNITY_SKELETONMECANIM_ADD_BEFOREAPPLY_OFFSET_2 UNITYSDK_OFFSET(0x20EC8150)
#define SPINE_UNITY_SKELETONMECANIM_REMOVE_BEFOREAPPLY_OFFSET_2 UNITYSDK_OFFSET(0x20EC81C0)
#define SPINE_UNITY_SKELETONMECANIM_ADD_UPDATELOCAL_OFFSET_2 UNITYSDK_OFFSET(0x20EC8230)
#define SPINE_UNITY_SKELETONMECANIM_REMOVE_UPDATELOCAL_OFFSET_2 UNITYSDK_OFFSET(0x20EC82A0)
#define SPINE_UNITY_SKELETONMECANIM_ADD_UPDATEWORLD_OFFSET_2 UNITYSDK_OFFSET(0x20EC8310)
#define SPINE_UNITY_SKELETONMECANIM_REMOVE_UPDATEWORLD_OFFSET_2 UNITYSDK_OFFSET(0x20EC8380)
#define SPINE_UNITY_SKELETONMECANIM_ADD_UPDATECOMPLETE_OFFSET_2 UNITYSDK_OFFSET(0x20EC83F0)
#define SPINE_UNITY_SKELETONMECANIM_REMOVE_UPDATECOMPLETE_OFFSET_2 UNITYSDK_OFFSET(0x20EC8460)
#define SPINE_UNITY_SKELETONMECANIM_GET_UPDATETIMING_OFFSET UNITYSDK_OFFSET(0x20EC84D0)
#define SPINE_UNITY_SKELETONMECANIM_SET_UPDATETIMING_OFFSET UNITYSDK_OFFSET(0x20EC84E0)
#define SPINE_UNITY_SKELETONMECANIM_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x20EC84F0)
#define SPINE_UNITY_SKELETONMECANIM_UPDATE_OFFSET UNITYSDK_OFFSET(0x20EC8B80)
#define SPINE_UNITY_SKELETONMECANIM_FIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0x20EC8BD0)
#define SPINE_UNITY_SKELETONMECANIM_UPDATEANIMATION_OFFSET UNITYSDK_OFFSET(0x20EC8BB0)
#define SPINE_UNITY_SKELETONMECANIM_APPLYANIMATION_OFFSET UNITYSDK_OFFSET(0x20EC8C00)
#define SPINE_UNITY_SKELETONMECANIM_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x20ECAEE0)
#define SPINE_UNITY_SKELETONMECANIM_ONBECAMEVISIBLE_OFFSET UNITYSDK_OFFSET(0x20ECB000)

namespace Spine::Unity {
namespace offsets {
struct SkeletonMecanim_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46938u;
    static constexpr ::std::size_t kSize = 0x120u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_translator = 0xE0u;
    static constexpr ::std::size_t kField_wasUpdatedAfterInit = 0xE8u;
    static constexpr ::std::size_t kField_m_OnAnimationRebuild = 0xF0u;
    static constexpr ::std::size_t kField_m_BeforeApply = 0xF8u;
    static constexpr ::std::size_t kField_m_UpdateLocal = 0x100u;
    static constexpr ::std::size_t kField_m_UpdateWorld = 0x108u;
    static constexpr ::std::size_t kField_m_UpdateComplete = 0x110u;
    static constexpr ::std::size_t kField_updateTiming = 0x118u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20ECB0A0u;
    static constexpr ::std::uintptr_t kRva_get_Translator = 0x20EC7C00u;
    static constexpr ::std::uintptr_t kRva_add_u_OnAnimationRebuild = 0x20EC7C10u;
    static constexpr ::std::uintptr_t kRva_remove_u_OnAnimationRebuild = 0x20EC7C80u;
    static constexpr ::std::uintptr_t kRva_add_u_BeforeApply = 0x20EC7CF0u;
    static constexpr ::std::uintptr_t kRva_remove_u_BeforeApply = 0x20EC7D60u;
    static constexpr ::std::uintptr_t kRva_add_u_UpdateLocal = 0x20EC7DD0u;
    static constexpr ::std::uintptr_t kRva_remove_u_UpdateLocal = 0x20EC7E40u;
    static constexpr ::std::uintptr_t kRva_add_u_UpdateWorld = 0x20EC7EB0u;
    static constexpr ::std::uintptr_t kRva_remove_u_UpdateWorld = 0x20EC7F20u;
    static constexpr ::std::uintptr_t kRva_add_u_UpdateComplete = 0x20EC7F90u;
    static constexpr ::std::uintptr_t kRva_remove_u_UpdateComplete = 0x20EC8000u;
    static constexpr ::std::uintptr_t kRva_add_OnAnimationRebuild = 0x20EC8070u;
    static constexpr int kSlot_add_OnAnimationRebuild = 13;
    static constexpr ::std::uintptr_t kRva_remove_OnAnimationRebuild = 0x20EC80E0u;
    static constexpr int kSlot_remove_OnAnimationRebuild = 14;
    static constexpr ::std::uintptr_t kRva_add_BeforeApply = 0x20EC8150u;
    static constexpr ::std::uintptr_t kRva_remove_BeforeApply = 0x20EC81C0u;
    static constexpr ::std::uintptr_t kRva_add_UpdateLocal = 0x20EC8230u;
    static constexpr int kSlot_add_UpdateLocal = 15;
    static constexpr ::std::uintptr_t kRva_remove_UpdateLocal = 0x20EC82A0u;
    static constexpr int kSlot_remove_UpdateLocal = 16;
    static constexpr ::std::uintptr_t kRva_add_UpdateWorld = 0x20EC8310u;
    static constexpr int kSlot_add_UpdateWorld = 17;
    static constexpr ::std::uintptr_t kRva_remove_UpdateWorld = 0x20EC8380u;
    static constexpr int kSlot_remove_UpdateWorld = 18;
    static constexpr ::std::uintptr_t kRva_add_UpdateComplete = 0x20EC83F0u;
    static constexpr int kSlot_add_UpdateComplete = 19;
    static constexpr ::std::uintptr_t kRva_remove_UpdateComplete = 0x20EC8460u;
    static constexpr int kSlot_remove_UpdateComplete = 20;
    static constexpr ::std::uintptr_t kRva_get_UpdateTiming = 0x20EC84D0u;
    static constexpr int kSlot_get_UpdateTiming = 22;
    static constexpr ::std::uintptr_t kRva_set_UpdateTiming = 0x20EC84E0u;
    static constexpr int kSlot_set_UpdateTiming = 23;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x20EC84F0u;
    static constexpr int kSlot_Initialize = 9;
    static constexpr ::std::uintptr_t kRva_Update = 0x20EC8B80u;
    static constexpr int kSlot_Update = 24;
    static constexpr ::std::uintptr_t kRva_FixedUpdate = 0x20EC8BD0u;
    static constexpr int kSlot_FixedUpdate = 25;
    static constexpr ::std::uintptr_t kRva_UpdateAnimation = 0x20EC8BB0u;
    static constexpr ::std::uintptr_t kRva_ApplyAnimation = 0x20EC8C00u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0x20ECAEE0u;
    static constexpr int kSlot_LateUpdate = 10;
    static constexpr ::std::uintptr_t kRva_OnBecameVisible = 0x20ECB000u;
    static constexpr int kSlot_OnBecameVisible = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkeletonMecanim_TypeDefinitionIndex = 46938u;
#pragma pack(push, 1)
class SkeletonMecanim : public ::Spine::Unity::SkeletonRenderer {
public:
    using MecanimTranslator = ::Spine::Unity::SkeletonMecanim__MecanimTranslator;
    ::Spine::Unity::SkeletonMecanim__MecanimTranslator* translator; // 0xE0
    ::System::Boolean wasUpdatedAfterInit; // 0xE8
    ::std::uint8_t _pad_0xE9[0x7];
    ::Spine::Unity::ISkeletonAnimationDelegate* m_OnAnimationRebuild; // 0xF0
    ::Spine::Unity::UpdateBonesDelegate* m_BeforeApply; // 0xF8
    ::Spine::Unity::UpdateBonesDelegate* m_UpdateLocal; // 0x100
    ::Spine::Unity::UpdateBonesDelegate* m_UpdateWorld; // 0x108
    ::Spine::Unity::UpdateBonesDelegate* m_UpdateComplete; // 0x110
    ::Spine::Unity::UpdateTiming updateTiming; // 0x118
    ::std::uint8_t _tail_pad_0x11C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20ECB0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONMECANIM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONMECANIM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Translator = ::Spine::Unity::SkeletonMecanim__MecanimTranslator* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Translator { static constexpr ::std::uintptr_t rva = 0x20EC7C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Translator"; using Fn = Fn_get_Translator; };
    ::Spine::Unity::SkeletonMecanim__MecanimTranslator* get_Translator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONMECANIM_GET_TRANSLATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::Unity::SkeletonMecanim__MecanimTranslator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONMECANIM_GET_TRANSLATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_add_u_OnAnimationRebuild = ::System::Void (*)(void*, ::Spine::Unity::ISkeletonAnimationDelegate*, const ::MethodInfo*);
    struct Hook_add_u_OnAnimationRebuild { static constexpr ::std::uintptr_t rva = 0x20EC7C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add__OnAnimationRebuild"; using Fn = Fn_add_u_OnAnimationRebuild; };
    ::System::Void add_u_OnAnimationRebuild(::Spine::Unity::ISkeletonAnimationDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONMECANIM_ADD_ONANIMATIONREBUILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::ISkeletonAnimationDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONMECANIM_ADD_ONANIMATIONREBUILD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_u_OnAnimationRebuild = ::System::Void (*)(void*, ::Spine::Unity::ISkeletonAnimationDelegate*, const ::MethodInfo*);
    struct Hook_remove_u_OnAnimationRebuild { static constexpr ::std::uintptr_t rva = 0x20EC7C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove__OnAnimationRebuild"; using Fn = Fn_remove_u_OnAnimationRebuild; };
    ::System::Void remove_u_OnAnimationRebuild(::Spine::Unity::ISkeletonAnimationDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONMECANIM_REMOVE_ONANIMATIONREBUILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::ISkeletonAnimationDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONMECANIM_REMOVE_ONANIMATIONREBUILD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_u_BeforeApply = ::System::Void (*)(void*, ::Spine::Unity::UpdateBonesDelegate*, const ::MethodInfo*);
    struct Hook_add_u_BeforeApply { static constexpr ::std::uintptr_t rva = 0x20EC7CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add__BeforeApply"; using Fn = Fn_add_u_BeforeApply; };
    ::System::Void add_u_BeforeApply(::Spine::Unity::UpdateBonesDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONMECANIM_ADD_BEFOREAPPLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::UpdateBonesDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONMECANIM_ADD_BEFOREAPPLY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_u_BeforeApply = ::System::Void (*)(void*, ::Spine::Unity::UpdateBonesDelegate*, const ::MethodInfo*);
    struct Hook_remove_u_BeforeApply { static constexpr ::std::uintptr_t rva = 0x20EC7D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove__BeforeApply"; using Fn = Fn_remove_u_BeforeApply; };
    ::System::Void remove_u_BeforeApply(::Spine::Unity::UpdateBonesDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONMECANIM_REMOVE_BEFOREAPPLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::UpdateBonesDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONMECANIM_REMOVE_BEFOREAPPLY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_u_UpdateLocal = ::System::Void (*)(void*, ::Spine::Unity::UpdateBonesDelegate*, const ::MethodInfo*);
    struct Hook_add_u_UpdateLocal { static constexpr ::std::uintptr_t rva = 0x20EC7DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add__UpdateLocal"; using Fn = Fn_add_u_UpdateLocal; };
    ::System::Void add_u_UpdateLocal(::Spine::Unity::UpdateBonesDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONMECANIM_ADD_UPDATELOCAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::UpdateBonesDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONMECANIM_ADD_UPDATELOCAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_u_UpdateLocal = ::System::Void (*)(void*, ::Spine::Unity::UpdateBonesDelegate*, const ::MethodInfo*);
    struct Hook_remove_u_UpdateLocal { static constexpr ::std::uintptr_t rva = 0x20EC7E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove__UpdateLocal"; using Fn = Fn_remove_u_UpdateLocal; };
    ::System::Void remove_u_UpdateLocal(::Spine::Unity::UpdateBonesDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONMECANIM_REMOVE_UPDATELOCAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::UpdateBonesDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONMECANIM_REMOVE_UPDATELOCAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_u_UpdateWorld = ::System::Void (*)(void*, ::Spine::Unity::UpdateBonesDelegate*, const ::MethodInfo*);
    struct Hook_add_u_UpdateWorld { static constexpr ::std::uintptr_t rva = 0x20EC7EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add__UpdateWorld"; using Fn = Fn_add_u_UpdateWorld; };
    ::System::Void add_u_UpdateWorld(::Spine::Unity::UpdateBonesDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONMECANIM_ADD_UPDATEWORLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::UpdateBonesDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONMECANIM_ADD_UPDATEWORLD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_u_UpdateWorld = ::System::Void (*)(void*, ::Spine::Unity::UpdateBonesDelegate*, const ::MethodInfo*);
    struct Hook_remove_u_UpdateWorld { static constexpr ::std::uintptr_t rva = 0x20EC7F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove__UpdateWorld"; using Fn = Fn_remove_u_UpdateWorld; };
    ::System::Void remove_u_UpdateWorld(::Spine::Unity::UpdateBonesDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONMECANIM_REMOVE_UPDATEWORLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::UpdateBonesDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONMECANIM_REMOVE_UPDATEWORLD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_u_UpdateComplete = ::System::Void (*)(void*, ::Spine::Unity::UpdateBonesDelegate*, const ::MethodInfo*);
    struct Hook_add_u_UpdateComplete { static constexpr ::std::uintptr_t rva = 0x20EC7F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add__UpdateComplete"; using Fn = Fn_add_u_UpdateComplete; };
    ::System::Void add_u_UpdateComplete(::Spine::Unity::UpdateBonesDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONMECANIM_ADD_UPDATECOMPLETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::UpdateBonesDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONMECANIM_ADD_UPDATECOMPLETE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_u_UpdateComplete = ::System::Void (*)(void*, ::Spine::Unity::UpdateBonesDelegate*, const ::MethodInfo*);
    struct Hook_remove_u_UpdateComplete { static constexpr ::std::uintptr_t rva = 0x20EC8000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove__UpdateComplete"; using Fn = Fn_remove_u_UpdateComplete; };
    ::System::Void remove_u_UpdateComplete(::Spine::Unity::UpdateBonesDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONMECANIM_REMOVE_UPDATECOMPLETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::UpdateBonesDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONMECANIM_REMOVE_UPDATECOMPLETE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnAnimationRebuild = ::System::Void (*)(void*, ::Spine::Unity::ISkeletonAnimationDelegate*, const ::MethodInfo*);
    struct Hook_add_OnAnimationRebuild { static constexpr ::std::uintptr_t rva = 0x20EC8070u; static constexpr int slot = 13; static constexpr ::std::string_view name = "add_OnAnimationRebuild"; using Fn = Fn_add_OnAnimationRebuild; };
    ::System::Void add_OnAnimationRebuild(::Spine::Unity::ISkeletonAnimationDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONMECANIM_ADD_ONANIMATIONREBUILD_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::ISkeletonAnimationDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONMECANIM_ADD_ONANIMATIONREBUILD_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_OnAnimationRebuild(::Spine::Unity::ISkeletonAnimationDelegate* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_remove_OnAnimationRebuild = ::System::Void (*)(void*, ::Spine::Unity::ISkeletonAnimationDelegate*, const ::MethodInfo*);
    struct Hook_remove_OnAnimationRebuild { static constexpr ::std::uintptr_t rva = 0x20EC80E0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "remove_OnAnimationRebuild"; using Fn = Fn_remove_OnAnimationRebuild; };
    ::System::Void remove_OnAnimationRebuild(::Spine::Unity::ISkeletonAnimationDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONMECANIM_REMOVE_ONANIMATIONREBUILD_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::ISkeletonAnimationDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONMECANIM_REMOVE_ONANIMATIONREBUILD_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_OnAnimationRebuild(::Spine::Unity::ISkeletonAnimationDelegate* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_add_BeforeApply = ::System::Void (*)(void*, ::Spine::Unity::UpdateBonesDelegate*, const ::MethodInfo*);
    struct Hook_add_BeforeApply { static constexpr ::std::uintptr_t rva = 0x20EC8150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_BeforeApply"; using Fn = Fn_add_BeforeApply; };
    ::System::Void add_BeforeApply(::Spine::Unity::UpdateBonesDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONMECANIM_ADD_BEFOREAPPLY_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::UpdateBonesDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONMECANIM_ADD_BEFOREAPPLY_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_BeforeApply = ::System::Void (*)(void*, ::Spine::Unity::UpdateBonesDelegate*, const ::MethodInfo*);
    struct Hook_remove_BeforeApply { static constexpr ::std::uintptr_t rva = 0x20EC81C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_BeforeApply"; using Fn = Fn_remove_BeforeApply; };
    ::System::Void remove_BeforeApply(::Spine::Unity::UpdateBonesDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONMECANIM_REMOVE_BEFOREAPPLY_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::UpdateBonesDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONMECANIM_REMOVE_BEFOREAPPLY_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_UpdateLocal = ::System::Void (*)(void*, ::Spine::Unity::UpdateBonesDelegate*, const ::MethodInfo*);
    struct Hook_add_UpdateLocal { static constexpr ::std::uintptr_t rva = 0x20EC8230u; static constexpr int slot = 15; static constexpr ::std::string_view name = "add_UpdateLocal"; using Fn = Fn_add_UpdateLocal; };
    ::System::Void add_UpdateLocal(::Spine::Unity::UpdateBonesDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONMECANIM_ADD_UPDATELOCAL_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::UpdateBonesDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONMECANIM_ADD_UPDATELOCAL_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_UpdateLocal(::Spine::Unity::UpdateBonesDelegate* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_remove_UpdateLocal = ::System::Void (*)(void*, ::Spine::Unity::UpdateBonesDelegate*, const ::MethodInfo*);
    struct Hook_remove_UpdateLocal { static constexpr ::std::uintptr_t rva = 0x20EC82A0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "remove_UpdateLocal"; using Fn = Fn_remove_UpdateLocal; };
    ::System::Void remove_UpdateLocal(::Spine::Unity::UpdateBonesDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONMECANIM_REMOVE_UPDATELOCAL_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::UpdateBonesDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONMECANIM_REMOVE_UPDATELOCAL_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_UpdateLocal(::Spine::Unity::UpdateBonesDelegate* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_add_UpdateWorld = ::System::Void (*)(void*, ::Spine::Unity::UpdateBonesDelegate*, const ::MethodInfo*);
    struct Hook_add_UpdateWorld { static constexpr ::std::uintptr_t rva = 0x20EC8310u; static constexpr int slot = 17; static constexpr ::std::string_view name = "add_UpdateWorld"; using Fn = Fn_add_UpdateWorld; };
    ::System::Void add_UpdateWorld(::Spine::Unity::UpdateBonesDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONMECANIM_ADD_UPDATEWORLD_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::UpdateBonesDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONMECANIM_ADD_UPDATEWORLD_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_UpdateWorld(::Spine::Unity::UpdateBonesDelegate* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_remove_UpdateWorld = ::System::Void (*)(void*, ::Spine::Unity::UpdateBonesDelegate*, const ::MethodInfo*);
    struct Hook_remove_UpdateWorld { static constexpr ::std::uintptr_t rva = 0x20EC8380u; static constexpr int slot = 18; static constexpr ::std::string_view name = "remove_UpdateWorld"; using Fn = Fn_remove_UpdateWorld; };
    ::System::Void remove_UpdateWorld(::Spine::Unity::UpdateBonesDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONMECANIM_REMOVE_UPDATEWORLD_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::UpdateBonesDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONMECANIM_REMOVE_UPDATEWORLD_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_UpdateWorld(::Spine::Unity::UpdateBonesDelegate* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_add_UpdateComplete = ::System::Void (*)(void*, ::Spine::Unity::UpdateBonesDelegate*, const ::MethodInfo*);
    struct Hook_add_UpdateComplete { static constexpr ::std::uintptr_t rva = 0x20EC83F0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "add_UpdateComplete"; using Fn = Fn_add_UpdateComplete; };
    ::System::Void add_UpdateComplete(::Spine::Unity::UpdateBonesDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONMECANIM_ADD_UPDATECOMPLETE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::UpdateBonesDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONMECANIM_ADD_UPDATECOMPLETE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_UpdateComplete(::Spine::Unity::UpdateBonesDelegate* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_remove_UpdateComplete = ::System::Void (*)(void*, ::Spine::Unity::UpdateBonesDelegate*, const ::MethodInfo*);
    struct Hook_remove_UpdateComplete { static constexpr ::std::uintptr_t rva = 0x20EC8460u; static constexpr int slot = 20; static constexpr ::std::string_view name = "remove_UpdateComplete"; using Fn = Fn_remove_UpdateComplete; };
    ::System::Void remove_UpdateComplete(::Spine::Unity::UpdateBonesDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONMECANIM_REMOVE_UPDATECOMPLETE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::UpdateBonesDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONMECANIM_REMOVE_UPDATECOMPLETE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_UpdateComplete(::Spine::Unity::UpdateBonesDelegate* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_get_UpdateTiming = ::Spine::Unity::UpdateTiming (*)(void*, const ::MethodInfo*);
    struct Hook_get_UpdateTiming { static constexpr ::std::uintptr_t rva = 0x20EC84D0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "get_UpdateTiming"; using Fn = Fn_get_UpdateTiming; };
    ::Spine::Unity::UpdateTiming get_UpdateTiming(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONMECANIM_GET_UPDATETIMING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Spine::Unity::UpdateTiming (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONMECANIM_GET_UPDATETIMING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Spine::Unity::UpdateTiming CallVirtual_get_UpdateTiming() {
        return ::unitysdk::invoke_virtual<::Spine::Unity::UpdateTiming>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_set_UpdateTiming = ::System::Void (*)(void*, ::Spine::Unity::UpdateTiming, const ::MethodInfo*);
    struct Hook_set_UpdateTiming { static constexpr ::std::uintptr_t rva = 0x20EC84E0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "set_UpdateTiming"; using Fn = Fn_set_UpdateTiming; };
    ::System::Void set_UpdateTiming(::Spine::Unity::UpdateTiming a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONMECANIM_SET_UPDATETIMING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::UpdateTiming, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONMECANIM_SET_UPDATETIMING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_UpdateTiming(::Spine::Unity::UpdateTiming a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_Initialize = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x20EC84F0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONMECANIM_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONMECANIM_INITIALIZE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize(::System::Boolean a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x20EC8B80u; static constexpr int slot = 24; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONMECANIM_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONMECANIM_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Update() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_FixedUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FixedUpdate { static constexpr ::std::uintptr_t rva = 0x20EC8BD0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "FixedUpdate"; using Fn = Fn_FixedUpdate; };
    ::System::Void FixedUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONMECANIM_FIXEDUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONMECANIM_FIXEDUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FixedUpdate() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_UpdateAnimation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateAnimation { static constexpr ::std::uintptr_t rva = 0x20EC8BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateAnimation"; using Fn = Fn_UpdateAnimation; };
    ::System::Void UpdateAnimation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONMECANIM_UPDATEANIMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONMECANIM_UPDATEANIMATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ApplyAnimation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ApplyAnimation { static constexpr ::std::uintptr_t rva = 0x20EC8C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyAnimation"; using Fn = Fn_ApplyAnimation; };
    ::System::Void ApplyAnimation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONMECANIM_APPLYANIMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONMECANIM_APPLYANIMATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0x20ECAEE0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONMECANIM_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONMECANIM_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LateUpdate() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OnBecameVisible = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnBecameVisible { static constexpr ::std::uintptr_t rva = 0x20ECB000u; static constexpr int slot = 12; static constexpr ::std::string_view name = "OnBecameVisible"; using Fn = Fn_OnBecameVisible; };
    ::System::Void OnBecameVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONMECANIM_ONBECAMEVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONMECANIM_ONBECAMEVISIBLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBecameVisible() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkeletonMecanim) == 0x120, "SkeletonMecanim size mismatch");
static_assert(offsetof(SkeletonMecanim, translator) == 0xE0, "SkeletonMecanim.translator offset mismatch");
static_assert(offsetof(SkeletonMecanim, wasUpdatedAfterInit) == 0xE8, "SkeletonMecanim.wasUpdatedAfterInit offset mismatch");
static_assert(offsetof(SkeletonMecanim, m_OnAnimationRebuild) == 0xF0, "SkeletonMecanim.m_OnAnimationRebuild offset mismatch");
static_assert(offsetof(SkeletonMecanim, m_BeforeApply) == 0xF8, "SkeletonMecanim.m_BeforeApply offset mismatch");
static_assert(offsetof(SkeletonMecanim, m_UpdateLocal) == 0x100, "SkeletonMecanim.m_UpdateLocal offset mismatch");
static_assert(offsetof(SkeletonMecanim, m_UpdateWorld) == 0x108, "SkeletonMecanim.m_UpdateWorld offset mismatch");
static_assert(offsetof(SkeletonMecanim, m_UpdateComplete) == 0x110, "SkeletonMecanim.m_UpdateComplete offset mismatch");
static_assert(offsetof(SkeletonMecanim, updateTiming) == 0x118, "SkeletonMecanim.updateTiming offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine::Unity
