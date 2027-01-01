#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/spine_csharp_CB500E/ConstraintData.h"

#define SPINE_IKCONSTRAINTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x20E506B0)
#define SPINE_IKCONSTRAINTDATA_GET_BONES_OFFSET UNITYSDK_OFFSET(0x20E50760)
#define SPINE_IKCONSTRAINTDATA_GET_TARGET_OFFSET UNITYSDK_OFFSET(0x20E50770)
#define SPINE_IKCONSTRAINTDATA_SET_TARGET_OFFSET UNITYSDK_OFFSET(0x20E50780)
#define SPINE_IKCONSTRAINTDATA_GET_MIX_OFFSET UNITYSDK_OFFSET(0x20E50790)
#define SPINE_IKCONSTRAINTDATA_SET_MIX_OFFSET UNITYSDK_OFFSET(0x20E507A0)
#define SPINE_IKCONSTRAINTDATA_GET_SOFTNESS_OFFSET UNITYSDK_OFFSET(0x20E507B0)
#define SPINE_IKCONSTRAINTDATA_SET_SOFTNESS_OFFSET UNITYSDK_OFFSET(0x20E507C0)
#define SPINE_IKCONSTRAINTDATA_GET_BENDDIRECTION_OFFSET UNITYSDK_OFFSET(0x20E507D0)
#define SPINE_IKCONSTRAINTDATA_SET_BENDDIRECTION_OFFSET UNITYSDK_OFFSET(0x20E507E0)
#define SPINE_IKCONSTRAINTDATA_GET_COMPRESS_OFFSET UNITYSDK_OFFSET(0x20E507F0)
#define SPINE_IKCONSTRAINTDATA_SET_COMPRESS_OFFSET UNITYSDK_OFFSET(0x20E50800)
#define SPINE_IKCONSTRAINTDATA_GET_STRETCH_OFFSET UNITYSDK_OFFSET(0x20E50810)
#define SPINE_IKCONSTRAINTDATA_SET_STRETCH_OFFSET UNITYSDK_OFFSET(0x20E50820)
#define SPINE_IKCONSTRAINTDATA_GET_UNIFORM_OFFSET UNITYSDK_OFFSET(0x20E50830)
#define SPINE_IKCONSTRAINTDATA_SET_UNIFORM_OFFSET UNITYSDK_OFFSET(0x20E50840)

namespace Spine {
namespace offsets {
struct IkConstraintData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41262u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_bones = 0x20u;
    static constexpr ::std::size_t kField_target = 0x28u;
    static constexpr ::std::size_t kField_softness = 0x30u;
    static constexpr ::std::size_t kField_bendDirection = 0x34u;
    static constexpr ::std::size_t kField_mix = 0x38u;
    static constexpr ::std::size_t kField_uniform = 0x3Cu;
    static constexpr ::std::size_t kField_compress = 0x3Du;
    static constexpr ::std::size_t kField_stretch = 0x3Eu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E506B0u;
    static constexpr ::std::uintptr_t kRva_get_Bones = 0x20E50760u;
    static constexpr ::std::uintptr_t kRva_get_Target = 0x20E50770u;
    static constexpr ::std::uintptr_t kRva_set_Target = 0x20E50780u;
    static constexpr ::std::uintptr_t kRva_get_Mix = 0x20E50790u;
    static constexpr ::std::uintptr_t kRva_set_Mix = 0x20E507A0u;
    static constexpr ::std::uintptr_t kRva_get_Softness = 0x20E507B0u;
    static constexpr ::std::uintptr_t kRva_set_Softness = 0x20E507C0u;
    static constexpr ::std::uintptr_t kRva_get_BendDirection = 0x20E507D0u;
    static constexpr ::std::uintptr_t kRva_set_BendDirection = 0x20E507E0u;
    static constexpr ::std::uintptr_t kRva_get_Compress = 0x20E507F0u;
    static constexpr ::std::uintptr_t kRva_set_Compress = 0x20E50800u;
    static constexpr ::std::uintptr_t kRva_get_Stretch = 0x20E50810u;
    static constexpr ::std::uintptr_t kRva_set_Stretch = 0x20E50820u;
    static constexpr ::std::uintptr_t kRva_get_Uniform = 0x20E50830u;
    static constexpr ::std::uintptr_t kRva_set_Uniform = 0x20E50840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IkConstraintData_TypeDefinitionIndex = 41262u;
#pragma pack(push, 1)
class IkConstraintData : public ::Spine::ConstraintData {
public:
    ::Il2CppObject* bones; // 0x20
    ::Spine::BoneData* target; // 0x28
    ::System::Single softness; // 0x30
    ::System::Int32 bendDirection; // 0x34
    ::System::Single mix; // 0x38
    ::System::Boolean uniform; // 0x3C
    ::System::Boolean compress; // 0x3D
    ::System::Boolean stretch; // 0x3E
    ::std::uint8_t _tail_pad_0x3F[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E506B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_IKCONSTRAINTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_IKCONSTRAINTDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Bones = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Bones { static constexpr ::std::uintptr_t rva = 0x20E50760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Bones"; using Fn = Fn_get_Bones; };
    ::Il2CppObject* get_Bones(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_IKCONSTRAINTDATA_GET_BONES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_IKCONSTRAINTDATA_GET_BONES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Target = ::Spine::BoneData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Target { static constexpr ::std::uintptr_t rva = 0x20E50770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Target"; using Fn = Fn_get_Target; };
    ::Spine::BoneData* get_Target(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_IKCONSTRAINTDATA_GET_TARGET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::BoneData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_IKCONSTRAINTDATA_GET_TARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Target = ::System::Void (*)(void*, ::Spine::BoneData*, const ::MethodInfo*);
    struct Hook_set_Target { static constexpr ::std::uintptr_t rva = 0x20E50780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Target"; using Fn = Fn_set_Target; };
    ::System::Void set_Target(::Spine::BoneData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_IKCONSTRAINTDATA_SET_TARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::BoneData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_IKCONSTRAINTDATA_SET_TARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Mix = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Mix { static constexpr ::std::uintptr_t rva = 0x20E50790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Mix"; using Fn = Fn_get_Mix; };
    ::System::Single get_Mix(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_IKCONSTRAINTDATA_GET_MIX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_IKCONSTRAINTDATA_GET_MIX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Mix = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Mix { static constexpr ::std::uintptr_t rva = 0x20E507A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Mix"; using Fn = Fn_set_Mix; };
    ::System::Void set_Mix(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_IKCONSTRAINTDATA_SET_MIX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_IKCONSTRAINTDATA_SET_MIX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Softness = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Softness { static constexpr ::std::uintptr_t rva = 0x20E507B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Softness"; using Fn = Fn_get_Softness; };
    ::System::Single get_Softness(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_IKCONSTRAINTDATA_GET_SOFTNESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_IKCONSTRAINTDATA_GET_SOFTNESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Softness = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Softness { static constexpr ::std::uintptr_t rva = 0x20E507C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Softness"; using Fn = Fn_set_Softness; };
    ::System::Void set_Softness(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_IKCONSTRAINTDATA_SET_SOFTNESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_IKCONSTRAINTDATA_SET_SOFTNESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BendDirection = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BendDirection { static constexpr ::std::uintptr_t rva = 0x20E507D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BendDirection"; using Fn = Fn_get_BendDirection; };
    ::System::Int32 get_BendDirection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_IKCONSTRAINTDATA_GET_BENDDIRECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_IKCONSTRAINTDATA_GET_BENDDIRECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BendDirection = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_BendDirection { static constexpr ::std::uintptr_t rva = 0x20E507E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BendDirection"; using Fn = Fn_set_BendDirection; };
    ::System::Void set_BendDirection(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_IKCONSTRAINTDATA_SET_BENDDIRECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_IKCONSTRAINTDATA_SET_BENDDIRECTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Compress = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Compress { static constexpr ::std::uintptr_t rva = 0x20E507F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Compress"; using Fn = Fn_get_Compress; };
    ::System::Boolean get_Compress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_IKCONSTRAINTDATA_GET_COMPRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_IKCONSTRAINTDATA_GET_COMPRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Compress = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Compress { static constexpr ::std::uintptr_t rva = 0x20E50800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Compress"; using Fn = Fn_set_Compress; };
    ::System::Void set_Compress(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_IKCONSTRAINTDATA_SET_COMPRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_IKCONSTRAINTDATA_SET_COMPRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Stretch = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Stretch { static constexpr ::std::uintptr_t rva = 0x20E50810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Stretch"; using Fn = Fn_get_Stretch; };
    ::System::Boolean get_Stretch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_IKCONSTRAINTDATA_GET_STRETCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_IKCONSTRAINTDATA_GET_STRETCH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Stretch = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Stretch { static constexpr ::std::uintptr_t rva = 0x20E50820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Stretch"; using Fn = Fn_set_Stretch; };
    ::System::Void set_Stretch(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_IKCONSTRAINTDATA_SET_STRETCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_IKCONSTRAINTDATA_SET_STRETCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Uniform = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Uniform { static constexpr ::std::uintptr_t rva = 0x20E50830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Uniform"; using Fn = Fn_get_Uniform; };
    ::System::Boolean get_Uniform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_IKCONSTRAINTDATA_GET_UNIFORM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_IKCONSTRAINTDATA_GET_UNIFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Uniform = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Uniform { static constexpr ::std::uintptr_t rva = 0x20E50840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Uniform"; using Fn = Fn_set_Uniform; };
    ::System::Void set_Uniform(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_IKCONSTRAINTDATA_SET_UNIFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_IKCONSTRAINTDATA_SET_UNIFORM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IkConstraintData) == 0x40, "IkConstraintData size mismatch");
static_assert(offsetof(IkConstraintData, bones) == 0x20, "IkConstraintData.bones offset mismatch");
static_assert(offsetof(IkConstraintData, target) == 0x28, "IkConstraintData.target offset mismatch");
static_assert(offsetof(IkConstraintData, softness) == 0x30, "IkConstraintData.softness offset mismatch");
static_assert(offsetof(IkConstraintData, bendDirection) == 0x34, "IkConstraintData.bendDirection offset mismatch");
static_assert(offsetof(IkConstraintData, mix) == 0x38, "IkConstraintData.mix offset mismatch");
static_assert(offsetof(IkConstraintData, uniform) == 0x3C, "IkConstraintData.uniform offset mismatch");
static_assert(offsetof(IkConstraintData, compress) == 0x3D, "IkConstraintData.compress offset mismatch");
static_assert(offsetof(IkConstraintData, stretch) == 0x3E, "IkConstraintData.stretch offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine
