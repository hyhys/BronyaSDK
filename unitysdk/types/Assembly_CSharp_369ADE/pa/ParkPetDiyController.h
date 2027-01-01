#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pe/PetDiyCameraUsage.h"

#define RPG_CLIENT_PETDIY_PARKPETDIYCONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xEED01E0)
#define RPG_CLIENT_PETDIY_PARKPETDIYCONTROLLER_CCTOR_OFFSET UNITYSDK_OFFSET(0xEED25D0)
#define RPG_CLIENT_PETDIY_PARKPETDIYCONTROLLER_SYNCBYSERVERINFO_OFFSET UNITYSDK_OFFSET(0xEED0600)
#define RPG_CLIENT_PETDIY_PARKPETDIYCONTROLLER_GETPETDIYAREAINFOLIST_OFFSET UNITYSDK_OFFSET(0xEED0D00)
#define RPG_CLIENT_PETDIY_PARKPETDIYCONTROLLER_GETPETDIYAREAINFO_OFFSET UNITYSDK_OFFSET(0xEED0D40)
#define RPG_CLIENT_PETDIY_PARKPETDIYCONTROLLER_GETPETDIYEDITCONTROLLER_OFFSET UNITYSDK_OFFSET(0xEED0E40)
#define RPG_CLIENT_PETDIY_PARKPETDIYCONTROLLER_REQUIREPETDIYCAMERACONTROLLER_OFFSET UNITYSDK_OFFSET(0xEED1140)
#define RPG_CLIENT_PETDIY_PARKPETDIYCONTROLLER_RELEASEPETDIYCAMERACONTROLLER_OFFSET UNITYSDK_OFFSET(0xEED11E0)
#define RPG_CLIENT_PETDIY_PARKPETDIYCONTROLLER_INITENTRANCERANDOMPETS_OFFSET UNITYSDK_OFFSET(0xEED1740)
#define RPG_CLIENT_PETDIY_PARKPETDIYCONTROLLER_SETADVENTUREALLSLOTSACTIVE_OFFSET UNITYSDK_OFFSET(0xEED2290)
#define RPG_CLIENT_PETDIY_PARKPETDIYCONTROLLER_SHOWENTRANCERANDOMPETS_OFFSET UNITYSDK_OFFSET(0xEED2350)
#define RPG_CLIENT_PETDIY_PARKPETDIYCONTROLLER_CREATERANDOMENTRANCEPETS_OFFSET UNITYSDK_OFFSET(0xEED1C30)
#define RPG_CLIENT_PETDIY_PARKPETDIYCONTROLLER_HIDEENTRANCERANDOMPETS_OFFSET UNITYSDK_OFFSET(0xEED23A0)
#define RPG_CLIENT_PETDIY_PARKPETDIYCONTROLLER_DESTROYENTRANCERANDOMPETS_OFFSET UNITYSDK_OFFSET(0xEED23F0)
#define RPG_CLIENT_PETDIY_PARKPETDIYCONTROLLER_SETENTRANCERANDOMPETSVISIBLE_OFFSET UNITYSDK_OFFSET(0xEED2160)
#define RPG_CLIENT_PETDIY_PARKPETDIYCONTROLLER_INITAREAS_OFFSET UNITYSDK_OFFSET(0xEED0240)
#define RPG_CLIENT_PETDIY_PARKPETDIYCONTROLLER_SYNCBYSERVERINFO_G_GETAREAINFO_1_0_OFFSET UNITYSDK_OFFSET(0xEED0820)

namespace RPG::Client::PetDiy {
namespace offsets {
struct ParkPetDiyController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77868u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EntrancePetEntities = 0x10u;
    static constexpr ::std::size_t kField_m_PetDiyCameraController = 0x18u;
    static constexpr ::std::size_t kField_m_PetDiyAreaInfoList = 0x20u;
    static constexpr ::std::size_t kField_m_PetDiyCameraUsage = 0x28u;
    static constexpr ::std::uint32_t kStatic_m_EntranceHiddenAndRaccoonAnchorIDs = 0x30880u;
    static constexpr ::std::uint32_t kStatic_m_EntranceChimeraAnchorIDs = 0x30888u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEED01E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEED25D0u;
    static constexpr ::std::uintptr_t kRva_SyncByServerInfo = 0xEED0600u;
    static constexpr int kSlot_SyncByServerInfo = 6;
    static constexpr ::std::uintptr_t kRva_GetPetDiyAreaInfoList = 0xEED0D00u;
    static constexpr int kSlot_GetPetDiyAreaInfoList = 4;
    static constexpr ::std::uintptr_t kRva_GetPetDiyAreaInfo = 0xEED0D40u;
    static constexpr int kSlot_GetPetDiyAreaInfo = 5;
    static constexpr ::std::uintptr_t kRva_GetPetDiyEditController = 0xEED0E40u;
    static constexpr ::std::uintptr_t kRva_RequirePetDiyCameraController = 0xEED1140u;
    static constexpr ::std::uintptr_t kRva_ReleasePetDiyCameraController = 0xEED11E0u;
    static constexpr ::std::uintptr_t kRva_InitEntranceRandomPets = 0xEED1740u;
    static constexpr ::std::uintptr_t kRva_SetAdventureAllSlotsActive = 0xEED2290u;
    static constexpr ::std::uintptr_t kRva_ShowEntranceRandomPets = 0xEED2350u;
    static constexpr ::std::uintptr_t kRva_m_CreateRandomEntrancePets = 0xEED1C30u;
    static constexpr ::std::uintptr_t kRva_HideEntranceRandomPets = 0xEED23A0u;
    static constexpr ::std::uintptr_t kRva_DestroyEntranceRandomPets = 0xEED23F0u;
    static constexpr ::std::uintptr_t kRva_m_SetEntranceRandomPetsVisible = 0xEED2160u;
    static constexpr ::std::uintptr_t kRva_m_InitAreas = 0xEED0240u;
    static constexpr ::std::uintptr_t kRva_m_SyncByServerInfo_g_u_GetAreaInfo_1_0 = 0xEED0820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ParkPetDiyController_TypeDefinitionIndex = 77868u;
#pragma pack(push, 1)
class ParkPetDiyController : public ::Il2CppObject {
public:
    using u_u_O = ::RPG::Client::PetDiy::ParkPetDiyController__u_u_O;
    using u_u_c = ::RPG::Client::PetDiy::ParkPetDiyController__u_u_c;
    ::Il2CppList<::RPG::GameCore::GameEntity*>* m_EntrancePetEntities; // 0x10
    ::RPG::Client::PetDiy::PetDiyCameraController* m_PetDiyCameraController; // 0x18
    ::Il2CppList<::RPG::Client::PetDiy::PetDiyAreaInfo*>* m_PetDiyAreaInfoList; // 0x20
    ::RPG::Client::PetDiy::PetDiyCameraUsage m_PetDiyCameraUsage; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::UInt32>** StaticGet_m_EntranceHiddenAndRaccoonAnchorIDs() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::UInt32>**>(::Il2CppClass::GetStaticFieldFromIndex(ParkPetDiyController_TypeDefinitionIndex, 0x30880u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::UInt32>** StaticGet_m_EntranceChimeraAnchorIDs() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::UInt32>**>(::Il2CppClass::GetStaticFieldFromIndex(ParkPetDiyController_TypeDefinitionIndex, 0x30888u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEED01E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PARKPETDIYCONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PARKPETDIYCONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEED25D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PARKPETDIYCONTROLLER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PARKPETDIYCONTROLLER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SyncByServerInfo = ::System::Void (*)(void*, ::HHCNMGNAIBG*, const ::MethodInfo*);
    struct Hook_SyncByServerInfo { static constexpr ::std::uintptr_t rva = 0xEED0600u; static constexpr int slot = 6; static constexpr ::std::string_view name = "SyncByServerInfo"; using Fn = Fn_SyncByServerInfo; };
    ::System::Void SyncByServerInfo(::HHCNMGNAIBG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PARKPETDIYCONTROLLER_SYNCBYSERVERINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HHCNMGNAIBG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PARKPETDIYCONTROLLER_SYNCBYSERVERINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SyncByServerInfo(::HHCNMGNAIBG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_GetPetDiyAreaInfoList = ::Il2CppList<::RPG::Client::PetDiy::PetDiyAreaInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPetDiyAreaInfoList { static constexpr ::std::uintptr_t rva = 0xEED0D00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetPetDiyAreaInfoList"; using Fn = Fn_GetPetDiyAreaInfoList; };
    ::Il2CppList<::RPG::Client::PetDiy::PetDiyAreaInfo*>* GetPetDiyAreaInfoList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PARKPETDIYCONTROLLER_GETPETDIYAREAINFOLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::PetDiy::PetDiyAreaInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PARKPETDIYCONTROLLER_GETPETDIYAREAINFOLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::RPG::Client::PetDiy::PetDiyAreaInfo*>* CallVirtual_GetPetDiyAreaInfoList() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::RPG::Client::PetDiy::PetDiyAreaInfo*>*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetPetDiyAreaInfo = ::RPG::Client::PetDiy::PetDiyAreaInfo* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetPetDiyAreaInfo { static constexpr ::std::uintptr_t rva = 0xEED0D40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetPetDiyAreaInfo"; using Fn = Fn_GetPetDiyAreaInfo; };
    ::RPG::Client::PetDiy::PetDiyAreaInfo* GetPetDiyAreaInfo(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PARKPETDIYCONTROLLER_GETPETDIYAREAINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PetDiy::PetDiyAreaInfo* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PARKPETDIYCONTROLLER_GETPETDIYAREAINFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::PetDiy::PetDiyAreaInfo* CallVirtual_GetPetDiyAreaInfo(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::PetDiy::PetDiyAreaInfo*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_GetPetDiyEditController = ::RPG::Client::PetDiy::ParkPetDiyEditController* (*)(void*, ::RPG::Client::PetDiy::PetDiyAreaInfo*, const ::MethodInfo*);
    struct Hook_GetPetDiyEditController { static constexpr ::std::uintptr_t rva = 0xEED0E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPetDiyEditController"; using Fn = Fn_GetPetDiyEditController; };
    ::RPG::Client::PetDiy::ParkPetDiyEditController* GetPetDiyEditController(::RPG::Client::PetDiy::PetDiyAreaInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PARKPETDIYCONTROLLER_GETPETDIYEDITCONTROLLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PetDiy::ParkPetDiyEditController* (*)(void*, ::RPG::Client::PetDiy::PetDiyAreaInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PARKPETDIYCONTROLLER_GETPETDIYEDITCONTROLLER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RequirePetDiyCameraController = ::RPG::Client::PetDiy::PetDiyCameraController* (*)(void*, ::RPG::Client::PetDiy::PetDiyCameraUsage, const ::MethodInfo*);
    struct Hook_RequirePetDiyCameraController { static constexpr ::std::uintptr_t rva = 0xEED1140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequirePetDiyCameraController"; using Fn = Fn_RequirePetDiyCameraController; };
    ::RPG::Client::PetDiy::PetDiyCameraController* RequirePetDiyCameraController(::RPG::Client::PetDiy::PetDiyCameraUsage a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PARKPETDIYCONTROLLER_REQUIREPETDIYCAMERACONTROLLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PetDiy::PetDiyCameraController* (*)(void*, ::RPG::Client::PetDiy::PetDiyCameraUsage, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PARKPETDIYCONTROLLER_REQUIREPETDIYCAMERACONTROLLER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReleasePetDiyCameraController = ::System::Void (*)(void*, ::RPG::Client::PetDiy::PetDiyCameraUsage, const ::MethodInfo*);
    struct Hook_ReleasePetDiyCameraController { static constexpr ::std::uintptr_t rva = 0xEED11E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleasePetDiyCameraController"; using Fn = Fn_ReleasePetDiyCameraController; };
    ::System::Void ReleasePetDiyCameraController(::RPG::Client::PetDiy::PetDiyCameraUsage a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PARKPETDIYCONTROLLER_RELEASEPETDIYCAMERACONTROLLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PetDiy::PetDiyCameraUsage, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PARKPETDIYCONTROLLER_RELEASEPETDIYCAMERACONTROLLER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitEntranceRandomPets = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitEntranceRandomPets { static constexpr ::std::uintptr_t rva = 0xEED1740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitEntranceRandomPets"; using Fn = Fn_InitEntranceRandomPets; };
    ::System::Void InitEntranceRandomPets(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PARKPETDIYCONTROLLER_INITENTRANCERANDOMPETS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PARKPETDIYCONTROLLER_INITENTRANCERANDOMPETS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetAdventureAllSlotsActive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetAdventureAllSlotsActive { static constexpr ::std::uintptr_t rva = 0xEED2290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAdventureAllSlotsActive"; using Fn = Fn_SetAdventureAllSlotsActive; };
    ::System::Void SetAdventureAllSlotsActive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PARKPETDIYCONTROLLER_SETADVENTUREALLSLOTSACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PARKPETDIYCONTROLLER_SETADVENTUREALLSLOTSACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShowEntranceRandomPets = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowEntranceRandomPets { static constexpr ::std::uintptr_t rva = 0xEED2350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowEntranceRandomPets"; using Fn = Fn_ShowEntranceRandomPets; };
    ::System::Void ShowEntranceRandomPets(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PARKPETDIYCONTROLLER_SHOWENTRANCERANDOMPETS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PARKPETDIYCONTROLLER_SHOWENTRANCERANDOMPETS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateRandomEntrancePets = ::System::Void (*)(void*, ::RPG::GameCore::GameWorld*, ::Il2CppList<::System::UInt32>*, ::Il2CppObject*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_CreateRandomEntrancePets { static constexpr ::std::uintptr_t rva = 0xEED1C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateRandomEntrancePets"; using Fn = Fn_m_CreateRandomEntrancePets; };
    ::System::Void m_CreateRandomEntrancePets(::RPG::GameCore::GameWorld* a1, ::Il2CppList<::System::UInt32>* a2, ::Il2CppObject* a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PARKPETDIYCONTROLLER_CREATERANDOMENTRANCEPETS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameWorld*, ::Il2CppList<::System::UInt32>*, ::Il2CppObject*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PARKPETDIYCONTROLLER_CREATERANDOMENTRANCEPETS_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_HideEntranceRandomPets = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HideEntranceRandomPets { static constexpr ::std::uintptr_t rva = 0xEED23A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HideEntranceRandomPets"; using Fn = Fn_HideEntranceRandomPets; };
    ::System::Void HideEntranceRandomPets(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PARKPETDIYCONTROLLER_HIDEENTRANCERANDOMPETS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PARKPETDIYCONTROLLER_HIDEENTRANCERANDOMPETS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DestroyEntranceRandomPets = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DestroyEntranceRandomPets { static constexpr ::std::uintptr_t rva = 0xEED23F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyEntranceRandomPets"; using Fn = Fn_DestroyEntranceRandomPets; };
    ::System::Void DestroyEntranceRandomPets(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PARKPETDIYCONTROLLER_DESTROYENTRANCERANDOMPETS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PARKPETDIYCONTROLLER_DESTROYENTRANCERANDOMPETS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetEntranceRandomPetsVisible = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SetEntranceRandomPetsVisible { static constexpr ::std::uintptr_t rva = 0xEED2160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetEntranceRandomPetsVisible"; using Fn = Fn_m_SetEntranceRandomPetsVisible; };
    ::System::Void m_SetEntranceRandomPetsVisible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PARKPETDIYCONTROLLER_SETENTRANCERANDOMPETSVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PARKPETDIYCONTROLLER_SETENTRANCERANDOMPETSVISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitAreas = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitAreas { static constexpr ::std::uintptr_t rva = 0xEED0240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitAreas"; using Fn = Fn_m_InitAreas; };
    ::System::Void m_InitAreas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PARKPETDIYCONTROLLER_INITAREAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PARKPETDIYCONTROLLER_INITAREAS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SyncByServerInfo_g_u_GetAreaInfo_1_0 = ::HFHGPMCHDGL* (*)(::HHCNMGNAIBG*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_SyncByServerInfo_g_u_GetAreaInfo_1_0 { static constexpr ::std::uintptr_t rva = 0xEED0820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SyncByServerInfo>g__GetAreaInfo|1_0"; using Fn = Fn_m_SyncByServerInfo_g_u_GetAreaInfo_1_0; };
    static ::HFHGPMCHDGL* m_SyncByServerInfo_g_u_GetAreaInfo_1_0(::HHCNMGNAIBG* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PARKPETDIYCONTROLLER_SYNCBYSERVERINFO_G_GETAREAINFO_1_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HFHGPMCHDGL* (*)(::HHCNMGNAIBG*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PARKPETDIYCONTROLLER_SYNCBYSERVERINFO_G_GETAREAINFO_1_0_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ParkPetDiyController) == 0x30, "ParkPetDiyController size mismatch");
static_assert(offsetof(ParkPetDiyController, m_EntrancePetEntities) == 0x10, "ParkPetDiyController.m_EntrancePetEntities offset mismatch");
static_assert(offsetof(ParkPetDiyController, m_PetDiyCameraController) == 0x18, "ParkPetDiyController.m_PetDiyCameraController offset mismatch");
static_assert(offsetof(ParkPetDiyController, m_PetDiyAreaInfoList) == 0x20, "ParkPetDiyController.m_PetDiyAreaInfoList offset mismatch");
static_assert(offsetof(ParkPetDiyController, m_PetDiyCameraUsage) == 0x28, "ParkPetDiyController.m_PetDiyCameraUsage offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PetDiy
