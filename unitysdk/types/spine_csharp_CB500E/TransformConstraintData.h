#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/spine_csharp_CB500E/ConstraintData.h"

#define SPINE_TRANSFORMCONSTRAINTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x20E989A0)
#define SPINE_TRANSFORMCONSTRAINTDATA_GET_BONES_OFFSET UNITYSDK_OFFSET(0x20E987B0)
#define SPINE_TRANSFORMCONSTRAINTDATA_GET_TARGET_OFFSET UNITYSDK_OFFSET(0x20E987C0)
#define SPINE_TRANSFORMCONSTRAINTDATA_SET_TARGET_OFFSET UNITYSDK_OFFSET(0x20E987D0)
#define SPINE_TRANSFORMCONSTRAINTDATA_GET_MIXROTATE_OFFSET UNITYSDK_OFFSET(0x20E987E0)
#define SPINE_TRANSFORMCONSTRAINTDATA_SET_MIXROTATE_OFFSET UNITYSDK_OFFSET(0x20E987F0)
#define SPINE_TRANSFORMCONSTRAINTDATA_GET_MIXX_OFFSET UNITYSDK_OFFSET(0x20E98800)
#define SPINE_TRANSFORMCONSTRAINTDATA_SET_MIXX_OFFSET UNITYSDK_OFFSET(0x20E98810)
#define SPINE_TRANSFORMCONSTRAINTDATA_GET_MIXY_OFFSET UNITYSDK_OFFSET(0x20E98820)
#define SPINE_TRANSFORMCONSTRAINTDATA_SET_MIXY_OFFSET UNITYSDK_OFFSET(0x20E98830)
#define SPINE_TRANSFORMCONSTRAINTDATA_GET_MIXSCALEX_OFFSET UNITYSDK_OFFSET(0x20E98840)
#define SPINE_TRANSFORMCONSTRAINTDATA_SET_MIXSCALEX_OFFSET UNITYSDK_OFFSET(0x20E98850)
#define SPINE_TRANSFORMCONSTRAINTDATA_GET_MIXSCALEY_OFFSET UNITYSDK_OFFSET(0x20E98860)
#define SPINE_TRANSFORMCONSTRAINTDATA_SET_MIXSCALEY_OFFSET UNITYSDK_OFFSET(0x20E98870)
#define SPINE_TRANSFORMCONSTRAINTDATA_GET_MIXSHEARY_OFFSET UNITYSDK_OFFSET(0x20E98880)
#define SPINE_TRANSFORMCONSTRAINTDATA_SET_MIXSHEARY_OFFSET UNITYSDK_OFFSET(0x20E98890)
#define SPINE_TRANSFORMCONSTRAINTDATA_GET_OFFSETROTATION_OFFSET UNITYSDK_OFFSET(0x20E988A0)
#define SPINE_TRANSFORMCONSTRAINTDATA_SET_OFFSETROTATION_OFFSET UNITYSDK_OFFSET(0x20E988B0)
#define SPINE_TRANSFORMCONSTRAINTDATA_GET_OFFSETX_OFFSET UNITYSDK_OFFSET(0x20E988C0)
#define SPINE_TRANSFORMCONSTRAINTDATA_SET_OFFSETX_OFFSET UNITYSDK_OFFSET(0x20E988D0)
#define SPINE_TRANSFORMCONSTRAINTDATA_GET_OFFSETY_OFFSET UNITYSDK_OFFSET(0x20E988E0)
#define SPINE_TRANSFORMCONSTRAINTDATA_SET_OFFSETY_OFFSET UNITYSDK_OFFSET(0x20E988F0)
#define SPINE_TRANSFORMCONSTRAINTDATA_GET_OFFSETSCALEX_OFFSET UNITYSDK_OFFSET(0x20E98900)
#define SPINE_TRANSFORMCONSTRAINTDATA_SET_OFFSETSCALEX_OFFSET UNITYSDK_OFFSET(0x20E98910)
#define SPINE_TRANSFORMCONSTRAINTDATA_GET_OFFSETSCALEY_OFFSET UNITYSDK_OFFSET(0x20E98920)
#define SPINE_TRANSFORMCONSTRAINTDATA_SET_OFFSETSCALEY_OFFSET UNITYSDK_OFFSET(0x20E98930)
#define SPINE_TRANSFORMCONSTRAINTDATA_GET_OFFSETSHEARY_OFFSET UNITYSDK_OFFSET(0x20E98940)
#define SPINE_TRANSFORMCONSTRAINTDATA_SET_OFFSETSHEARY_OFFSET UNITYSDK_OFFSET(0x20E98950)
#define SPINE_TRANSFORMCONSTRAINTDATA_GET_RELATIVE_OFFSET UNITYSDK_OFFSET(0x20E98960)
#define SPINE_TRANSFORMCONSTRAINTDATA_SET_RELATIVE_OFFSET UNITYSDK_OFFSET(0x20E98970)
#define SPINE_TRANSFORMCONSTRAINTDATA_GET_LOCAL_OFFSET UNITYSDK_OFFSET(0x20E98980)
#define SPINE_TRANSFORMCONSTRAINTDATA_SET_LOCAL_OFFSET UNITYSDK_OFFSET(0x20E98990)

namespace Spine {
namespace offsets {
struct TransformConstraintData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41292u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_target = 0x20u;
    static constexpr ::std::size_t kField_bones = 0x28u;
    static constexpr ::std::size_t kField_relative = 0x30u;
    static constexpr ::std::size_t kField_local = 0x31u;
    static constexpr ::std::size_t kField_mixScaleX = 0x34u;
    static constexpr ::std::size_t kField_offsetScaleY = 0x38u;
    static constexpr ::std::size_t kField_mixScaleY = 0x3Cu;
    static constexpr ::std::size_t kField_mixRotate = 0x40u;
    static constexpr ::std::size_t kField_mixY = 0x44u;
    static constexpr ::std::size_t kField_mixShearY = 0x48u;
    static constexpr ::std::size_t kField_offsetY = 0x4Cu;
    static constexpr ::std::size_t kField_offsetScaleX = 0x50u;
    static constexpr ::std::size_t kField_offsetRotation = 0x54u;
    static constexpr ::std::size_t kField_offsetX = 0x58u;
    static constexpr ::std::size_t kField_mixX = 0x5Cu;
    static constexpr ::std::size_t kField_offsetShearY = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E989A0u;
    static constexpr ::std::uintptr_t kRva_get_Bones = 0x20E987B0u;
    static constexpr ::std::uintptr_t kRva_get_Target = 0x20E987C0u;
    static constexpr ::std::uintptr_t kRva_set_Target = 0x20E987D0u;
    static constexpr ::std::uintptr_t kRva_get_MixRotate = 0x20E987E0u;
    static constexpr ::std::uintptr_t kRva_set_MixRotate = 0x20E987F0u;
    static constexpr ::std::uintptr_t kRva_get_MixX = 0x20E98800u;
    static constexpr ::std::uintptr_t kRva_set_MixX = 0x20E98810u;
    static constexpr ::std::uintptr_t kRva_get_MixY = 0x20E98820u;
    static constexpr ::std::uintptr_t kRva_set_MixY = 0x20E98830u;
    static constexpr ::std::uintptr_t kRva_get_MixScaleX = 0x20E98840u;
    static constexpr ::std::uintptr_t kRva_set_MixScaleX = 0x20E98850u;
    static constexpr ::std::uintptr_t kRva_get_MixScaleY = 0x20E98860u;
    static constexpr ::std::uintptr_t kRva_set_MixScaleY = 0x20E98870u;
    static constexpr ::std::uintptr_t kRva_get_MixShearY = 0x20E98880u;
    static constexpr ::std::uintptr_t kRva_set_MixShearY = 0x20E98890u;
    static constexpr ::std::uintptr_t kRva_get_OffsetRotation = 0x20E988A0u;
    static constexpr ::std::uintptr_t kRva_set_OffsetRotation = 0x20E988B0u;
    static constexpr ::std::uintptr_t kRva_get_OffsetX = 0x20E988C0u;
    static constexpr ::std::uintptr_t kRva_set_OffsetX = 0x20E988D0u;
    static constexpr ::std::uintptr_t kRva_get_OffsetY = 0x20E988E0u;
    static constexpr ::std::uintptr_t kRva_set_OffsetY = 0x20E988F0u;
    static constexpr ::std::uintptr_t kRva_get_OffsetScaleX = 0x20E98900u;
    static constexpr ::std::uintptr_t kRva_set_OffsetScaleX = 0x20E98910u;
    static constexpr ::std::uintptr_t kRva_get_OffsetScaleY = 0x20E98920u;
    static constexpr ::std::uintptr_t kRva_set_OffsetScaleY = 0x20E98930u;
    static constexpr ::std::uintptr_t kRva_get_OffsetShearY = 0x20E98940u;
    static constexpr ::std::uintptr_t kRva_set_OffsetShearY = 0x20E98950u;
    static constexpr ::std::uintptr_t kRva_get_Relative = 0x20E98960u;
    static constexpr ::std::uintptr_t kRva_set_Relative = 0x20E98970u;
    static constexpr ::std::uintptr_t kRva_get_Local = 0x20E98980u;
    static constexpr ::std::uintptr_t kRva_set_Local = 0x20E98990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TransformConstraintData_TypeDefinitionIndex = 41292u;
#pragma pack(push, 1)
class TransformConstraintData : public ::Spine::ConstraintData {
public:
    ::Spine::BoneData* target; // 0x20
    ::Il2CppObject* bones; // 0x28
    ::System::Boolean relative; // 0x30
    ::System::Boolean local; // 0x31
    ::std::uint8_t _pad_0x32[0x2];
    ::System::Single mixScaleX; // 0x34
    ::System::Single offsetScaleY; // 0x38
    ::System::Single mixScaleY; // 0x3C
    ::System::Single mixRotate; // 0x40
    ::System::Single mixY; // 0x44
    ::System::Single mixShearY; // 0x48
    ::System::Single offsetY; // 0x4C
    ::System::Single offsetScaleX; // 0x50
    ::System::Single offsetRotation; // 0x54
    ::System::Single offsetX; // 0x58
    ::System::Single mixX; // 0x5C
    ::System::Single offsetShearY; // 0x60
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E989A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRANSFORMCONSTRAINTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRANSFORMCONSTRAINTDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Bones = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Bones { static constexpr ::std::uintptr_t rva = 0x20E987B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Bones"; using Fn = Fn_get_Bones; };
    ::Il2CppObject* get_Bones(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRANSFORMCONSTRAINTDATA_GET_BONES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRANSFORMCONSTRAINTDATA_GET_BONES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Target = ::Spine::BoneData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Target { static constexpr ::std::uintptr_t rva = 0x20E987C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Target"; using Fn = Fn_get_Target; };
    ::Spine::BoneData* get_Target(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRANSFORMCONSTRAINTDATA_GET_TARGET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::BoneData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRANSFORMCONSTRAINTDATA_GET_TARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Target = ::System::Void (*)(void*, ::Spine::BoneData*, const ::MethodInfo*);
    struct Hook_set_Target { static constexpr ::std::uintptr_t rva = 0x20E987D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Target"; using Fn = Fn_set_Target; };
    ::System::Void set_Target(::Spine::BoneData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRANSFORMCONSTRAINTDATA_SET_TARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::BoneData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRANSFORMCONSTRAINTDATA_SET_TARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MixRotate = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_MixRotate { static constexpr ::std::uintptr_t rva = 0x20E987E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MixRotate"; using Fn = Fn_get_MixRotate; };
    ::System::Single get_MixRotate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRANSFORMCONSTRAINTDATA_GET_MIXROTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRANSFORMCONSTRAINTDATA_GET_MIXROTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MixRotate = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_MixRotate { static constexpr ::std::uintptr_t rva = 0x20E987F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MixRotate"; using Fn = Fn_set_MixRotate; };
    ::System::Void set_MixRotate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRANSFORMCONSTRAINTDATA_SET_MIXROTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRANSFORMCONSTRAINTDATA_SET_MIXROTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MixX = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_MixX { static constexpr ::std::uintptr_t rva = 0x20E98800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MixX"; using Fn = Fn_get_MixX; };
    ::System::Single get_MixX(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRANSFORMCONSTRAINTDATA_GET_MIXX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRANSFORMCONSTRAINTDATA_GET_MIXX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MixX = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_MixX { static constexpr ::std::uintptr_t rva = 0x20E98810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MixX"; using Fn = Fn_set_MixX; };
    ::System::Void set_MixX(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRANSFORMCONSTRAINTDATA_SET_MIXX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRANSFORMCONSTRAINTDATA_SET_MIXX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MixY = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_MixY { static constexpr ::std::uintptr_t rva = 0x20E98820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MixY"; using Fn = Fn_get_MixY; };
    ::System::Single get_MixY(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRANSFORMCONSTRAINTDATA_GET_MIXY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRANSFORMCONSTRAINTDATA_GET_MIXY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MixY = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_MixY { static constexpr ::std::uintptr_t rva = 0x20E98830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MixY"; using Fn = Fn_set_MixY; };
    ::System::Void set_MixY(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRANSFORMCONSTRAINTDATA_SET_MIXY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRANSFORMCONSTRAINTDATA_SET_MIXY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MixScaleX = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_MixScaleX { static constexpr ::std::uintptr_t rva = 0x20E98840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MixScaleX"; using Fn = Fn_get_MixScaleX; };
    ::System::Single get_MixScaleX(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRANSFORMCONSTRAINTDATA_GET_MIXSCALEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRANSFORMCONSTRAINTDATA_GET_MIXSCALEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MixScaleX = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_MixScaleX { static constexpr ::std::uintptr_t rva = 0x20E98850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MixScaleX"; using Fn = Fn_set_MixScaleX; };
    ::System::Void set_MixScaleX(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRANSFORMCONSTRAINTDATA_SET_MIXSCALEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRANSFORMCONSTRAINTDATA_SET_MIXSCALEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MixScaleY = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_MixScaleY { static constexpr ::std::uintptr_t rva = 0x20E98860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MixScaleY"; using Fn = Fn_get_MixScaleY; };
    ::System::Single get_MixScaleY(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRANSFORMCONSTRAINTDATA_GET_MIXSCALEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRANSFORMCONSTRAINTDATA_GET_MIXSCALEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MixScaleY = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_MixScaleY { static constexpr ::std::uintptr_t rva = 0x20E98870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MixScaleY"; using Fn = Fn_set_MixScaleY; };
    ::System::Void set_MixScaleY(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRANSFORMCONSTRAINTDATA_SET_MIXSCALEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRANSFORMCONSTRAINTDATA_SET_MIXSCALEY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MixShearY = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_MixShearY { static constexpr ::std::uintptr_t rva = 0x20E98880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MixShearY"; using Fn = Fn_get_MixShearY; };
    ::System::Single get_MixShearY(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRANSFORMCONSTRAINTDATA_GET_MIXSHEARY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRANSFORMCONSTRAINTDATA_GET_MIXSHEARY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MixShearY = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_MixShearY { static constexpr ::std::uintptr_t rva = 0x20E98890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MixShearY"; using Fn = Fn_set_MixShearY; };
    ::System::Void set_MixShearY(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRANSFORMCONSTRAINTDATA_SET_MIXSHEARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRANSFORMCONSTRAINTDATA_SET_MIXSHEARY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OffsetRotation = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_OffsetRotation { static constexpr ::std::uintptr_t rva = 0x20E988A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OffsetRotation"; using Fn = Fn_get_OffsetRotation; };
    ::System::Single get_OffsetRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRANSFORMCONSTRAINTDATA_GET_OFFSETROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRANSFORMCONSTRAINTDATA_GET_OFFSETROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OffsetRotation = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_OffsetRotation { static constexpr ::std::uintptr_t rva = 0x20E988B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OffsetRotation"; using Fn = Fn_set_OffsetRotation; };
    ::System::Void set_OffsetRotation(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRANSFORMCONSTRAINTDATA_SET_OFFSETROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRANSFORMCONSTRAINTDATA_SET_OFFSETROTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OffsetX = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_OffsetX { static constexpr ::std::uintptr_t rva = 0x20E988C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OffsetX"; using Fn = Fn_get_OffsetX; };
    ::System::Single get_OffsetX(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRANSFORMCONSTRAINTDATA_GET_OFFSETX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRANSFORMCONSTRAINTDATA_GET_OFFSETX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OffsetX = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_OffsetX { static constexpr ::std::uintptr_t rva = 0x20E988D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OffsetX"; using Fn = Fn_set_OffsetX; };
    ::System::Void set_OffsetX(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRANSFORMCONSTRAINTDATA_SET_OFFSETX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRANSFORMCONSTRAINTDATA_SET_OFFSETX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OffsetY = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_OffsetY { static constexpr ::std::uintptr_t rva = 0x20E988E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OffsetY"; using Fn = Fn_get_OffsetY; };
    ::System::Single get_OffsetY(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRANSFORMCONSTRAINTDATA_GET_OFFSETY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRANSFORMCONSTRAINTDATA_GET_OFFSETY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OffsetY = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_OffsetY { static constexpr ::std::uintptr_t rva = 0x20E988F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OffsetY"; using Fn = Fn_set_OffsetY; };
    ::System::Void set_OffsetY(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRANSFORMCONSTRAINTDATA_SET_OFFSETY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRANSFORMCONSTRAINTDATA_SET_OFFSETY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OffsetScaleX = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_OffsetScaleX { static constexpr ::std::uintptr_t rva = 0x20E98900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OffsetScaleX"; using Fn = Fn_get_OffsetScaleX; };
    ::System::Single get_OffsetScaleX(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRANSFORMCONSTRAINTDATA_GET_OFFSETSCALEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRANSFORMCONSTRAINTDATA_GET_OFFSETSCALEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OffsetScaleX = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_OffsetScaleX { static constexpr ::std::uintptr_t rva = 0x20E98910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OffsetScaleX"; using Fn = Fn_set_OffsetScaleX; };
    ::System::Void set_OffsetScaleX(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRANSFORMCONSTRAINTDATA_SET_OFFSETSCALEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRANSFORMCONSTRAINTDATA_SET_OFFSETSCALEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OffsetScaleY = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_OffsetScaleY { static constexpr ::std::uintptr_t rva = 0x20E98920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OffsetScaleY"; using Fn = Fn_get_OffsetScaleY; };
    ::System::Single get_OffsetScaleY(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRANSFORMCONSTRAINTDATA_GET_OFFSETSCALEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRANSFORMCONSTRAINTDATA_GET_OFFSETSCALEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OffsetScaleY = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_OffsetScaleY { static constexpr ::std::uintptr_t rva = 0x20E98930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OffsetScaleY"; using Fn = Fn_set_OffsetScaleY; };
    ::System::Void set_OffsetScaleY(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRANSFORMCONSTRAINTDATA_SET_OFFSETSCALEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRANSFORMCONSTRAINTDATA_SET_OFFSETSCALEY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OffsetShearY = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_OffsetShearY { static constexpr ::std::uintptr_t rva = 0x20E98940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OffsetShearY"; using Fn = Fn_get_OffsetShearY; };
    ::System::Single get_OffsetShearY(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRANSFORMCONSTRAINTDATA_GET_OFFSETSHEARY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRANSFORMCONSTRAINTDATA_GET_OFFSETSHEARY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OffsetShearY = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_OffsetShearY { static constexpr ::std::uintptr_t rva = 0x20E98950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OffsetShearY"; using Fn = Fn_set_OffsetShearY; };
    ::System::Void set_OffsetShearY(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRANSFORMCONSTRAINTDATA_SET_OFFSETSHEARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRANSFORMCONSTRAINTDATA_SET_OFFSETSHEARY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Relative = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Relative { static constexpr ::std::uintptr_t rva = 0x20E98960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Relative"; using Fn = Fn_get_Relative; };
    ::System::Boolean get_Relative(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRANSFORMCONSTRAINTDATA_GET_RELATIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRANSFORMCONSTRAINTDATA_GET_RELATIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Relative = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Relative { static constexpr ::std::uintptr_t rva = 0x20E98970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Relative"; using Fn = Fn_set_Relative; };
    ::System::Void set_Relative(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRANSFORMCONSTRAINTDATA_SET_RELATIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRANSFORMCONSTRAINTDATA_SET_RELATIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Local = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Local { static constexpr ::std::uintptr_t rva = 0x20E98980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Local"; using Fn = Fn_get_Local; };
    ::System::Boolean get_Local(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRANSFORMCONSTRAINTDATA_GET_LOCAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRANSFORMCONSTRAINTDATA_GET_LOCAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Local = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Local { static constexpr ::std::uintptr_t rva = 0x20E98990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Local"; using Fn = Fn_set_Local; };
    ::System::Void set_Local(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TRANSFORMCONSTRAINTDATA_SET_LOCAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TRANSFORMCONSTRAINTDATA_SET_LOCAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TransformConstraintData) == 0x68, "TransformConstraintData size mismatch");
static_assert(offsetof(TransformConstraintData, target) == 0x20, "TransformConstraintData.target offset mismatch");
static_assert(offsetof(TransformConstraintData, bones) == 0x28, "TransformConstraintData.bones offset mismatch");
static_assert(offsetof(TransformConstraintData, relative) == 0x30, "TransformConstraintData.relative offset mismatch");
static_assert(offsetof(TransformConstraintData, local) == 0x31, "TransformConstraintData.local offset mismatch");
static_assert(offsetof(TransformConstraintData, mixScaleX) == 0x34, "TransformConstraintData.mixScaleX offset mismatch");
static_assert(offsetof(TransformConstraintData, offsetScaleY) == 0x38, "TransformConstraintData.offsetScaleY offset mismatch");
static_assert(offsetof(TransformConstraintData, mixScaleY) == 0x3C, "TransformConstraintData.mixScaleY offset mismatch");
static_assert(offsetof(TransformConstraintData, mixRotate) == 0x40, "TransformConstraintData.mixRotate offset mismatch");
static_assert(offsetof(TransformConstraintData, mixY) == 0x44, "TransformConstraintData.mixY offset mismatch");
static_assert(offsetof(TransformConstraintData, mixShearY) == 0x48, "TransformConstraintData.mixShearY offset mismatch");
static_assert(offsetof(TransformConstraintData, offsetY) == 0x4C, "TransformConstraintData.offsetY offset mismatch");
static_assert(offsetof(TransformConstraintData, offsetScaleX) == 0x50, "TransformConstraintData.offsetScaleX offset mismatch");
static_assert(offsetof(TransformConstraintData, offsetRotation) == 0x54, "TransformConstraintData.offsetRotation offset mismatch");
static_assert(offsetof(TransformConstraintData, offsetX) == 0x58, "TransformConstraintData.offsetX offset mismatch");
static_assert(offsetof(TransformConstraintData, mixX) == 0x5C, "TransformConstraintData.mixX offset mismatch");
static_assert(offsetof(TransformConstraintData, offsetShearY) == 0x60, "TransformConstraintData.offsetShearY offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine
