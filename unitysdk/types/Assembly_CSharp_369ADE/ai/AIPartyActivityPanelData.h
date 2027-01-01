#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActivityPanelData.h"

#define RPG_CLIENT_AIPARTYACTIVITYPANELDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD50C280)
#define RPG_CLIENT_AIPARTYACTIVITYPANELDATA_ISSHOWNORMALREDDOT_OFFSET UNITYSDK_OFFSET(0xD50C290)
#define RPG_CLIENT_AIPARTYACTIVITYPANELDATA_ISSHOWGOTOBTNREDDOT_OFFSET UNITYSDK_OFFSET(0xD50C2E0)
#define RPG_CLIENT_AIPARTYACTIVITYPANELDATA_MARKGOTOBTNCLICKED_OFFSET UNITYSDK_OFFSET(0xD50C400)

namespace RPG::Client {
namespace offsets {
struct AIPartyActivityPanelData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63904u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD50C280u;
    static constexpr ::std::uintptr_t kRva_IsShowNormalRedDot = 0xD50C290u;
    static constexpr int kSlot_IsShowNormalRedDot = 41;
    static constexpr ::std::uintptr_t kRva_IsShowGotoBtnRedDot = 0xD50C2E0u;
    static constexpr int kSlot_IsShowGotoBtnRedDot = 46;
    static constexpr ::std::uintptr_t kRva_MarkGotoBtnClicked = 0xD50C400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AIPartyActivityPanelData_TypeDefinitionIndex = 63904u;
#pragma pack(push, 1)
class AIPartyActivityPanelData : public ::RPG::Client::ActivityPanelData {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD50C280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIPARTYACTIVITYPANELDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIPARTYACTIVITYPANELDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsShowNormalRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowNormalRedDot { static constexpr ::std::uintptr_t rva = 0xD50C290u; static constexpr int slot = 41; static constexpr ::std::string_view name = "IsShowNormalRedDot"; using Fn = Fn_IsShowNormalRedDot; };
    ::System::Boolean IsShowNormalRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIPARTYACTIVITYPANELDATA_ISSHOWNORMALREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIPARTYACTIVITYPANELDATA_ISSHOWNORMALREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowNormalRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 41);
    }
    using Fn_IsShowGotoBtnRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowGotoBtnRedDot { static constexpr ::std::uintptr_t rva = 0xD50C2E0u; static constexpr int slot = 46; static constexpr ::std::string_view name = "IsShowGotoBtnRedDot"; using Fn = Fn_IsShowGotoBtnRedDot; };
    ::System::Boolean IsShowGotoBtnRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIPARTYACTIVITYPANELDATA_ISSHOWGOTOBTNREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIPARTYACTIVITYPANELDATA_ISSHOWGOTOBTNREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowGotoBtnRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 46);
    }
    using Fn_MarkGotoBtnClicked = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkGotoBtnClicked { static constexpr ::std::uintptr_t rva = 0xD50C400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkGotoBtnClicked"; using Fn = Fn_MarkGotoBtnClicked; };
    ::System::Void MarkGotoBtnClicked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIPARTYACTIVITYPANELDATA_MARKGOTOBTNCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIPARTYACTIVITYPANELDATA_MARKGOTOBTNCLICKED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AIPartyActivityPanelData) == 0xA0, "AIPartyActivityPanelData size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
