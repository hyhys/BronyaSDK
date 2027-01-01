#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/ui/UIBehaviour.h"

#define RPG_CLIENT_FIVEDIMSTAFFENTRYTRIGGER_CTOR_OFFSET UNITYSDK_OFFSET(0xE346E30)
#define RPG_CLIENT_FIVEDIMSTAFFENTRYTRIGGER_AWAKE_OFFSET UNITYSDK_OFFSET(0xE3456A0)
#define RPG_CLIENT_FIVEDIMSTAFFENTRYTRIGGER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xE345920)
#define RPG_CLIENT_FIVEDIMSTAFFENTRYTRIGGER_ONRECTTRANSFORMDIMENSIONSCHANGE_OFFSET UNITYSDK_OFFSET(0xE345A00)
#define RPG_CLIENT_FIVEDIMSTAFFENTRYTRIGGER_UPDATETRIGGERSIZE_OFFSET UNITYSDK_OFFSET(0xE345970)
#define RPG_CLIENT_FIVEDIMSTAFFENTRYTRIGGER_UPDATETRIGGERSIZE_OFFSET_2 UNITYSDK_OFFSET(0xE345A50)
#define RPG_CLIENT_FIVEDIMSTAFFENTRYTRIGGER_TRYUPDATETRIGGERBYUIRECT_OFFSET UNITYSDK_OFFSET(0xE345C00)
#define RPG_CLIENT_FIVEDIMSTAFFENTRYTRIGGER_ONTRIGGERENTER_OFFSET UNITYSDK_OFFSET(0xE346570)
#define RPG_CLIENT_FIVEDIMSTAFFENTRYTRIGGER_ONTRIGGERSTAY_OFFSET UNITYSDK_OFFSET(0xE3466C0)
#define RPG_CLIENT_FIVEDIMSTAFFENTRYTRIGGER_AKCIFIFGCLO_OFFSET UNITYSDK_OFFSET(0xE3465C0)
#define RPG_CLIENT_FIVEDIMSTAFFENTRYTRIGGER_FNFMADMFEOI_OFFSET UNITYSDK_OFFSET(0xE346870)
#define RPG_CLIENT_FIVEDIMSTAFFENTRYTRIGGER_DKFIHMMDGHA_OFFSET UNITYSDK_OFFSET(0xE346D70)
#define RPG_CLIENT_FIVEDIMSTAFFENTRYTRIGGER_JGAMBLHILEC_OFFSET UNITYSDK_OFFSET(0xE346710)
#define RPG_CLIENT_FIVEDIMSTAFFENTRYTRIGGER_BDBOGJHLEIG_OFFSET UNITYSDK_OFFSET(0xE345720)

namespace RPG::Client {
namespace offsets {
struct FiveDimStaffEntryTrigger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62838u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EventOnPlayerEnter = 0x18u;
    static constexpr ::std::size_t kField_IGLNACMFMHF = 0x20u;
    static constexpr ::std::size_t kField_GALAHGAJODG = 0x28u;
    static constexpr ::std::size_t kField_OIKMINGBJKF = 0x30u;
    static constexpr ::std::size_t kField_AKDMEEJLCEK = 0x38u;
    static constexpr ::std::size_t kField_MGAEGAKKDMD = 0x40u;
    static constexpr ::std::size_t kField_AFDHHDOAGFE = 0x48u;
    static constexpr ::std::size_t kField_KALLEBJIMBI = 0x49u;
    static constexpr ::std::size_t kField_BBFPINNMKPK = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE346E30u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xE3456A0u;
    static constexpr int kSlot_Awake = 4;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xE345920u;
    static constexpr int kSlot_OnEnable = 5;
    static constexpr ::std::uintptr_t kRva_OnRectTransformDimensionsChange = 0xE345A00u;
    static constexpr int kSlot_OnRectTransformDimensionsChange = 12;
    static constexpr ::std::uintptr_t kRva_UpdateTriggerSize = 0xE345970u;
    static constexpr ::std::uintptr_t kRva_UpdateTriggerSize_2 = 0xE345A50u;
    static constexpr ::std::uintptr_t kRva_TryUpdateTriggerByUIRect = 0xE345C00u;
    static constexpr ::std::uintptr_t kRva_OnTriggerEnter = 0xE346570u;
    static constexpr ::std::uintptr_t kRva_OnTriggerStay = 0xE3466C0u;
    static constexpr ::std::uintptr_t kRva_AKCIFIFGCLO = 0xE3465C0u;
    static constexpr ::std::uintptr_t kRva_FNFMADMFEOI = 0xE346870u;
    static constexpr ::std::uintptr_t kRva_DKFIHMMDGHA = 0xE346D70u;
    static constexpr ::std::uintptr_t kRva_JGAMBLHILEC = 0xE346710u;
    static constexpr ::std::uintptr_t kRva_BDBOGJHLEIG = 0xE345720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimStaffEntryTrigger_TypeDefinitionIndex = 62838u;
#pragma pack(push, 1)
class FiveDimStaffEntryTrigger : public ::UnityEngine::EventSystems::UIBehaviour {
public:
    ::System::String* EventOnPlayerEnter; // 0x18
    ::UnityEngine::RectTransform* IGLNACMFMHF; // 0x20
    ::UnityEngine::BoxCollider* GALAHGAJODG; // 0x28
    ::RPG::Client::FiveDimStaffRollUISlot* OIKMINGBJKF; // 0x30
    ::Il2CppArray<::UnityEngine::Vector3>* AKDMEEJLCEK; // 0x38
    ::Il2CppArray<::UnityEngine::Vector2>* MGAEGAKKDMD; // 0x40
    ::System::Boolean AFDHHDOAGFE; // 0x48
    ::System::Boolean KALLEBJIMBI; // 0x49
    ::std::uint8_t _pad_0x4A[0x2];
    ::System::Int32 BBFPINNMKPK; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE346E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMSTAFFENTRYTRIGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMSTAFFENTRYTRIGGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xE3456A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMSTAFFENTRYTRIGGER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMSTAFFENTRYTRIGGER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Awake() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xE345920u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMSTAFFENTRYTRIGGER_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMSTAFFENTRYTRIGGER_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnRectTransformDimensionsChange = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRectTransformDimensionsChange { static constexpr ::std::uintptr_t rva = 0xE345A00u; static constexpr int slot = 12; static constexpr ::std::string_view name = "OnRectTransformDimensionsChange"; using Fn = Fn_OnRectTransformDimensionsChange; };
    ::System::Void OnRectTransformDimensionsChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMSTAFFENTRYTRIGGER_ONRECTTRANSFORMDIMENSIONSCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMSTAFFENTRYTRIGGER_ONRECTTRANSFORMDIMENSIONSCHANGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRectTransformDimensionsChange() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_UpdateTriggerSize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateTriggerSize { static constexpr ::std::uintptr_t rva = 0xE345970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateTriggerSize"; using Fn = Fn_UpdateTriggerSize; };
    ::System::Void UpdateTriggerSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMSTAFFENTRYTRIGGER_UPDATETRIGGERSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMSTAFFENTRYTRIGGER_UPDATETRIGGERSIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateTriggerSize_2 = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_UpdateTriggerSize_2 { static constexpr ::std::uintptr_t rva = 0xE345A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateTriggerSize"; using Fn = Fn_UpdateTriggerSize_2; };
    ::System::Void UpdateTriggerSize_2(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMSTAFFENTRYTRIGGER_UPDATETRIGGERSIZE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMSTAFFENTRYTRIGGER_UPDATETRIGGERSIZE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryUpdateTriggerByUIRect = ::System::Boolean (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_TryUpdateTriggerByUIRect { static constexpr ::std::uintptr_t rva = 0xE345C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryUpdateTriggerByUIRect"; using Fn = Fn_TryUpdateTriggerByUIRect; };
    ::System::Boolean TryUpdateTriggerByUIRect(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMSTAFFENTRYTRIGGER_TRYUPDATETRIGGERBYUIRECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMSTAFFENTRYTRIGGER_TRYUPDATETRIGGERBYUIRECT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnTriggerEnter = ::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_OnTriggerEnter { static constexpr ::std::uintptr_t rva = 0xE346570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTriggerEnter"; using Fn = Fn_OnTriggerEnter; };
    ::System::Void OnTriggerEnter(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMSTAFFENTRYTRIGGER_ONTRIGGERENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMSTAFFENTRYTRIGGER_ONTRIGGERENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnTriggerStay = ::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_OnTriggerStay { static constexpr ::std::uintptr_t rva = 0xE3466C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTriggerStay"; using Fn = Fn_OnTriggerStay; };
    ::System::Void OnTriggerStay(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMSTAFFENTRYTRIGGER_ONTRIGGERSTAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMSTAFFENTRYTRIGGER_ONTRIGGERSTAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AKCIFIFGCLO = ::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_AKCIFIFGCLO { static constexpr ::std::uintptr_t rva = 0xE3465C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKCIFIFGCLO"; using Fn = Fn_AKCIFIFGCLO; };
    ::System::Void AKCIFIFGCLO(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMSTAFFENTRYTRIGGER_AKCIFIFGCLO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMSTAFFENTRYTRIGGER_AKCIFIFGCLO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FNFMADMFEOI = ::System::Boolean (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_FNFMADMFEOI { static constexpr ::std::uintptr_t rva = 0xE346870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNFMADMFEOI"; using Fn = Fn_FNFMADMFEOI; };
    ::System::Boolean FNFMADMFEOI(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMSTAFFENTRYTRIGGER_FNFMADMFEOI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMSTAFFENTRYTRIGGER_FNFMADMFEOI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DKFIHMMDGHA = ::System::Boolean (*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_DKFIHMMDGHA { static constexpr ::std::uintptr_t rva = 0xE346D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKFIHMMDGHA"; using Fn = Fn_DKFIHMMDGHA; };
    static ::System::Boolean DKFIHMMDGHA(::UnityEngine::Vector2 a1, ::UnityEngine::Vector2 a2, ::UnityEngine::Vector2 a3, ::UnityEngine::Vector2 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMSTAFFENTRYTRIGGER_DKFIHMMDGHA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMSTAFFENTRYTRIGGER_DKFIHMMDGHA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_JGAMBLHILEC = ::System::Boolean (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_JGAMBLHILEC { static constexpr ::std::uintptr_t rva = 0xE346710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGAMBLHILEC"; using Fn = Fn_JGAMBLHILEC; };
    ::System::Boolean JGAMBLHILEC(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMSTAFFENTRYTRIGGER_JGAMBLHILEC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMSTAFFENTRYTRIGGER_JGAMBLHILEC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BDBOGJHLEIG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BDBOGJHLEIG { static constexpr ::std::uintptr_t rva = 0xE345720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDBOGJHLEIG"; using Fn = Fn_BDBOGJHLEIG; };
    ::System::Void BDBOGJHLEIG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMSTAFFENTRYTRIGGER_BDBOGJHLEIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMSTAFFENTRYTRIGGER_BDBOGJHLEIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimStaffEntryTrigger) == 0x50, "FiveDimStaffEntryTrigger size mismatch");
static_assert(offsetof(FiveDimStaffEntryTrigger, EventOnPlayerEnter) == 0x18, "FiveDimStaffEntryTrigger.EventOnPlayerEnter offset mismatch");
static_assert(offsetof(FiveDimStaffEntryTrigger, IGLNACMFMHF) == 0x20, "FiveDimStaffEntryTrigger.IGLNACMFMHF offset mismatch");
static_assert(offsetof(FiveDimStaffEntryTrigger, GALAHGAJODG) == 0x28, "FiveDimStaffEntryTrigger.GALAHGAJODG offset mismatch");
static_assert(offsetof(FiveDimStaffEntryTrigger, OIKMINGBJKF) == 0x30, "FiveDimStaffEntryTrigger.OIKMINGBJKF offset mismatch");
static_assert(offsetof(FiveDimStaffEntryTrigger, AKDMEEJLCEK) == 0x38, "FiveDimStaffEntryTrigger.AKDMEEJLCEK offset mismatch");
static_assert(offsetof(FiveDimStaffEntryTrigger, MGAEGAKKDMD) == 0x40, "FiveDimStaffEntryTrigger.MGAEGAKKDMD offset mismatch");
static_assert(offsetof(FiveDimStaffEntryTrigger, AFDHHDOAGFE) == 0x48, "FiveDimStaffEntryTrigger.AFDHHDOAGFE offset mismatch");
static_assert(offsetof(FiveDimStaffEntryTrigger, KALLEBJIMBI) == 0x49, "FiveDimStaffEntryTrigger.KALLEBJIMBI offset mismatch");
static_assert(offsetof(FiveDimStaffEntryTrigger, BBFPINNMKPK) == 0x4C, "FiveDimStaffEntryTrigger.BBFPINNMKPK offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
