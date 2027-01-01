#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SPINE_SLOT_CTOR_OFFSET UNITYSDK_OFFSET(0x20E5DA00)
#define SPINE_SLOT_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20E5EA70)
#define SPINE_SLOT_GET_DATA_OFFSET UNITYSDK_OFFSET(0x20E95A70)
#define SPINE_SLOT_GET_BONE_OFFSET UNITYSDK_OFFSET(0x20E95A80)
#define SPINE_SLOT_GET_SKELETON_OFFSET UNITYSDK_OFFSET(0x20E95A90)
#define SPINE_SLOT_GET_R_OFFSET UNITYSDK_OFFSET(0x20E95AB0)
#define SPINE_SLOT_SET_R_OFFSET UNITYSDK_OFFSET(0x20E95AC0)
#define SPINE_SLOT_GET_G_OFFSET UNITYSDK_OFFSET(0x20E95AD0)
#define SPINE_SLOT_SET_G_OFFSET UNITYSDK_OFFSET(0x20E95AE0)
#define SPINE_SLOT_GET_B_OFFSET UNITYSDK_OFFSET(0x20E95AF0)
#define SPINE_SLOT_SET_B_OFFSET UNITYSDK_OFFSET(0x20E95B00)
#define SPINE_SLOT_GET_A_OFFSET UNITYSDK_OFFSET(0x20E95B10)
#define SPINE_SLOT_SET_A_OFFSET UNITYSDK_OFFSET(0x20E95B20)
#define SPINE_SLOT_CLAMPCOLOR_OFFSET UNITYSDK_OFFSET(0x20E3E620)
#define SPINE_SLOT_GET_R2_OFFSET UNITYSDK_OFFSET(0x20E95B30)
#define SPINE_SLOT_SET_R2_OFFSET UNITYSDK_OFFSET(0x20E95B40)
#define SPINE_SLOT_GET_G2_OFFSET UNITYSDK_OFFSET(0x20E95B50)
#define SPINE_SLOT_SET_G2_OFFSET UNITYSDK_OFFSET(0x20E95B60)
#define SPINE_SLOT_GET_B2_OFFSET UNITYSDK_OFFSET(0x20E95B70)
#define SPINE_SLOT_SET_B2_OFFSET UNITYSDK_OFFSET(0x20E95B80)
#define SPINE_SLOT_GET_HASSECONDCOLOR_OFFSET UNITYSDK_OFFSET(0x20E95B90)
#define SPINE_SLOT_SET_HASSECONDCOLOR_OFFSET UNITYSDK_OFFSET(0x20E95BB0)
#define SPINE_SLOT_CLAMPSECONDCOLOR_OFFSET UNITYSDK_OFFSET(0x20E57A00)
#define SPINE_SLOT_GET_ATTACHMENT_OFFSET UNITYSDK_OFFSET(0x20E95BD0)
#define SPINE_SLOT_SET_ATTACHMENT_OFFSET UNITYSDK_OFFSET(0x20E42950)
#define SPINE_SLOT_GET_SEQUENCEINDEX_OFFSET UNITYSDK_OFFSET(0x20E95BE0)
#define SPINE_SLOT_SET_SEQUENCEINDEX_OFFSET UNITYSDK_OFFSET(0x20E95BF0)
#define SPINE_SLOT_GET_DEFORM_OFFSET UNITYSDK_OFFSET(0x20E95C00)
#define SPINE_SLOT_SET_DEFORM_OFFSET UNITYSDK_OFFSET(0x20E95C10)
#define SPINE_SLOT_SETTOSETUPPOSE_OFFSET UNITYSDK_OFFSET(0x20E60470)
#define SPINE_SLOT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20E95C90)

namespace Spine {
namespace offsets {
struct Slot_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41288u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_deform = 0x10u;
    static constexpr ::std::size_t kField_bone = 0x18u;
    static constexpr ::std::size_t kField_data = 0x20u;
    static constexpr ::std::size_t kField_attachment = 0x28u;
    static constexpr ::std::size_t kField_sequenceIndex = 0x30u;
    static constexpr ::std::size_t kField_b = 0x34u;
    static constexpr ::std::size_t kField_g2 = 0x38u;
    static constexpr ::std::size_t kField_attachmentState = 0x3Cu;
    static constexpr ::std::size_t kField_b2 = 0x40u;
    static constexpr ::std::size_t kField_g = 0x44u;
    static constexpr ::std::size_t kField_r2 = 0x48u;
    static constexpr ::std::size_t kField_hasSecondColor = 0x4Cu;
    static constexpr ::std::size_t kField_r = 0x50u;
    static constexpr ::std::size_t kField_a = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E5DA00u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20E5EA70u;
    static constexpr ::std::uintptr_t kRva_get_Data = 0x20E95A70u;
    static constexpr ::std::uintptr_t kRva_get_Bone = 0x20E95A80u;
    static constexpr ::std::uintptr_t kRva_get_Skeleton = 0x20E95A90u;
    static constexpr ::std::uintptr_t kRva_get_R = 0x20E95AB0u;
    static constexpr ::std::uintptr_t kRva_set_R = 0x20E95AC0u;
    static constexpr ::std::uintptr_t kRva_get_G = 0x20E95AD0u;
    static constexpr ::std::uintptr_t kRva_set_G = 0x20E95AE0u;
    static constexpr ::std::uintptr_t kRva_get_B = 0x20E95AF0u;
    static constexpr ::std::uintptr_t kRva_set_B = 0x20E95B00u;
    static constexpr ::std::uintptr_t kRva_get_A = 0x20E95B10u;
    static constexpr ::std::uintptr_t kRva_set_A = 0x20E95B20u;
    static constexpr ::std::uintptr_t kRva_ClampColor = 0x20E3E620u;
    static constexpr ::std::uintptr_t kRva_get_R2 = 0x20E95B30u;
    static constexpr ::std::uintptr_t kRva_set_R2 = 0x20E95B40u;
    static constexpr ::std::uintptr_t kRva_get_G2 = 0x20E95B50u;
    static constexpr ::std::uintptr_t kRva_set_G2 = 0x20E95B60u;
    static constexpr ::std::uintptr_t kRva_get_B2 = 0x20E95B70u;
    static constexpr ::std::uintptr_t kRva_set_B2 = 0x20E95B80u;
    static constexpr ::std::uintptr_t kRva_get_HasSecondColor = 0x20E95B90u;
    static constexpr ::std::uintptr_t kRva_set_HasSecondColor = 0x20E95BB0u;
    static constexpr ::std::uintptr_t kRva_ClampSecondColor = 0x20E57A00u;
    static constexpr ::std::uintptr_t kRva_get_Attachment = 0x20E95BD0u;
    static constexpr ::std::uintptr_t kRva_set_Attachment = 0x20E42950u;
    static constexpr ::std::uintptr_t kRva_get_SequenceIndex = 0x20E95BE0u;
    static constexpr ::std::uintptr_t kRva_set_SequenceIndex = 0x20E95BF0u;
    static constexpr ::std::uintptr_t kRva_get_Deform = 0x20E95C00u;
    static constexpr ::std::uintptr_t kRva_set_Deform = 0x20E95C10u;
    static constexpr ::std::uintptr_t kRva_SetToSetupPose = 0x20E60470u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20E95C90u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Slot_TypeDefinitionIndex = 41288u;
#pragma pack(push, 1)
class Slot : public ::Il2CppObject {
public:
    ::Il2CppObject* deform; // 0x10
    ::Spine::Bone* bone; // 0x18
    ::Spine::SlotData* data; // 0x20
    ::Spine::Attachment* attachment; // 0x28
    ::System::Int32 sequenceIndex; // 0x30
    ::System::Single b; // 0x34
    ::System::Single g2; // 0x38
    ::System::Int32 attachmentState; // 0x3C
    ::System::Single b2; // 0x40
    ::System::Single g; // 0x44
    ::System::Single r2; // 0x48
    ::System::Boolean hasSecondColor; // 0x4C
    ::std::uint8_t _pad_0x4D[0x3];
    ::System::Single r; // 0x50
    ::System::Single a; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Spine::SlotData*, ::Spine::Bone*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E5DA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Spine::SlotData* a1, ::Spine::Bone* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SLOT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::SlotData*, ::Spine::Bone*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SLOT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Spine::Slot*, ::Spine::Bone*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20E5EA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Spine::Slot* a1, ::Spine::Bone* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SLOT_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Slot*, ::Spine::Bone*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SLOT_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Data = ::Spine::SlotData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Data { static constexpr ::std::uintptr_t rva = 0x20E95A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Data"; using Fn = Fn_get_Data; };
    ::Spine::SlotData* get_Data(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SLOT_GET_DATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::SlotData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SLOT_GET_DATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Bone = ::Spine::Bone* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Bone { static constexpr ::std::uintptr_t rva = 0x20E95A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Bone"; using Fn = Fn_get_Bone; };
    ::Spine::Bone* get_Bone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SLOT_GET_BONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::Bone* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SLOT_GET_BONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Skeleton = ::Spine::Skeleton* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Skeleton { static constexpr ::std::uintptr_t rva = 0x20E95A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Skeleton"; using Fn = Fn_get_Skeleton; };
    ::Spine::Skeleton* get_Skeleton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SLOT_GET_SKELETON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::Skeleton* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SLOT_GET_SKELETON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_R = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_R { static constexpr ::std::uintptr_t rva = 0x20E95AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_R"; using Fn = Fn_get_R; };
    ::System::Single get_R(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SLOT_GET_R_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SLOT_GET_R_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_R = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_R { static constexpr ::std::uintptr_t rva = 0x20E95AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_R"; using Fn = Fn_set_R; };
    ::System::Void set_R(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SLOT_SET_R_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SLOT_SET_R_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_G = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_G { static constexpr ::std::uintptr_t rva = 0x20E95AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_G"; using Fn = Fn_get_G; };
    ::System::Single get_G(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SLOT_GET_G_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SLOT_GET_G_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_G = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_G { static constexpr ::std::uintptr_t rva = 0x20E95AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_G"; using Fn = Fn_set_G; };
    ::System::Void set_G(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SLOT_SET_G_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SLOT_SET_G_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_B = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_B { static constexpr ::std::uintptr_t rva = 0x20E95AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_B"; using Fn = Fn_get_B; };
    ::System::Single get_B(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SLOT_GET_B_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SLOT_GET_B_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_B = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_B { static constexpr ::std::uintptr_t rva = 0x20E95B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_B"; using Fn = Fn_set_B; };
    ::System::Void set_B(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SLOT_SET_B_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SLOT_SET_B_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_A = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_A { static constexpr ::std::uintptr_t rva = 0x20E95B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_A"; using Fn = Fn_get_A; };
    ::System::Single get_A(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SLOT_GET_A_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SLOT_GET_A_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_A = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_A { static constexpr ::std::uintptr_t rva = 0x20E95B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_A"; using Fn = Fn_set_A; };
    ::System::Void set_A(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SLOT_SET_A_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SLOT_SET_A_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClampColor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClampColor { static constexpr ::std::uintptr_t rva = 0x20E3E620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClampColor"; using Fn = Fn_ClampColor; };
    ::System::Void ClampColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SLOT_CLAMPCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SLOT_CLAMPCOLOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_R2 = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_R2 { static constexpr ::std::uintptr_t rva = 0x20E95B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_R2"; using Fn = Fn_get_R2; };
    ::System::Single get_R2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SLOT_GET_R2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SLOT_GET_R2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_R2 = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_R2 { static constexpr ::std::uintptr_t rva = 0x20E95B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_R2"; using Fn = Fn_set_R2; };
    ::System::Void set_R2(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SLOT_SET_R2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SLOT_SET_R2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_G2 = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_G2 { static constexpr ::std::uintptr_t rva = 0x20E95B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_G2"; using Fn = Fn_get_G2; };
    ::System::Single get_G2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SLOT_GET_G2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SLOT_GET_G2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_G2 = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_G2 { static constexpr ::std::uintptr_t rva = 0x20E95B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_G2"; using Fn = Fn_set_G2; };
    ::System::Void set_G2(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SLOT_SET_G2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SLOT_SET_G2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_B2 = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_B2 { static constexpr ::std::uintptr_t rva = 0x20E95B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_B2"; using Fn = Fn_get_B2; };
    ::System::Single get_B2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SLOT_GET_B2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SLOT_GET_B2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_B2 = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_B2 { static constexpr ::std::uintptr_t rva = 0x20E95B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_B2"; using Fn = Fn_set_B2; };
    ::System::Void set_B2(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SLOT_SET_B2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SLOT_SET_B2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasSecondColor = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasSecondColor { static constexpr ::std::uintptr_t rva = 0x20E95B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasSecondColor"; using Fn = Fn_get_HasSecondColor; };
    ::System::Boolean get_HasSecondColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SLOT_GET_HASSECONDCOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SLOT_GET_HASSECONDCOLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HasSecondColor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HasSecondColor { static constexpr ::std::uintptr_t rva = 0x20E95BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HasSecondColor"; using Fn = Fn_set_HasSecondColor; };
    ::System::Void set_HasSecondColor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SLOT_SET_HASSECONDCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SLOT_SET_HASSECONDCOLOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClampSecondColor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClampSecondColor { static constexpr ::std::uintptr_t rva = 0x20E57A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClampSecondColor"; using Fn = Fn_ClampSecondColor; };
    ::System::Void ClampSecondColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SLOT_CLAMPSECONDCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SLOT_CLAMPSECONDCOLOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Attachment = ::Spine::Attachment* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Attachment { static constexpr ::std::uintptr_t rva = 0x20E95BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Attachment"; using Fn = Fn_get_Attachment; };
    ::Spine::Attachment* get_Attachment(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SLOT_GET_ATTACHMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::Attachment* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SLOT_GET_ATTACHMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Attachment = ::System::Void (*)(void*, ::Spine::Attachment*, const ::MethodInfo*);
    struct Hook_set_Attachment { static constexpr ::std::uintptr_t rva = 0x20E42950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Attachment"; using Fn = Fn_set_Attachment; };
    ::System::Void set_Attachment(::Spine::Attachment* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SLOT_SET_ATTACHMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Attachment*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SLOT_SET_ATTACHMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SequenceIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SequenceIndex { static constexpr ::std::uintptr_t rva = 0x20E95BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SequenceIndex"; using Fn = Fn_get_SequenceIndex; };
    ::System::Int32 get_SequenceIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SLOT_GET_SEQUENCEINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SLOT_GET_SEQUENCEINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SequenceIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_SequenceIndex { static constexpr ::std::uintptr_t rva = 0x20E95BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SequenceIndex"; using Fn = Fn_set_SequenceIndex; };
    ::System::Void set_SequenceIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SLOT_SET_SEQUENCEINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SLOT_SET_SEQUENCEINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Deform = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Deform { static constexpr ::std::uintptr_t rva = 0x20E95C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Deform"; using Fn = Fn_get_Deform; };
    ::Il2CppObject* get_Deform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SLOT_GET_DEFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SLOT_GET_DEFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Deform = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Deform { static constexpr ::std::uintptr_t rva = 0x20E95C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Deform"; using Fn = Fn_set_Deform; };
    ::System::Void set_Deform(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SLOT_SET_DEFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SLOT_SET_DEFORM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetToSetupPose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetToSetupPose { static constexpr ::std::uintptr_t rva = 0x20E60470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetToSetupPose"; using Fn = Fn_SetToSetupPose; };
    ::System::Void SetToSetupPose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SLOT_SETTOSETUPPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SLOT_SETTOSETUPPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20E95C90u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SLOT_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SLOT_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Slot) == 0x58, "Slot size mismatch");
static_assert(offsetof(Slot, deform) == 0x10, "Slot.deform offset mismatch");
static_assert(offsetof(Slot, bone) == 0x18, "Slot.bone offset mismatch");
static_assert(offsetof(Slot, data) == 0x20, "Slot.data offset mismatch");
static_assert(offsetof(Slot, attachment) == 0x28, "Slot.attachment offset mismatch");
static_assert(offsetof(Slot, sequenceIndex) == 0x30, "Slot.sequenceIndex offset mismatch");
static_assert(offsetof(Slot, b) == 0x34, "Slot.b offset mismatch");
static_assert(offsetof(Slot, g2) == 0x38, "Slot.g2 offset mismatch");
static_assert(offsetof(Slot, attachmentState) == 0x3C, "Slot.attachmentState offset mismatch");
static_assert(offsetof(Slot, b2) == 0x40, "Slot.b2 offset mismatch");
static_assert(offsetof(Slot, g) == 0x44, "Slot.g offset mismatch");
static_assert(offsetof(Slot, r2) == 0x48, "Slot.r2 offset mismatch");
static_assert(offsetof(Slot, hasSecondColor) == 0x4C, "Slot.hasSecondColor offset mismatch");
static_assert(offsetof(Slot, r) == 0x50, "Slot.r offset mismatch");
static_assert(offsetof(Slot, a) == 0x54, "Slot.a offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine
