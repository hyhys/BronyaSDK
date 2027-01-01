#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BasePixAirView.h"

#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIREQUIPVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xE8AD9A0)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIREQUIPVIEW_BINDMESSAGE_OFFSET UNITYSDK_OFFSET(0xE8ACBB0)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIREQUIPVIEW_UPDATE_OFFSET UNITYSDK_OFFSET(0xE8ACCC0)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIREQUIPVIEW_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xE8AD390)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIREQUIPVIEW_TRIGGERSHOOTANIM_OFFSET UNITYSDK_OFFSET(0xE8AD570)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIREQUIPVIEW_JDCFDPHMIBB_OFFSET UNITYSDK_OFFSET(0xE8ACD50)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIREQUIPVIEW_FIACLAKNGDN_OFFSET UNITYSDK_OFFSET(0xE8AD0B0)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIREQUIPVIEW_PNJABLCEHKP_OFFSET UNITYSDK_OFFSET(0xE8AD8B0)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIREQUIPVIEW_IJEPAJIMDPA_OFFSET UNITYSDK_OFFSET(0xE8AD670)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIREQUIPVIEW_CEPJHGNMKJD_OFFSET UNITYSDK_OFFSET(0xE8AD5D0)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIREQUIPVIEW_JJKAENPICND_OFFSET UNITYSDK_OFFSET(0xE8AD4A0)

namespace RPG::Client::LittleGame::PixAir {
namespace offsets {
struct PixAirEquipView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81234u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Animator = 0x38u;
    static constexpr ::std::size_t kField_ShootAnimTrigger = 0x40u;
    static constexpr ::std::size_t kField_ChargePercentParam = 0x48u;
    static constexpr ::std::size_t kField_HDKHMEMBIIA = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8AD9A0u;
    static constexpr ::std::uintptr_t kRva_BindMessage = 0xE8ACBB0u;
    static constexpr int kSlot_BindMessage = 7;
    static constexpr ::std::uintptr_t kRva_Update = 0xE8ACCC0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xE8AD390u;
    static constexpr int kSlot_OnDestroy = 9;
    static constexpr ::std::uintptr_t kRva_TriggerShootAnim = 0xE8AD570u;
    static constexpr ::std::uintptr_t kRva_JDCFDPHMIBB = 0xE8ACD50u;
    static constexpr ::std::uintptr_t kRva_FIACLAKNGDN = 0xE8AD0B0u;
    static constexpr ::std::uintptr_t kRva_PNJABLCEHKP = 0xE8AD8B0u;
    static constexpr ::std::uintptr_t kRva_IJEPAJIMDPA = 0xE8AD670u;
    static constexpr ::std::uintptr_t kRva_CEPJHGNMKJD = 0xE8AD5D0u;
    static constexpr ::std::uintptr_t kRva_JJKAENPICND = 0xE8AD4A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirEquipView_TypeDefinitionIndex = 81234u;
#pragma pack(push, 1)
class PixAirEquipView : public ::RPG::Client::LittleGame::PixAir::BasePixAirView {
public:
    using u_u_c = ::RPG::Client::LittleGame::PixAir::PixAirEquipView__u_u_c;
    ::UnityEngine::Animator* Animator; // 0x38
    ::System::String* ShootAnimTrigger; // 0x40
    ::System::String* ChargePercentParam; // 0x48
    ::System::UInt32 HDKHMEMBIIA; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8AD9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIREQUIPVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIREQUIPVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BindMessage = ::System::Void (*)(void*, ::NJKFCOIBIOK*, const ::MethodInfo*);
    struct Hook_BindMessage { static constexpr ::std::uintptr_t rva = 0xE8ACBB0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "BindMessage"; using Fn = Fn_BindMessage; };
    ::System::Void BindMessage(::NJKFCOIBIOK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIREQUIPVIEW_BINDMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NJKFCOIBIOK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIREQUIPVIEW_BINDMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_BindMessage(::NJKFCOIBIOK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE8ACCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIREQUIPVIEW_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIREQUIPVIEW_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xE8AD390u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIREQUIPVIEW_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIREQUIPVIEW_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_TriggerShootAnim = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TriggerShootAnim { static constexpr ::std::uintptr_t rva = 0xE8AD570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerShootAnim"; using Fn = Fn_TriggerShootAnim; };
    ::System::Void TriggerShootAnim(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIREQUIPVIEW_TRIGGERSHOOTANIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIREQUIPVIEW_TRIGGERSHOOTANIM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JDCFDPHMIBB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JDCFDPHMIBB { static constexpr ::std::uintptr_t rva = 0xE8ACD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDCFDPHMIBB"; using Fn = Fn_JDCFDPHMIBB; };
    ::System::Void JDCFDPHMIBB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIREQUIPVIEW_JDCFDPHMIBB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIREQUIPVIEW_JDCFDPHMIBB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FIACLAKNGDN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FIACLAKNGDN { static constexpr ::std::uintptr_t rva = 0xE8AD0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIACLAKNGDN"; using Fn = Fn_FIACLAKNGDN; };
    ::System::Void FIACLAKNGDN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIREQUIPVIEW_FIACLAKNGDN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIREQUIPVIEW_FIACLAKNGDN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PNJABLCEHKP = ::System::Void (*)(void*, ::HGJFHGEPFPP*, const ::MethodInfo*);
    struct Hook_PNJABLCEHKP { static constexpr ::std::uintptr_t rva = 0xE8AD8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNJABLCEHKP"; using Fn = Fn_PNJABLCEHKP; };
    ::System::Void PNJABLCEHKP(::HGJFHGEPFPP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIREQUIPVIEW_PNJABLCEHKP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGJFHGEPFPP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIREQUIPVIEW_PNJABLCEHKP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IJEPAJIMDPA = ::System::UInt32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IJEPAJIMDPA { static constexpr ::std::uintptr_t rva = 0xE8AD670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJEPAJIMDPA"; using Fn = Fn_IJEPAJIMDPA; };
    ::System::UInt32 IJEPAJIMDPA(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIREQUIPVIEW_IJEPAJIMDPA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIREQUIPVIEW_IJEPAJIMDPA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CEPJHGNMKJD = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CEPJHGNMKJD { static constexpr ::std::uintptr_t rva = 0xE8AD5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEPJHGNMKJD"; using Fn = Fn_CEPJHGNMKJD; };
    ::System::Void CEPJHGNMKJD(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIREQUIPVIEW_CEPJHGNMKJD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIREQUIPVIEW_CEPJHGNMKJD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JJKAENPICND = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JJKAENPICND { static constexpr ::std::uintptr_t rva = 0xE8AD4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJKAENPICND"; using Fn = Fn_JJKAENPICND; };
    ::System::Void JJKAENPICND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIREQUIPVIEW_JJKAENPICND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIREQUIPVIEW_JJKAENPICND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirEquipView) == 0x58, "PixAirEquipView size mismatch");
static_assert(offsetof(PixAirEquipView, Animator) == 0x38, "PixAirEquipView.Animator offset mismatch");
static_assert(offsetof(PixAirEquipView, ShootAnimTrigger) == 0x40, "PixAirEquipView.ShootAnimTrigger offset mismatch");
static_assert(offsetof(PixAirEquipView, ChargePercentParam) == 0x48, "PixAirEquipView.ChargePercentParam offset mismatch");
static_assert(offsetof(PixAirEquipView, HDKHMEMBIIA) == 0x50, "PixAirEquipView.HDKHMEMBIIA offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::PixAir
