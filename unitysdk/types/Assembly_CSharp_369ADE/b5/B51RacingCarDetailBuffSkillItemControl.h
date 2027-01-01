#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_B51RACING_B51RACINGCARDETAILBUFFSKILLITEMCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD96DEB0)
#define RPG_CLIENT_B51RACING_B51RACINGCARDETAILBUFFSKILLITEMCONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xD96DB30)
#define RPG_CLIENT_B51RACING_B51RACINGCARDETAILBUFFSKILLITEMCONTROL_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xD96DBF0)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingCarDetailBuffSkillItemControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87250u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Icon = 0x40u;
    static constexpr ::std::size_t kField_m_NameText = 0x48u;
    static constexpr ::std::size_t kField_m_DescText = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD96DEB0u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xD96DB30u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_SetupView = 0xD96DBF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingCarDetailBuffSkillItemControl_TypeDefinitionIndex = 87250u;
#pragma pack(push, 1)
class B51RacingCarDetailBuffSkillItemControl : public ::Sofa::BaseSofaControl {
public:
    ::RPG::Client::B51Racing::B51RacingCarTargetPartIconLiteControl* m_Icon; // 0x40
    ::RPG::Client::LocalizedText* m_NameText; // 0x48
    ::RPG::Client::LocalizedText* m_DescText; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD96DEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARDETAILBUFFSKILLITEMCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARDETAILBUFFSKILLITEMCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xD96DB30u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARDETAILBUFFSKILLITEMCONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARDETAILBUFFSKILLITEMCONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetupView { static constexpr ::std::uintptr_t rva = 0xD96DBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupView"; using Fn = Fn_SetupView; };
    ::System::Void SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARDETAILBUFFSKILLITEMCONTROL_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARDETAILBUFFSKILLITEMCONTROL_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingCarDetailBuffSkillItemControl) == 0x58, "B51RacingCarDetailBuffSkillItemControl size mismatch");
static_assert(offsetof(B51RacingCarDetailBuffSkillItemControl, m_Icon) == 0x40, "B51RacingCarDetailBuffSkillItemControl.m_Icon offset mismatch");
static_assert(offsetof(B51RacingCarDetailBuffSkillItemControl, m_NameText) == 0x48, "B51RacingCarDetailBuffSkillItemControl.m_NameText offset mismatch");
static_assert(offsetof(B51RacingCarDetailBuffSkillItemControl, m_DescText) == 0x50, "B51RacingCarDetailBuffSkillItemControl.m_DescText offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
