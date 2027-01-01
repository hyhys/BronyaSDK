#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SPINE_SKELETONDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x20E64A50)
#define SPINE_SKELETONDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0x20E76190)
#define SPINE_SKELETONDATA_SET_NAME_OFFSET UNITYSDK_OFFSET(0x20E761A0)
#define SPINE_SKELETONDATA_GET_BONES_OFFSET UNITYSDK_OFFSET(0x20E761B0)
#define SPINE_SKELETONDATA_GET_SLOTS_OFFSET UNITYSDK_OFFSET(0x20E761C0)
#define SPINE_SKELETONDATA_GET_SKINS_OFFSET UNITYSDK_OFFSET(0x20E761D0)
#define SPINE_SKELETONDATA_SET_SKINS_OFFSET UNITYSDK_OFFSET(0x20E761E0)
#define SPINE_SKELETONDATA_GET_DEFAULTSKIN_OFFSET UNITYSDK_OFFSET(0x20E761F0)
#define SPINE_SKELETONDATA_SET_DEFAULTSKIN_OFFSET UNITYSDK_OFFSET(0x20E76200)
#define SPINE_SKELETONDATA_GET_EVENTS_OFFSET UNITYSDK_OFFSET(0x20E76210)
#define SPINE_SKELETONDATA_SET_EVENTS_OFFSET UNITYSDK_OFFSET(0x20E76220)
#define SPINE_SKELETONDATA_GET_ANIMATIONS_OFFSET UNITYSDK_OFFSET(0x20E76230)
#define SPINE_SKELETONDATA_SET_ANIMATIONS_OFFSET UNITYSDK_OFFSET(0x20E76240)
#define SPINE_SKELETONDATA_GET_IKCONSTRAINTS_OFFSET UNITYSDK_OFFSET(0x20E76250)
#define SPINE_SKELETONDATA_SET_IKCONSTRAINTS_OFFSET UNITYSDK_OFFSET(0x20E76260)
#define SPINE_SKELETONDATA_GET_TRANSFORMCONSTRAINTS_OFFSET UNITYSDK_OFFSET(0x20E76270)
#define SPINE_SKELETONDATA_SET_TRANSFORMCONSTRAINTS_OFFSET UNITYSDK_OFFSET(0x20E76280)
#define SPINE_SKELETONDATA_GET_PATHCONSTRAINTS_OFFSET UNITYSDK_OFFSET(0x20E76290)
#define SPINE_SKELETONDATA_SET_PATHCONSTRAINTS_OFFSET UNITYSDK_OFFSET(0x20E762A0)
#define SPINE_SKELETONDATA_GET_X_OFFSET UNITYSDK_OFFSET(0x20E762B0)
#define SPINE_SKELETONDATA_SET_X_OFFSET UNITYSDK_OFFSET(0x20E762C0)
#define SPINE_SKELETONDATA_GET_Y_OFFSET UNITYSDK_OFFSET(0x20E762D0)
#define SPINE_SKELETONDATA_SET_Y_OFFSET UNITYSDK_OFFSET(0x20E762E0)
#define SPINE_SKELETONDATA_GET_WIDTH_OFFSET UNITYSDK_OFFSET(0x20E762F0)
#define SPINE_SKELETONDATA_SET_WIDTH_OFFSET UNITYSDK_OFFSET(0x20E76300)
#define SPINE_SKELETONDATA_GET_HEIGHT_OFFSET UNITYSDK_OFFSET(0x20E76310)
#define SPINE_SKELETONDATA_SET_HEIGHT_OFFSET UNITYSDK_OFFSET(0x20E76320)
#define SPINE_SKELETONDATA_GET_VERSION_OFFSET UNITYSDK_OFFSET(0x20E76330)
#define SPINE_SKELETONDATA_SET_VERSION_OFFSET UNITYSDK_OFFSET(0x20E76340)
#define SPINE_SKELETONDATA_GET_HASH_OFFSET UNITYSDK_OFFSET(0x20E76350)
#define SPINE_SKELETONDATA_SET_HASH_OFFSET UNITYSDK_OFFSET(0x20E76360)
#define SPINE_SKELETONDATA_GET_IMAGESPATH_OFFSET UNITYSDK_OFFSET(0x20E76370)
#define SPINE_SKELETONDATA_SET_IMAGESPATH_OFFSET UNITYSDK_OFFSET(0x20E76380)
#define SPINE_SKELETONDATA_GET_AUDIOPATH_OFFSET UNITYSDK_OFFSET(0x20E76390)
#define SPINE_SKELETONDATA_SET_AUDIOPATH_OFFSET UNITYSDK_OFFSET(0x20E763A0)
#define SPINE_SKELETONDATA_GET_FPS_OFFSET UNITYSDK_OFFSET(0x20E763B0)
#define SPINE_SKELETONDATA_SET_FPS_OFFSET UNITYSDK_OFFSET(0x20E763C0)
#define SPINE_SKELETONDATA_FINDBONE_OFFSET UNITYSDK_OFFSET(0x20E763D0)
#define SPINE_SKELETONDATA_FINDSLOT_OFFSET UNITYSDK_OFFSET(0x20E60CA0)
#define SPINE_SKELETONDATA_FINDSKIN_OFFSET UNITYSDK_OFFSET(0x20E60850)
#define SPINE_SKELETONDATA_FINDEVENT_OFFSET UNITYSDK_OFFSET(0x20E764E0)
#define SPINE_SKELETONDATA_FINDANIMATION_OFFSET UNITYSDK_OFFSET(0x20E43DC0)
#define SPINE_SKELETONDATA_FINDIKCONSTRAINT_OFFSET UNITYSDK_OFFSET(0x20E76630)
#define SPINE_SKELETONDATA_FINDTRANSFORMCONSTRAINT_OFFSET UNITYSDK_OFFSET(0x20E76740)
#define SPINE_SKELETONDATA_FINDPATHCONSTRAINT_OFFSET UNITYSDK_OFFSET(0x20E76850)
#define SPINE_SKELETONDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20E76960)

namespace Spine {
namespace offsets {
struct SkeletonData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41280u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_defaultSkin = 0x10u;
    static constexpr ::std::size_t kField_hash = 0x18u;
    static constexpr ::std::size_t kField_slots = 0x20u;
    static constexpr ::std::size_t kField_ikConstraints = 0x28u;
    static constexpr ::std::size_t kField_transformConstraints = 0x30u;
    static constexpr ::std::size_t kField_skins = 0x38u;
    static constexpr ::std::size_t kField_version = 0x40u;
    static constexpr ::std::size_t kField_imagesPath = 0x48u;
    static constexpr ::std::size_t kField_audioPath = 0x50u;
    static constexpr ::std::size_t kField_name = 0x58u;
    static constexpr ::std::size_t kField_pathConstraints = 0x60u;
    static constexpr ::std::size_t kField_animations = 0x68u;
    static constexpr ::std::size_t kField_events = 0x70u;
    static constexpr ::std::size_t kField_bones = 0x78u;
    static constexpr ::std::size_t kField_height = 0x80u;
    static constexpr ::std::size_t kField_x = 0x84u;
    static constexpr ::std::size_t kField_width = 0x88u;
    static constexpr ::std::size_t kField_y = 0x8Cu;
    static constexpr ::std::size_t kField_fps = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E64A50u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x20E76190u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0x20E761A0u;
    static constexpr ::std::uintptr_t kRva_get_Bones = 0x20E761B0u;
    static constexpr ::std::uintptr_t kRva_get_Slots = 0x20E761C0u;
    static constexpr ::std::uintptr_t kRva_get_Skins = 0x20E761D0u;
    static constexpr ::std::uintptr_t kRva_set_Skins = 0x20E761E0u;
    static constexpr ::std::uintptr_t kRva_get_DefaultSkin = 0x20E761F0u;
    static constexpr ::std::uintptr_t kRva_set_DefaultSkin = 0x20E76200u;
    static constexpr ::std::uintptr_t kRva_get_Events = 0x20E76210u;
    static constexpr ::std::uintptr_t kRva_set_Events = 0x20E76220u;
    static constexpr ::std::uintptr_t kRva_get_Animations = 0x20E76230u;
    static constexpr ::std::uintptr_t kRva_set_Animations = 0x20E76240u;
    static constexpr ::std::uintptr_t kRva_get_IkConstraints = 0x20E76250u;
    static constexpr ::std::uintptr_t kRva_set_IkConstraints = 0x20E76260u;
    static constexpr ::std::uintptr_t kRva_get_TransformConstraints = 0x20E76270u;
    static constexpr ::std::uintptr_t kRva_set_TransformConstraints = 0x20E76280u;
    static constexpr ::std::uintptr_t kRva_get_PathConstraints = 0x20E76290u;
    static constexpr ::std::uintptr_t kRva_set_PathConstraints = 0x20E762A0u;
    static constexpr ::std::uintptr_t kRva_get_X = 0x20E762B0u;
    static constexpr ::std::uintptr_t kRva_set_X = 0x20E762C0u;
    static constexpr ::std::uintptr_t kRva_get_Y = 0x20E762D0u;
    static constexpr ::std::uintptr_t kRva_set_Y = 0x20E762E0u;
    static constexpr ::std::uintptr_t kRva_get_Width = 0x20E762F0u;
    static constexpr ::std::uintptr_t kRva_set_Width = 0x20E76300u;
    static constexpr ::std::uintptr_t kRva_get_Height = 0x20E76310u;
    static constexpr ::std::uintptr_t kRva_set_Height = 0x20E76320u;
    static constexpr ::std::uintptr_t kRva_get_Version = 0x20E76330u;
    static constexpr ::std::uintptr_t kRva_set_Version = 0x20E76340u;
    static constexpr ::std::uintptr_t kRva_get_Hash = 0x20E76350u;
    static constexpr ::std::uintptr_t kRva_set_Hash = 0x20E76360u;
    static constexpr ::std::uintptr_t kRva_get_ImagesPath = 0x20E76370u;
    static constexpr ::std::uintptr_t kRva_set_ImagesPath = 0x20E76380u;
    static constexpr ::std::uintptr_t kRva_get_AudioPath = 0x20E76390u;
    static constexpr ::std::uintptr_t kRva_set_AudioPath = 0x20E763A0u;
    static constexpr ::std::uintptr_t kRva_get_Fps = 0x20E763B0u;
    static constexpr ::std::uintptr_t kRva_set_Fps = 0x20E763C0u;
    static constexpr ::std::uintptr_t kRva_FindBone = 0x20E763D0u;
    static constexpr ::std::uintptr_t kRva_FindSlot = 0x20E60CA0u;
    static constexpr ::std::uintptr_t kRva_FindSkin = 0x20E60850u;
    static constexpr ::std::uintptr_t kRva_FindEvent = 0x20E764E0u;
    static constexpr ::std::uintptr_t kRva_FindAnimation = 0x20E43DC0u;
    static constexpr ::std::uintptr_t kRva_FindIkConstraint = 0x20E76630u;
    static constexpr ::std::uintptr_t kRva_FindTransformConstraint = 0x20E76740u;
    static constexpr ::std::uintptr_t kRva_FindPathConstraint = 0x20E76850u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20E76960u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkeletonData_TypeDefinitionIndex = 41280u;
#pragma pack(push, 1)
class SkeletonData : public ::Il2CppObject {
public:
    ::Spine::Skin* defaultSkin; // 0x10
    ::System::String* hash; // 0x18
    ::Il2CppObject* slots; // 0x20
    ::Il2CppObject* ikConstraints; // 0x28
    ::Il2CppObject* transformConstraints; // 0x30
    ::Il2CppObject* skins; // 0x38
    ::System::String* version; // 0x40
    ::System::String* imagesPath; // 0x48
    ::System::String* audioPath; // 0x50
    ::System::String* name; // 0x58
    ::Il2CppObject* pathConstraints; // 0x60
    ::Il2CppObject* animations; // 0x68
    ::Il2CppObject* events; // 0x70
    ::Il2CppObject* bones; // 0x78
    ::System::Single height; // 0x80
    ::System::Single x; // 0x84
    ::System::Single width; // 0x88
    ::System::Single y; // 0x8C
    ::System::Single fps; // 0x90
    ::std::uint8_t _tail_pad_0x94[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E64A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x20E76190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONDATA_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0x20E761A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONDATA_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONDATA_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Bones = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Bones { static constexpr ::std::uintptr_t rva = 0x20E761B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Bones"; using Fn = Fn_get_Bones; };
    ::Il2CppObject* get_Bones(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONDATA_GET_BONES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONDATA_GET_BONES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Slots = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Slots { static constexpr ::std::uintptr_t rva = 0x20E761C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Slots"; using Fn = Fn_get_Slots; };
    ::Il2CppObject* get_Slots(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONDATA_GET_SLOTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONDATA_GET_SLOTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Skins = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Skins { static constexpr ::std::uintptr_t rva = 0x20E761D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Skins"; using Fn = Fn_get_Skins; };
    ::Il2CppObject* get_Skins(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONDATA_GET_SKINS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONDATA_GET_SKINS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Skins = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Skins { static constexpr ::std::uintptr_t rva = 0x20E761E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Skins"; using Fn = Fn_set_Skins; };
    ::System::Void set_Skins(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONDATA_SET_SKINS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONDATA_SET_SKINS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DefaultSkin = ::Spine::Skin* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefaultSkin { static constexpr ::std::uintptr_t rva = 0x20E761F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefaultSkin"; using Fn = Fn_get_DefaultSkin; };
    ::Spine::Skin* get_DefaultSkin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONDATA_GET_DEFAULTSKIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::Skin* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONDATA_GET_DEFAULTSKIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DefaultSkin = ::System::Void (*)(void*, ::Spine::Skin*, const ::MethodInfo*);
    struct Hook_set_DefaultSkin { static constexpr ::std::uintptr_t rva = 0x20E76200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DefaultSkin"; using Fn = Fn_set_DefaultSkin; };
    ::System::Void set_DefaultSkin(::Spine::Skin* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONDATA_SET_DEFAULTSKIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Skin*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONDATA_SET_DEFAULTSKIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Events = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Events { static constexpr ::std::uintptr_t rva = 0x20E76210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Events"; using Fn = Fn_get_Events; };
    ::Il2CppObject* get_Events(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONDATA_GET_EVENTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONDATA_GET_EVENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Events = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Events { static constexpr ::std::uintptr_t rva = 0x20E76220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Events"; using Fn = Fn_set_Events; };
    ::System::Void set_Events(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONDATA_SET_EVENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONDATA_SET_EVENTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Animations = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Animations { static constexpr ::std::uintptr_t rva = 0x20E76230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Animations"; using Fn = Fn_get_Animations; };
    ::Il2CppObject* get_Animations(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONDATA_GET_ANIMATIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONDATA_GET_ANIMATIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Animations = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Animations { static constexpr ::std::uintptr_t rva = 0x20E76240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Animations"; using Fn = Fn_set_Animations; };
    ::System::Void set_Animations(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONDATA_SET_ANIMATIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONDATA_SET_ANIMATIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IkConstraints = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IkConstraints { static constexpr ::std::uintptr_t rva = 0x20E76250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IkConstraints"; using Fn = Fn_get_IkConstraints; };
    ::Il2CppObject* get_IkConstraints(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONDATA_GET_IKCONSTRAINTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONDATA_GET_IKCONSTRAINTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IkConstraints = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_IkConstraints { static constexpr ::std::uintptr_t rva = 0x20E76260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IkConstraints"; using Fn = Fn_set_IkConstraints; };
    ::System::Void set_IkConstraints(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONDATA_SET_IKCONSTRAINTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONDATA_SET_IKCONSTRAINTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TransformConstraints = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TransformConstraints { static constexpr ::std::uintptr_t rva = 0x20E76270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TransformConstraints"; using Fn = Fn_get_TransformConstraints; };
    ::Il2CppObject* get_TransformConstraints(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONDATA_GET_TRANSFORMCONSTRAINTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONDATA_GET_TRANSFORMCONSTRAINTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TransformConstraints = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_TransformConstraints { static constexpr ::std::uintptr_t rva = 0x20E76280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TransformConstraints"; using Fn = Fn_set_TransformConstraints; };
    ::System::Void set_TransformConstraints(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONDATA_SET_TRANSFORMCONSTRAINTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONDATA_SET_TRANSFORMCONSTRAINTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PathConstraints = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PathConstraints { static constexpr ::std::uintptr_t rva = 0x20E76290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PathConstraints"; using Fn = Fn_get_PathConstraints; };
    ::Il2CppObject* get_PathConstraints(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONDATA_GET_PATHCONSTRAINTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONDATA_GET_PATHCONSTRAINTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PathConstraints = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_PathConstraints { static constexpr ::std::uintptr_t rva = 0x20E762A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PathConstraints"; using Fn = Fn_set_PathConstraints; };
    ::System::Void set_PathConstraints(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONDATA_SET_PATHCONSTRAINTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONDATA_SET_PATHCONSTRAINTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_X = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_X { static constexpr ::std::uintptr_t rva = 0x20E762B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_X"; using Fn = Fn_get_X; };
    ::System::Single get_X(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONDATA_GET_X_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONDATA_GET_X_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_X = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_X { static constexpr ::std::uintptr_t rva = 0x20E762C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_X"; using Fn = Fn_set_X; };
    ::System::Void set_X(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONDATA_SET_X_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONDATA_SET_X_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Y = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Y { static constexpr ::std::uintptr_t rva = 0x20E762D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Y"; using Fn = Fn_get_Y; };
    ::System::Single get_Y(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONDATA_GET_Y_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONDATA_GET_Y_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Y = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Y { static constexpr ::std::uintptr_t rva = 0x20E762E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Y"; using Fn = Fn_set_Y; };
    ::System::Void set_Y(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONDATA_SET_Y_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONDATA_SET_Y_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Width = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Width { static constexpr ::std::uintptr_t rva = 0x20E762F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Width"; using Fn = Fn_get_Width; };
    ::System::Single get_Width(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONDATA_GET_WIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONDATA_GET_WIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Width = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Width { static constexpr ::std::uintptr_t rva = 0x20E76300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Width"; using Fn = Fn_set_Width; };
    ::System::Void set_Width(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONDATA_SET_WIDTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONDATA_SET_WIDTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Height = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Height { static constexpr ::std::uintptr_t rva = 0x20E76310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Height"; using Fn = Fn_get_Height; };
    ::System::Single get_Height(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONDATA_GET_HEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONDATA_GET_HEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Height = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Height { static constexpr ::std::uintptr_t rva = 0x20E76320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Height"; using Fn = Fn_set_Height; };
    ::System::Void set_Height(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONDATA_SET_HEIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONDATA_SET_HEIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Version = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Version { static constexpr ::std::uintptr_t rva = 0x20E76330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Version"; using Fn = Fn_get_Version; };
    ::System::String* get_Version(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONDATA_GET_VERSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONDATA_GET_VERSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Version = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Version { static constexpr ::std::uintptr_t rva = 0x20E76340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Version"; using Fn = Fn_set_Version; };
    ::System::Void set_Version(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONDATA_SET_VERSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONDATA_SET_VERSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Hash = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Hash { static constexpr ::std::uintptr_t rva = 0x20E76350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Hash"; using Fn = Fn_get_Hash; };
    ::System::String* get_Hash(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONDATA_GET_HASH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONDATA_GET_HASH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Hash = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Hash { static constexpr ::std::uintptr_t rva = 0x20E76360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Hash"; using Fn = Fn_set_Hash; };
    ::System::Void set_Hash(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONDATA_SET_HASH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONDATA_SET_HASH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ImagesPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ImagesPath { static constexpr ::std::uintptr_t rva = 0x20E76370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ImagesPath"; using Fn = Fn_get_ImagesPath; };
    ::System::String* get_ImagesPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONDATA_GET_IMAGESPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONDATA_GET_IMAGESPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ImagesPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ImagesPath { static constexpr ::std::uintptr_t rva = 0x20E76380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ImagesPath"; using Fn = Fn_set_ImagesPath; };
    ::System::Void set_ImagesPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONDATA_SET_IMAGESPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONDATA_SET_IMAGESPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AudioPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AudioPath { static constexpr ::std::uintptr_t rva = 0x20E76390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AudioPath"; using Fn = Fn_get_AudioPath; };
    ::System::String* get_AudioPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONDATA_GET_AUDIOPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONDATA_GET_AUDIOPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AudioPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_AudioPath { static constexpr ::std::uintptr_t rva = 0x20E763A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AudioPath"; using Fn = Fn_set_AudioPath; };
    ::System::Void set_AudioPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONDATA_SET_AUDIOPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONDATA_SET_AUDIOPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Fps = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Fps { static constexpr ::std::uintptr_t rva = 0x20E763B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Fps"; using Fn = Fn_get_Fps; };
    ::System::Single get_Fps(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONDATA_GET_FPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONDATA_GET_FPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Fps = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Fps { static constexpr ::std::uintptr_t rva = 0x20E763C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Fps"; using Fn = Fn_set_Fps; };
    ::System::Void set_Fps(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONDATA_SET_FPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONDATA_SET_FPS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FindBone = ::Spine::BoneData* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FindBone { static constexpr ::std::uintptr_t rva = 0x20E763D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindBone"; using Fn = Fn_FindBone; };
    ::Spine::BoneData* FindBone(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONDATA_FINDBONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::BoneData* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONDATA_FINDBONE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FindSlot = ::Spine::SlotData* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FindSlot { static constexpr ::std::uintptr_t rva = 0x20E60CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindSlot"; using Fn = Fn_FindSlot; };
    ::Spine::SlotData* FindSlot(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONDATA_FINDSLOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::SlotData* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONDATA_FINDSLOT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FindSkin = ::Spine::Skin* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FindSkin { static constexpr ::std::uintptr_t rva = 0x20E60850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindSkin"; using Fn = Fn_FindSkin; };
    ::Spine::Skin* FindSkin(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONDATA_FINDSKIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::Skin* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONDATA_FINDSKIN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FindEvent = ::Spine::EventData* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FindEvent { static constexpr ::std::uintptr_t rva = 0x20E764E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindEvent"; using Fn = Fn_FindEvent; };
    ::Spine::EventData* FindEvent(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONDATA_FINDEVENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::EventData* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONDATA_FINDEVENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FindAnimation = ::Spine::Animation* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FindAnimation { static constexpr ::std::uintptr_t rva = 0x20E43DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindAnimation"; using Fn = Fn_FindAnimation; };
    ::Spine::Animation* FindAnimation(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONDATA_FINDANIMATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::Animation* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONDATA_FINDANIMATION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FindIkConstraint = ::Spine::IkConstraintData* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FindIkConstraint { static constexpr ::std::uintptr_t rva = 0x20E76630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindIkConstraint"; using Fn = Fn_FindIkConstraint; };
    ::Spine::IkConstraintData* FindIkConstraint(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONDATA_FINDIKCONSTRAINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::IkConstraintData* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONDATA_FINDIKCONSTRAINT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FindTransformConstraint = ::Spine::TransformConstraintData* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FindTransformConstraint { static constexpr ::std::uintptr_t rva = 0x20E76740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindTransformConstraint"; using Fn = Fn_FindTransformConstraint; };
    ::Spine::TransformConstraintData* FindTransformConstraint(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONDATA_FINDTRANSFORMCONSTRAINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::TransformConstraintData* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONDATA_FINDTRANSFORMCONSTRAINT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FindPathConstraint = ::Spine::PathConstraintData* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FindPathConstraint { static constexpr ::std::uintptr_t rva = 0x20E76850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindPathConstraint"; using Fn = Fn_FindPathConstraint; };
    ::Spine::PathConstraintData* FindPathConstraint(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONDATA_FINDPATHCONSTRAINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::PathConstraintData* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONDATA_FINDPATHCONSTRAINT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20E76960u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONDATA_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONDATA_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkeletonData) == 0x98, "SkeletonData size mismatch");
static_assert(offsetof(SkeletonData, defaultSkin) == 0x10, "SkeletonData.defaultSkin offset mismatch");
static_assert(offsetof(SkeletonData, hash) == 0x18, "SkeletonData.hash offset mismatch");
static_assert(offsetof(SkeletonData, slots) == 0x20, "SkeletonData.slots offset mismatch");
static_assert(offsetof(SkeletonData, ikConstraints) == 0x28, "SkeletonData.ikConstraints offset mismatch");
static_assert(offsetof(SkeletonData, transformConstraints) == 0x30, "SkeletonData.transformConstraints offset mismatch");
static_assert(offsetof(SkeletonData, skins) == 0x38, "SkeletonData.skins offset mismatch");
static_assert(offsetof(SkeletonData, version) == 0x40, "SkeletonData.version offset mismatch");
static_assert(offsetof(SkeletonData, imagesPath) == 0x48, "SkeletonData.imagesPath offset mismatch");
static_assert(offsetof(SkeletonData, audioPath) == 0x50, "SkeletonData.audioPath offset mismatch");
static_assert(offsetof(SkeletonData, name) == 0x58, "SkeletonData.name offset mismatch");
static_assert(offsetof(SkeletonData, pathConstraints) == 0x60, "SkeletonData.pathConstraints offset mismatch");
static_assert(offsetof(SkeletonData, animations) == 0x68, "SkeletonData.animations offset mismatch");
static_assert(offsetof(SkeletonData, events) == 0x70, "SkeletonData.events offset mismatch");
static_assert(offsetof(SkeletonData, bones) == 0x78, "SkeletonData.bones offset mismatch");
static_assert(offsetof(SkeletonData, height) == 0x80, "SkeletonData.height offset mismatch");
static_assert(offsetof(SkeletonData, x) == 0x84, "SkeletonData.x offset mismatch");
static_assert(offsetof(SkeletonData, width) == 0x88, "SkeletonData.width offset mismatch");
static_assert(offsetof(SkeletonData, y) == 0x8C, "SkeletonData.y offset mismatch");
static_assert(offsetof(SkeletonData, fps) == 0x90, "SkeletonData.fps offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine
