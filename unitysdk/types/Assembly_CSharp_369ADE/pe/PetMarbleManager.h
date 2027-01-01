#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PETMARBLE_PETMARBLEMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xEEEA010)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0xEEE8E20)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMANAGER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xEEE9100)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMANAGER_GETMARBLEBYID_OFFSET UNITYSDK_OFFSET(0xEEE9190)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMANAGER_GETMARBLEBYPETID_OFFSET UNITYSDK_OFFSET(0xEEE9420)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMANAGER_SYNCTIMELIMITEDTRIALPETMARBLES_OFFSET UNITYSDK_OFFSET(0xEEE95D0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMANAGER_GETMARBLEBYIDINTERFACE_OFFSET UNITYSDK_OFFSET(0xEEE9830)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMANAGER_GETALLPETMARBLELIST_OFFSET UNITYSDK_OFFSET(0xEEE9880)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMANAGER_GETAVAILABLEMARBLELIST_OFFSET UNITYSDK_OFFSET(0xEEE98C0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMANAGER_GETAVAILABLEMARBLELISTINTERFACE_OFFSET UNITYSDK_OFFSET(0xEEE9B30)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMANAGER_REFRESHALLPETINFO_OFFSET UNITYSDK_OFFSET(0xEEE9DA0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMANAGER_INITALLPETMARBLES_OFFSET UNITYSDK_OFFSET(0xEEE8E70)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMANAGER_GET_ISALLUNLOCKED_OFFSET UNITYSDK_OFFSET(0xEEE9EC0)

namespace RPG::Client::PetMarble {
namespace offsets {
struct PetMarbleManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78088u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AllPetMarbleList = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEEEA010u;
    static constexpr ::std::uintptr_t kRva_Init = 0xEEE8E20u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xEEE9100u;
    static constexpr ::std::uintptr_t kRva_GetMarbleByID = 0xEEE9190u;
    static constexpr ::std::uintptr_t kRva_GetMarbleByPetID = 0xEEE9420u;
    static constexpr ::std::uintptr_t kRva_SyncTimeLimitedTrialPetMarbles = 0xEEE95D0u;
    static constexpr ::std::uintptr_t kRva_GetMarbleByIDInterface = 0xEEE9830u;
    static constexpr int kSlot_GetMarbleByIDInterface = 5;
    static constexpr ::std::uintptr_t kRva_GetAllPetMarbleList = 0xEEE9880u;
    static constexpr ::std::uintptr_t kRva_GetAvailableMarbleList = 0xEEE98C0u;
    static constexpr ::std::uintptr_t kRva_GetAvailableMarbleListInterface = 0xEEE9B30u;
    static constexpr int kSlot_GetAvailableMarbleListInterface = 4;
    static constexpr ::std::uintptr_t kRva_RefreshAllPetInfo = 0xEEE9DA0u;
    static constexpr ::std::uintptr_t kRva_m_InitAllPetMarbles = 0xEEE8E70u;
    static constexpr ::std::uintptr_t kRva_get_IsAllUnlocked = 0xEEE9EC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PetMarbleManager_TypeDefinitionIndex = 78088u;
#pragma pack(push, 1)
class PetMarbleManager : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::PetMarble::PetMarbleData*>* m_AllPetMarbleList; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEEEA010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xEEE8E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMANAGER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMANAGER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xEEE9100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMANAGER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMANAGER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMarbleByID = ::RPG::Client::PetMarble::PetMarbleData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMarbleByID { static constexpr ::std::uintptr_t rva = 0xEEE9190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMarbleByID"; using Fn = Fn_GetMarbleByID; };
    ::RPG::Client::PetMarble::PetMarbleData* GetMarbleByID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMANAGER_GETMARBLEBYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PetMarble::PetMarbleData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMANAGER_GETMARBLEBYID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMarbleByPetID = ::RPG::Client::PetMarble::PetMarbleData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMarbleByPetID { static constexpr ::std::uintptr_t rva = 0xEEE9420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMarbleByPetID"; using Fn = Fn_GetMarbleByPetID; };
    ::RPG::Client::PetMarble::PetMarbleData* GetMarbleByPetID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMANAGER_GETMARBLEBYPETID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PetMarble::PetMarbleData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMANAGER_GETMARBLEBYPETID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncTimeLimitedTrialPetMarbles = ::System::Void (*)(void*, ::BDOBLDOOICE*, const ::MethodInfo*);
    struct Hook_SyncTimeLimitedTrialPetMarbles { static constexpr ::std::uintptr_t rva = 0xEEE95D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncTimeLimitedTrialPetMarbles"; using Fn = Fn_SyncTimeLimitedTrialPetMarbles; };
    ::System::Void SyncTimeLimitedTrialPetMarbles(::BDOBLDOOICE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMANAGER_SYNCTIMELIMITEDTRIALPETMARBLES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BDOBLDOOICE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMANAGER_SYNCTIMELIMITEDTRIALPETMARBLES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMarbleByIDInterface = ::RPG::Client::ActivityMarble::IMarbleData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMarbleByIDInterface { static constexpr ::std::uintptr_t rva = 0xEEE9830u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetMarbleByIDInterface"; using Fn = Fn_GetMarbleByIDInterface; };
    ::RPG::Client::ActivityMarble::IMarbleData* GetMarbleByIDInterface(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMANAGER_GETMARBLEBYIDINTERFACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityMarble::IMarbleData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMANAGER_GETMARBLEBYIDINTERFACE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::ActivityMarble::IMarbleData* CallVirtual_GetMarbleByIDInterface(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::ActivityMarble::IMarbleData*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_GetAllPetMarbleList = ::Il2CppList<::RPG::Client::PetMarble::PetMarbleData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllPetMarbleList { static constexpr ::std::uintptr_t rva = 0xEEE9880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllPetMarbleList"; using Fn = Fn_GetAllPetMarbleList; };
    ::Il2CppList<::RPG::Client::PetMarble::PetMarbleData*>* GetAllPetMarbleList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMANAGER_GETALLPETMARBLELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::PetMarble::PetMarbleData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMANAGER_GETALLPETMARBLELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAvailableMarbleList = ::Il2CppList<::RPG::Client::PetMarble::PetMarbleData*>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetAvailableMarbleList { static constexpr ::std::uintptr_t rva = 0xEEE98C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvailableMarbleList"; using Fn = Fn_GetAvailableMarbleList; };
    ::Il2CppList<::RPG::Client::PetMarble::PetMarbleData*>* GetAvailableMarbleList(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMANAGER_GETAVAILABLEMARBLELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::PetMarble::PetMarbleData*>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMANAGER_GETAVAILABLEMARBLELIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAvailableMarbleListInterface = ::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetAvailableMarbleListInterface { static constexpr ::std::uintptr_t rva = 0xEEE9B30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetAvailableMarbleListInterface"; using Fn = Fn_GetAvailableMarbleListInterface; };
    ::Il2CppObject* GetAvailableMarbleListInterface(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMANAGER_GETAVAILABLEMARBLELISTINTERFACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMANAGER_GETAVAILABLEMARBLELISTINTERFACE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetAvailableMarbleListInterface(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_RefreshAllPetInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshAllPetInfo { static constexpr ::std::uintptr_t rva = 0xEEE9DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshAllPetInfo"; using Fn = Fn_RefreshAllPetInfo; };
    ::System::Void RefreshAllPetInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMANAGER_REFRESHALLPETINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMANAGER_REFRESHALLPETINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitAllPetMarbles = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitAllPetMarbles { static constexpr ::std::uintptr_t rva = 0xEEE8E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitAllPetMarbles"; using Fn = Fn_m_InitAllPetMarbles; };
    ::System::Void m_InitAllPetMarbles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMANAGER_INITALLPETMARBLES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMANAGER_INITALLPETMARBLES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsAllUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAllUnlocked { static constexpr ::std::uintptr_t rva = 0xEEE9EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAllUnlocked"; using Fn = Fn_get_IsAllUnlocked; };
    ::System::Boolean get_IsAllUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMANAGER_GET_ISALLUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMANAGER_GET_ISALLUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PetMarbleManager) == 0x18, "PetMarbleManager size mismatch");
static_assert(offsetof(PetMarbleManager, m_AllPetMarbleList) == 0x10, "PetMarbleManager.m_AllPetMarbleList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PetMarble
