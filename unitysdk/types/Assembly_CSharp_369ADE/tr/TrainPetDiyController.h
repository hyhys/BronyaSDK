#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PETDIY_TRAINPETDIYCONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xEED9CD0)
#define RPG_CLIENT_PETDIY_TRAINPETDIYCONTROLLER_SYNCBYSERVERINFO_OFFSET UNITYSDK_OFFSET(0xEEDA1C0)
#define RPG_CLIENT_PETDIY_TRAINPETDIYCONTROLLER_SYNCBYSERVERINFO_OFFSET_2 UNITYSDK_OFFSET(0xEEDA7D0)
#define RPG_CLIENT_PETDIY_TRAINPETDIYCONTROLLER_GETPETDIYAREAINFOLIST_OFFSET UNITYSDK_OFFSET(0xEEDA860)
#define RPG_CLIENT_PETDIY_TRAINPETDIYCONTROLLER_GETPETDIYEDITCONTROLLER_OFFSET UNITYSDK_OFFSET(0xEEDA8A0)
#define RPG_CLIENT_PETDIY_TRAINPETDIYCONTROLLER_GETPETDIYAREAINFO_OFFSET UNITYSDK_OFFSET(0xEEDAA50)
#define RPG_CLIENT_PETDIY_TRAINPETDIYCONTROLLER_INITAREAS_OFFSET UNITYSDK_OFFSET(0xEED9D10)
#define RPG_CLIENT_PETDIY_TRAINPETDIYCONTROLLER_GETSLOTCOUNT_OFFSET UNITYSDK_OFFSET(0xEEDAB50)
#define RPG_CLIENT_PETDIY_TRAINPETDIYCONTROLLER_SYNCBYSERVERINFO_G_GETAREAINFO_1_0_OFFSET UNITYSDK_OFFSET(0xEEDA3C0)

namespace RPG::Client::PetDiy {
namespace offsets {
struct TrainPetDiyController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77881u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PetDiyAreaInfoList = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEED9CD0u;
    static constexpr ::std::uintptr_t kRva_SyncByServerInfo = 0xEEDA1C0u;
    static constexpr int kSlot_SyncByServerInfo = 6;
    static constexpr ::std::uintptr_t kRva_SyncByServerInfo_2 = 0xEEDA7D0u;
    static constexpr ::std::uintptr_t kRva_GetPetDiyAreaInfoList = 0xEEDA860u;
    static constexpr int kSlot_GetPetDiyAreaInfoList = 4;
    static constexpr ::std::uintptr_t kRva_GetPetDiyEditController = 0xEEDA8A0u;
    static constexpr ::std::uintptr_t kRva_GetPetDiyAreaInfo = 0xEEDAA50u;
    static constexpr int kSlot_GetPetDiyAreaInfo = 5;
    static constexpr ::std::uintptr_t kRva_m_InitAreas = 0xEED9D10u;
    static constexpr ::std::uintptr_t kRva_m_GetSlotCount = 0xEEDAB50u;
    static constexpr ::std::uintptr_t kRva_m_SyncByServerInfo_g_u_GetAreaInfo_1_0 = 0xEEDA3C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPetDiyController_TypeDefinitionIndex = 77881u;
#pragma pack(push, 1)
class TrainPetDiyController : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::PetDiy::TrainPetDiyController__u_u_c;
    ::Il2CppList<::RPG::Client::PetDiy::PetDiyAreaInfo*>* m_PetDiyAreaInfoList; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEED9CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_TRAINPETDIYCONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_TRAINPETDIYCONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SyncByServerInfo = ::System::Void (*)(void*, ::HHCNMGNAIBG*, const ::MethodInfo*);
    struct Hook_SyncByServerInfo { static constexpr ::std::uintptr_t rva = 0xEEDA1C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "SyncByServerInfo"; using Fn = Fn_SyncByServerInfo; };
    ::System::Void SyncByServerInfo(::HHCNMGNAIBG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_TRAINPETDIYCONTROLLER_SYNCBYSERVERINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HHCNMGNAIBG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_TRAINPETDIYCONTROLLER_SYNCBYSERVERINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SyncByServerInfo(::HHCNMGNAIBG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_SyncByServerInfo_2 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SyncByServerInfo_2 { static constexpr ::std::uintptr_t rva = 0xEEDA7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncByServerInfo"; using Fn = Fn_SyncByServerInfo_2; };
    ::System::Void SyncByServerInfo_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_TRAINPETDIYCONTROLLER_SYNCBYSERVERINFO_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_TRAINPETDIYCONTROLLER_SYNCBYSERVERINFO_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPetDiyAreaInfoList = ::Il2CppList<::RPG::Client::PetDiy::PetDiyAreaInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPetDiyAreaInfoList { static constexpr ::std::uintptr_t rva = 0xEEDA860u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetPetDiyAreaInfoList"; using Fn = Fn_GetPetDiyAreaInfoList; };
    ::Il2CppList<::RPG::Client::PetDiy::PetDiyAreaInfo*>* GetPetDiyAreaInfoList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_TRAINPETDIYCONTROLLER_GETPETDIYAREAINFOLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::PetDiy::PetDiyAreaInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_TRAINPETDIYCONTROLLER_GETPETDIYAREAINFOLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::RPG::Client::PetDiy::PetDiyAreaInfo*>* CallVirtual_GetPetDiyAreaInfoList() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::RPG::Client::PetDiy::PetDiyAreaInfo*>*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetPetDiyEditController = ::RPG::Client::PetDiy::TrainPetDiyEditController* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPetDiyEditController { static constexpr ::std::uintptr_t rva = 0xEEDA8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPetDiyEditController"; using Fn = Fn_GetPetDiyEditController; };
    ::RPG::Client::PetDiy::TrainPetDiyEditController* GetPetDiyEditController(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_TRAINPETDIYCONTROLLER_GETPETDIYEDITCONTROLLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PetDiy::TrainPetDiyEditController* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_TRAINPETDIYCONTROLLER_GETPETDIYEDITCONTROLLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPetDiyAreaInfo = ::RPG::Client::PetDiy::PetDiyAreaInfo* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetPetDiyAreaInfo { static constexpr ::std::uintptr_t rva = 0xEEDAA50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetPetDiyAreaInfo"; using Fn = Fn_GetPetDiyAreaInfo; };
    ::RPG::Client::PetDiy::PetDiyAreaInfo* GetPetDiyAreaInfo(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_TRAINPETDIYCONTROLLER_GETPETDIYAREAINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PetDiy::PetDiyAreaInfo* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_TRAINPETDIYCONTROLLER_GETPETDIYAREAINFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::PetDiy::PetDiyAreaInfo* CallVirtual_GetPetDiyAreaInfo(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::PetDiy::PetDiyAreaInfo*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_m_InitAreas = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitAreas { static constexpr ::std::uintptr_t rva = 0xEED9D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitAreas"; using Fn = Fn_m_InitAreas; };
    ::System::Void m_InitAreas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_TRAINPETDIYCONTROLLER_INITAREAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_TRAINPETDIYCONTROLLER_INITAREAS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetSlotCount = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetSlotCount { static constexpr ::std::uintptr_t rva = 0xEEDAB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetSlotCount"; using Fn = Fn_m_GetSlotCount; };
    ::System::UInt32 m_GetSlotCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_TRAINPETDIYCONTROLLER_GETSLOTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_TRAINPETDIYCONTROLLER_GETSLOTCOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncByServerInfo_g_u_GetAreaInfo_1_0 = ::HFHGPMCHDGL* (*)(::HHCNMGNAIBG*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_SyncByServerInfo_g_u_GetAreaInfo_1_0 { static constexpr ::std::uintptr_t rva = 0xEEDA3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SyncByServerInfo>g__GetAreaInfo|1_0"; using Fn = Fn_m_SyncByServerInfo_g_u_GetAreaInfo_1_0; };
    static ::HFHGPMCHDGL* m_SyncByServerInfo_g_u_GetAreaInfo_1_0(::HHCNMGNAIBG* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_TRAINPETDIYCONTROLLER_SYNCBYSERVERINFO_G_GETAREAINFO_1_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HFHGPMCHDGL* (*)(::HHCNMGNAIBG*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_TRAINPETDIYCONTROLLER_SYNCBYSERVERINFO_G_GETAREAINFO_1_0_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPetDiyController) == 0x18, "TrainPetDiyController size mismatch");
static_assert(offsetof(TrainPetDiyController, m_PetDiyAreaInfoList) == 0x10, "TrainPetDiyController.m_PetDiyAreaInfoList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PetDiy
