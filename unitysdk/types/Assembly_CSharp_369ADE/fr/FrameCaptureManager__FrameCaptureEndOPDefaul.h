#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FRAMECAPTUREMANAGER_FRAMECAPTUREENDOPDEFAULT_CTOR_OFFSET UNITYSDK_OFFSET(0xE360900)
#define RPG_CLIENT_FRAMECAPTUREMANAGER_FRAMECAPTUREENDOPDEFAULT_ONFRAMECAPTUREEND_OFFSET UNITYSDK_OFFSET(0xE360D10)

namespace RPG::Client {
namespace offsets {
struct FrameCaptureManager__FrameCaptureEndOPDefault_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72934u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RTOwner = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE360900u;
    static constexpr ::std::uintptr_t kRva_OnFrameCaptureEnd = 0xE360D10u;
    static constexpr int kSlot_OnFrameCaptureEnd = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FrameCaptureManager__FrameCaptureEndOPDefault_TypeDefinitionIndex = 72934u;
#pragma pack(push, 1)
class FrameCaptureManager__FrameCaptureEndOPDefault : public ::Il2CppObject {
public:
    ::UnityEngine::UI::RawImage* RTOwner; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE360900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRAMECAPTUREMANAGER_FRAMECAPTUREENDOPDEFAULT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRAMECAPTUREMANAGER_FRAMECAPTUREENDOPDEFAULT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnFrameCaptureEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnFrameCaptureEnd { static constexpr ::std::uintptr_t rva = 0xE360D10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnFrameCaptureEnd"; using Fn = Fn_OnFrameCaptureEnd; };
    ::System::Void OnFrameCaptureEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRAMECAPTUREMANAGER_FRAMECAPTUREENDOPDEFAULT_ONFRAMECAPTUREEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRAMECAPTUREMANAGER_FRAMECAPTUREENDOPDEFAULT_ONFRAMECAPTUREEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnFrameCaptureEnd() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FrameCaptureManager__FrameCaptureEndOPDefault) == 0x18, "FrameCaptureManager__FrameCaptureEndOPDefault size mismatch");
static_assert(offsetof(FrameCaptureManager__FrameCaptureEndOPDefault, RTOwner) == 0x10, "FrameCaptureManager__FrameCaptureEndOPDefault.RTOwner offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
