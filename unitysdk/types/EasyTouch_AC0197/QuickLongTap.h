#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/EasyTouch_AC0197/QuickBase.h"
#include "unitysdk/types/EasyTouch_AC0197/QuickLongTap__ActionTriggering.h"

#define HEDGEHOGTEAM_EASYTOUCH_QUICKLONGTAP_CTOR_OFFSET UNITYSDK_OFFSET(0x17E92460)
#define HEDGEHOGTEAM_EASYTOUCH_QUICKLONGTAP_UPDATE_OFFSET UNITYSDK_OFFSET(0x17E924F0)
#define HEDGEHOGTEAM_EASYTOUCH_QUICKLONGTAP_DOACTION_OFFSET UNITYSDK_OFFSET(0x17E92A30)
#define HEDGEHOGTEAM_EASYTOUCH_QUICKLONGTAP_ISOVERME_OFFSET UNITYSDK_OFFSET(0x17E928B0)

namespace HedgehogTeam::EasyTouch {
namespace offsets {
struct QuickLongTap_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41895u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_onLongTap = 0x70u;
    static constexpr ::std::size_t kField_actionTriggering = 0x78u;
    static constexpr ::std::size_t kField_currentGesture = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E92460u;
    static constexpr ::std::uintptr_t kRva_Update = 0x17E924F0u;
    static constexpr ::std::uintptr_t kRva_DoAction = 0x17E92A30u;
    static constexpr ::std::uintptr_t kRva_IsOverMe = 0x17E928B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t QuickLongTap_TypeDefinitionIndex = 41895u;
#pragma pack(push, 1)
class QuickLongTap : public ::HedgehogTeam::EasyTouch::QuickBase {
public:
    using OnLongTap = ::HedgehogTeam::EasyTouch::QuickLongTap__OnLongTap;
    using ActionTriggering = ::HedgehogTeam::EasyTouch::QuickLongTap__ActionTriggering;
    ::HedgehogTeam::EasyTouch::QuickLongTap__OnLongTap* onLongTap; // 0x70
    ::HedgehogTeam::EasyTouch::QuickLongTap__ActionTriggering actionTriggering; // 0x78
    ::std::uint8_t _pad_0x7C[0x4];
    ::HedgehogTeam::EasyTouch::Gesture* currentGesture; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E92460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_QUICKLONGTAP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_QUICKLONGTAP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x17E924F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_QUICKLONGTAP_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_QUICKLONGTAP_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DoAction = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_DoAction { static constexpr ::std::uintptr_t rva = 0x17E92A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoAction"; using Fn = Fn_DoAction; };
    ::System::Void DoAction(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_QUICKLONGTAP_DOACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_QUICKLONGTAP_DOACTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsOverMe = ::System::Boolean (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_IsOverMe { static constexpr ::std::uintptr_t rva = 0x17E928B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsOverMe"; using Fn = Fn_IsOverMe; };
    ::System::Boolean IsOverMe(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_QUICKLONGTAP_ISOVERME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_QUICKLONGTAP_ISOVERME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(QuickLongTap) == 0x88, "QuickLongTap size mismatch");
static_assert(offsetof(QuickLongTap, onLongTap) == 0x70, "QuickLongTap.onLongTap offset mismatch");
static_assert(offsetof(QuickLongTap, actionTriggering) == 0x78, "QuickLongTap.actionTriggering offset mismatch");
static_assert(offsetof(QuickLongTap, currentGesture) == 0x80, "QuickLongTap.currentGesture offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HedgehogTeam::EasyTouch
