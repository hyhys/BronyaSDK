#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TALKDEBATEUICONTROLDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF63FB70)

namespace RPG::Client {
namespace offsets {
struct TalkDebateUIControlData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63227u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NextBtnActive = 0x10u;
    static constexpr ::std::size_t kField_AskBtnGray = 0x11u;
    static constexpr ::std::size_t kField_PrevBtnActive = 0x12u;
    static constexpr ::std::size_t kField_ShowBtnActive = 0x13u;
    static constexpr ::std::size_t kField_AskBtnActive = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF63FB70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TalkDebateUIControlData_TypeDefinitionIndex = 63227u;
#pragma pack(push, 1)
class TalkDebateUIControlData : public ::Il2CppObject {
public:
    ::System::Boolean NextBtnActive; // 0x10
    ::System::Boolean AskBtnGray; // 0x11
    ::System::Boolean PrevBtnActive; // 0x12
    ::System::Boolean ShowBtnActive; // 0x13
    ::System::Boolean AskBtnActive; // 0x14
    ::std::uint8_t _tail_pad_0x15[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF63FB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKDEBATEUICONTROLDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKDEBATEUICONTROLDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TalkDebateUIControlData) == 0x18, "TalkDebateUIControlData size mismatch");
static_assert(offsetof(TalkDebateUIControlData, NextBtnActive) == 0x10, "TalkDebateUIControlData.NextBtnActive offset mismatch");
static_assert(offsetof(TalkDebateUIControlData, AskBtnGray) == 0x11, "TalkDebateUIControlData.AskBtnGray offset mismatch");
static_assert(offsetof(TalkDebateUIControlData, PrevBtnActive) == 0x12, "TalkDebateUIControlData.PrevBtnActive offset mismatch");
static_assert(offsetof(TalkDebateUIControlData, ShowBtnActive) == 0x13, "TalkDebateUIControlData.ShowBtnActive offset mismatch");
static_assert(offsetof(TalkDebateUIControlData, AskBtnActive) == 0x14, "TalkDebateUIControlData.AskBtnActive offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
