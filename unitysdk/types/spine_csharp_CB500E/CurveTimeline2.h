#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/spine_csharp_CB500E/CurveTimeline.h"

#define SPINE_CURVETIMELINE2_CTOR_OFFSET UNITYSDK_OFFSET(0x20E4C790)
#define SPINE_CURVETIMELINE2_GET_FRAMEENTRIES_OFFSET UNITYSDK_OFFSET(0x20E4C8B0)
#define SPINE_CURVETIMELINE2_SETFRAME_OFFSET UNITYSDK_OFFSET(0x20E4C8C0)

namespace Spine {
namespace offsets {
struct CurveTimeline2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41190u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E4C790u;
    static constexpr ::std::uintptr_t kRva_get_FrameEntries = 0x20E4C8B0u;
    static constexpr int kSlot_get_FrameEntries = 4;
    static constexpr ::std::uintptr_t kRva_SetFrame = 0x20E4C8C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CurveTimeline2_TypeDefinitionIndex = 41190u;
#pragma pack(push, 1)
class CurveTimeline2 : public ::Spine::CurveTimeline {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E4C790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, ::System::String* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_CURVETIMELINE2_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_CURVETIMELINE2_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_FrameEntries = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FrameEntries { static constexpr ::std::uintptr_t rva = 0x20E4C8B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_FrameEntries"; using Fn = Fn_get_FrameEntries; };
    ::System::Int32 get_FrameEntries(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_CURVETIMELINE2_GET_FRAMEENTRIES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_CURVETIMELINE2_GET_FRAMEENTRIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_FrameEntries() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetFrame = ::System::Void (*)(void*, ::System::Int32, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SetFrame { static constexpr ::std::uintptr_t rva = 0x20E4C8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFrame"; using Fn = Fn_SetFrame; };
    ::System::Void SetFrame(::System::Int32 a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_CURVETIMELINE2_SETFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_CURVETIMELINE2_SETFRAME_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CurveTimeline2) == 0x28, "CurveTimeline2 size mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine
