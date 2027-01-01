#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/spine_csharp_CB500E/TransformMode.h"

#define SPINE_BONEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x20E4BD80)
#define SPINE_BONEDATA_GET_INDEX_OFFSET UNITYSDK_OFFSET(0x20E4BC10)
#define SPINE_BONEDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0x20E4BC20)
#define SPINE_BONEDATA_GET_PARENT_OFFSET UNITYSDK_OFFSET(0x20E4BC30)
#define SPINE_BONEDATA_GET_LENGTH_OFFSET UNITYSDK_OFFSET(0x20E4BC40)
#define SPINE_BONEDATA_SET_LENGTH_OFFSET UNITYSDK_OFFSET(0x20E4BC50)
#define SPINE_BONEDATA_GET_X_OFFSET UNITYSDK_OFFSET(0x20E4BC60)
#define SPINE_BONEDATA_SET_X_OFFSET UNITYSDK_OFFSET(0x20E4BC70)
#define SPINE_BONEDATA_GET_Y_OFFSET UNITYSDK_OFFSET(0x20E4BC80)
#define SPINE_BONEDATA_SET_Y_OFFSET UNITYSDK_OFFSET(0x20E4BC90)
#define SPINE_BONEDATA_GET_ROTATION_OFFSET UNITYSDK_OFFSET(0x20E4BCA0)
#define SPINE_BONEDATA_SET_ROTATION_OFFSET UNITYSDK_OFFSET(0x20E4BCB0)
#define SPINE_BONEDATA_GET_SCALEX_OFFSET UNITYSDK_OFFSET(0x20E4BCC0)
#define SPINE_BONEDATA_SET_SCALEX_OFFSET UNITYSDK_OFFSET(0x20E4BCD0)
#define SPINE_BONEDATA_GET_SCALEY_OFFSET UNITYSDK_OFFSET(0x20E4BCE0)
#define SPINE_BONEDATA_SET_SCALEY_OFFSET UNITYSDK_OFFSET(0x20E4BCF0)
#define SPINE_BONEDATA_GET_SHEARX_OFFSET UNITYSDK_OFFSET(0x20E4BD00)
#define SPINE_BONEDATA_SET_SHEARX_OFFSET UNITYSDK_OFFSET(0x20E4BD10)
#define SPINE_BONEDATA_GET_SHEARY_OFFSET UNITYSDK_OFFSET(0x20E4BD20)
#define SPINE_BONEDATA_SET_SHEARY_OFFSET UNITYSDK_OFFSET(0x20E4BD30)
#define SPINE_BONEDATA_GET_TRANSFORMMODE_OFFSET UNITYSDK_OFFSET(0x20E4BD40)
#define SPINE_BONEDATA_SET_TRANSFORMMODE_OFFSET UNITYSDK_OFFSET(0x20E4BD50)
#define SPINE_BONEDATA_GET_SKINREQUIRED_OFFSET UNITYSDK_OFFSET(0x20E4BD60)
#define SPINE_BONEDATA_SET_SKINREQUIRED_OFFSET UNITYSDK_OFFSET(0x20E4BD70)
#define SPINE_BONEDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20E4BE20)

namespace Spine {
namespace offsets {
struct BoneData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41253u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_parent = 0x10u;
    static constexpr ::std::size_t kField_name = 0x18u;
    static constexpr ::std::size_t kField_shearX = 0x20u;
    static constexpr ::std::size_t kField_y = 0x24u;
    static constexpr ::std::size_t kField_index = 0x28u;
    static constexpr ::std::size_t kField_scaleY = 0x2Cu;
    static constexpr ::std::size_t kField_x = 0x30u;
    static constexpr ::std::size_t kField_scaleX = 0x34u;
    static constexpr ::std::size_t kField_rotation = 0x38u;
    static constexpr ::std::size_t kField_length = 0x3Cu;
    static constexpr ::std::size_t kField_transformMode = 0x40u;
    static constexpr ::std::size_t kField_skinRequired = 0x44u;
    static constexpr ::std::size_t kField_shearY = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E4BD80u;
    static constexpr ::std::uintptr_t kRva_get_Index = 0x20E4BC10u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x20E4BC20u;
    static constexpr ::std::uintptr_t kRva_get_Parent = 0x20E4BC30u;
    static constexpr ::std::uintptr_t kRva_get_Length = 0x20E4BC40u;
    static constexpr ::std::uintptr_t kRva_set_Length = 0x20E4BC50u;
    static constexpr ::std::uintptr_t kRva_get_X = 0x20E4BC60u;
    static constexpr ::std::uintptr_t kRva_set_X = 0x20E4BC70u;
    static constexpr ::std::uintptr_t kRva_get_Y = 0x20E4BC80u;
    static constexpr ::std::uintptr_t kRva_set_Y = 0x20E4BC90u;
    static constexpr ::std::uintptr_t kRva_get_Rotation = 0x20E4BCA0u;
    static constexpr ::std::uintptr_t kRva_set_Rotation = 0x20E4BCB0u;
    static constexpr ::std::uintptr_t kRva_get_ScaleX = 0x20E4BCC0u;
    static constexpr ::std::uintptr_t kRva_set_ScaleX = 0x20E4BCD0u;
    static constexpr ::std::uintptr_t kRva_get_ScaleY = 0x20E4BCE0u;
    static constexpr ::std::uintptr_t kRva_set_ScaleY = 0x20E4BCF0u;
    static constexpr ::std::uintptr_t kRva_get_ShearX = 0x20E4BD00u;
    static constexpr ::std::uintptr_t kRva_set_ShearX = 0x20E4BD10u;
    static constexpr ::std::uintptr_t kRva_get_ShearY = 0x20E4BD20u;
    static constexpr ::std::uintptr_t kRva_set_ShearY = 0x20E4BD30u;
    static constexpr ::std::uintptr_t kRva_get_TransformMode = 0x20E4BD40u;
    static constexpr ::std::uintptr_t kRva_set_TransformMode = 0x20E4BD50u;
    static constexpr ::std::uintptr_t kRva_get_SkinRequired = 0x20E4BD60u;
    static constexpr ::std::uintptr_t kRva_set_SkinRequired = 0x20E4BD70u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20E4BE20u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BoneData_TypeDefinitionIndex = 41253u;
#pragma pack(push, 1)
class BoneData : public ::Il2CppObject {
public:
    ::Spine::BoneData* parent; // 0x10
    ::System::String* name; // 0x18
    ::System::Single shearX; // 0x20
    ::System::Single y; // 0x24
    ::System::Int32 index; // 0x28
    ::System::Single scaleY; // 0x2C
    ::System::Single x; // 0x30
    ::System::Single scaleX; // 0x34
    ::System::Single rotation; // 0x38
    ::System::Single length; // 0x3C
    ::Spine::TransformMode transformMode; // 0x40
    ::System::Boolean skinRequired; // 0x44
    ::std::uint8_t _pad_0x45[0x3];
    ::System::Single shearY; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::String*, ::Spine::BoneData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E4BD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::String* a2, ::Spine::BoneData* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_BONEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, ::Spine::BoneData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_BONEDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Index = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Index { static constexpr ::std::uintptr_t rva = 0x20E4BC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Index"; using Fn = Fn_get_Index; };
    ::System::Int32 get_Index(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_BONEDATA_GET_INDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_BONEDATA_GET_INDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x20E4BC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_BONEDATA_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_BONEDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Parent = ::Spine::BoneData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Parent { static constexpr ::std::uintptr_t rva = 0x20E4BC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Parent"; using Fn = Fn_get_Parent; };
    ::Spine::BoneData* get_Parent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_BONEDATA_GET_PARENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::BoneData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_BONEDATA_GET_PARENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Length = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Length { static constexpr ::std::uintptr_t rva = 0x20E4BC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Length"; using Fn = Fn_get_Length; };
    ::System::Single get_Length(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_BONEDATA_GET_LENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_BONEDATA_GET_LENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Length = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Length { static constexpr ::std::uintptr_t rva = 0x20E4BC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Length"; using Fn = Fn_set_Length; };
    ::System::Void set_Length(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_BONEDATA_SET_LENGTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_BONEDATA_SET_LENGTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_X = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_X { static constexpr ::std::uintptr_t rva = 0x20E4BC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_X"; using Fn = Fn_get_X; };
    ::System::Single get_X(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_BONEDATA_GET_X_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_BONEDATA_GET_X_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_X = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_X { static constexpr ::std::uintptr_t rva = 0x20E4BC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_X"; using Fn = Fn_set_X; };
    ::System::Void set_X(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_BONEDATA_SET_X_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_BONEDATA_SET_X_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Y = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Y { static constexpr ::std::uintptr_t rva = 0x20E4BC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Y"; using Fn = Fn_get_Y; };
    ::System::Single get_Y(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_BONEDATA_GET_Y_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_BONEDATA_GET_Y_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Y = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Y { static constexpr ::std::uintptr_t rva = 0x20E4BC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Y"; using Fn = Fn_set_Y; };
    ::System::Void set_Y(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_BONEDATA_SET_Y_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_BONEDATA_SET_Y_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Rotation = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rotation { static constexpr ::std::uintptr_t rva = 0x20E4BCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rotation"; using Fn = Fn_get_Rotation; };
    ::System::Single get_Rotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_BONEDATA_GET_ROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_BONEDATA_GET_ROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Rotation = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Rotation { static constexpr ::std::uintptr_t rva = 0x20E4BCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Rotation"; using Fn = Fn_set_Rotation; };
    ::System::Void set_Rotation(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_BONEDATA_SET_ROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_BONEDATA_SET_ROTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ScaleX = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ScaleX { static constexpr ::std::uintptr_t rva = 0x20E4BCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ScaleX"; using Fn = Fn_get_ScaleX; };
    ::System::Single get_ScaleX(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_BONEDATA_GET_SCALEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_BONEDATA_GET_SCALEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ScaleX = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_ScaleX { static constexpr ::std::uintptr_t rva = 0x20E4BCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ScaleX"; using Fn = Fn_set_ScaleX; };
    ::System::Void set_ScaleX(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_BONEDATA_SET_SCALEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_BONEDATA_SET_SCALEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ScaleY = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ScaleY { static constexpr ::std::uintptr_t rva = 0x20E4BCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ScaleY"; using Fn = Fn_get_ScaleY; };
    ::System::Single get_ScaleY(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_BONEDATA_GET_SCALEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_BONEDATA_GET_SCALEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ScaleY = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_ScaleY { static constexpr ::std::uintptr_t rva = 0x20E4BCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ScaleY"; using Fn = Fn_set_ScaleY; };
    ::System::Void set_ScaleY(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_BONEDATA_SET_SCALEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_BONEDATA_SET_SCALEY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShearX = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShearX { static constexpr ::std::uintptr_t rva = 0x20E4BD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShearX"; using Fn = Fn_get_ShearX; };
    ::System::Single get_ShearX(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_BONEDATA_GET_SHEARX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_BONEDATA_GET_SHEARX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShearX = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_ShearX { static constexpr ::std::uintptr_t rva = 0x20E4BD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShearX"; using Fn = Fn_set_ShearX; };
    ::System::Void set_ShearX(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_BONEDATA_SET_SHEARX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_BONEDATA_SET_SHEARX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShearY = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShearY { static constexpr ::std::uintptr_t rva = 0x20E4BD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShearY"; using Fn = Fn_get_ShearY; };
    ::System::Single get_ShearY(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_BONEDATA_GET_SHEARY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_BONEDATA_GET_SHEARY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShearY = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_ShearY { static constexpr ::std::uintptr_t rva = 0x20E4BD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShearY"; using Fn = Fn_set_ShearY; };
    ::System::Void set_ShearY(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_BONEDATA_SET_SHEARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_BONEDATA_SET_SHEARY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TransformMode = ::Spine::TransformMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_TransformMode { static constexpr ::std::uintptr_t rva = 0x20E4BD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TransformMode"; using Fn = Fn_get_TransformMode; };
    ::Spine::TransformMode get_TransformMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_BONEDATA_GET_TRANSFORMMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Spine::TransformMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_BONEDATA_GET_TRANSFORMMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TransformMode = ::System::Void (*)(void*, ::Spine::TransformMode, const ::MethodInfo*);
    struct Hook_set_TransformMode { static constexpr ::std::uintptr_t rva = 0x20E4BD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TransformMode"; using Fn = Fn_set_TransformMode; };
    ::System::Void set_TransformMode(::Spine::TransformMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_BONEDATA_SET_TRANSFORMMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::TransformMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_BONEDATA_SET_TRANSFORMMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkinRequired = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkinRequired { static constexpr ::std::uintptr_t rva = 0x20E4BD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkinRequired"; using Fn = Fn_get_SkinRequired; };
    ::System::Boolean get_SkinRequired(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_BONEDATA_GET_SKINREQUIRED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_BONEDATA_GET_SKINREQUIRED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkinRequired = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_SkinRequired { static constexpr ::std::uintptr_t rva = 0x20E4BD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkinRequired"; using Fn = Fn_set_SkinRequired; };
    ::System::Void set_SkinRequired(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_BONEDATA_SET_SKINREQUIRED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_BONEDATA_SET_SKINREQUIRED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20E4BE20u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_BONEDATA_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_BONEDATA_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BoneData) == 0x50, "BoneData size mismatch");
static_assert(offsetof(BoneData, parent) == 0x10, "BoneData.parent offset mismatch");
static_assert(offsetof(BoneData, name) == 0x18, "BoneData.name offset mismatch");
static_assert(offsetof(BoneData, shearX) == 0x20, "BoneData.shearX offset mismatch");
static_assert(offsetof(BoneData, y) == 0x24, "BoneData.y offset mismatch");
static_assert(offsetof(BoneData, index) == 0x28, "BoneData.index offset mismatch");
static_assert(offsetof(BoneData, scaleY) == 0x2C, "BoneData.scaleY offset mismatch");
static_assert(offsetof(BoneData, x) == 0x30, "BoneData.x offset mismatch");
static_assert(offsetof(BoneData, scaleX) == 0x34, "BoneData.scaleX offset mismatch");
static_assert(offsetof(BoneData, rotation) == 0x38, "BoneData.rotation offset mismatch");
static_assert(offsetof(BoneData, length) == 0x3C, "BoneData.length offset mismatch");
static_assert(offsetof(BoneData, transformMode) == 0x40, "BoneData.transformMode offset mismatch");
static_assert(offsetof(BoneData, skinRequired) == 0x44, "BoneData.skinRequired offset mismatch");
static_assert(offsetof(BoneData, shearY) == 0x48, "BoneData.shearY offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine
