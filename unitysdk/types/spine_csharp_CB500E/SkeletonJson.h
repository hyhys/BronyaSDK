#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/spine_csharp_CB500E/SkeletonLoader.h"

#define SPINE_SKELETONJSON_CTOR_OFFSET UNITYSDK_OFFSET(0x20E76970)
#define SPINE_SKELETONJSON_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20E769F0)
#define SPINE_SKELETONJSON_READSKELETONDATA_OFFSET UNITYSDK_OFFSET(0x20E76A00)
#define SPINE_SKELETONJSON_READSKELETONDATA_OFFSET_2 UNITYSDK_OFFSET(0x20E76B80)
#define SPINE_SKELETONJSON_READATTACHMENT_OFFSET UNITYSDK_OFFSET(0x20E7FB30)
#define SPINE_SKELETONJSON_READSEQUENCE_OFFSET UNITYSDK_OFFSET(0x20E931A0)
#define SPINE_SKELETONJSON_READVERTICES_OFFSET UNITYSDK_OFFSET(0x20E93290)
#define SPINE_SKELETONJSON_FINDSLOTINDEX_OFFSET UNITYSDK_OFFSET(0x20E7F9E0)
#define SPINE_SKELETONJSON_READANIMATION_OFFSET UNITYSDK_OFFSET(0x20E81170)
#define SPINE_SKELETONJSON_READTIMELINE_OFFSET UNITYSDK_OFFSET(0x20E942D0)
#define SPINE_SKELETONJSON_READTIMELINE_OFFSET_2 UNITYSDK_OFFSET(0x20E94760)
#define SPINE_SKELETONJSON_READCURVE_OFFSET UNITYSDK_OFFSET(0x20E93EC0)
#define SPINE_SKELETONJSON_SETBEZIER_OFFSET UNITYSDK_OFFSET(0x20E94C70)
#define SPINE_SKELETONJSON_GETFLOATARRAY_OFFSET UNITYSDK_OFFSET(0x20E93850)
#define SPINE_SKELETONJSON_GETINTARRAY_OFFSET UNITYSDK_OFFSET(0x20E93B40)
#define SPINE_SKELETONJSON_GETFLOAT_OFFSET UNITYSDK_OFFSET(0x20E7F410)
#define SPINE_SKELETONJSON_GETINT_OFFSET UNITYSDK_OFFSET(0x20E7F890)
#define SPINE_SKELETONJSON_GETINT_OFFSET_2 UNITYSDK_OFFSET(0x20E93D20)
#define SPINE_SKELETONJSON_GETBOOLEAN_OFFSET UNITYSDK_OFFSET(0x20E7F640)
#define SPINE_SKELETONJSON_GETSTRING_OFFSET UNITYSDK_OFFSET(0x20E7F560)
#define SPINE_SKELETONJSON_TOCOLOR_OFFSET UNITYSDK_OFFSET(0x20E7F790)

