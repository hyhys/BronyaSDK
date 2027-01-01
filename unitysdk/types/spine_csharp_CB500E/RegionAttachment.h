#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/spine_csharp_CB500E/Attachment.h"

#define SPINE_REGIONATTACHMENT_CTOR_OFFSET UNITYSDK_OFFSET(0x20E493E0)
#define SPINE_REGIONATTACHMENT_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20E59DA0)
#define SPINE_REGIONATTACHMENT_GET_X_OFFSET UNITYSDK_OFFSET(0x20E59BC0)
#define SPINE_REGIONATTACHMENT_SET_X_OFFSET UNITYSDK_OFFSET(0x20E59BD0)
#define SPINE_REGIONATTACHMENT_GET_Y_OFFSET UNITYSDK_OFFSET(0x20E59BE0)
#define SPINE_REGIONATTACHMENT_SET_Y_OFFSET UNITYSDK_OFFSET(0x20E59BF0)
#define SPINE_REGIONATTACHMENT_GET_ROTATION_OFFSET UNITYSDK_OFFSET(0x20E59C00)
#define SPINE_REGIONATTACHMENT_SET_ROTATION_OFFSET UNITYSDK_OFFSET(0x20E59C10)
#define SPINE_REGIONATTACHMENT_GET_SCALEX_OFFSET UNITYSDK_OFFSET(0x20E59C20)
#define SPINE_REGIONATTACHMENT_SET_SCALEX_OFFSET UNITYSDK_OFFSET(0x20E59C30)
#define SPINE_REGIONATTACHMENT_GET_SCALEY_OFFSET UNITYSDK_OFFSET(0x20E59C40)
#define SPINE_REGIONATTACHMENT_SET_SCALEY_OFFSET UNITYSDK_OFFSET(0x20E59C50)
#define SPINE_REGIONATTACHMENT_GET_WIDTH_OFFSET UNITYSDK_OFFSET(0x20E59C60)
#define SPINE_REGIONATTACHMENT_SET_WIDTH_OFFSET UNITYSDK_OFFSET(0x20E59C70)
#define SPINE_REGIONATTACHMENT_GET_HEIGHT_OFFSET UNITYSDK_OFFSET(0x20E59C80)
#define SPINE_REGIONATTACHMENT_SET_HEIGHT_OFFSET UNITYSDK_OFFSET(0x20E59C90)
#define SPINE_REGIONATTACHMENT_GET_R_OFFSET UNITYSDK_OFFSET(0x20E59CA0)
#define SPINE_REGIONATTACHMENT_SET_R_OFFSET UNITYSDK_OFFSET(0x20E59CB0)
#define SPINE_REGIONATTACHMENT_GET_G_OFFSET UNITYSDK_OFFSET(0x20E59CC0)
#define SPINE_REGIONATTACHMENT_SET_G_OFFSET UNITYSDK_OFFSET(0x20E59CD0)
#define SPINE_REGIONATTACHMENT_GET_B_OFFSET UNITYSDK_OFFSET(0x20E59CE0)
#define SPINE_REGIONATTACHMENT_SET_B_OFFSET UNITYSDK_OFFSET(0x20E59CF0)
#define SPINE_REGIONATTACHMENT_GET_A_OFFSET UNITYSDK_OFFSET(0x20E59D00)
#define SPINE_REGIONATTACHMENT_SET_A_OFFSET UNITYSDK_OFFSET(0x20E59D10)
#define SPINE_REGIONATTACHMENT_GET_PATH_OFFSET UNITYSDK_OFFSET(0x20E59D20)
#define SPINE_REGIONATTACHMENT_SET_PATH_OFFSET UNITYSDK_OFFSET(0x20E59D30)
#define SPINE_REGIONATTACHMENT_GET_REGION_OFFSET UNITYSDK_OFFSET(0x20E59D40)
#define SPINE_REGIONATTACHMENT_SET_REGION_OFFSET UNITYSDK_OFFSET(0x20E59D50)
#define SPINE_REGIONATTACHMENT_GET_OFFSET_OFFSET UNITYSDK_OFFSET(0x20E59D60)
#define SPINE_REGIONATTACHMENT_GET_UVS_OFFSET UNITYSDK_OFFSET(0x20E59D70)
#define SPINE_REGIONATTACHMENT_GET_SEQUENCE_OFFSET UNITYSDK_OFFSET(0x20E59D80)
#define SPINE_REGIONATTACHMENT_SET_SEQUENCE_OFFSET UNITYSDK_OFFSET(0x20E59D90)
#define SPINE_REGIONATTACHMENT_UPDATEREGION_OFFSET UNITYSDK_OFFSET(0x20E59ED0)
#define SPINE_REGIONATTACHMENT_COMPUTEWORLDVERTICES_OFFSET UNITYSDK_OFFSET(0x20E5A3E0)
#define SPINE_REGIONATTACHMENT_COPY_OFFSET UNITYSDK_OFFSET(0x20E5A630)

namespace Spine {
namespace offsets {
struct RegionAttachment_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41247u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_sequence = 0x18u;
    static constexpr ::std::size_t kField_offset = 0x20u;
    static constexpr ::std::size_t kField_uvs = 0x28u;
    static constexpr ::std::size_t kField_m_Path_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_region = 0x38u;
    static constexpr ::std::size_t kField_r = 0x40u;
    static constexpr ::std::size_t kField_scaleX = 0x44u;
    static constexpr ::std::size_t kField_height = 0x48u;
    static constexpr ::std::size_t kField_a = 0x4Cu;
    static constexpr ::std::size_t kField_g = 0x50u;
    static constexpr ::std::size_t kField_x = 0x54u;
    static constexpr ::std::size_t kField_y = 0x58u;
    static constexpr ::std::size_t kField_scaleY = 0x5Cu;
    static constexpr ::std::size_t kField_width = 0x60u;
    static constexpr ::std::size_t kField_b = 0x64u;
    static constexpr ::std::size_t kField_rotation = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E493E0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20E59DA0u;
    static constexpr ::std::uintptr_t kRva_get_X = 0x20E59BC0u;
    static constexpr ::std::uintptr_t kRva_set_X = 0x20E59BD0u;
    static constexpr ::std::uintptr_t kRva_get_Y = 0x20E59BE0u;
    static constexpr ::std::uintptr_t kRva_set_Y = 0x20E59BF0u;
    static constexpr ::std::uintptr_t kRva_get_Rotation = 0x20E59C00u;
    static constexpr ::std::uintptr_t kRva_set_Rotation = 0x20E59C10u;
    static constexpr ::std::uintptr_t kRva_get_ScaleX = 0x20E59C20u;
    static constexpr ::std::uintptr_t kRva_set_ScaleX = 0x20E59C30u;
    static constexpr ::std::uintptr_t kRva_get_ScaleY = 0x20E59C40u;
    static constexpr ::std::uintptr_t kRva_set_ScaleY = 0x20E59C50u;
    static constexpr ::std::uintptr_t kRva_get_Width = 0x20E59C60u;
    static constexpr ::std::uintptr_t kRva_set_Width = 0x20E59C70u;
    static constexpr ::std::uintptr_t kRva_get_Height = 0x20E59C80u;
    static constexpr ::std::uintptr_t kRva_set_Height = 0x20E59C90u;
    static constexpr ::std::uintptr_t kRva_get_R = 0x20E59CA0u;
    static constexpr int kSlot_get_R = 10;
    static constexpr ::std::uintptr_t kRva_set_R = 0x20E59CB0u;
    static constexpr int kSlot_set_R = 11;
    static constexpr ::std::uintptr_t kRva_get_G = 0x20E59CC0u;
    static constexpr int kSlot_get_G = 12;
    static constexpr ::std::uintptr_t kRva_set_G = 0x20E59CD0u;
    static constexpr int kSlot_set_G = 13;
    static constexpr ::std::uintptr_t kRva_get_B = 0x20E59CE0u;
    static constexpr int kSlot_get_B = 14;
    static constexpr ::std::uintptr_t kRva_set_B = 0x20E59CF0u;
    static constexpr int kSlot_set_B = 15;
    static constexpr ::std::uintptr_t kRva_get_A = 0x20E59D00u;
    static constexpr int kSlot_get_A = 16;
    static constexpr ::std::uintptr_t kRva_set_A = 0x20E59D10u;
    static constexpr int kSlot_set_A = 17;
    static constexpr ::std::uintptr_t kRva_get_Path = 0x20E59D20u;
    static constexpr int kSlot_get_Path = 5;
    static constexpr ::std::uintptr_t kRva_set_Path = 0x20E59D30u;
    static constexpr int kSlot_set_Path = 6;
    static constexpr ::std::uintptr_t kRva_get_Region = 0x20E59D40u;
    static constexpr int kSlot_get_Region = 7;
    static constexpr ::std::uintptr_t kRva_set_Region = 0x20E59D50u;
    static constexpr int kSlot_set_Region = 8;
    static constexpr ::std::uintptr_t kRva_get_Offset = 0x20E59D60u;
    static constexpr ::std::uintptr_t kRva_get_UVs = 0x20E59D70u;
    static constexpr ::std::uintptr_t kRva_get_Sequence = 0x20E59D80u;
    static constexpr int kSlot_get_Sequence = 18;
    static constexpr ::std::uintptr_t kRva_set_Sequence = 0x20E59D90u;
    static constexpr int kSlot_set_Sequence = 19;
    static constexpr ::std::uintptr_t kRva_UpdateRegion = 0x20E59ED0u;
    static constexpr int kSlot_UpdateRegion = 9;
    static constexpr ::std::uintptr_t kRva_ComputeWorldVertices = 0x20E5A3E0u;
    static constexpr ::std::uintptr_t kRva_Copy = 0x20E5A630u;
    static constexpr int kSlot_Copy = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RegionAttachment_TypeDefinitionIndex = 41247u;
#pragma pack(push, 1)
class RegionAttachment : public ::Spine::Attachment {
public:
    ::Spine::Sequence* sequence; // 0x18
    ::Il2CppArray<::System::Single>* offset; // 0x20
    ::Il2CppArray<::System::Single>* uvs; // 0x28
    ::System::String* m_Path_k_u_BackingField; // 0x30
    ::Spine::TextureRegion* region; // 0x38
    ::System::Single r; // 0x40
    ::System::Single scaleX; // 0x44
    ::System::Single height; // 0x48
    ::System::Single a; // 0x4C
    ::System::Single g; // 0x50
    ::System::Single x; // 0x54
    ::System::Single y; // 0x58
    ::System::Single scaleY; // 0x5C
    ::System::Single width; // 0x60
    ::System::Single b; // 0x64
    ::System::Single rotation; // 0x68
    ::std::uint8_t _tail_pad_0x6C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E493E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_REGIONATTACHMENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_REGIONATTACHMENT_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Spine::RegionAttachment*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20E59DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Spine::RegionAttachment* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_REGIONATTACHMENT_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::RegionAttachment*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_REGIONATTACHMENT_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_X = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_X { static constexpr ::std::uintptr_t rva = 0x20E59BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_X"; using Fn = Fn_get_X; };
    ::System::Single get_X(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_REGIONATTACHMENT_GET_X_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_REGIONATTACHMENT_GET_X_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_X = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_X { static constexpr ::std::uintptr_t rva = 0x20E59BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_X"; using Fn = Fn_set_X; };
    ::System::Void set_X(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_REGIONATTACHMENT_SET_X_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_REGIONATTACHMENT_SET_X_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Y = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Y { static constexpr ::std::uintptr_t rva = 0x20E59BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Y"; using Fn = Fn_get_Y; };
    ::System::Single get_Y(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_REGIONATTACHMENT_GET_Y_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_REGIONATTACHMENT_GET_Y_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Y = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Y { static constexpr ::std::uintptr_t rva = 0x20E59BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Y"; using Fn = Fn_set_Y; };
    ::System::Void set_Y(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_REGIONATTACHMENT_SET_Y_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_REGIONATTACHMENT_SET_Y_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Rotation = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rotation { static constexpr ::std::uintptr_t rva = 0x20E59C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rotation"; using Fn = Fn_get_Rotation; };
    ::System::Single get_Rotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_REGIONATTACHMENT_GET_ROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_REGIONATTACHMENT_GET_ROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Rotation = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Rotation { static constexpr ::std::uintptr_t rva = 0x20E59C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Rotation"; using Fn = Fn_set_Rotation; };
    ::System::Void set_Rotation(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_REGIONATTACHMENT_SET_ROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_REGIONATTACHMENT_SET_ROTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ScaleX = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ScaleX { static constexpr ::std::uintptr_t rva = 0x20E59C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ScaleX"; using Fn = Fn_get_ScaleX; };
    ::System::Single get_ScaleX(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_REGIONATTACHMENT_GET_SCALEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_REGIONATTACHMENT_GET_SCALEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ScaleX = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_ScaleX { static constexpr ::std::uintptr_t rva = 0x20E59C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ScaleX"; using Fn = Fn_set_ScaleX; };
    ::System::Void set_ScaleX(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_REGIONATTACHMENT_SET_SCALEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_REGIONATTACHMENT_SET_SCALEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ScaleY = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ScaleY { static constexpr ::std::uintptr_t rva = 0x20E59C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ScaleY"; using Fn = Fn_get_ScaleY; };
    ::System::Single get_ScaleY(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_REGIONATTACHMENT_GET_SCALEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_REGIONATTACHMENT_GET_SCALEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ScaleY = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_ScaleY { static constexpr ::std::uintptr_t rva = 0x20E59C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ScaleY"; using Fn = Fn_set_ScaleY; };
    ::System::Void set_ScaleY(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_REGIONATTACHMENT_SET_SCALEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_REGIONATTACHMENT_SET_SCALEY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Width = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Width { static constexpr ::std::uintptr_t rva = 0x20E59C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Width"; using Fn = Fn_get_Width; };
    ::System::Single get_Width(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_REGIONATTACHMENT_GET_WIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_REGIONATTACHMENT_GET_WIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Width = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Width { static constexpr ::std::uintptr_t rva = 0x20E59C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Width"; using Fn = Fn_set_Width; };
    ::System::Void set_Width(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_REGIONATTACHMENT_SET_WIDTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_REGIONATTACHMENT_SET_WIDTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Height = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Height { static constexpr ::std::uintptr_t rva = 0x20E59C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Height"; using Fn = Fn_get_Height; };
    ::System::Single get_Height(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_REGIONATTACHMENT_GET_HEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_REGIONATTACHMENT_GET_HEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Height = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Height { static constexpr ::std::uintptr_t rva = 0x20E59C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Height"; using Fn = Fn_set_Height; };
    ::System::Void set_Height(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_REGIONATTACHMENT_SET_HEIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_REGIONATTACHMENT_SET_HEIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_R = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_R { static constexpr ::std::uintptr_t rva = 0x20E59CA0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_R"; using Fn = Fn_get_R; };
    ::System::Single get_R(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_REGIONATTACHMENT_GET_R_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_REGIONATTACHMENT_GET_R_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_R() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_set_R = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_R { static constexpr ::std::uintptr_t rva = 0x20E59CB0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "set_R"; using Fn = Fn_set_R; };
    ::System::Void set_R(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_REGIONATTACHMENT_SET_R_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_REGIONATTACHMENT_SET_R_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_R(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_get_G = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_G { static constexpr ::std::uintptr_t rva = 0x20E59CC0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_G"; using Fn = Fn_get_G; };
    ::System::Single get_G(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_REGIONATTACHMENT_GET_G_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_REGIONATTACHMENT_GET_G_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_G() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_set_G = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_G { static constexpr ::std::uintptr_t rva = 0x20E59CD0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "set_G"; using Fn = Fn_set_G; };
    ::System::Void set_G(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_REGIONATTACHMENT_SET_G_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_REGIONATTACHMENT_SET_G_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_G(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_get_B = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_B { static constexpr ::std::uintptr_t rva = 0x20E59CE0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_B"; using Fn = Fn_get_B; };
    ::System::Single get_B(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_REGIONATTACHMENT_GET_B_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_REGIONATTACHMENT_GET_B_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_B() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_set_B = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_B { static constexpr ::std::uintptr_t rva = 0x20E59CF0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "set_B"; using Fn = Fn_set_B; };
    ::System::Void set_B(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_REGIONATTACHMENT_SET_B_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_REGIONATTACHMENT_SET_B_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_B(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_get_A = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_A { static constexpr ::std::uintptr_t rva = 0x20E59D00u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_A"; using Fn = Fn_get_A; };
    ::System::Single get_A(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_REGIONATTACHMENT_GET_A_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_REGIONATTACHMENT_GET_A_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_A() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_set_A = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_A { static constexpr ::std::uintptr_t rva = 0x20E59D10u; static constexpr int slot = 17; static constexpr ::std::string_view name = "set_A"; using Fn = Fn_set_A; };
    ::System::Void set_A(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_REGIONATTACHMENT_SET_A_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_REGIONATTACHMENT_SET_A_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_A(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_get_Path = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Path { static constexpr ::std::uintptr_t rva = 0x20E59D20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Path"; using Fn = Fn_get_Path; };
    ::System::String* get_Path(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_REGIONATTACHMENT_GET_PATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_REGIONATTACHMENT_GET_PATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Path() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_Path = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Path { static constexpr ::std::uintptr_t rva = 0x20E59D30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "set_Path"; using Fn = Fn_set_Path; };
    ::System::Void set_Path(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_REGIONATTACHMENT_SET_PATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_REGIONATTACHMENT_SET_PATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Path(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_get_Region = ::Spine::TextureRegion* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Region { static constexpr ::std::uintptr_t rva = 0x20E59D40u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_Region"; using Fn = Fn_get_Region; };
    ::Spine::TextureRegion* get_Region(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_REGIONATTACHMENT_GET_REGION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::TextureRegion* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_REGIONATTACHMENT_GET_REGION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Spine::TextureRegion* CallVirtual_get_Region() {
        return ::unitysdk::invoke_virtual<::Spine::TextureRegion*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_Region = ::System::Void (*)(void*, ::Spine::TextureRegion*, const ::MethodInfo*);
    struct Hook_set_Region { static constexpr ::std::uintptr_t rva = 0x20E59D50u; static constexpr int slot = 8; static constexpr ::std::string_view name = "set_Region"; using Fn = Fn_set_Region; };
    ::System::Void set_Region(::Spine::TextureRegion* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_REGIONATTACHMENT_SET_REGION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::TextureRegion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_REGIONATTACHMENT_SET_REGION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Region(::Spine::TextureRegion* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_get_Offset = ::Il2CppArray<::System::Single>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Offset { static constexpr ::std::uintptr_t rva = 0x20E59D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Offset"; using Fn = Fn_get_Offset; };
    ::Il2CppArray<::System::Single>* get_Offset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_REGIONATTACHMENT_GET_OFFSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Single>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_REGIONATTACHMENT_GET_OFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UVs = ::Il2CppArray<::System::Single>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UVs { static constexpr ::std::uintptr_t rva = 0x20E59D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UVs"; using Fn = Fn_get_UVs; };
    ::Il2CppArray<::System::Single>* get_UVs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_REGIONATTACHMENT_GET_UVS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Single>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_REGIONATTACHMENT_GET_UVS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Sequence = ::Spine::Sequence* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Sequence { static constexpr ::std::uintptr_t rva = 0x20E59D80u; static constexpr int slot = 18; static constexpr ::std::string_view name = "get_Sequence"; using Fn = Fn_get_Sequence; };
    ::Spine::Sequence* get_Sequence(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_REGIONATTACHMENT_GET_SEQUENCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::Sequence* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_REGIONATTACHMENT_GET_SEQUENCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Spine::Sequence* CallVirtual_get_Sequence() {
        return ::unitysdk::invoke_virtual<::Spine::Sequence*>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_set_Sequence = ::System::Void (*)(void*, ::Spine::Sequence*, const ::MethodInfo*);
    struct Hook_set_Sequence { static constexpr ::std::uintptr_t rva = 0x20E59D90u; static constexpr int slot = 19; static constexpr ::std::string_view name = "set_Sequence"; using Fn = Fn_set_Sequence; };
    ::System::Void set_Sequence(::Spine::Sequence* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_REGIONATTACHMENT_SET_SEQUENCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Sequence*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_REGIONATTACHMENT_SET_SEQUENCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Sequence(::Spine::Sequence* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_UpdateRegion = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateRegion { static constexpr ::std::uintptr_t rva = 0x20E59ED0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "UpdateRegion"; using Fn = Fn_UpdateRegion; };
    ::System::Void UpdateRegion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_REGIONATTACHMENT_UPDATEREGION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_REGIONATTACHMENT_UPDATEREGION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateRegion() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_ComputeWorldVertices = ::System::Void (*)(void*, ::Spine::Slot*, ::Il2CppArray<::System::Single>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_ComputeWorldVertices { static constexpr ::std::uintptr_t rva = 0x20E5A3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ComputeWorldVertices"; using Fn = Fn_ComputeWorldVertices; };
    ::System::Void ComputeWorldVertices(::Spine::Slot* a1, ::Il2CppArray<::System::Single>* a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_REGIONATTACHMENT_COMPUTEWORLDVERTICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Slot*, ::Il2CppArray<::System::Single>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_REGIONATTACHMENT_COMPUTEWORLDVERTICES_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Copy = ::Spine::Attachment* (*)(void*, const ::MethodInfo*);
    struct Hook_Copy { static constexpr ::std::uintptr_t rva = 0x20E5A630u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Copy"; using Fn = Fn_Copy; };
    ::Spine::Attachment* Copy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_REGIONATTACHMENT_COPY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::Attachment* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_REGIONATTACHMENT_COPY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Spine::Attachment* CallVirtual_Copy() {
        return ::unitysdk::invoke_virtual<::Spine::Attachment*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RegionAttachment) == 0x70, "RegionAttachment size mismatch");
static_assert(offsetof(RegionAttachment, sequence) == 0x18, "RegionAttachment.sequence offset mismatch");
static_assert(offsetof(RegionAttachment, offset) == 0x20, "RegionAttachment.offset offset mismatch");
static_assert(offsetof(RegionAttachment, uvs) == 0x28, "RegionAttachment.uvs offset mismatch");
static_assert(offsetof(RegionAttachment, m_Path_k_u_BackingField) == 0x30, "RegionAttachment.m_Path_k_u_BackingField offset mismatch");
static_assert(offsetof(RegionAttachment, region) == 0x38, "RegionAttachment.region offset mismatch");
static_assert(offsetof(RegionAttachment, r) == 0x40, "RegionAttachment.r offset mismatch");
static_assert(offsetof(RegionAttachment, scaleX) == 0x44, "RegionAttachment.scaleX offset mismatch");
static_assert(offsetof(RegionAttachment, height) == 0x48, "RegionAttachment.height offset mismatch");
static_assert(offsetof(RegionAttachment, a) == 0x4C, "RegionAttachment.a offset mismatch");
static_assert(offsetof(RegionAttachment, g) == 0x50, "RegionAttachment.g offset mismatch");
static_assert(offsetof(RegionAttachment, x) == 0x54, "RegionAttachment.x offset mismatch");
static_assert(offsetof(RegionAttachment, y) == 0x58, "RegionAttachment.y offset mismatch");
static_assert(offsetof(RegionAttachment, scaleY) == 0x5C, "RegionAttachment.scaleY offset mismatch");
static_assert(offsetof(RegionAttachment, width) == 0x60, "RegionAttachment.width offset mismatch");
static_assert(offsetof(RegionAttachment, b) == 0x64, "RegionAttachment.b offset mismatch");
static_assert(offsetof(RegionAttachment, rotation) == 0x68, "RegionAttachment.rotation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine
