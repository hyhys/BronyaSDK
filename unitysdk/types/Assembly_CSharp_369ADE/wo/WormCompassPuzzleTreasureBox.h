#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/wo/WormCompassPuzzleStaticItemBase.h"

#define RPG_CLIENT_PROP_WORMCOMPASSPUZZLETREASUREBOX_CTOR_OFFSET UNITYSDK_OFFSET(0xF20ACB0)
#define RPG_CLIENT_PROP_WORMCOMPASSPUZZLETREASUREBOX_CCTOR_OFFSET UNITYSDK_OFFSET(0xF20ACF0)
#define RPG_CLIENT_PROP_WORMCOMPASSPUZZLETREASUREBOX_REFRESHOBJECTSTATUS_OFFSET UNITYSDK_OFFSET(0xF1FF700)
#define RPG_CLIENT_PROP_WORMCOMPASSPUZZLETREASUREBOX_DELAYSHOW_OFFSET UNITYSDK_OFFSET(0xF208850)
#define RPG_CLIENT_PROP_WORMCOMPASSPUZZLETREASUREBOX_SETTREASUREACTIVE_OFFSET UNITYSDK_OFFSET(0xF2035D0)
#define RPG_CLIENT_PROP_WORMCOMPASSPUZZLETREASUREBOX_SETTRIGGERTREASURE_OFFSET UNITYSDK_OFFSET(0xF20AA10)
#define RPG_CLIENT_PROP_WORMCOMPASSPUZZLETREASUREBOX_JCMEIFODLOB_OFFSET UNITYSDK_OFFSET(0xF20A900)
#define RPG_CLIENT_PROP_WORMCOMPASSPUZZLETREASUREBOX_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xF20ABD0)
#define RPG_CLIENT_PROP_WORMCOMPASSPUZZLETREASUREBOX_CPNEMOBKHEL_OFFSET UNITYSDK_OFFSET(0xF20AC50)

namespace RPG::Client::Prop {
namespace offsets {
struct WormCompassPuzzleTreasureBox_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83617u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BoxName = 0x48u;
    static constexpr ::std::size_t kField_GroupID = 0x50u;
    static constexpr ::std::size_t kField_EntityID = 0x54u;
    static constexpr ::std::uint32_t kStatic_DKPOBPLFDLF = 0x14190u;
    static constexpr ::std::uint32_t kStatic_BABGGLPLPEO = 0x14194u;
    static constexpr ::std::uint32_t kStatic_CKAMKIFGFKG = 0x14198u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF20ACB0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF20ACF0u;
    static constexpr ::std::uintptr_t kRva_RefreshObjectStatus = 0xF1FF700u;
    static constexpr int kSlot_RefreshObjectStatus = 4;
    static constexpr ::std::uintptr_t kRva_DelayShow = 0xF208850u;
    static constexpr int kSlot_DelayShow = 6;
    static constexpr ::std::uintptr_t kRva_SetTreasureActive = 0xF2035D0u;
    static constexpr ::std::uintptr_t kRva_SetTriggerTreasure = 0xF20AA10u;
    static constexpr ::std::uintptr_t kRva_JCMEIFODLOB = 0xF20A900u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xF20ABD0u;
    static constexpr ::std::uintptr_t kRva_CPNEMOBKHEL = 0xF20AC50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WormCompassPuzzleTreasureBox_TypeDefinitionIndex = 83617u;
#pragma pack(push, 1)
class WormCompassPuzzleTreasureBox : public ::RPG::Client::Prop::WormCompassPuzzleStaticItemBase {
public:
    ::System::String* BoxName; // 0x48
    ::System::UInt32 GroupID; // 0x50
    ::System::UInt32 EntityID; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_DKPOBPLFDLF() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(WormCompassPuzzleTreasureBox_TypeDefinitionIndex, 0x14190u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_BABGGLPLPEO() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(WormCompassPuzzleTreasureBox_TypeDefinitionIndex, 0x14194u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_CKAMKIFGFKG() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(WormCompassPuzzleTreasureBox_TypeDefinitionIndex, 0x14198u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF20ACB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WORMCOMPASSPUZZLETREASUREBOX_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WORMCOMPASSPUZZLETREASUREBOX_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF20ACF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WORMCOMPASSPUZZLETREASUREBOX_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WORMCOMPASSPUZZLETREASUREBOX_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_RefreshObjectStatus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshObjectStatus { static constexpr ::std::uintptr_t rva = 0xF1FF700u; static constexpr int slot = 4; static constexpr ::std::string_view name = "RefreshObjectStatus"; using Fn = Fn_RefreshObjectStatus; };
    ::System::Void RefreshObjectStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WORMCOMPASSPUZZLETREASUREBOX_REFRESHOBJECTSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WORMCOMPASSPUZZLETREASUREBOX_REFRESHOBJECTSTATUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RefreshObjectStatus() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_DelayShow = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DelayShow { static constexpr ::std::uintptr_t rva = 0xF208850u; static constexpr int slot = 6; static constexpr ::std::string_view name = "DelayShow"; using Fn = Fn_DelayShow; };
    ::System::Void DelayShow(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WORMCOMPASSPUZZLETREASUREBOX_DELAYSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WORMCOMPASSPUZZLETREASUREBOX_DELAYSHOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DelayShow(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_SetTreasureActive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetTreasureActive { static constexpr ::std::uintptr_t rva = 0xF2035D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTreasureActive"; using Fn = Fn_SetTreasureActive; };
    ::System::Void SetTreasureActive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WORMCOMPASSPUZZLETREASUREBOX_SETTREASUREACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WORMCOMPASSPUZZLETREASUREBOX_SETTREASUREACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetTriggerTreasure = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetTriggerTreasure { static constexpr ::std::uintptr_t rva = 0xF20AA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTriggerTreasure"; using Fn = Fn_SetTriggerTreasure; };
    ::System::Void SetTriggerTreasure(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WORMCOMPASSPUZZLETREASUREBOX_SETTRIGGERTREASURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WORMCOMPASSPUZZLETREASUREBOX_SETTRIGGERTREASURE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JCMEIFODLOB = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JCMEIFODLOB { static constexpr ::std::uintptr_t rva = 0xF20A900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCMEIFODLOB"; using Fn = Fn_JCMEIFODLOB; };
    ::System::Void JCMEIFODLOB(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WORMCOMPASSPUZZLETREASUREBOX_JCMEIFODLOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WORMCOMPASSPUZZLETREASUREBOX_JCMEIFODLOB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xF20ABD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WORMCOMPASSPUZZLETREASUREBOX_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WORMCOMPASSPUZZLETREASUREBOX_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CPNEMOBKHEL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CPNEMOBKHEL { static constexpr ::std::uintptr_t rva = 0xF20AC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPNEMOBKHEL"; using Fn = Fn_CPNEMOBKHEL; };
    ::System::Void CPNEMOBKHEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WORMCOMPASSPUZZLETREASUREBOX_CPNEMOBKHEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WORMCOMPASSPUZZLETREASUREBOX_CPNEMOBKHEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WormCompassPuzzleTreasureBox) == 0x58, "WormCompassPuzzleTreasureBox size mismatch");
static_assert(offsetof(WormCompassPuzzleTreasureBox, BoxName) == 0x48, "WormCompassPuzzleTreasureBox.BoxName offset mismatch");
static_assert(offsetof(WormCompassPuzzleTreasureBox, GroupID) == 0x50, "WormCompassPuzzleTreasureBox.GroupID offset mismatch");
static_assert(offsetof(WormCompassPuzzleTreasureBox, EntityID) == 0x54, "WormCompassPuzzleTreasureBox.EntityID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