namespace Spine {
namespace offsets {
struct SkeletonJson_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41281u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E76970u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20E769F0u;
    static constexpr ::std::uintptr_t kRva_ReadSkeletonData = 0x20E76A00u;
    static constexpr int kSlot_ReadSkeletonData = 4;
    static constexpr ::std::uintptr_t kRva_ReadSkeletonData_2 = 0x20E76B80u;
    static constexpr ::std::uintptr_t kRva_ReadAttachment = 0x20E7FB30u;
    static constexpr ::std::uintptr_t kRva_ReadSequence = 0x20E931A0u;
    static constexpr ::std::uintptr_t kRva_ReadVertices = 0x20E93290u;
    static constexpr ::std::uintptr_t kRva_FindSlotIndex = 0x20E7F9E0u;
    static constexpr ::std::uintptr_t kRva_ReadAnimation = 0x20E81170u;
    static constexpr ::std::uintptr_t kRva_ReadTimeline = 0x20E942D0u;
    static constexpr ::std::uintptr_t kRva_ReadTimeline_2 = 0x20E94760u;
    static constexpr ::std::uintptr_t kRva_ReadCurve = 0x20E93EC0u;
    static constexpr ::std::uintptr_t kRva_SetBezier = 0x20E94C70u;
    static constexpr ::std::uintptr_t kRva_GetFloatArray = 0x20E93850u;
    static constexpr ::std::uintptr_t kRva_GetIntArray = 0x20E93B40u;
    static constexpr ::std::uintptr_t kRva_GetFloat = 0x20E7F410u;
    static constexpr ::std::uintptr_t kRva_GetInt = 0x20E7F890u;
    static constexpr ::std::uintptr_t kRva_GetInt_2 = 0x20E93D20u;
    static constexpr ::std::uintptr_t kRva_GetBoolean = 0x20E7F640u;
    static constexpr ::std::uintptr_t kRva_GetString = 0x20E7F560u;
    static constexpr ::std::uintptr_t kRva_ToColor = 0x20E7F790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkeletonJson_TypeDefinitionIndex = 41281u;
#pragma pack(push, 1)
class SkeletonJson : public ::Spine::SkeletonLoader {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Spine::AttachmentLoader*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E76970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Spine::AttachmentLoader* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONJSON_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::AttachmentLoader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONJSON_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Il2CppArray<::Spine::Atlas*>*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20E769F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Il2CppArray<::Spine::Atlas*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONJSON_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::Spine::Atlas*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONJSON_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReadSkeletonData = ::Spine::SkeletonData* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ReadSkeletonData { static constexpr ::std::uintptr_t rva = 0x20E76A00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ReadSkeletonData"; using Fn = Fn_ReadSkeletonData; };
    ::Spine::SkeletonData* ReadSkeletonData(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONJSON_READSKELETONDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::SkeletonData* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONJSON_READSKELETONDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Spine::SkeletonData* CallVirtual_ReadSkeletonData(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::Spine::SkeletonData*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_ReadSkeletonData_2 = ::Spine::SkeletonData* (*)(void*, ::System::IO::TextReader*, const ::MethodInfo*);
    struct Hook_ReadSkeletonData_2 { static constexpr ::std::uintptr_t rva = 0x20E76B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadSkeletonData"; using Fn = Fn_ReadSkeletonData_2; };
    ::Spine::SkeletonData* ReadSkeletonData_2(::System::IO::TextReader* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONJSON_READSKELETONDATA_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::SkeletonData* (*)(void*, ::System::IO::TextReader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONJSON_READSKELETONDATA_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReadAttachment = ::Spine::Attachment* (*)(void*, ::Il2CppDictionary<::System::String*, ::Il2CppObject*>*, ::Spine::Skin*, ::System::Int32, ::System::String*, ::Spine::SkeletonData*, const ::MethodInfo*);
    struct Hook_ReadAttachment { static constexpr ::std::uintptr_t rva = 0x20E7FB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadAttachment"; using Fn = Fn_ReadAttachment; };
    ::Spine::Attachment* ReadAttachment(::Il2CppDictionary<::System::String*, ::Il2CppObject*>* a1, ::Spine::Skin* a2, ::System::Int32 a3, ::System::String* a4, ::Spine::SkeletonData* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONJSON_READATTACHMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::Attachment* (*)(void*, ::Il2CppDictionary<::System::String*, ::Il2CppObject*>*, ::Spine::Skin*, ::System::Int32, ::System::String*, ::Spine::SkeletonData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONJSON_READATTACHMENT_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ReadSequence = ::Spine::Sequence* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ReadSequence { static constexpr ::std::uintptr_t rva = 0x20E931A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadSequence"; using Fn = Fn_ReadSequence; };
    static ::Spine::Sequence* ReadSequence(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONJSON_READSEQUENCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::Sequence* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONJSON_READSEQUENCE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ReadVertices = ::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::Il2CppObject*>*, ::Spine::VertexAttachment*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ReadVertices { static constexpr ::std::uintptr_t rva = 0x20E93290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadVertices"; using Fn = Fn_ReadVertices; };
    ::System::Void ReadVertices(::Il2CppDictionary<::System::String*, ::Il2CppObject*>* a1, ::Spine::VertexAttachment* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONJSON_READVERTICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::Il2CppObject*>*, ::Spine::VertexAttachment*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONJSON_READVERTICES_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FindSlotIndex = ::System::Int32 (*)(void*, ::Spine::SkeletonData*, ::System::String*, const ::MethodInfo*);
    struct Hook_FindSlotIndex { static constexpr ::std::uintptr_t rva = 0x20E7F9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindSlotIndex"; using Fn = Fn_FindSlotIndex; };
    ::System::Int32 FindSlotIndex(::Spine::SkeletonData* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONJSON_FINDSLOTINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Spine::SkeletonData*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONJSON_FINDSLOTINDEX_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ReadAnimation = ::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::Il2CppObject*>*, ::System::String*, ::Spine::SkeletonData*, const ::MethodInfo*);
    struct Hook_ReadAnimation { static constexpr ::std::uintptr_t rva = 0x20E81170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadAnimation"; using Fn = Fn_ReadAnimation; };
    ::System::Void ReadAnimation(::Il2CppDictionary<::System::String*, ::Il2CppObject*>* a1, ::System::String* a2, ::Spine::SkeletonData* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONJSON_READANIMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::Il2CppObject*>*, ::System::String*, ::Spine::SkeletonData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONJSON_READANIMATION_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ReadTimeline = ::Spine::Timeline* (*)(::Il2CppObject**, ::Spine::CurveTimeline1*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_ReadTimeline { static constexpr ::std::uintptr_t rva = 0x20E942D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadTimeline"; using Fn = Fn_ReadTimeline; };
    static ::Spine::Timeline* ReadTimeline(::Il2CppObject** a1, ::Spine::CurveTimeline1* a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONJSON_READTIMELINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::Timeline* (*)(::Il2CppObject**, ::Spine::CurveTimeline1*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONJSON_READTIMELINE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ReadTimeline_2 = ::Spine::Timeline* (*)(::Il2CppObject**, ::Spine::CurveTimeline2*, ::System::String*, ::System::String*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_ReadTimeline_2 { static constexpr ::std::uintptr_t rva = 0x20E94760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadTimeline"; using Fn = Fn_ReadTimeline_2; };
    static ::Spine::Timeline* ReadTimeline_2(::Il2CppObject** a1, ::Spine::CurveTimeline2* a2, ::System::String* a3, ::System::String* a4, ::System::Single a5, ::System::Single a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONJSON_READTIMELINE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::Timeline* (*)(::Il2CppObject**, ::Spine::CurveTimeline2*, ::System::String*, ::System::String*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONJSON_READTIMELINE_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_ReadCurve = ::System::Int32 (*)(::Il2CppObject*, ::Spine::CurveTimeline*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_ReadCurve { static constexpr ::std::uintptr_t rva = 0x20E93EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadCurve"; using Fn = Fn_ReadCurve; };
    static ::System::Int32 ReadCurve(::Il2CppObject* a1, ::Spine::CurveTimeline* a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Single a6, ::System::Single a7, ::System::Single a8, ::System::Single a9, ::System::Single a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONJSON_READCURVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppObject*, ::Spine::CurveTimeline*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONJSON_READCURVE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
    using Fn_SetBezier = ::System::Void (*)(::Spine::CurveTimeline*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SetBezier { static constexpr ::std::uintptr_t rva = 0x20E94C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBezier"; using Fn = Fn_SetBezier; };
    static ::System::Void SetBezier(::Spine::CurveTimeline* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Single a5, ::System::Single a6, ::System::Single a7, ::System::Single a8, ::System::Single a9, ::System::Single a10, ::System::Single a11, ::System::Single a12, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONJSON_SETBEZIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Spine::CurveTimeline*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONJSON_SETBEZIER_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, sdk_method_info);
    }
    using Fn_GetFloatArray = ::Il2CppArray<::System::Single>* (*)(::Il2CppDictionary<::System::String*, ::Il2CppObject*>*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_GetFloatArray { static constexpr ::std::uintptr_t rva = 0x20E93850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFloatArray"; using Fn = Fn_GetFloatArray; };
    static ::Il2CppArray<::System::Single>* GetFloatArray(::Il2CppDictionary<::System::String*, ::Il2CppObject*>* a1, ::System::String* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONJSON_GETFLOATARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Single>* (*)(::Il2CppDictionary<::System::String*, ::Il2CppObject*>*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONJSON_GETFLOATARRAY_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetIntArray = ::Il2CppArray<::System::Int32>* (*)(::Il2CppDictionary<::System::String*, ::Il2CppObject*>*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetIntArray { static constexpr ::std::uintptr_t rva = 0x20E93B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIntArray"; using Fn = Fn_GetIntArray; };
    static ::Il2CppArray<::System::Int32>* GetIntArray(::Il2CppDictionary<::System::String*, ::Il2CppObject*>* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONJSON_GETINTARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Int32>* (*)(::Il2CppDictionary<::System::String*, ::Il2CppObject*>*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONJSON_GETINTARRAY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetFloat = ::System::Single (*)(::Il2CppDictionary<::System::String*, ::Il2CppObject*>*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_GetFloat { static constexpr ::std::uintptr_t rva = 0x20E7F410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFloat"; using Fn = Fn_GetFloat; };
    static ::System::Single GetFloat(::Il2CppDictionary<::System::String*, ::Il2CppObject*>* a1, ::System::String* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONJSON_GETFLOAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::Il2CppDictionary<::System::String*, ::Il2CppObject*>*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONJSON_GETFLOAT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetInt = ::System::Int32 (*)(::Il2CppDictionary<::System::String*, ::Il2CppObject*>*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetInt { static constexpr ::std::uintptr_t rva = 0x20E7F890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInt"; using Fn = Fn_GetInt; };
    static ::System::Int32 GetInt(::Il2CppDictionary<::System::String*, ::Il2CppObject*>* a1, ::System::String* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONJSON_GETINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppDictionary<::System::String*, ::Il2CppObject*>*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONJSON_GETINT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetInt_2 = ::System::Int32 (*)(::Il2CppDictionary<::System::String*, ::Il2CppObject*>*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetInt_2 { static constexpr ::std::uintptr_t rva = 0x20E93D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInt"; using Fn = Fn_GetInt_2; };
    static ::System::Int32 GetInt_2(::Il2CppDictionary<::System::String*, ::Il2CppObject*>* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONJSON_GETINT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppDictionary<::System::String*, ::Il2CppObject*>*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONJSON_GETINT_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetBoolean = ::System::Boolean (*)(::Il2CppDictionary<::System::String*, ::Il2CppObject*>*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetBoolean { static constexpr ::std::uintptr_t rva = 0x20E7F640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBoolean"; using Fn = Fn_GetBoolean; };
    static ::System::Boolean GetBoolean(::Il2CppDictionary<::System::String*, ::Il2CppObject*>* a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONJSON_GETBOOLEAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppDictionary<::System::String*, ::Il2CppObject*>*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONJSON_GETBOOLEAN_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetString = ::System::String* (*)(::Il2CppDictionary<::System::String*, ::Il2CppObject*>*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetString { static constexpr ::std::uintptr_t rva = 0x20E7F560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetString"; using Fn = Fn_GetString; };
    static ::System::String* GetString(::Il2CppDictionary<::System::String*, ::Il2CppObject*>* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONJSON_GETSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppDictionary<::System::String*, ::Il2CppObject*>*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONJSON_GETSTRING_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ToColor = ::System::Single (*)(::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_ToColor { static constexpr ::std::uintptr_t rva = 0x20E7F790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToColor"; using Fn = Fn_ToColor; };
    static ::System::Single ToColor(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONJSON_TOCOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONJSON_TOCOLOR_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkeletonJson) == 0x28, "SkeletonJson size mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine
