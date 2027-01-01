#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/spine_csharp_CB500E/SkeletonLoader.h"

#define SPINE_SKELETONBINARY_CTOR_OFFSET UNITYSDK_OFFSET(0x20E61620)
#define SPINE_SKELETONBINARY_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20E61720)
#define SPINE_SKELETONBINARY_CCTOR_OFFSET UNITYSDK_OFFSET(0x20E729E0)
#define SPINE_SKELETONBINARY_READSKELETONDATA_OFFSET UNITYSDK_OFFSET(0x20E617C0)
#define SPINE_SKELETONBINARY_GETVERSIONSTRING_OFFSET UNITYSDK_OFFSET(0x20E64540)
#define SPINE_SKELETONBINARY_READSKELETONDATA_OFFSET_2 UNITYSDK_OFFSET(0x20E61950)
#define SPINE_SKELETONBINARY_READSKIN_OFFSET UNITYSDK_OFFSET(0x20E65670)
#define SPINE_SKELETONBINARY_READATTACHMENT_OFFSET UNITYSDK_OFFSET(0x20E70060)
#define SPINE_SKELETONBINARY_READSEQUENCE_OFFSET UNITYSDK_OFFSET(0x20E714B0)
#define SPINE_SKELETONBINARY_READVERTICES_OFFSET UNITYSDK_OFFSET(0x20E715C0)
#define SPINE_SKELETONBINARY_READFLOATARRAY_OFFSET UNITYSDK_OFFSET(0x20E71DE0)
#define SPINE_SKELETONBINARY_READSHORTARRAY_OFFSET UNITYSDK_OFFSET(0x20E71EC0)
#define SPINE_SKELETONBINARY_READANIMATION_OFFSET UNITYSDK_OFFSET(0x20E65F50)
#define SPINE_SKELETONBINARY_READTIMELINE_OFFSET UNITYSDK_OFFSET(0x20E72230)
#define SPINE_SKELETONBINARY_READTIMELINE_OFFSET_2 UNITYSDK_OFFSET(0x20E72590)
#define SPINE_SKELETONBINARY_SETBEZIER_OFFSET UNITYSDK_OFFSET(0x20E72120)

namespace Spine {
namespace offsets {
struct SkeletonBinary_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41274u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_TransformModeValues = 0x1EDF0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E61620u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20E61720u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20E729E0u;
    static constexpr ::std::uintptr_t kRva_ReadSkeletonData = 0x20E617C0u;
    static constexpr int kSlot_ReadSkeletonData = 4;
    static constexpr ::std::uintptr_t kRva_GetVersionString = 0x20E64540u;
    static constexpr ::std::uintptr_t kRva_ReadSkeletonData_2 = 0x20E61950u;
    static constexpr ::std::uintptr_t kRva_ReadSkin = 0x20E65670u;
    static constexpr ::std::uintptr_t kRva_ReadAttachment = 0x20E70060u;
    static constexpr ::std::uintptr_t kRva_ReadSequence = 0x20E714B0u;
    static constexpr ::std::uintptr_t kRva_ReadVertices = 0x20E715C0u;
    static constexpr ::std::uintptr_t kRva_ReadFloatArray = 0x20E71DE0u;
    static constexpr ::std::uintptr_t kRva_ReadShortArray = 0x20E71EC0u;
    static constexpr ::std::uintptr_t kRva_ReadAnimation = 0x20E65F50u;
    static constexpr ::std::uintptr_t kRva_ReadTimeline = 0x20E72230u;
    static constexpr ::std::uintptr_t kRva_ReadTimeline_2 = 0x20E72590u;
    static constexpr ::std::uintptr_t kRva_SetBezier = 0x20E72120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkeletonBinary_TypeDefinitionIndex = 41274u;
#pragma pack(push, 1)
class SkeletonBinary : public ::Spine::SkeletonLoader {
public:
    using Vertices = ::Spine::SkeletonBinary__Vertices;
    using SkeletonInput = ::Spine::SkeletonBinary__SkeletonInput;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::Spine::TransformMode>** StaticGet_TransformModeValues() noexcept {
        return reinterpret_cast<::Il2CppArray<::Spine::TransformMode>**>(::Il2CppClass::GetStaticFieldFromIndex(SkeletonBinary_TypeDefinitionIndex, 0x1EDF0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::Spine::AttachmentLoader*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E61620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Spine::AttachmentLoader* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONBINARY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::AttachmentLoader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONBINARY_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Il2CppArray<::Spine::Atlas*>*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20E61720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Il2CppArray<::Spine::Atlas*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONBINARY_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::Spine::Atlas*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONBINARY_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20E729E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONBINARY_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONBINARY_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ReadSkeletonData = ::Spine::SkeletonData* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ReadSkeletonData { static constexpr ::std::uintptr_t rva = 0x20E617C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ReadSkeletonData"; using Fn = Fn_ReadSkeletonData; };
    ::Spine::SkeletonData* ReadSkeletonData(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONBINARY_READSKELETONDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::SkeletonData* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONBINARY_READSKELETONDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Spine::SkeletonData* CallVirtual_ReadSkeletonData(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::Spine::SkeletonData*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_GetVersionString = ::System::String* (*)(::System::IO::Stream*, const ::MethodInfo*);
    struct Hook_GetVersionString { static constexpr ::std::uintptr_t rva = 0x20E64540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVersionString"; using Fn = Fn_GetVersionString; };
    static ::System::String* GetVersionString(::System::IO::Stream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONBINARY_GETVERSIONSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::IO::Stream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONBINARY_GETVERSIONSTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ReadSkeletonData_2 = ::Spine::SkeletonData* (*)(void*, ::System::IO::Stream*, const ::MethodInfo*);
    struct Hook_ReadSkeletonData_2 { static constexpr ::std::uintptr_t rva = 0x20E61950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadSkeletonData"; using Fn = Fn_ReadSkeletonData_2; };
    ::Spine::SkeletonData* ReadSkeletonData_2(::System::IO::Stream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONBINARY_READSKELETONDATA_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::SkeletonData* (*)(void*, ::System::IO::Stream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONBINARY_READSKELETONDATA_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReadSkin = ::Spine::Skin* (*)(void*, ::Spine::SkeletonBinary__SkeletonInput*, ::Spine::SkeletonData*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ReadSkin { static constexpr ::std::uintptr_t rva = 0x20E65670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadSkin"; using Fn = Fn_ReadSkin; };
    ::Spine::Skin* ReadSkin(::Spine::SkeletonBinary__SkeletonInput* a1, ::Spine::SkeletonData* a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONBINARY_READSKIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::Skin* (*)(void*, ::Spine::SkeletonBinary__SkeletonInput*, ::Spine::SkeletonData*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONBINARY_READSKIN_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ReadAttachment = ::Spine::Attachment* (*)(void*, ::Spine::SkeletonBinary__SkeletonInput*, ::Spine::SkeletonData*, ::Spine::Skin*, ::System::Int32, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ReadAttachment { static constexpr ::std::uintptr_t rva = 0x20E70060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadAttachment"; using Fn = Fn_ReadAttachment; };
    ::Spine::Attachment* ReadAttachment(::Spine::SkeletonBinary__SkeletonInput* a1, ::Spine::SkeletonData* a2, ::Spine::Skin* a3, ::System::Int32 a4, ::System::String* a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONBINARY_READATTACHMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::Attachment* (*)(void*, ::Spine::SkeletonBinary__SkeletonInput*, ::Spine::SkeletonData*, ::Spine::Skin*, ::System::Int32, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONBINARY_READATTACHMENT_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_ReadSequence = ::Spine::Sequence* (*)(void*, ::Spine::SkeletonBinary__SkeletonInput*, const ::MethodInfo*);
    struct Hook_ReadSequence { static constexpr ::std::uintptr_t rva = 0x20E714B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadSequence"; using Fn = Fn_ReadSequence; };
    ::Spine::Sequence* ReadSequence(::Spine::SkeletonBinary__SkeletonInput* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONBINARY_READSEQUENCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::Sequence* (*)(void*, ::Spine::SkeletonBinary__SkeletonInput*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONBINARY_READSEQUENCE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReadVertices = ::Spine::SkeletonBinary__Vertices* (*)(void*, ::Spine::SkeletonBinary__SkeletonInput*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ReadVertices { static constexpr ::std::uintptr_t rva = 0x20E715C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadVertices"; using Fn = Fn_ReadVertices; };
    ::Spine::SkeletonBinary__Vertices* ReadVertices(::Spine::SkeletonBinary__SkeletonInput* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONBINARY_READVERTICES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::SkeletonBinary__Vertices* (*)(void*, ::Spine::SkeletonBinary__SkeletonInput*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONBINARY_READVERTICES_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ReadFloatArray = ::Il2CppArray<::System::Single>* (*)(void*, ::Spine::SkeletonBinary__SkeletonInput*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_ReadFloatArray { static constexpr ::std::uintptr_t rva = 0x20E71DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadFloatArray"; using Fn = Fn_ReadFloatArray; };
    ::Il2CppArray<::System::Single>* ReadFloatArray(::Spine::SkeletonBinary__SkeletonInput* a1, ::System::Int32 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONBINARY_READFLOATARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Single>* (*)(void*, ::Spine::SkeletonBinary__SkeletonInput*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONBINARY_READFLOATARRAY_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ReadShortArray = ::Il2CppArray<::System::Int32>* (*)(void*, ::Spine::SkeletonBinary__SkeletonInput*, const ::MethodInfo*);
    struct Hook_ReadShortArray { static constexpr ::std::uintptr_t rva = 0x20E71EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadShortArray"; using Fn = Fn_ReadShortArray; };
    ::Il2CppArray<::System::Int32>* ReadShortArray(::Spine::SkeletonBinary__SkeletonInput* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONBINARY_READSHORTARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Int32>* (*)(void*, ::Spine::SkeletonBinary__SkeletonInput*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONBINARY_READSHORTARRAY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReadAnimation = ::Spine::Animation* (*)(void*, ::System::String*, ::Spine::SkeletonBinary__SkeletonInput*, ::Spine::SkeletonData*, const ::MethodInfo*);
    struct Hook_ReadAnimation { static constexpr ::std::uintptr_t rva = 0x20E65F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadAnimation"; using Fn = Fn_ReadAnimation; };
    ::Spine::Animation* ReadAnimation(::System::String* a1, ::Spine::SkeletonBinary__SkeletonInput* a2, ::Spine::SkeletonData* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONBINARY_READANIMATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::Animation* (*)(void*, ::System::String*, ::Spine::SkeletonBinary__SkeletonInput*, ::Spine::SkeletonData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONBINARY_READANIMATION_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ReadTimeline = ::Spine::Timeline* (*)(void*, ::Spine::SkeletonBinary__SkeletonInput*, ::Spine::CurveTimeline1*, ::System::Single, const ::MethodInfo*);
    struct Hook_ReadTimeline { static constexpr ::std::uintptr_t rva = 0x20E72230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadTimeline"; using Fn = Fn_ReadTimeline; };
    ::Spine::Timeline* ReadTimeline(::Spine::SkeletonBinary__SkeletonInput* a1, ::Spine::CurveTimeline1* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONBINARY_READTIMELINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::Timeline* (*)(void*, ::Spine::SkeletonBinary__SkeletonInput*, ::Spine::CurveTimeline1*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONBINARY_READTIMELINE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ReadTimeline_2 = ::Spine::Timeline* (*)(void*, ::Spine::SkeletonBinary__SkeletonInput*, ::Spine::CurveTimeline2*, ::System::Single, const ::MethodInfo*);
    struct Hook_ReadTimeline_2 { static constexpr ::std::uintptr_t rva = 0x20E72590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadTimeline"; using Fn = Fn_ReadTimeline_2; };
    ::Spine::Timeline* ReadTimeline_2(::Spine::SkeletonBinary__SkeletonInput* a1, ::Spine::CurveTimeline2* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONBINARY_READTIMELINE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::Timeline* (*)(void*, ::Spine::SkeletonBinary__SkeletonInput*, ::Spine::CurveTimeline2*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONBINARY_READTIMELINE_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetBezier = ::System::Void (*)(void*, ::Spine::SkeletonBinary__SkeletonInput*, ::Spine::CurveTimeline*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SetBezier { static constexpr ::std::uintptr_t rva = 0x20E72120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBezier"; using Fn = Fn_SetBezier; };
    ::System::Void SetBezier(::Spine::SkeletonBinary__SkeletonInput* a1, ::Spine::CurveTimeline* a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Single a6, ::System::Single a7, ::System::Single a8, ::System::Single a9, ::System::Single a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONBINARY_SETBEZIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::SkeletonBinary__SkeletonInput*, ::Spine::CurveTimeline*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONBINARY_SETBEZIER_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkeletonBinary) == 0x28, "SkeletonBinary size mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine
