#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FRAMECAPTUREMANAGER_FRAMEBLENDINGENDOPDEFAULT_CTOR_OFFSET UNITYSDK_OFFSET(0xE360910)
#define RPG_CLIENT_FRAMECAPTUREMANAGER_FRAMEBLENDINGENDOPDEFAULT_ONBLENDINGEND_OFFSET UNITYSDK_OFFSET(0xE360CB0)

namespace RPG::Client {
namespace offsets {
struct FrameCaptureManager__FrameBlendingEndOPDefault_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72935u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FrameCaptureMgrRef = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE360910u;
    static constexpr ::std::uintptr_t kRva_OnBlendingEnd = 0xE360CB0u;
    static constexpr int kSlot_OnBlendingEnd = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FrameCaptureManager__FrameBlendingEndOPDefault_TypeDefinitionIndex = 72935u;
#pragma pack(push, 1)
class FrameCaptureManager__FrameBlendingEndOPDefault : public ::Il2CppObject {
public:
    ::RPG::Client::FrameCaptureManager* m_FrameCaptureMgrRef; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::FrameCaptureManager*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE360910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::FrameCaptureManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRAMECAPTUREMANAGER_FRAMEBLENDINGENDOPDEFAULT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FrameCaptureManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRAMECAPTUREMANAGER_FRAMEBLENDINGENDOPDEFAULT_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnBlendingEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnBlendingEnd { static constexpr ::std::uintptr_t rva = 0xE360CB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnBlendingEnd"; using Fn = Fn_OnBlendingEnd; };
    ::System::Void OnBlendingEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRAMECAPTUREMANAGER_FRAMEBLENDINGENDOPDEFAULT_ONBLENDINGEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRAMECAPTUREMANAGER_FRAMEBLENDINGENDOPDEFAULT_ONBLENDINGEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBlendingEnd() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FrameCaptureManager__FrameBlendingEndOPDefault) == 0x18, "FrameCaptureManager__FrameBlendingEndOPDefault size mismatch");
static_assert(offsetof(FrameCaptureManager__FrameBlendingEndOPDefault, m_FrameCaptureMgrRef) == 0x10, "FrameCaptureManager__FrameBlendingEndOPDefault.m_FrameCaptureMgrRef offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
