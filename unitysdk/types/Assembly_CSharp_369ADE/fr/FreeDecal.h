#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/de/DecalType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_FREEDECAL_CTOR_OFFSET UNITYSDK_OFFSET(0xE3615F0)
#define RPG_CLIENT_FREEDECAL_CCTOR_OFFSET UNITYSDK_OFFSET(0xE361690)
#define RPG_CLIENT_FREEDECAL_UPDATE_OFFSET UNITYSDK_OFFSET(0xE360D70)
#define RPG_CLIENT_FREEDECAL_SETCHECKLIST_OFFSET UNITYSDK_OFFSET(0xE360F20)
#define RPG_CLIENT_FREEDECAL_ISMOVED_OFFSET UNITYSDK_OFFSET(0xE361080)
#define RPG_CLIENT_FREEDECAL_PLAYFADEIN_OFFSET UNITYSDK_OFFSET(0xE361220)
#define RPG_CLIENT_FREEDECAL_SETFINISH_OFFSET UNITYSDK_OFFSET(0xE3613A0)
#define RPG_CLIENT_FREEDECAL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE360ED0)
#define RPG_CLIENT_FREEDECAL_SET_ISFINISH_OFFSET UNITYSDK_OFFSET(0xE3615B0)
#define RPG_CLIENT_FREEDECAL_GET_ISFINISH_OFFSET UNITYSDK_OFFSET(0xE3615C0)
#define RPG_CLIENT_FREEDECAL_SET_SPEED_OFFSET UNITYSDK_OFFSET(0xE3615D0)
#define RPG_CLIENT_FREEDECAL_GET_SPEED_OFFSET UNITYSDK_OFFSET(0xE3615E0)

namespace RPG::Client {
namespace offsets {
struct FreeDecal_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72019u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsFinish_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Speed_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_DecalType = 0x20u;
    static constexpr ::std::size_t kField_DecalID = 0x24u;
    static constexpr ::std::size_t kField_IsInDecalPuzzleRegion = 0x28u;
    static constexpr ::std::size_t kField_OwnerDecalPuzzle = 0x30u;
    static constexpr ::std::size_t kField_CheckList = 0x38u;
    static constexpr ::std::size_t kField_OriginPosList = 0x40u;
    static constexpr ::std::size_t kField_DHEHFOHPELI = 0x48u;
    static constexpr ::std::uint32_t kStatic_INHDCOPAFPF = 0x6B870u;
    static constexpr ::std::uint32_t kStatic_EHJFHMEKFDI = 0x6B878u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE3615F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE361690u;
    static constexpr ::std::uintptr_t kRva_Update = 0xE360D70u;
    static constexpr ::std::uintptr_t kRva_SetCheckList = 0xE360F20u;
    static constexpr ::std::uintptr_t kRva_IsMoved = 0xE361080u;
    static constexpr ::std::uintptr_t kRva_PlayFadeIn = 0xE361220u;
    static constexpr ::std::uintptr_t kRva_SetFinish = 0xE3613A0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE360ED0u;
    static constexpr ::std::uintptr_t kRva_set_IsFinish = 0xE3615B0u;
    static constexpr ::std::uintptr_t kRva_get_IsFinish = 0xE3615C0u;
    static constexpr ::std::uintptr_t kRva_set_Speed = 0xE3615D0u;
    static constexpr ::std::uintptr_t kRva_get_Speed = 0xE3615E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FreeDecal_TypeDefinitionIndex = 72019u;
#pragma pack(push, 1)
class FreeDecal : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Boolean m_IsFinish_k_u_BackingField; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Single m_Speed_k_u_BackingField; // 0x1C
    ::RPG::GameCore::DecalType DecalType; // 0x20
    ::System::UInt32 DecalID; // 0x24
    ::System::Boolean IsInDecalPuzzleRegion; // 0x28
    ::std::uint8_t _pad_0x29[0x7];
    ::RPG::Client::DecalPuzzle* OwnerDecalPuzzle; // 0x30
    ::Il2CppArray<::UnityEngine::GameObject*>* CheckList; // 0x38
    ::Il2CppArray<::UnityEngine::Vector3>* OriginPosList; // 0x40
    ::NEOCEOCDEAF* DHEHFOHPELI; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_INHDCOPAFPF() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(FreeDecal_TypeDefinitionIndex, 0x6B870u));
    }
    [[nodiscard]] static ::System::String** StaticGet_EHJFHMEKFDI() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(FreeDecal_TypeDefinitionIndex, 0x6B878u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE3615F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FREEDECAL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FREEDECAL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE361690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FREEDECAL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FREEDECAL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE360D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FREEDECAL_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FREEDECAL_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCheckList = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::GameObject*>*, const ::MethodInfo*);
    struct Hook_SetCheckList { static constexpr ::std::uintptr_t rva = 0xE360F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCheckList"; using Fn = Fn_SetCheckList; };
    ::System::Void SetCheckList(::Il2CppArray<::UnityEngine::GameObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FREEDECAL_SETCHECKLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::GameObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FREEDECAL_SETCHECKLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsMoved = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsMoved { static constexpr ::std::uintptr_t rva = 0xE361080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMoved"; using Fn = Fn_IsMoved; };
    ::System::Boolean IsMoved(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FREEDECAL_ISMOVED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FREEDECAL_ISMOVED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayFadeIn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PlayFadeIn { static constexpr ::std::uintptr_t rva = 0xE361220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayFadeIn"; using Fn = Fn_PlayFadeIn; };
    ::System::Void PlayFadeIn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FREEDECAL_PLAYFADEIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FREEDECAL_PLAYFADEIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetFinish { static constexpr ::std::uintptr_t rva = 0xE3613A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFinish"; using Fn = Fn_SetFinish; };
    ::System::Void SetFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FREEDECAL_SETFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FREEDECAL_SETFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE360ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FREEDECAL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FREEDECAL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFinish = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFinish { static constexpr ::std::uintptr_t rva = 0xE3615B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFinish"; using Fn = Fn_set_IsFinish; };
    ::System::Void set_IsFinish(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FREEDECAL_SET_ISFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FREEDECAL_SET_ISFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinish { static constexpr ::std::uintptr_t rva = 0xE3615C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFinish"; using Fn = Fn_get_IsFinish; };
    ::System::Boolean get_IsFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FREEDECAL_GET_ISFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FREEDECAL_GET_ISFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Speed = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Speed { static constexpr ::std::uintptr_t rva = 0xE3615D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Speed"; using Fn = Fn_set_Speed; };
    ::System::Void set_Speed(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FREEDECAL_SET_SPEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FREEDECAL_SET_SPEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Speed = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Speed { static constexpr ::std::uintptr_t rva = 0xE3615E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Speed"; using Fn = Fn_get_Speed; };
    ::System::Single get_Speed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FREEDECAL_GET_SPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FREEDECAL_GET_SPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FreeDecal) == 0x50, "FreeDecal size mismatch");
static_assert(offsetof(FreeDecal, m_IsFinish_k_u_BackingField) == 0x18, "FreeDecal.m_IsFinish_k_u_BackingField offset mismatch");
static_assert(offsetof(FreeDecal, m_Speed_k_u_BackingField) == 0x1C, "FreeDecal.m_Speed_k_u_BackingField offset mismatch");
static_assert(offsetof(FreeDecal, DecalType) == 0x20, "FreeDecal.DecalType offset mismatch");
static_assert(offsetof(FreeDecal, DecalID) == 0x24, "FreeDecal.DecalID offset mismatch");
static_assert(offsetof(FreeDecal, IsInDecalPuzzleRegion) == 0x28, "FreeDecal.IsInDecalPuzzleRegion offset mismatch");
static_assert(offsetof(FreeDecal, OwnerDecalPuzzle) == 0x30, "FreeDecal.OwnerDecalPuzzle offset mismatch");
static_assert(offsetof(FreeDecal, CheckList) == 0x38, "FreeDecal.CheckList offset mismatch");
static_assert(offsetof(FreeDecal, OriginPosList) == 0x40, "FreeDecal.OriginPosList offset mismatch");
static_assert(offsetof(FreeDecal, DHEHFOHPELI) == 0x48, "FreeDecal.DHEHFOHPELI offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
