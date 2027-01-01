#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_BROCHUREPASTERDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDB64730)
#define RPG_CLIENT_BROCHUREPASTERDATA_CCTOR_OFFSET UNITYSDK_OFFSET(0xDB64DB0)
#define RPG_CLIENT_BROCHUREPASTERDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xDB641B0)
#define RPG_CLIENT_BROCHUREPASTERDATA_SETPASTED_OFFSET UNITYSDK_OFFSET(0xDB634D0)
#define RPG_CLIENT_BROCHUREPASTERDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xDB63DF0)
#define RPG_CLIENT_BROCHUREPASTERDATA_UPDATEUNIQUEID_OFFSET UNITYSDK_OFFSET(0xDB629A0)
#define RPG_CLIENT_BROCHUREPASTERDATA_UPDATEPASTED_OFFSET UNITYSDK_OFFSET(0xDB637F0)
#define RPG_CLIENT_BROCHUREPASTERDATA_RESET_OFFSET UNITYSDK_OFFSET(0xDB62DB0)
#define RPG_CLIENT_BROCHUREPASTERDATA_GETPASTEDPOSITION_OFFSET UNITYSDK_OFFSET(0xDB63970)
#define RPG_CLIENT_BROCHUREPASTERDATA_GETPASTEDROTATION_OFFSET UNITYSDK_OFFSET(0xDB639B0)
#define RPG_CLIENT_BROCHUREPASTERDATA_GETPASTEDSCALE_OFFSET UNITYSDK_OFFSET(0xDB63A00)
#define RPG_CLIENT_BROCHUREPASTERDATA_SETLOCATION_OFFSET UNITYSDK_OFFSET(0xDB64840)
#define RPG_CLIENT_BROCHUREPASTERDATA_ISLOCATIONSAME_OFFSET UNITYSDK_OFFSET(0xDB63520)
#define RPG_CLIENT_BROCHUREPASTERDATA_GETSCALE_OFFSET UNITYSDK_OFFSET(0xDB647A0)
#define RPG_CLIENT_BROCHUREPASTERDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xDB64A10)
#define RPG_CLIENT_BROCHUREPASTERDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0xDB64A20)
#define RPG_CLIENT_BROCHUREPASTERDATA_GET_UNIQUEID_OFFSET UNITYSDK_OFFSET(0xDB64A30)
#define RPG_CLIENT_BROCHUREPASTERDATA_SET_UNIQUEID_OFFSET UNITYSDK_OFFSET(0xDB64A40)
#define RPG_CLIENT_BROCHUREPASTERDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xDB64A50)
#define RPG_CLIENT_BROCHUREPASTERDATA_SET_ROW_OFFSET UNITYSDK_OFFSET(0xDB64A60)
#define RPG_CLIENT_BROCHUREPASTERDATA_GET_ITEMROW_OFFSET UNITYSDK_OFFSET(0xDB64A70)
#define RPG_CLIENT_BROCHUREPASTERDATA_SET_ITEMROW_OFFSET UNITYSDK_OFFSET(0xDB64A80)
#define RPG_CLIENT_BROCHUREPASTERDATA_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xDB64750)
#define RPG_CLIENT_BROCHUREPASTERDATA_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xDB64A90)
#define RPG_CLIENT_BROCHUREPASTERDATA_GET_PASTERIMAGE_OFFSET UNITYSDK_OFFSET(0xDB64B50)
#define RPG_CLIENT_BROCHUREPASTERDATA_GET_PASTERTEXT_OFFSET UNITYSDK_OFFSET(0xDB64C10)
#define RPG_CLIENT_BROCHUREPASTERDATA_GET_UNLOCKHINT_OFFSET UNITYSDK_OFFSET(0xDB64C80)
#define RPG_CLIENT_BROCHUREPASTERDATA_GET_PROGRESSCOUNT_OFFSET UNITYSDK_OFFSET(0xDB64CF0)
#define RPG_CLIENT_BROCHUREPASTERDATA_GET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xDB64D40)
#define RPG_CLIENT_BROCHUREPASTERDATA_GET_ISPASTED_OFFSET UNITYSDK_OFFSET(0xDB64D90)
#define RPG_CLIENT_BROCHUREPASTERDATA_SET_ISPASTED_OFFSET UNITYSDK_OFFSET(0xDB64DA0)

namespace RPG::Client {
namespace offsets {
struct BrochurePasterData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71328u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ItemRow_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Row_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_IsPasted_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_PastedScale = 0x28u;
    static constexpr ::std::size_t kField_m_PastedPosition = 0x2Cu;
    static constexpr ::std::size_t kField_m_UniqueID_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_PastedRotation = 0x38u;
    static constexpr ::std::uint32_t kStatic_m_OriginSize = 0x8110u;
    static constexpr ::std::uint32_t kStatic_ProtoScaling = 0x8118u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB64730u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDB64DB0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDB641B0u;
    static constexpr ::std::uintptr_t kRva_SetPasted = 0xDB634D0u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xDB63DF0u;
    static constexpr ::std::uintptr_t kRva_UpdateUniqueID = 0xDB629A0u;
    static constexpr ::std::uintptr_t kRva_UpdatePasted = 0xDB637F0u;
    static constexpr ::std::uintptr_t kRva_Reset = 0xDB62DB0u;
    static constexpr ::std::uintptr_t kRva_GetPastedPosition = 0xDB63970u;
    static constexpr ::std::uintptr_t kRva_GetPastedRotation = 0xDB639B0u;
    static constexpr ::std::uintptr_t kRva_GetPastedScale = 0xDB63A00u;
    static constexpr ::std::uintptr_t kRva_SetLocation = 0xDB64840u;
    static constexpr ::std::uintptr_t kRva_IsLocationSame = 0xDB63520u;
    static constexpr ::std::uintptr_t kRva_m_GetScale = 0xDB647A0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xDB64A10u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xDB64A20u;
    static constexpr ::std::uintptr_t kRva_get_UniqueID = 0xDB64A30u;
    static constexpr ::std::uintptr_t kRva_set_UniqueID = 0xDB64A40u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xDB64A50u;
    static constexpr ::std::uintptr_t kRva_set_Row = 0xDB64A60u;
    static constexpr ::std::uintptr_t kRva_get_ItemRow = 0xDB64A70u;
    static constexpr ::std::uintptr_t kRva_set_ItemRow = 0xDB64A80u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xDB64750u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xDB64A90u;
    static constexpr ::std::uintptr_t kRva_get_PasterImage = 0xDB64B50u;
    static constexpr ::std::uintptr_t kRva_get_PasterText = 0xDB64C10u;
    static constexpr ::std::uintptr_t kRva_get_UnlockHint = 0xDB64C80u;
    static constexpr ::std::uintptr_t kRva_get_ProgressCount = 0xDB64CF0u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlocked = 0xDB64D40u;
    static constexpr ::std::uintptr_t kRva_get_IsPasted = 0xDB64D90u;
    static constexpr ::std::uintptr_t kRva_set_IsPasted = 0xDB64DA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BrochurePasterData_TypeDefinitionIndex = 71328u;
#pragma pack(push, 1)
class BrochurePasterData : public ::Il2CppObject {
public:
    ::RPG::Client::ItemData* m_ItemRow_k_u_BackingField; // 0x10
    ::RPG::GameCore::PasterConfigRow* m_Row_k_u_BackingField; // 0x18
    ::System::UInt32 m_ID_k_u_BackingField; // 0x20
    ::System::Boolean m_IsPasted_k_u_BackingField; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::System::Single m_PastedScale; // 0x28
    ::UnityEngine::Vector2 m_PastedPosition; // 0x2C
    ::System::UInt32 m_UniqueID_k_u_BackingField; // 0x34
    ::System::Single m_PastedRotation; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Vector2* StaticGet_m_OriginSize() noexcept {
        return reinterpret_cast<::UnityEngine::Vector2*>(::Il2CppClass::GetStaticFieldFromIndex(BrochurePasterData_TypeDefinitionIndex, 0x8110u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_ProtoScaling() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(BrochurePasterData_TypeDefinitionIndex, 0x8118u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB64730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BROCHUREPASTERDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BROCHUREPASTERDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDB64DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BROCHUREPASTERDATA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BROCHUREPASTERDATA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::BrochurePasterData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDB641B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::BrochurePasterData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BROCHUREPASTERDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BrochurePasterData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BROCHUREPASTERDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetPasted = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetPasted { static constexpr ::std::uintptr_t rva = 0xDB634D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPasted"; using Fn = Fn_SetPasted; };
    ::System::Void SetPasted(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BROCHUREPASTERDATA_SETPASTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BROCHUREPASTERDATA_SETPASTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::NGIOBCJINOG*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xDB63DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::NGIOBCJINOG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BROCHUREPASTERDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NGIOBCJINOG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BROCHUREPASTERDATA_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateUniqueID = ::System::Void (*)(void*, ::NGIOBCJINOG*, const ::MethodInfo*);
    struct Hook_UpdateUniqueID { static constexpr ::std::uintptr_t rva = 0xDB629A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateUniqueID"; using Fn = Fn_UpdateUniqueID; };
    ::System::Void UpdateUniqueID(::NGIOBCJINOG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BROCHUREPASTERDATA_UPDATEUNIQUEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NGIOBCJINOG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BROCHUREPASTERDATA_UPDATEUNIQUEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdatePasted = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_UpdatePasted { static constexpr ::std::uintptr_t rva = 0xDB637F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdatePasted"; using Fn = Fn_UpdatePasted; };
    ::System::Void UpdatePasted(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BROCHUREPASTERDATA_UPDATEPASTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BROCHUREPASTERDATA_UPDATEPASTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xDB62DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BROCHUREPASTERDATA_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BROCHUREPASTERDATA_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPastedPosition = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_GetPastedPosition { static constexpr ::std::uintptr_t rva = 0xDB63970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPastedPosition"; using Fn = Fn_GetPastedPosition; };
    ::UnityEngine::Vector2 GetPastedPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BROCHUREPASTERDATA_GETPASTEDPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BROCHUREPASTERDATA_GETPASTEDPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPastedRotation = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetPastedRotation { static constexpr ::std::uintptr_t rva = 0xDB639B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPastedRotation"; using Fn = Fn_GetPastedRotation; };
    ::System::Single GetPastedRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BROCHUREPASTERDATA_GETPASTEDROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BROCHUREPASTERDATA_GETPASTEDROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPastedScale = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetPastedScale { static constexpr ::std::uintptr_t rva = 0xDB63A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPastedScale"; using Fn = Fn_GetPastedScale; };
    ::System::Single GetPastedScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BROCHUREPASTERDATA_GETPASTEDSCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BROCHUREPASTERDATA_GETPASTEDSCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetLocation = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_SetLocation { static constexpr ::std::uintptr_t rva = 0xDB64840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLocation"; using Fn = Fn_SetLocation; };
    ::System::Void SetLocation(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BROCHUREPASTERDATA_SETLOCATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BROCHUREPASTERDATA_SETLOCATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsLocationSame = ::System::Boolean (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_IsLocationSame { static constexpr ::std::uintptr_t rva = 0xDB63520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLocationSame"; using Fn = Fn_IsLocationSame; };
    ::System::Boolean IsLocationSame(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BROCHUREPASTERDATA_ISLOCATIONSAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BROCHUREPASTERDATA_ISLOCATIONSAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetScale = ::System::Single (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_m_GetScale { static constexpr ::std::uintptr_t rva = 0xDB647A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetScale"; using Fn = Fn_m_GetScale; };
    ::System::Single m_GetScale(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BROCHUREPASTERDATA_GETSCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BROCHUREPASTERDATA_GETSCALE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xDB64A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BROCHUREPASTERDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BROCHUREPASTERDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xDB64A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BROCHUREPASTERDATA_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BROCHUREPASTERDATA_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UniqueID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UniqueID { static constexpr ::std::uintptr_t rva = 0xDB64A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UniqueID"; using Fn = Fn_get_UniqueID; };
    ::System::UInt32 get_UniqueID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BROCHUREPASTERDATA_GET_UNIQUEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BROCHUREPASTERDATA_GET_UNIQUEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UniqueID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_UniqueID { static constexpr ::std::uintptr_t rva = 0xDB64A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UniqueID"; using Fn = Fn_set_UniqueID; };
    ::System::Void set_UniqueID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BROCHUREPASTERDATA_SET_UNIQUEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BROCHUREPASTERDATA_SET_UNIQUEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Row = ::RPG::GameCore::PasterConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xDB64A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::PasterConfigRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BROCHUREPASTERDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PasterConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BROCHUREPASTERDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Row = ::System::Void (*)(void*, ::RPG::GameCore::PasterConfigRow*, const ::MethodInfo*);
    struct Hook_set_Row { static constexpr ::std::uintptr_t rva = 0xDB64A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Row"; using Fn = Fn_set_Row; };
    ::System::Void set_Row(::RPG::GameCore::PasterConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BROCHUREPASTERDATA_SET_ROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PasterConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BROCHUREPASTERDATA_SET_ROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ItemRow = ::RPG::Client::ItemData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemRow { static constexpr ::std::uintptr_t rva = 0xDB64A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemRow"; using Fn = Fn_get_ItemRow; };
    ::RPG::Client::ItemData* get_ItemRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BROCHUREPASTERDATA_GET_ITEMROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ItemData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BROCHUREPASTERDATA_GET_ITEMROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ItemRow = ::System::Void (*)(void*, ::RPG::Client::ItemData*, const ::MethodInfo*);
    struct Hook_set_ItemRow { static constexpr ::std::uintptr_t rva = 0xDB64A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ItemRow"; using Fn = Fn_set_ItemRow; };
    ::System::Void set_ItemRow(::RPG::Client::ItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BROCHUREPASTERDATA_SET_ITEMROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BROCHUREPASTERDATA_SET_ITEMROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::GameCore::TravelBrochurePasterType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xDB64750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::GameCore::TravelBrochurePasterType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BROCHUREPASTERDATA_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TravelBrochurePasterType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BROCHUREPASTERDATA_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xDB64A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BROCHUREPASTERDATA_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BROCHUREPASTERDATA_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PasterImage = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PasterImage { static constexpr ::std::uintptr_t rva = 0xDB64B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PasterImage"; using Fn = Fn_get_PasterImage; };
    ::System::String* get_PasterImage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BROCHUREPASTERDATA_GET_PASTERIMAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BROCHUREPASTERDATA_GET_PASTERIMAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PasterText = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_PasterText { static constexpr ::std::uintptr_t rva = 0xDB64C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PasterText"; using Fn = Fn_get_PasterText; };
    ::RPG::Client::TextID get_PasterText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BROCHUREPASTERDATA_GET_PASTERTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BROCHUREPASTERDATA_GET_PASTERTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnlockHint = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockHint { static constexpr ::std::uintptr_t rva = 0xDB64C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockHint"; using Fn = Fn_get_UnlockHint; };
    ::RPG::Client::TextID get_UnlockHint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BROCHUREPASTERDATA_GET_UNLOCKHINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BROCHUREPASTERDATA_GET_UNLOCKHINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ProgressCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProgressCount { static constexpr ::std::uintptr_t rva = 0xDB64CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProgressCount"; using Fn = Fn_get_ProgressCount; };
    ::System::UInt32 get_ProgressCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BROCHUREPASTERDATA_GET_PROGRESSCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BROCHUREPASTERDATA_GET_PROGRESSCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xDB64D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlocked"; using Fn = Fn_get_IsUnlocked; };
    ::System::Boolean get_IsUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BROCHUREPASTERDATA_GET_ISUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BROCHUREPASTERDATA_GET_ISUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPasted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPasted { static constexpr ::std::uintptr_t rva = 0xDB64D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPasted"; using Fn = Fn_get_IsPasted; };
    ::System::Boolean get_IsPasted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BROCHUREPASTERDATA_GET_ISPASTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BROCHUREPASTERDATA_GET_ISPASTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsPasted = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsPasted { static constexpr ::std::uintptr_t rva = 0xDB64DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsPasted"; using Fn = Fn_set_IsPasted; };
    ::System::Void set_IsPasted(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BROCHUREPASTERDATA_SET_ISPASTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BROCHUREPASTERDATA_SET_ISPASTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BrochurePasterData) == 0x40, "BrochurePasterData size mismatch");
static_assert(offsetof(BrochurePasterData, m_ItemRow_k_u_BackingField) == 0x10, "BrochurePasterData.m_ItemRow_k_u_BackingField offset mismatch");
static_assert(offsetof(BrochurePasterData, m_Row_k_u_BackingField) == 0x18, "BrochurePasterData.m_Row_k_u_BackingField offset mismatch");
static_assert(offsetof(BrochurePasterData, m_ID_k_u_BackingField) == 0x20, "BrochurePasterData.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(BrochurePasterData, m_IsPasted_k_u_BackingField) == 0x24, "BrochurePasterData.m_IsPasted_k_u_BackingField offset mismatch");
static_assert(offsetof(BrochurePasterData, m_PastedScale) == 0x28, "BrochurePasterData.m_PastedScale offset mismatch");
static_assert(offsetof(BrochurePasterData, m_PastedPosition) == 0x2C, "BrochurePasterData.m_PastedPosition offset mismatch");
static_assert(offsetof(BrochurePasterData, m_UniqueID_k_u_BackingField) == 0x34, "BrochurePasterData.m_UniqueID_k_u_BackingField offset mismatch");
static_assert(offsetof(BrochurePasterData, m_PastedRotation) == 0x38, "BrochurePasterData.m_PastedRotation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
