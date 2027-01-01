#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/spine_csharp_CB500E/BlendMode.h"

#define SPINE_SLOTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x20E65460)
#define SPINE_SLOTDATA_GET_INDEX_OFFSET UNITYSDK_OFFSET(0x20E95CB0)
#define SPINE_SLOTDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0x20E95CC0)
#define SPINE_SLOTDATA_GET_BONEDATA_OFFSET UNITYSDK_OFFSET(0x20E95CD0)
#define SPINE_SLOTDATA_GET_R_OFFSET UNITYSDK_OFFSET(0x20E95CE0)
#define SPINE_SLOTDATA_SET_R_OFFSET UNITYSDK_OFFSET(0x20E95CF0)
#define SPINE_SLOTDATA_GET_G_OFFSET UNITYSDK_OFFSET(0x20E95D00)
#define SPINE_SLOTDATA_SET_G_OFFSET UNITYSDK_OFFSET(0x20E95D10)
#define SPINE_SLOTDATA_GET_B_OFFSET UNITYSDK_OFFSET(0x20E95D20)
#define SPINE_SLOTDATA_SET_B_OFFSET UNITYSDK_OFFSET(0x20E95D30)
#define SPINE_SLOTDATA_GET_A_OFFSET UNITYSDK_OFFSET(0x20E95D40)
#define SPINE_SLOTDATA_SET_A_OFFSET UNITYSDK_OFFSET(0x20E95D50)
#define SPINE_SLOTDATA_GET_R2_OFFSET UNITYSDK_OFFSET(0x20E95D60)
#define SPINE_SLOTDATA_SET_R2_OFFSET UNITYSDK_OFFSET(0x20E95D70)
#define SPINE_SLOTDATA_GET_G2_OFFSET UNITYSDK_OFFSET(0x20E95D80)
#define SPINE_SLOTDATA_SET_G2_OFFSET UNITYSDK_OFFSET(0x20E95D90)
#define SPINE_SLOTDATA_GET_B2_OFFSET UNITYSDK_OFFSET(0x20E95DA0)
#define SPINE_SLOTDATA_SET_B2_OFFSET UNITYSDK_OFFSET(0x20E95DB0)
#define SPINE_SLOTDATA_GET_HASSECONDCOLOR_OFFSET UNITYSDK_OFFSET(0x20E95DC0)
#define SPINE_SLOTDATA_SET_HASSECONDCOLOR_OFFSET UNITYSDK_OFFSET(0x20E95DD0)
#define SPINE_SLOTDATA_GET_ATTACHMENTNAME_OFFSET UNITYSDK_OFFSET(0x20E95DE0)
#define SPINE_SLOTDATA_SET_ATTACHMENTNAME_OFFSET UNITYSDK_OFFSET(0x20E95DF0)
#define SPINE_SLOTDATA_GET_BLENDMODE_OFFSET UNITYSDK_OFFSET(0x20E95E00)
#define SPINE_SLOTDATA_SET_BLENDMODE_OFFSET UNITYSDK_OFFSET(0x20E95E10)
#define SPINE_SLOTDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20E95E20)

