#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SPINE_IKCONSTRAINT_CTOR_OFFSET UNITYSDK_OFFSET(0x20E4EE50)
#define SPINE_IKCONSTRAINT_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20E4F0F0)
#define SPINE_IKCONSTRAINT_UPDATE_OFFSET UNITYSDK_OFFSET(0x20E4F3A0)
#define SPINE_IKCONSTRAINT_GET_BONES_OFFSET UNITYSDK_OFFSET(0x20E505A0)
#define SPINE_IKCONSTRAINT_GET_TARGET_OFFSET UNITYSDK_OFFSET(0x20E505B0)
#define SPINE_IKCONSTRAINT_SET_TARGET_OFFSET UNITYSDK_OFFSET(0x20E505C0)
#define SPINE_IKCONSTRAINT_GET_MIX_OFFSET UNITYSDK_OFFSET(0x20E505D0)
#define SPINE_IKCONSTRAINT_SET_MIX_OFFSET UNITYSDK_OFFSET(0x20E505E0)
#define SPINE_IKCONSTRAINT_GET_SOFTNESS_OFFSET UNITYSDK_OFFSET(0x20E505F0)
#define SPINE_IKCONSTRAINT_SET_SOFTNESS_OFFSET UNITYSDK_OFFSET(0x20E50600)
#define SPINE_IKCONSTRAINT_GET_BENDDIRECTION_OFFSET UNITYSDK_OFFSET(0x20E50610)
#define SPINE_IKCONSTRAINT_SET_BENDDIRECTION_OFFSET UNITYSDK_OFFSET(0x20E50620)
#define SPINE_IKCONSTRAINT_GET_COMPRESS_OFFSET UNITYSDK_OFFSET(0x20E50630)
#define SPINE_IKCONSTRAINT_SET_COMPRESS_OFFSET UNITYSDK_OFFSET(0x20E50640)
#define SPINE_IKCONSTRAINT_GET_STRETCH_OFFSET UNITYSDK_OFFSET(0x20E50650)
#define SPINE_IKCONSTRAINT_SET_STRETCH_OFFSET UNITYSDK_OFFSET(0x20E50660)
#define SPINE_IKCONSTRAINT_GET_ACTIVE_OFFSET UNITYSDK_OFFSET(0x20E50670)
#define SPINE_IKCONSTRAINT_GET_DATA_OFFSET UNITYSDK_OFFSET(0x20E50680)
#define SPINE_IKCONSTRAINT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20E50690)
#define SPINE_IKCONSTRAINT_APPLY_OFFSET UNITYSDK_OFFSET(0x20E4F4E0)
#define SPINE_IKCONSTRAINT_APPLY_OFFSET_2 UNITYSDK_OFFSET(0x20E4F8F0)

namespace Spine {
namespace offsets {
struct IkConstraint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41261u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_bones = 0x10u;
    static constexpr ::std::size_t kField_target = 0x18u;
    static constexpr ::std::size_t kField_data = 0x20u;
    static constexpr ::std::size_t kField_softness = 0x28u;
    static constexpr ::std::size_t kField_mix = 0x2Cu;
    static constexpr ::std::size_t kField_active = 0x30u;
    static constexpr ::std::size_t kField_stretch = 0x31u;
    static constexpr ::std::size_t kField_compress = 0x32u;
    static constexpr ::std::size_t kField_bendDirection = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E4EE50u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20E4F0F0u;
    static constexpr ::std::uintptr_t kRva_Update = 0x20E4F3A0u;
    static constexpr int kSlot_Update = 4;
    static constexpr ::std::uintptr_t kRva_get_Bones = 0x20E505A0u;
    static constexpr ::std::uintptr_t kRva_get_Target = 0x20E505B0u;
    static constexpr ::std::uintptr_t kRva_set_Target = 0x20E505C0u;
    static constexpr ::std::uintptr_t kRva_get_Mix = 0x20E505D0u;
    static constexpr ::std::uintptr_t kRva_set_Mix = 0x20E505E0u;
    static constexpr ::std::uintptr_t kRva_get_Softness = 0x20E505F0u;
    static constexpr ::std::uintptr_t kRva_set_Softness = 0x20E50600u;
    static constexpr ::std::uintptr_t kRva_get_BendDirection = 0x20E50610u;
    static constexpr ::std::uintptr_t kRva_set_BendDirection = 0x20E50620u;
    static constexpr ::std::uintptr_t kRva_get_Compress = 0x20E50630u;
    static constexpr ::std::uintptr_t kRva_set_Compress = 0x20E50640u;
    static constexpr ::std::uintptr_t kRva_get_Stretch = 0x20E50650u;
    static constexpr ::std::uintptr_t kRva_set_Stretch = 0x20E50660u;
    static constexpr ::std::uintptr_t kRva_get_Active = 0x20E50670u;
    static constexpr int kSlot_get_Active = 5;
    static constexpr ::std::uintptr_t kRva_get_Data = 0x20E50680u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20E50690u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_Apply = 0x20E4F4E0u;
    static constexpr ::std::uintptr_t kRva_Apply_2 = 0x20E4F8F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IkConstraint_TypeDefinitionIndex = 41261u;
#pragma pack(push, 1)
class IkConstraint : public ::Il2CppObject {
public:
    ::Il2CppObject* bones; // 0x10
    ::Spine::Bone* target; // 0x18
    ::Spine::IkConstraintData* data; // 0x20
    ::System::Single softness; // 0x28
    ::System::Single mix; // 0x2C
    ::System::Boolean active; // 0x30
    ::System::Boolean stretch; // 0x31
    ::System::Boolean compress; // 0x32
    ::std::uint8_t _pad_0x33[0x1];
    ::System::Int32 bendDirection; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Spine::IkConstraintData*, ::Spine::Skeleton*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E4EE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Spine::IkConstraintData* a1, ::Spine::Skeleton* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_IKCONSTRAINT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::IkConstraintData*, ::Spine::Skeleton*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_IKCONSTRAINT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Spine::IkConstraint*, ::Spine::Skeleton*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20E4F0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Spine::IkConstraint* a1, ::Spine::Skeleton* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_IKCONSTRAINT_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::IkConstraint*, ::Spine::Skeleton*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_IKCONSTRAINT_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x20E4F3A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_IKCONSTRAINT_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_IKCONSTRAINT_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Update() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Bones = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Bones { static constexpr ::std::uintptr_t rva = 0x20E505A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Bones"; using Fn = Fn_get_Bones; };
    ::Il2CppObject* get_Bones(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_IKCONSTRAINT_GET_BONES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_IKCONSTRAINT_GET_BONES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Target = ::Spine::Bone* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Target { static constexpr ::std::uintptr_t rva = 0x20E505B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Target"; using Fn = Fn_get_Target; };
    ::Spine::Bone* get_Target(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_IKCONSTRAINT_GET_TARGET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::Bone* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_IKCONSTRAINT_GET_TARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Target = ::System::Void (*)(void*, ::Spine::Bone*, const ::MethodInfo*);
    struct Hook_set_Target { static constexpr ::std::uintptr_t rva = 0x20E505C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Target"; using Fn = Fn_set_Target; };
    ::System::Void set_Target(::Spine::Bone* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_IKCONSTRAINT_SET_TARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Bone*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_IKCONSTRAINT_SET_TARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Mix = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Mix { static constexpr ::std::uintptr_t rva = 0x20E505D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Mix"; using Fn = Fn_get_Mix; };
    ::System::Single get_Mix(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_IKCONSTRAINT_GET_MIX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_IKCONSTRAINT_GET_MIX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Mix = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Mix { static constexpr ::std::uintptr_t rva = 0x20E505E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Mix"; using Fn = Fn_set_Mix; };
    ::System::Void set_Mix(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_IKCONSTRAINT_SET_MIX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_IKCONSTRAINT_SET_MIX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Softness = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Softness { static constexpr ::std::uintptr_t rva = 0x20E505F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Softness"; using Fn = Fn_get_Softness; };
    ::System::Single get_Softness(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_IKCONSTRAINT_GET_SOFTNESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_IKCONSTRAINT_GET_SOFTNESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Softness = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Softness { static constexpr ::std::uintptr_t rva = 0x20E50600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Softness"; using Fn = Fn_set_Softness; };
    ::System::Void set_Softness(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_IKCONSTRAINT_SET_SOFTNESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_IKCONSTRAINT_SET_SOFTNESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BendDirection = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BendDirection { static constexpr ::std::uintptr_t rva = 0x20E50610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BendDirection"; using Fn = Fn_get_BendDirection; };
    ::System::Int32 get_BendDirection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_IKCONSTRAINT_GET_BENDDIRECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_IKCONSTRAINT_GET_BENDDIRECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BendDirection = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_BendDirection { static constexpr ::std::uintptr_t rva = 0x20E50620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BendDirection"; using Fn = Fn_set_BendDirection; };
    ::System::Void set_BendDirection(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_IKCONSTRAINT_SET_BENDDIRECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_IKCONSTRAINT_SET_BENDDIRECTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Compress = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Compress { static constexpr ::std::uintptr_t rva = 0x20E50630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Compress"; using Fn = Fn_get_Compress; };
    ::System::Boolean get_Compress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_IKCONSTRAINT_GET_COMPRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_IKCONSTRAINT_GET_COMPRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Compress = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Compress { static constexpr ::std::uintptr_t rva = 0x20E50640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Compress"; using Fn = Fn_set_Compress; };
    ::System::Void set_Compress(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_IKCONSTRAINT_SET_COMPRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_IKCONSTRAINT_SET_COMPRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Stretch = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Stretch { static constexpr ::std::uintptr_t rva = 0x20E50650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Stretch"; using Fn = Fn_get_Stretch; };
    ::System::Boolean get_Stretch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_IKCONSTRAINT_GET_STRETCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_IKCONSTRAINT_GET_STRETCH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Stretch = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Stretch { static constexpr ::std::uintptr_t rva = 0x20E50660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Stretch"; using Fn = Fn_set_Stretch; };
    ::System::Void set_Stretch(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_IKCONSTRAINT_SET_STRETCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_IKCONSTRAINT_SET_STRETCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Active = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Active { static constexpr ::std::uintptr_t rva = 0x20E50670u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Active"; using Fn = Fn_get_Active; };
    ::System::Boolean get_Active(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_IKCONSTRAINT_GET_ACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_IKCONSTRAINT_GET_ACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_Active() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Data = ::Spine::IkConstraintData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Data { static constexpr ::std::uintptr_t rva = 0x20E50680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Data"; using Fn = Fn_get_Data; };
    ::Spine::IkConstraintData* get_Data(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_IKCONSTRAINT_GET_DATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::IkConstraintData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_IKCONSTRAINT_GET_DATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20E50690u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_IKCONSTRAINT_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_IKCONSTRAINT_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_Apply = ::System::Void (*)(::Spine::Bone*, ::System::Single, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Single, const ::MethodInfo*);
    struct Hook_Apply { static constexpr ::std::uintptr_t rva = 0x20E4F4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Apply"; using Fn = Fn_Apply; };
    static ::System::Void Apply(::Spine::Bone* a1, ::System::Single a2, ::System::Single a3, ::System::Boolean a4, ::System::Boolean a5, ::System::Boolean a6, ::System::Single a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_IKCONSTRAINT_APPLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Spine::Bone*, ::System::Single, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_IKCONSTRAINT_APPLY_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_Apply_2 = ::System::Void (*)(::Spine::Bone*, ::Spine::Bone*, ::System::Single, ::System::Single, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_Apply_2 { static constexpr ::std::uintptr_t rva = 0x20E4F8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Apply"; using Fn = Fn_Apply_2; };
    static ::System::Void Apply_2(::Spine::Bone* a1, ::Spine::Bone* a2, ::System::Single a3, ::System::Single a4, ::System::Int32 a5, ::System::Boolean a6, ::System::Boolean a7, ::System::Single a8, ::System::Single a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_IKCONSTRAINT_APPLY_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Spine::Bone*, ::Spine::Bone*, ::System::Single, ::System::Single, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_IKCONSTRAINT_APPLY_OFFSET_2);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IkConstraint) == 0x38, "IkConstraint size mismatch");
static_assert(offsetof(IkConstraint, bones) == 0x10, "IkConstraint.bones offset mismatch");
static_assert(offsetof(IkConstraint, target) == 0x18, "IkConstraint.target offset mismatch");
static_assert(offsetof(IkConstraint, data) == 0x20, "IkConstraint.data offset mismatch");
static_assert(offsetof(IkConstraint, softness) == 0x28, "IkConstraint.softness offset mismatch");
static_assert(offsetof(IkConstraint, mix) == 0x2C, "IkConstraint.mix offset mismatch");
static_assert(offsetof(IkConstraint, active) == 0x30, "IkConstraint.active offset mismatch");
static_assert(offsetof(IkConstraint, stretch) == 0x31, "IkConstraint.stretch offset mismatch");
static_assert(offsetof(IkConstraint, compress) == 0x32, "IkConstraint.compress offset mismatch");
static_assert(offsetof(IkConstraint, bendDirection) == 0x34, "IkConstraint.bendDirection offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine
