#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/hn/HNBGMOIHOAN.h"

#define RPG_CLIENT_RELICPRESETPLANDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF2A8E10)
#define RPG_CLIENT_RELICPRESETPLANDATA_GET_BELONGAVATARID_OFFSET UNITYSDK_OFFSET(0xF2A8D70)
#define RPG_CLIENT_RELICPRESETPLANDATA_SET_BELONGAVATARID_OFFSET UNITYSDK_OFFSET(0xF2A8D80)
#define RPG_CLIENT_RELICPRESETPLANDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xF2A8D90)
#define RPG_CLIENT_RELICPRESETPLANDATA_SET_NAME_OFFSET UNITYSDK_OFFSET(0xF2A8DA0)
#define RPG_CLIENT_RELICPRESETPLANDATA_GET_UNIQUEID_OFFSET UNITYSDK_OFFSET(0xF2A8DB0)
#define RPG_CLIENT_RELICPRESETPLANDATA_SET_UNIQUEID_OFFSET UNITYSDK_OFFSET(0xF2A8DC0)
#define RPG_CLIENT_RELICPRESETPLANDATA_GET_RELICUNIQUEIDS_OFFSET UNITYSDK_OFFSET(0xF2A8DD0)
#define RPG_CLIENT_RELICPRESETPLANDATA_SET_RELICUNIQUEIDS_OFFSET UNITYSDK_OFFSET(0xF2A8DE0)
#define RPG_CLIENT_RELICPRESETPLANDATA_GET_SOURCETYPE_OFFSET UNITYSDK_OFFSET(0xF2A8DF0)
#define RPG_CLIENT_RELICPRESETPLANDATA_SET_SOURCETYPE_OFFSET UNITYSDK_OFFSET(0xF2A8E00)
#define RPG_CLIENT_RELICPRESETPLANDATA_CREATEBYSERVER_OFFSET UNITYSDK_OFFSET(0xF2A4950)
#define RPG_CLIENT_RELICPRESETPLANDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xF2A65A0)
#define RPG_CLIENT_RELICPRESETPLANDATA_ISSAMEPLAN_OFFSET UNITYSDK_OFFSET(0xF2A6460)
#define RPG_CLIENT_RELICPRESETPLANDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF2A4CA0)
#define RPG_CLIENT_RELICPRESETPLANDATA_UPDATE_OFFSET UNITYSDK_OFFSET(0xF2A52B0)
#define RPG_CLIENT_RELICPRESETPLANDATA_UPDATE_OFFSET_2 UNITYSDK_OFFSET(0xF2A5260)
#define RPG_CLIENT_RELICPRESETPLANDATA_UPDATE_OFFSET_3 UNITYSDK_OFFSET(0xF2A5210)
#define RPG_CLIENT_RELICPRESETPLANDATA_UPDATERELIC_OFFSET UNITYSDK_OFFSET(0xF2A8E80)
#define RPG_CLIENT_RELICPRESETPLANDATA_ADDRELIC_OFFSET UNITYSDK_OFFSET(0xF2A8F10)

namespace RPG::Client {
namespace offsets {
struct RelicPresetPlanData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70019u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RelicUniqueIDs_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_SourceType_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_UniqueID_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_BelongAvatarID_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF2A8E10u;
    static constexpr ::std::uintptr_t kRva_get_BelongAvatarID = 0xF2A8D70u;
    static constexpr ::std::uintptr_t kRva_set_BelongAvatarID = 0xF2A8D80u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xF2A8D90u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0xF2A8DA0u;
    static constexpr ::std::uintptr_t kRva_get_UniqueID = 0xF2A8DB0u;
    static constexpr ::std::uintptr_t kRva_set_UniqueID = 0xF2A8DC0u;
    static constexpr ::std::uintptr_t kRva_get_RelicUniqueIDs = 0xF2A8DD0u;
    static constexpr ::std::uintptr_t kRva_set_RelicUniqueIDs = 0xF2A8DE0u;
    static constexpr ::std::uintptr_t kRva_get_SourceType = 0xF2A8DF0u;
    static constexpr ::std::uintptr_t kRva_set_SourceType = 0xF2A8E00u;
    static constexpr ::std::uintptr_t kRva_CreateByServer = 0xF2A4950u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF2A65A0u;
    static constexpr ::std::uintptr_t kRva_IsSamePlan = 0xF2A6460u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF2A4CA0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Update = 0xF2A52B0u;
    static constexpr ::std::uintptr_t kRva_Update_2 = 0xF2A5260u;
    static constexpr ::std::uintptr_t kRva_Update_3 = 0xF2A5210u;
    static constexpr ::std::uintptr_t kRva_UpdateRelic = 0xF2A8E80u;
    static constexpr ::std::uintptr_t kRva_AddRelic = 0xF2A8F10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RelicPresetPlanData_TypeDefinitionIndex = 70019u;
#pragma pack(push, 1)
class RelicPresetPlanData : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* m_RelicUniqueIDs_k_u_BackingField; // 0x10
    ::System::String* m_Name_k_u_BackingField; // 0x18
    ::HNBGMOIHOAN m_SourceType_k_u_BackingField; // 0x20
    ::System::UInt32 m_UniqueID_k_u_BackingField; // 0x24
    ::System::UInt32 m_BelongAvatarID_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF2A8E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETPLANDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETPLANDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BelongAvatarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BelongAvatarID { static constexpr ::std::uintptr_t rva = 0xF2A8D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BelongAvatarID"; using Fn = Fn_get_BelongAvatarID; };
    ::System::UInt32 get_BelongAvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETPLANDATA_GET_BELONGAVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETPLANDATA_GET_BELONGAVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BelongAvatarID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BelongAvatarID { static constexpr ::std::uintptr_t rva = 0xF2A8D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BelongAvatarID"; using Fn = Fn_set_BelongAvatarID; };
    ::System::Void set_BelongAvatarID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETPLANDATA_SET_BELONGAVATARID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETPLANDATA_SET_BELONGAVATARID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xF2A8D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETPLANDATA_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETPLANDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0xF2A8DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETPLANDATA_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETPLANDATA_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UniqueID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UniqueID { static constexpr ::std::uintptr_t rva = 0xF2A8DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UniqueID"; using Fn = Fn_get_UniqueID; };
    ::System::UInt32 get_UniqueID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETPLANDATA_GET_UNIQUEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETPLANDATA_GET_UNIQUEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UniqueID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_UniqueID { static constexpr ::std::uintptr_t rva = 0xF2A8DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UniqueID"; using Fn = Fn_set_UniqueID; };
    ::System::Void set_UniqueID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETPLANDATA_SET_UNIQUEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETPLANDATA_SET_UNIQUEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RelicUniqueIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RelicUniqueIDs { static constexpr ::std::uintptr_t rva = 0xF2A8DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RelicUniqueIDs"; using Fn = Fn_get_RelicUniqueIDs; };
    ::Il2CppList<::System::UInt32>* get_RelicUniqueIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETPLANDATA_GET_RELICUNIQUEIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETPLANDATA_GET_RELICUNIQUEIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RelicUniqueIDs = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_RelicUniqueIDs { static constexpr ::std::uintptr_t rva = 0xF2A8DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RelicUniqueIDs"; using Fn = Fn_set_RelicUniqueIDs; };
    ::System::Void set_RelicUniqueIDs(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETPLANDATA_SET_RELICUNIQUEIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETPLANDATA_SET_RELICUNIQUEIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SourceType = ::HNBGMOIHOAN (*)(void*, const ::MethodInfo*);
    struct Hook_get_SourceType { static constexpr ::std::uintptr_t rva = 0xF2A8DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SourceType"; using Fn = Fn_get_SourceType; };
    ::HNBGMOIHOAN get_SourceType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETPLANDATA_GET_SOURCETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HNBGMOIHOAN (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETPLANDATA_GET_SOURCETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SourceType = ::System::Void (*)(void*, ::HNBGMOIHOAN, const ::MethodInfo*);
    struct Hook_set_SourceType { static constexpr ::std::uintptr_t rva = 0xF2A8E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SourceType"; using Fn = Fn_set_SourceType; };
    ::System::Void set_SourceType(::HNBGMOIHOAN a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETPLANDATA_SET_SOURCETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HNBGMOIHOAN, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETPLANDATA_SET_SOURCETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateByServer = ::RPG::Client::RelicPresetPlanData* (*)(::PFCKBFLDHNI*, const ::MethodInfo*);
    struct Hook_CreateByServer { static constexpr ::std::uintptr_t rva = 0xF2A4950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateByServer"; using Fn = Fn_CreateByServer; };
    static ::RPG::Client::RelicPresetPlanData* CreateByServer(::PFCKBFLDHNI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETPLANDATA_CREATEBYSERVER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicPresetPlanData* (*)(::PFCKBFLDHNI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETPLANDATA_CREATEBYSERVER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::RelicPresetPlanData* (*)(::System::UInt32, ::System::String*, ::System::UInt32, ::Il2CppObject*, ::HNBGMOIHOAN, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF2A65A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::RelicPresetPlanData* Create(::System::UInt32 a1, ::System::String* a2, ::System::UInt32 a3, ::Il2CppObject* a4, ::HNBGMOIHOAN a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETPLANDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicPresetPlanData* (*)(::System::UInt32, ::System::String*, ::System::UInt32, ::Il2CppObject*, ::HNBGMOIHOAN, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETPLANDATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_IsSamePlan = ::System::Boolean (*)(void*, ::RPG::Client::RelicPresetPlanData*, const ::MethodInfo*);
    struct Hook_IsSamePlan { static constexpr ::std::uintptr_t rva = 0xF2A6460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSamePlan"; using Fn = Fn_IsSamePlan; };
    ::System::Boolean IsSamePlan(::RPG::Client::RelicPresetPlanData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETPLANDATA_ISSAMEPLAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::RelicPresetPlanData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETPLANDATA_ISSAMEPLAN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF2A4CA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETPLANDATA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETPLANDATA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Update = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF2A52B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETPLANDATA_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETPLANDATA_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update_2 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Update_2 { static constexpr ::std::uintptr_t rva = 0xF2A5260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update_2; };
    ::System::Void Update_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETPLANDATA_UPDATE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETPLANDATA_UPDATE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update_3 = ::System::Void (*)(void*, ::HNBGMOIHOAN, const ::MethodInfo*);
    struct Hook_Update_3 { static constexpr ::std::uintptr_t rva = 0xF2A5210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update_3; };
    ::System::Void Update_3(::HNBGMOIHOAN a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETPLANDATA_UPDATE_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HNBGMOIHOAN, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETPLANDATA_UPDATE_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateRelic = ::System::Void (*)(void*, ::System::Int32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdateRelic { static constexpr ::std::uintptr_t rva = 0xF2A8E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateRelic"; using Fn = Fn_UpdateRelic; };
    ::System::Void UpdateRelic(::System::Int32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETPLANDATA_UPDATERELIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETPLANDATA_UPDATERELIC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddRelic = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AddRelic { static constexpr ::std::uintptr_t rva = 0xF2A8F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddRelic"; using Fn = Fn_AddRelic; };
    ::System::Void AddRelic(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETPLANDATA_ADDRELIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETPLANDATA_ADDRELIC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RelicPresetPlanData) == 0x30, "RelicPresetPlanData size mismatch");
static_assert(offsetof(RelicPresetPlanData, m_RelicUniqueIDs_k_u_BackingField) == 0x10, "RelicPresetPlanData.m_RelicUniqueIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(RelicPresetPlanData, m_Name_k_u_BackingField) == 0x18, "RelicPresetPlanData.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(RelicPresetPlanData, m_SourceType_k_u_BackingField) == 0x20, "RelicPresetPlanData.m_SourceType_k_u_BackingField offset mismatch");
static_assert(offsetof(RelicPresetPlanData, m_UniqueID_k_u_BackingField) == 0x24, "RelicPresetPlanData.m_UniqueID_k_u_BackingField offset mismatch");
static_assert(offsetof(RelicPresetPlanData, m_BelongAvatarID_k_u_BackingField) == 0x28, "RelicPresetPlanData.m_BelongAvatarID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