namespace Spine {
namespace offsets {
struct SlotData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41289u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_boneData = 0x10u;
    static constexpr ::std::size_t kField_attachmentName = 0x18u;
    static constexpr ::std::size_t kField_name = 0x20u;
    static constexpr ::std::size_t kField_a = 0x28u;
    static constexpr ::std::size_t kField_blendMode = 0x2Cu;
    static constexpr ::std::size_t kField_hasSecondColor = 0x30u;
    static constexpr ::std::size_t kField_r2 = 0x34u;
    static constexpr ::std::size_t kField_g2 = 0x38u;
    static constexpr ::std::size_t kField_b = 0x3Cu;
    static constexpr ::std::size_t kField_g = 0x40u;
    static constexpr ::std::size_t kField_b2 = 0x44u;
    static constexpr ::std::size_t kField_index = 0x48u;
    static constexpr ::std::size_t kField_r = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E65460u;
    static constexpr ::std::uintptr_t kRva_get_Index = 0x20E95CB0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x20E95CC0u;
    static constexpr ::std::uintptr_t kRva_get_BoneData = 0x20E95CD0u;
    static constexpr ::std::uintptr_t kRva_get_R = 0x20E95CE0u;
    static constexpr ::std::uintptr_t kRva_set_R = 0x20E95CF0u;
    static constexpr ::std::uintptr_t kRva_get_G = 0x20E95D00u;
    static constexpr ::std::uintptr_t kRva_set_G = 0x20E95D10u;
    static constexpr ::std::uintptr_t kRva_get_B = 0x20E95D20u;
    static constexpr ::std::uintptr_t kRva_set_B = 0x20E95D30u;
    static constexpr ::std::uintptr_t kRva_get_A = 0x20E95D40u;
    static constexpr ::std::uintptr_t kRva_set_A = 0x20E95D50u;
    static constexpr ::std::uintptr_t kRva_get_R2 = 0x20E95D60u;
    static constexpr ::std::uintptr_t kRva_set_R2 = 0x20E95D70u;
    static constexpr ::std::uintptr_t kRva_get_G2 = 0x20E95D80u;
    static constexpr ::std::uintptr_t kRva_set_G2 = 0x20E95D90u;
    static constexpr ::std::uintptr_t kRva_get_B2 = 0x20E95DA0u;
    static constexpr ::std::uintptr_t kRva_set_B2 = 0x20E95DB0u;
    static constexpr ::std::uintptr_t kRva_get_HasSecondColor = 0x20E95DC0u;
    static constexpr ::std::uintptr_t kRva_set_HasSecondColor = 0x20E95DD0u;
    static constexpr ::std::uintptr_t kRva_get_AttachmentName = 0x20E95DE0u;
    static constexpr ::std::uintptr_t kRva_set_AttachmentName = 0x20E95DF0u;
    static constexpr ::std::uintptr_t kRva_get_BlendMode = 0x20E95E00u;
    static constexpr ::std::uintptr_t kRva_set_BlendMode = 0x20E95E10u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20E95E20u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SlotData_TypeDefinitionIndex = 41289u;
#pragma pack(push, 1)
class SlotData : public ::Il2CppObject {
public:
    ::Spine::BoneData* boneData; // 0x10
    ::System::String* attachmentName; // 0x18
    ::System::String* name; // 0x20
    ::System::Single a; // 0x28
    ::Spine::BlendMode blendMode; // 0x2C
    ::System::Boolean hasSecondColor; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::System::Single r2; // 0x34
    ::System::Single g2; // 0x38
    ::System::Single b; // 0x3C
    ::System::Single g; // 0x40
    ::System::Single b2; // 0x44
    ::System::Int32 index; // 0x48
    ::System::Single r; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::String*, ::Spine::BoneData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E65460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::String* a2, ::Spine::BoneData* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SLOTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, ::Spine::BoneData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SLOTDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Index = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Index { static constexpr ::std::uintptr_t rva = 0x20E95CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Index"; using Fn = Fn_get_Index; };
    ::System::Int32 get_Index(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SLOTDATA_GET_INDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SLOTDATA_GET_INDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x20E95CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SLOTDATA_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SLOTDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BoneData = ::Spine::BoneData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BoneData { static constexpr ::std::uintptr_t rva = 0x20E95CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BoneData"; using Fn = Fn_get_BoneData; };
    ::Spine::BoneData* get_BoneData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SLOTDATA_GET_BONEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::BoneData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SLOTDATA_GET_BONEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_R = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_R { static constexpr ::std::uintptr_t rva = 0x20E95CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_R"; using Fn = Fn_get_R; };
    ::System::Single get_R(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SLOTDATA_GET_R_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SLOTDATA_GET_R_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_R = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_R { static constexpr ::std::uintptr_t rva = 0x20E95CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_R"; using Fn = Fn_set_R; };
    ::System::Void set_R(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SLOTDATA_SET_R_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SLOTDATA_SET_R_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_G = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_G { static constexpr ::std::uintptr_t rva = 0x20E95D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_G"; using Fn = Fn_get_G; };
    ::System::Single get_G(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SLOTDATA_GET_G_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SLOTDATA_GET_G_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_G = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_G { static constexpr ::std::uintptr_t rva = 0x20E95D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_G"; using Fn = Fn_set_G; };
    ::System::Void set_G(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SLOTDATA_SET_G_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SLOTDATA_SET_G_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_B = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_B { static constexpr ::std::uintptr_t rva = 0x20E95D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_B"; using Fn = Fn_get_B; };
    ::System::Single get_B(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SLOTDATA_GET_B_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SLOTDATA_GET_B_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_B = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_B { static constexpr ::std::uintptr_t rva = 0x20E95D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_B"; using Fn = Fn_set_B; };
    ::System::Void set_B(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SLOTDATA_SET_B_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SLOTDATA_SET_B_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_A = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_A { static constexpr ::std::uintptr_t rva = 0x20E95D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_A"; using Fn = Fn_get_A; };
    ::System::Single get_A(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SLOTDATA_GET_A_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SLOTDATA_GET_A_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_A = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_A { static constexpr ::std::uintptr_t rva = 0x20E95D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_A"; using Fn = Fn_set_A; };
    ::System::Void set_A(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SLOTDATA_SET_A_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SLOTDATA_SET_A_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_R2 = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_R2 { static constexpr ::std::uintptr_t rva = 0x20E95D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_R2"; using Fn = Fn_get_R2; };
    ::System::Single get_R2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SLOTDATA_GET_R2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SLOTDATA_GET_R2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_R2 = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_R2 { static constexpr ::std::uintptr_t rva = 0x20E95D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_R2"; using Fn = Fn_set_R2; };
    ::System::Void set_R2(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SLOTDATA_SET_R2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SLOTDATA_SET_R2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_G2 = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_G2 { static constexpr ::std::uintptr_t rva = 0x20E95D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_G2"; using Fn = Fn_get_G2; };
    ::System::Single get_G2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SLOTDATA_GET_G2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SLOTDATA_GET_G2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_G2 = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_G2 { static constexpr ::std::uintptr_t rva = 0x20E95D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_G2"; using Fn = Fn_set_G2; };
    ::System::Void set_G2(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SLOTDATA_SET_G2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SLOTDATA_SET_G2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_B2 = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_B2 { static constexpr ::std::uintptr_t rva = 0x20E95DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_B2"; using Fn = Fn_get_B2; };
    ::System::Single get_B2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SLOTDATA_GET_B2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SLOTDATA_GET_B2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_B2 = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_B2 { static constexpr ::std::uintptr_t rva = 0x20E95DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_B2"; using Fn = Fn_set_B2; };
    ::System::Void set_B2(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SLOTDATA_SET_B2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SLOTDATA_SET_B2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasSecondColor = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasSecondColor { static constexpr ::std::uintptr_t rva = 0x20E95DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasSecondColor"; using Fn = Fn_get_HasSecondColor; };
    ::System::Boolean get_HasSecondColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SLOTDATA_GET_HASSECONDCOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SLOTDATA_GET_HASSECONDCOLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HasSecondColor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HasSecondColor { static constexpr ::std::uintptr_t rva = 0x20E95DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HasSecondColor"; using Fn = Fn_set_HasSecondColor; };
    ::System::Void set_HasSecondColor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SLOTDATA_SET_HASSECONDCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SLOTDATA_SET_HASSECONDCOLOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AttachmentName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AttachmentName { static constexpr ::std::uintptr_t rva = 0x20E95DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AttachmentName"; using Fn = Fn_get_AttachmentName; };
    ::System::String* get_AttachmentName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SLOTDATA_GET_ATTACHMENTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SLOTDATA_GET_ATTACHMENTNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AttachmentName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_AttachmentName { static constexpr ::std::uintptr_t rva = 0x20E95DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AttachmentName"; using Fn = Fn_set_AttachmentName; };
    ::System::Void set_AttachmentName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SLOTDATA_SET_ATTACHMENTNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SLOTDATA_SET_ATTACHMENTNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BlendMode = ::Spine::BlendMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_BlendMode { static constexpr ::std::uintptr_t rva = 0x20E95E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BlendMode"; using Fn = Fn_get_BlendMode; };
    ::Spine::BlendMode get_BlendMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SLOTDATA_GET_BLENDMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Spine::BlendMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SLOTDATA_GET_BLENDMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BlendMode = ::System::Void (*)(void*, ::Spine::BlendMode, const ::MethodInfo*);
    struct Hook_set_BlendMode { static constexpr ::std::uintptr_t rva = 0x20E95E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BlendMode"; using Fn = Fn_set_BlendMode; };
    ::System::Void set_BlendMode(::Spine::BlendMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SLOTDATA_SET_BLENDMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::BlendMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SLOTDATA_SET_BLENDMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20E95E20u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SLOTDATA_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SLOTDATA_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SlotData) == 0x50, "SlotData size mismatch");
static_assert(offsetof(SlotData, boneData) == 0x10, "SlotData.boneData offset mismatch");
static_assert(offsetof(SlotData, attachmentName) == 0x18, "SlotData.attachmentName offset mismatch");
static_assert(offsetof(SlotData, name) == 0x20, "SlotData.name offset mismatch");
static_assert(offsetof(SlotData, a) == 0x28, "SlotData.a offset mismatch");
static_assert(offsetof(SlotData, blendMode) == 0x2C, "SlotData.blendMode offset mismatch");
static_assert(offsetof(SlotData, hasSecondColor) == 0x30, "SlotData.hasSecondColor offset mismatch");
static_assert(offsetof(SlotData, r2) == 0x34, "SlotData.r2 offset mismatch");
static_assert(offsetof(SlotData, g2) == 0x38, "SlotData.g2 offset mismatch");
static_assert(offsetof(SlotData, b) == 0x3C, "SlotData.b offset mismatch");
static_assert(offsetof(SlotData, g) == 0x40, "SlotData.g offset mismatch");
static_assert(offsetof(SlotData, b2) == 0x44, "SlotData.b2 offset mismatch");
static_assert(offsetof(SlotData, index) == 0x48, "SlotData.index offset mismatch");
static_assert(offsetof(SlotData, r) == 0x4C, "SlotData.r offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine
