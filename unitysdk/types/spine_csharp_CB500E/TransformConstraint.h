#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SPINE_TRANSFORMCONSTRAINT_CTOR_OFFSET UNITYSDK_OFFSET(0x20E96CE0)
#define SPINE_TRANSFORMCONSTRAINT_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20E96F50)
#define SPINE_TRANSFORMCONSTRAINT_UPDATE_OFFSET UNITYSDK_OFFSET(0x20E971C0)
#define SPINE_TRANSFORMCONSTRAINT_APPLYABSOLUTEWORLD_OFFSET UNITYSDK_OFFSET(0x20E97ED0)
#define SPINE_TRANSFORMCONSTRAINT_APPLYRELATIVEWORLD_OFFSET UNITYSDK_OFFSET(0x20E977C0)
#define SPINE_TRANSFORMCONSTRAINT_APPLYABSOLUTELOCAL_OFFSET UNITYSDK_OFFSET(0x20E97490)
#define SPINE_TRANSFORMCONSTRAINT_APPLYRELATIVELOCAL_OFFSET UNITYSDK_OFFSET(0x20E97270)
#define SPINE_TRANSFORMCONSTRAINT_GET_BONES_OFFSET UNITYSDK_OFFSET(0x20E98680)
#define SPINE_TRANSFORMCONSTRAINT_GET_TARGET_OFFSET UNITYSDK_OFFSET(0x20E98690)
#define SPINE_TRANSFORMCONSTRAINT_SET_TARGET_OFFSET UNITYSDK_OFFSET(0x20E986A0)
#define SPINE_TRANSFORMCONSTRAINT_GET_MIXROTATE_OFFSET UNITYSDK_OFFSET(0x20E986B0)
#define SPINE_TRANSFORMCONSTRAINT_SET_MIXROTATE_OFFSET UNITYSDK_OFFSET(0x20E986C0)
#define SPINE_TRANSFORMCONSTRAINT_GET_MIXX_OFFSET UNITYSDK_OFFSET(0x20E986D0)
#define SPINE_TRANSFORMCONSTRAINT_SET_MIXX_OFFSET UNITYSDK_OFFSET(0x20E986E0)
#define SPINE_TRANSFORMCONSTRAINT_GET_MIXY_OFFSET UNITYSDK_OFFSET(0x20E986F0)
#define SPINE_TRANSFORMCONSTRAINT_SET_MIXY_OFFSET UNITYSDK_OFFSET(0x20E98700)
#define SPINE_TRANSFORMCONSTRAINT_GET_MIXSCALEX_OFFSET UNITYSDK_OFFSET(0x20E98710)
#define SPINE_TRANSFORMCONSTRAINT_SET_MIXSCALEX_OFFSET UNITYSDK_OFFSET(0x20E98720)
#define SPINE_TRANSFORMCONSTRAINT_GET_MIXSCALEY_OFFSET UNITYSDK_OFFSET(0x20E98730)
#define SPINE_TRANSFORMCONSTRAINT_SET_MIXSCALEY_OFFSET UNITYSDK_OFFSET(0x20E98740)
#define SPINE_TRANSFORMCONSTRAINT_GET_MIXSHEARY_OFFSET UNITYSDK_OFFSET(0x20E98750)
#define SPINE_TRANSFORMCONSTRAINT_SET_MIXSHEARY_OFFSET UNITYSDK_OFFSET(0x20E98760)
#define SPINE_TRANSFORMCONSTRAINT_GET_ACTIVE_OFFSET UNITYSDK_OFFSET(0x20E98770)
#define SPINE_TRANSFORMCONSTRAINT_GET_DATA_OFFSET UNITYSDK_OFFSET(0x20E98780)
#define SPINE_TRANSFORMCONSTRAINT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20E98790)

namespace Spine {
namespace offsets {
struct TransformConstraint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41291u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_data = 0x10u;
    static constexpr ::std::size_t kField_target = 0x18u;
    static constexpr ::std::size_t kField_bones = 0x20u;
    static constexpr ::std::size_t kField_mixX = 0x28u;
    static constexpr ::std::size_t kField_mixRotate = 0x2Cu;
    static constexpr ::std::size_t kField_active = 0x30u;
    static constexpr ::std::size_t kField_mixScaleY = 0x34u;
    static constexpr ::std::size_t kField_mixShearY = 0x38u;
    static constexpr ::std::size_t kField_mixY = 0x3Cu;
    static constexpr ::std::size_t kField_mixScaleX = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E96CE0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20E96F50u;
    static constexpr ::std::uintptr_t kRva_Update = 0x20E971C0u;
    static constexpr int kSlot_Update = 4;
    static constexpr ::std::uintptr_t kRva_ApplyAbsoluteWorld = 0x20E97ED0u;
    static constexpr ::std::uintptr_t kRva_ApplyRelativeWorld = 0x20E977C0u;
    static constexpr ::std::uintptr_t kRva_ApplyAbsoluteLocal = 0x20E97490u;
    static constexpr ::std::uintptr_t kRva_ApplyRelativeLocal = 0x20E97270u;
    static constexpr ::std::uintptr_t kRva_get_Bones = 0x20E98680u;
    static constexpr ::std::uintptr_t kRva_get_Target = 0x20E98690u;
    static constexpr ::std::uintptr_t kRva_set_Target = 0x20E986A0u;
    static constexpr ::std::uintptr_t kRva_get_MixRotate = 0x20E986B0u;
    static constexpr ::std::uintptr_t kRva_set_MixRotate = 0x20E986C0u;
    static constexpr ::std::uintptr_t kRva_get_MixX = 0x20E986D0u;
    static constexpr ::std::uintptr_t kRva_set_MixX = 0x20E986E0u;
    static constexpr ::std::uintptr_t kRva_get_MixY = 0x20E986F0u;
    static constexpr ::std::uintptr_t kRva_set_MixY = 0x20E98700u;
    static constexpr ::std::uintptr_t kRva_get_MixScaleX = 0x20E98710u;
    static constexpr ::std::uintptr_t kRva_set_MixScaleX = 0x20E98720u;
    static constexpr ::std::uintptr_t kRva_get_MixScaleY = 0x20E98730u;
    static constexpr ::std::uintptr_t kRva_set_MixScaleY = 0x20E98740u;
    static constexpr ::std::uintptr_t kRva_get_MixShearY = 0x20E98750u;
    static constexpr ::std::uintptr_t kRva_set_MixShearY = 0x20E98760u;
    static constexpr ::std::uintptr_t kRva_get_Active = 0x20E98770u;
    static constexpr int kSlot_get_Active = 5;
    static constexpr ::std::uintptr_t kRva_get_Data = 0x20E98780u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20E98790u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TransformConstraint_TypeDefinitionIndex = 41291u;
#pragma pack(push, 1)
class TransformConstraint : public ::Il2CppObject {
public:
    ::Spine::TransformConstraintData* data; // 0x10
    ::Spine::Bone* target; // 0x18
    ::Il2CppObject* bones; // 0x20
    ::System::Single mixX; // 0x28
    ::System::Single mixRotate; // 0x2C
    ::System::Boolean active; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::System::Single mixScaleY; // 0x34
    ::System::Single mixShearY; // 0x38
    ::System::Single mixY; // 0x3C
    ::System::Single mixScaleX; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Spine::TransformConstraintData*, ::Spine::Skeleton*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E96CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Spine::TransformConstraintData* a1, ::Spine::Skeleton* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRANSFORMCONSTRAINT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::TransformConstraintData*, ::Spine::Skeleton*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRANSFORMCONSTRAINT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Spine::TransformConstraint*, ::Spine::Skeleton*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20E96F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Spine::TransformConstraint* a1, ::Spine::Skeleton* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRANSFORMCONSTRAINT_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::TransformConstraint*, ::Spine::Skeleton*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRANSFORMCONSTRAINT_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x20E971C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRANSFORMCONSTRAINT_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRANSFORMCONSTRAINT_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Update() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ApplyAbsoluteWorld = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ApplyAbsoluteWorld { static constexpr ::std::uintptr_t rva = 0x20E97ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyAbsoluteWorld"; using Fn = Fn_ApplyAbsoluteWorld; };
    ::System::Void ApplyAbsoluteWorld(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRANSFORMCONSTRAINT_APPLYABSOLUTEWORLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRANSFORMCONSTRAINT_APPLYABSOLUTEWORLD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ApplyRelativeWorld = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ApplyRelativeWorld { static constexpr ::std::uintptr_t rva = 0x20E977C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyRelativeWorld"; using Fn = Fn_ApplyRelativeWorld; };
    ::System::Void ApplyRelativeWorld(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRANSFORMCONSTRAINT_APPLYRELATIVEWORLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRANSFORMCONSTRAINT_APPLYRELATIVEWORLD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ApplyAbsoluteLocal = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ApplyAbsoluteLocal { static constexpr ::std::uintptr_t rva = 0x20E97490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyAbsoluteLocal"; using Fn = Fn_ApplyAbsoluteLocal; };
    ::System::Void ApplyAbsoluteLocal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRANSFORMCONSTRAINT_APPLYABSOLUTELOCAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRANSFORMCONSTRAINT_APPLYABSOLUTELOCAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ApplyRelativeLocal = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ApplyRelativeLocal { static constexpr ::std::uintptr_t rva = 0x20E97270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyRelativeLocal"; using Fn = Fn_ApplyRelativeLocal; };
    ::System::Void ApplyRelativeLocal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRANSFORMCONSTRAINT_APPLYRELATIVELOCAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRANSFORMCONSTRAINT_APPLYRELATIVELOCAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Bones = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Bones { static constexpr ::std::uintptr_t rva = 0x20E98680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Bones"; using Fn = Fn_get_Bones; };
    ::Il2CppObject* get_Bones(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRANSFORMCONSTRAINT_GET_BONES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRANSFORMCONSTRAINT_GET_BONES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Target = ::Spine::Bone* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Target { static constexpr ::std::uintptr_t rva = 0x20E98690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Target"; using Fn = Fn_get_Target; };
    ::Spine::Bone* get_Target(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRANSFORMCONSTRAINT_GET_TARGET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::Bone* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRANSFORMCONSTRAINT_GET_TARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Target = ::System::Void (*)(void*, ::Spine::Bone*, const ::MethodInfo*);
    struct Hook_set_Target { static constexpr ::std::uintptr_t rva = 0x20E986A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Target"; using Fn = Fn_set_Target; };
    ::System::Void set_Target(::Spine::Bone* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRANSFORMCONSTRAINT_SET_TARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Bone*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRANSFORMCONSTRAINT_SET_TARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MixRotate = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_MixRotate { static constexpr ::std::uintptr_t rva = 0x20E986B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MixRotate"; using Fn = Fn_get_MixRotate; };
    ::System::Single get_MixRotate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRANSFORMCONSTRAINT_GET_MIXROTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRANSFORMCONSTRAINT_GET_MIXROTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MixRotate = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_MixRotate { static constexpr ::std::uintptr_t rva = 0x20E986C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MixRotate"; using Fn = Fn_set_MixRotate; };
    ::System::Void set_MixRotate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRANSFORMCONSTRAINT_SET_MIXROTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRANSFORMCONSTRAINT_SET_MIXROTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MixX = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_MixX { static constexpr ::std::uintptr_t rva = 0x20E986D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MixX"; using Fn = Fn_get_MixX; };
    ::System::Single get_MixX(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRANSFORMCONSTRAINT_GET_MIXX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRANSFORMCONSTRAINT_GET_MIXX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MixX = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_MixX { static constexpr ::std::uintptr_t rva = 0x20E986E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MixX"; using Fn = Fn_set_MixX; };
    ::System::Void set_MixX(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRANSFORMCONSTRAINT_SET_MIXX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRANSFORMCONSTRAINT_SET_MIXX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MixY = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_MixY { static constexpr ::std::uintptr_t rva = 0x20E986F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MixY"; using Fn = Fn_get_MixY; };
    ::System::Single get_MixY(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRANSFORMCONSTRAINT_GET_MIXY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRANSFORMCONSTRAINT_GET_MIXY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MixY = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_MixY { static constexpr ::std::uintptr_t rva = 0x20E98700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MixY"; using Fn = Fn_set_MixY; };
    ::System::Void set_MixY(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRANSFORMCONSTRAINT_SET_MIXY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRANSFORMCONSTRAINT_SET_MIXY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MixScaleX = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_MixScaleX { static constexpr ::std::uintptr_t rva = 0x20E98710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MixScaleX"; using Fn = Fn_get_MixScaleX; };
    ::System::Single get_MixScaleX(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRANSFORMCONSTRAINT_GET_MIXSCALEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRANSFORMCONSTRAINT_GET_MIXSCALEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MixScaleX = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_MixScaleX { static constexpr ::std::uintptr_t rva = 0x20E98720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MixScaleX"; using Fn = Fn_set_MixScaleX; };
    ::System::Void set_MixScaleX(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRANSFORMCONSTRAINT_SET_MIXSCALEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRANSFORMCONSTRAINT_SET_MIXSCALEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MixScaleY = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_MixScaleY { static constexpr ::std::uintptr_t rva = 0x20E98730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MixScaleY"; using Fn = Fn_get_MixScaleY; };
    ::System::Single get_MixScaleY(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRANSFORMCONSTRAINT_GET_MIXSCALEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRANSFORMCONSTRAINT_GET_MIXSCALEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MixScaleY = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_MixScaleY { static constexpr ::std::uintptr_t rva = 0x20E98740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MixScaleY"; using Fn = Fn_set_MixScaleY; };
    ::System::Void set_MixScaleY(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRANSFORMCONSTRAINT_SET_MIXSCALEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRANSFORMCONSTRAINT_SET_MIXSCALEY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MixShearY = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_MixShearY { static constexpr ::std::uintptr_t rva = 0x20E98750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MixShearY"; using Fn = Fn_get_MixShearY; };
    ::System::Single get_MixShearY(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRANSFORMCONSTRAINT_GET_MIXSHEARY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRANSFORMCONSTRAINT_GET_MIXSHEARY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MixShearY = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_MixShearY { static constexpr ::std::uintptr_t rva = 0x20E98760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MixShearY"; using Fn = Fn_set_MixShearY; };
    ::System::Void set_MixShearY(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRANSFORMCONSTRAINT_SET_MIXSHEARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRANSFORMCONSTRAINT_SET_MIXSHEARY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Active = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Active { static constexpr ::std::uintptr_t rva = 0x20E98770u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Active"; using Fn = Fn_get_Active; };
    ::System::Boolean get_Active(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRANSFORMCONSTRAINT_GET_ACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRANSFORMCONSTRAINT_GET_ACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_Active() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Data = ::Spine::TransformConstraintData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Data { static constexpr ::std::uintptr_t rva = 0x20E98780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Data"; using Fn = Fn_get_Data; };
    ::Spine::TransformConstraintData* get_Data(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRANSFORMCONSTRAINT_GET_DATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::TransformConstraintData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRANSFORMCONSTRAINT_GET_DATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20E98790u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRANSFORMCONSTRAINT_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRANSFORMCONSTRAINT_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TransformConstraint) == 0x48, "TransformConstraint size mismatch");
static_assert(offsetof(TransformConstraint, data) == 0x10, "TransformConstraint.data offset mismatch");
static_assert(offsetof(TransformConstraint, target) == 0x18, "TransformConstraint.target offset mismatch");
static_assert(offsetof(TransformConstraint, bones) == 0x20, "TransformConstraint.bones offset mismatch");
static_assert(offsetof(TransformConstraint, mixX) == 0x28, "TransformConstraint.mixX offset mismatch");
static_assert(offsetof(TransformConstraint, mixRotate) == 0x2C, "TransformConstraint.mixRotate offset mismatch");
static_assert(offsetof(TransformConstraint, active) == 0x30, "TransformConstraint.active offset mismatch");
static_assert(offsetof(TransformConstraint, mixScaleY) == 0x34, "TransformConstraint.mixScaleY offset mismatch");
static_assert(offsetof(TransformConstraint, mixShearY) == 0x38, "TransformConstraint.mixShearY offset mismatch");
static_assert(offsetof(TransformConstraint, mixY) == 0x3C, "TransformConstraint.mixY offset mismatch");
static_assert(offsetof(TransformConstraint, mixScaleX) == 0x40, "TransformConstraint.mixScaleX offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine
