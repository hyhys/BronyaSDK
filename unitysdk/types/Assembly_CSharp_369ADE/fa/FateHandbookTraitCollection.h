#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATEHANDBOOKTRAITCOLLECTION_CTOR_OFFSET UNITYSDK_OFFSET(0xE2015D0)
#define RPG_CLIENT_FATEHANDBOOKTRAITCOLLECTION_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE2015E0)
#define RPG_CLIENT_FATEHANDBOOKTRAITCOLLECTION_GENERATETRAITHANDBOOKLIST_OFFSET UNITYSDK_OFFSET(0xE201670)
#define RPG_CLIENT_FATEHANDBOOKTRAITCOLLECTION_GET_TRAITITEMLIST_OFFSET UNITYSDK_OFFSET(0xE2019E0)

namespace RPG::Client {
namespace offsets {
struct FateHandbookTraitCollection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66710u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TraitItemList = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2015D0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE2015E0u;
    static constexpr ::std::uintptr_t kRva_m_GenerateTraitHandbookList = 0xE201670u;
    static constexpr ::std::uintptr_t kRva_get_TraitItemList = 0xE2019E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateHandbookTraitCollection_TypeDefinitionIndex = 66710u;
#pragma pack(push, 1)
class FateHandbookTraitCollection : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::FateHandbookTraitItem*>* m_TraitItemList; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2015D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKTRAITCOLLECTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKTRAITCOLLECTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE2015E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKTRAITCOLLECTION_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKTRAITCOLLECTION_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GenerateTraitHandbookList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_GenerateTraitHandbookList { static constexpr ::std::uintptr_t rva = 0xE201670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GenerateTraitHandbookList"; using Fn = Fn_m_GenerateTraitHandbookList; };
    ::System::Void m_GenerateTraitHandbookList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKTRAITCOLLECTION_GENERATETRAITHANDBOOKLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKTRAITCOLLECTION_GENERATETRAITHANDBOOKLIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TraitItemList = ::Il2CppList<::RPG::Client::FateHandbookTraitItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitItemList { static constexpr ::std::uintptr_t rva = 0xE2019E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TraitItemList"; using Fn = Fn_get_TraitItemList; };
    ::Il2CppList<::RPG::Client::FateHandbookTraitItem*>* get_TraitItemList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKTRAITCOLLECTION_GET_TRAITITEMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::FateHandbookTraitItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKTRAITCOLLECTION_GET_TRAITITEMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateHandbookTraitCollection) == 0x18, "FateHandbookTraitCollection size mismatch");
static_assert(offsetof(FateHandbookTraitCollection, m_TraitItemList) == 0x10, "FateHandbookTraitCollection.m_TraitItemList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
