#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SPINE_SKIN_CTOR_OFFSET UNITYSDK_OFFSET(0x20E6FF10)
#define SPINE_SKIN_GET_NAME_OFFSET UNITYSDK_OFFSET(0x20E94D10)
#define SPINE_SKIN_GET_ATTACHMENTS_OFFSET UNITYSDK_OFFSET(0x20E5FA30)
#define SPINE_SKIN_GET_BONES_OFFSET UNITYSDK_OFFSET(0x20E94D20)
#define SPINE_SKIN_GET_CONSTRAINTS_OFFSET UNITYSDK_OFFSET(0x20E94D30)
#define SPINE_SKIN_SETATTACHMENT_OFFSET UNITYSDK_OFFSET(0x20E71360)
#define SPINE_SKIN_ADDSKIN_OFFSET UNITYSDK_OFFSET(0x20E94E60)
#define SPINE_SKIN_COPYSKIN_OFFSET UNITYSDK_OFFSET(0x20E951B0)
#define SPINE_SKIN_GETATTACHMENT_OFFSET UNITYSDK_OFFSET(0x20E60BD0)
#define SPINE_SKIN_REMOVEATTACHMENT_OFFSET UNITYSDK_OFFSET(0x20E95670)
#define SPINE_SKIN_GETATTACHMENTS_OFFSET UNITYSDK_OFFSET(0x20E956D0)
#define SPINE_SKIN_CLEAR_OFFSET UNITYSDK_OFFSET(0x20E958F0)
#define SPINE_SKIN_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20E959C0)
#define SPINE_SKIN_ATTACHALL_OFFSET UNITYSDK_OFFSET(0x20E609A0)

namespace Spine {
namespace offsets {
struct Skin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41284u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_constraints = 0x10u;
    static constexpr ::std::size_t kField_bones = 0x18u;
    static constexpr ::std::size_t kField_attachments = 0x20u;
    static constexpr ::std::size_t kField_name = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E6FF10u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x20E94D10u;
    static constexpr ::std::uintptr_t kRva_get_Attachments = 0x20E5FA30u;
    static constexpr ::std::uintptr_t kRva_get_Bones = 0x20E94D20u;
    static constexpr ::std::uintptr_t kRva_get_Constraints = 0x20E94D30u;
    static constexpr ::std::uintptr_t kRva_SetAttachment = 0x20E71360u;
    static constexpr ::std::uintptr_t kRva_AddSkin = 0x20E94E60u;
    static constexpr ::std::uintptr_t kRva_CopySkin = 0x20E951B0u;
    static constexpr ::std::uintptr_t kRva_GetAttachment = 0x20E60BD0u;
    static constexpr ::std::uintptr_t kRva_RemoveAttachment = 0x20E95670u;
    static constexpr ::std::uintptr_t kRva_GetAttachments = 0x20E956D0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x20E958F0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20E959C0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_AttachAll = 0x20E609A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Skin_TypeDefinitionIndex = 41284u;
#pragma pack(push, 1)
class Skin : public ::Il2CppObject {
public:
    using SkinEntry = ::Spine::Skin__SkinEntry;
    using SkinKey = ::Spine::Skin__SkinKey;
    using SkinKeyComparer = ::Spine::Skin__SkinKeyComparer;
    ::Il2CppObject* constraints; // 0x10
    ::Il2CppObject* bones; // 0x18
    ::Il2CppDictionary<::Spine::Skin__SkinKey, ::Spine::Skin__SkinEntry>* attachments; // 0x20
    ::System::String* name; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E6FF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKIN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x20E94D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKIN_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKIN_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Attachments = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Attachments { static constexpr ::std::uintptr_t rva = 0x20E5FA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Attachments"; using Fn = Fn_get_Attachments; };
    ::Il2CppObject* get_Attachments(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKIN_GET_ATTACHMENTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKIN_GET_ATTACHMENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Bones = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Bones { static constexpr ::std::uintptr_t rva = 0x20E94D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Bones"; using Fn = Fn_get_Bones; };
    ::Il2CppObject* get_Bones(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKIN_GET_BONES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKIN_GET_BONES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Constraints = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Constraints { static constexpr ::std::uintptr_t rva = 0x20E94D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Constraints"; using Fn = Fn_get_Constraints; };
    ::Il2CppObject* get_Constraints(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKIN_GET_CONSTRAINTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKIN_GET_CONSTRAINTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetAttachment = ::System::Void (*)(void*, ::System::Int32, ::System::String*, ::Spine::Attachment*, const ::MethodInfo*);
    struct Hook_SetAttachment { static constexpr ::std::uintptr_t rva = 0x20E71360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAttachment"; using Fn = Fn_SetAttachment; };
    ::System::Void SetAttachment(::System::Int32 a1, ::System::String* a2, ::Spine::Attachment* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKIN_SETATTACHMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, ::Spine::Attachment*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKIN_SETATTACHMENT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AddSkin = ::System::Void (*)(void*, ::Spine::Skin*, const ::MethodInfo*);
    struct Hook_AddSkin { static constexpr ::std::uintptr_t rva = 0x20E94E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddSkin"; using Fn = Fn_AddSkin; };
    ::System::Void AddSkin(::Spine::Skin* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKIN_ADDSKIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Skin*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKIN_ADDSKIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CopySkin = ::System::Void (*)(void*, ::Spine::Skin*, const ::MethodInfo*);
    struct Hook_CopySkin { static constexpr ::std::uintptr_t rva = 0x20E951B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopySkin"; using Fn = Fn_CopySkin; };
    ::System::Void CopySkin(::Spine::Skin* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKIN_COPYSKIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Skin*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKIN_COPYSKIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAttachment = ::Spine::Attachment* (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_GetAttachment { static constexpr ::std::uintptr_t rva = 0x20E60BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAttachment"; using Fn = Fn_GetAttachment; };
    ::Spine::Attachment* GetAttachment(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKIN_GETATTACHMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::Attachment* (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKIN_GETATTACHMENT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RemoveAttachment = ::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_RemoveAttachment { static constexpr ::std::uintptr_t rva = 0x20E95670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveAttachment"; using Fn = Fn_RemoveAttachment; };
    ::System::Void RemoveAttachment(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKIN_REMOVEATTACHMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKIN_REMOVEATTACHMENT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetAttachments = ::System::Void (*)(void*, ::System::Int32, ::Il2CppList<::Spine::Skin__SkinEntry>*, const ::MethodInfo*);
    struct Hook_GetAttachments { static constexpr ::std::uintptr_t rva = 0x20E956D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAttachments"; using Fn = Fn_GetAttachments; };
    ::System::Void GetAttachments(::System::Int32 a1, ::Il2CppList<::Spine::Skin__SkinEntry>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKIN_GETATTACHMENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppList<::Spine::Skin__SkinEntry>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKIN_GETATTACHMENTS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x20E958F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKIN_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKIN_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20E959C0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKIN_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKIN_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_AttachAll = ::System::Void (*)(void*, ::Spine::Skeleton*, ::Spine::Skin*, const ::MethodInfo*);
    struct Hook_AttachAll { static constexpr ::std::uintptr_t rva = 0x20E609A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AttachAll"; using Fn = Fn_AttachAll; };
    ::System::Void AttachAll(::Spine::Skeleton* a1, ::Spine::Skin* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKIN_ATTACHALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Skeleton*, ::Spine::Skin*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKIN_ATTACHALL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Skin) == 0x30, "Skin size mismatch");
static_assert(offsetof(Skin, constraints) == 0x10, "Skin.constraints offset mismatch");
static_assert(offsetof(Skin, bones) == 0x18, "Skin.bones offset mismatch");
static_assert(offsetof(Skin, attachments) == 0x20, "Skin.attachments offset mismatch");
static_assert(offsetof(Skin, name) == 0x28, "Skin.name offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine
