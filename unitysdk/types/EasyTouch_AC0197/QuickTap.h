#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/EasyTouch_AC0197/QuickBase.h"
#include "unitysdk/types/EasyTouch_AC0197/QuickTap__ActionTriggering.h"

#define HEDGEHOGTEAM_EASYTOUCH_QUICKTAP_CTOR_OFFSET UNITYSDK_OFFSET(0x17E94330)
#define HEDGEHOGTEAM_EASYTOUCH_QUICKTAP_UPDATE_OFFSET UNITYSDK_OFFSET(0x17E943C0)
#define HEDGEHOGTEAM_EASYTOUCH_QUICKTAP_DOACTION_OFFSET UNITYSDK_OFFSET(0x17E944B0)

namespace HedgehogTeam::EasyTouch {
namespace offsets {
struct QuickTap_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41906u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_onTap = 0x70u;
    static constexpr ::std::size_t kField_actionTriggering = 0x78u;
    static constexpr ::std::size_t kField_currentGesture = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E94330u;
    static constexpr ::std::uintptr_t kRva_Update = 0x17E943C0u;
    static constexpr ::std::uintptr_t kRva_DoAction = 0x17E944B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t QuickTap_TypeDefinitionIndex = 41906u;
#pragma pack(push, 1)
class QuickTap : public ::HedgehogTeam::EasyTouch::QuickBase {
public:
    using OnTap = ::HedgehogTeam::EasyTouch::QuickTap__OnTap;
    using ActionTriggering = ::HedgehogTeam::EasyTouch::QuickTap__ActionTriggering;
    ::HedgehogTeam::EasyTouch::QuickTap__OnTap* onTap; // 0x70
    ::HedgehogTeam::EasyTouch::QuickTap__ActionTriggering actionTriggering; // 0x78
    ::std::uint8_t _pad_0x7C[0x4];
    ::HedgehogTeam::EasyTouch::Gesture* currentGesture; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E94330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_QUICKTAP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_QUICKTAP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x17E943C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_QUICKTAP_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_QUICKTAP_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DoAction = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_DoAction { static constexpr ::std::uintptr_t rva = 0x17E944B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoAction"; using Fn = Fn_DoAction; };
    ::System::Void DoAction(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_QUICKTAP_DOACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_QUICKTAP_DOACTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(QuickTap) == 0x88, "QuickTap size mismatch");
static_assert(offsetof(QuickTap, onTap) == 0x70, "QuickTap.onTap offset mismatch");
static_assert(offsetof(QuickTap, actionTriggering) == 0x78, "QuickTap.actionTriggering offset mismatch");
static_assert(offsetof(QuickTap, currentGesture) == 0x80, "QuickTap.currentGesture offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HedgehogTeam::EasyTouch
