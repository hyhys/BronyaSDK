#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/EasyTouch_AC0197/QuickBase.h"
#include "unitysdk/types/EasyTouch_AC0197/QuickTouch__ActionTriggering.h"

#define HEDGEHOGTEAM_EASYTOUCH_QUICKTOUCH_CTOR_OFFSET UNITYSDK_OFFSET(0x17E94690)
#define HEDGEHOGTEAM_EASYTOUCH_QUICKTOUCH_UPDATE_OFFSET UNITYSDK_OFFSET(0x17E94720)
#define HEDGEHOGTEAM_EASYTOUCH_QUICKTOUCH_DOACTION_OFFSET UNITYSDK_OFFSET(0x17E94CC0)
#define HEDGEHOGTEAM_EASYTOUCH_QUICKTOUCH_ISOVERME_OFFSET UNITYSDK_OFFSET(0x17E94B40)

namespace HedgehogTeam::EasyTouch {
namespace offsets {
struct QuickTouch_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41909u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_onTouch = 0x70u;
    static constexpr ::std::size_t kField_onTouchNotOverMe = 0x78u;
    static constexpr ::std::size_t kField_actionTriggering = 0x80u;
    static constexpr ::std::size_t kField_currentGesture = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E94690u;
    static constexpr ::std::uintptr_t kRva_Update = 0x17E94720u;
    static constexpr ::std::uintptr_t kRva_DoAction = 0x17E94CC0u;
    static constexpr ::std::uintptr_t kRva_IsOverMe = 0x17E94B40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t QuickTouch_TypeDefinitionIndex = 41909u;
#pragma pack(push, 1)
class QuickTouch : public ::HedgehogTeam::EasyTouch::QuickBase {
public:
    using OnTouch = ::HedgehogTeam::EasyTouch::QuickTouch__OnTouch;
    using OnTouchNotOverMe = ::HedgehogTeam::EasyTouch::QuickTouch__OnTouchNotOverMe;
    using ActionTriggering = ::HedgehogTeam::EasyTouch::QuickTouch__ActionTriggering;
    ::HedgehogTeam::EasyTouch::QuickTouch__OnTouch* onTouch; // 0x70
    ::HedgehogTeam::EasyTouch::QuickTouch__OnTouchNotOverMe* onTouchNotOverMe; // 0x78
    ::HedgehogTeam::EasyTouch::QuickTouch__ActionTriggering actionTriggering; // 0x80
    ::std::uint8_t _pad_0x84[0x4];
    ::HedgehogTeam::EasyTouch::Gesture* currentGesture; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E94690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_QUICKTOUCH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_QUICKTOUCH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x17E94720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_QUICKTOUCH_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_QUICKTOUCH_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DoAction = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_DoAction { static constexpr ::std::uintptr_t rva = 0x17E94CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoAction"; using Fn = Fn_DoAction; };
    ::System::Void DoAction(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_QUICKTOUCH_DOACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_QUICKTOUCH_DOACTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsOverMe = ::System::Boolean (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_IsOverMe { static constexpr ::std::uintptr_t rva = 0x17E94B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsOverMe"; using Fn = Fn_IsOverMe; };
    ::System::Boolean IsOverMe(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_QUICKTOUCH_ISOVERME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_QUICKTOUCH_ISOVERME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(QuickTouch) == 0x90, "QuickTouch size mismatch");
static_assert(offsetof(QuickTouch, onTouch) == 0x70, "QuickTouch.onTouch offset mismatch");
static_assert(offsetof(QuickTouch, onTouchNotOverMe) == 0x78, "QuickTouch.onTouchNotOverMe offset mismatch");
static_assert(offsetof(QuickTouch, actionTriggering) == 0x80, "QuickTouch.actionTriggering offset mismatch");
static_assert(offsetof(QuickTouch, currentGesture) == 0x88, "QuickTouch.currentGesture offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HedgehogTeam::EasyTouch
