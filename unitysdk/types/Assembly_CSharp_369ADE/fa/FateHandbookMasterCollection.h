#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATEHANDBOOKMASTERCOLLECTION_CTOR_OFFSET UNITYSDK_OFFSET(0xE1FEB20)
#define RPG_CLIENT_FATEHANDBOOKMASTERCOLLECTION_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE1FE810)
#define RPG_CLIENT_FATEHANDBOOKMASTERCOLLECTION_GENERATEMASTERHANDBOOKLIST_OFFSET UNITYSDK_OFFSET(0xE1FEB30)
#define RPG_CLIENT_FATEHANDBOOKMASTERCOLLECTION_GET_MASTERITEMLIST_OFFSET UNITYSDK_OFFSET(0xE1FEE90)

namespace RPG::Client {
namespace offsets {
struct FateHandbookMasterCollection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66706u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MasterItemList = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1FEB20u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE1FE810u;
    static constexpr ::std::uintptr_t kRva_m_GenerateMasterHandbookList = 0xE1FEB30u;
    static constexpr ::std::uintptr_t kRva_get_MasterItemList = 0xE1FEE90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateHandbookMasterCollection_TypeDefinitionIndex = 66706u;
#pragma pack(push, 1)
class FateHandbookMasterCollection : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::FateHandbookMasterItem*>* m_MasterItemList; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1FEB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKMASTERCOLLECTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKMASTERCOLLECTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE1FE810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKMASTERCOLLECTION_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKMASTERCOLLECTION_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GenerateMasterHandbookList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_GenerateMasterHandbookList { static constexpr ::std::uintptr_t rva = 0xE1FEB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GenerateMasterHandbookList"; using Fn = Fn_m_GenerateMasterHandbookList; };
    ::System::Void m_GenerateMasterHandbookList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKMASTERCOLLECTION_GENERATEMASTERHANDBOOKLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKMASTERCOLLECTION_GENERATEMASTERHANDBOOKLIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MasterItemList = ::Il2CppList<::RPG::Client::FateHandbookMasterItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MasterItemList { static constexpr ::std::uintptr_t rva = 0xE1FEE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MasterItemList"; using Fn = Fn_get_MasterItemList; };
    ::Il2CppList<::RPG::Client::FateHandbookMasterItem*>* get_MasterItemList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKMASTERCOLLECTION_GET_MASTERITEMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::FateHandbookMasterItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKMASTERCOLLECTION_GET_MASTERITEMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateHandbookMasterCollection) == 0x18, "FateHandbookMasterCollection size mismatch");
static_assert(offsetof(FateHandbookMasterCollection, m_MasterItemList) == 0x10, "FateHandbookMasterCollection.m_MasterItemList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
