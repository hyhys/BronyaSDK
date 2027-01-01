#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATEHANDBOOKBUFFCOLLECTION_CTOR_OFFSET UNITYSDK_OFFSET(0xE1FC7E0)
#define RPG_CLIENT_FATEHANDBOOKBUFFCOLLECTION_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE1FC7F0)
#define RPG_CLIENT_FATEHANDBOOKBUFFCOLLECTION_GENERATEBUFFHANDBOOKLIST_OFFSET UNITYSDK_OFFSET(0xE1FC880)
#define RPG_CLIENT_FATEHANDBOOKBUFFCOLLECTION_GET_BUFFITEMLIST_OFFSET UNITYSDK_OFFSET(0xE1FCBF0)

namespace RPG::Client {
namespace offsets {
struct FateHandbookBuffCollection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66701u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BuffItemList = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1FC7E0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE1FC7F0u;
    static constexpr ::std::uintptr_t kRva_m_GenerateBuffHandbookList = 0xE1FC880u;
    static constexpr ::std::uintptr_t kRva_get_BuffItemList = 0xE1FCBF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateHandbookBuffCollection_TypeDefinitionIndex = 66701u;
#pragma pack(push, 1)
class FateHandbookBuffCollection : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::FateHandbookBuffItem*>* m_BuffItemList; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1FC7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKBUFFCOLLECTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKBUFFCOLLECTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE1FC7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKBUFFCOLLECTION_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKBUFFCOLLECTION_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GenerateBuffHandbookList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_GenerateBuffHandbookList { static constexpr ::std::uintptr_t rva = 0xE1FC880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GenerateBuffHandbookList"; using Fn = Fn_m_GenerateBuffHandbookList; };
    ::System::Void m_GenerateBuffHandbookList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKBUFFCOLLECTION_GENERATEBUFFHANDBOOKLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKBUFFCOLLECTION_GENERATEBUFFHANDBOOKLIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BuffItemList = ::Il2CppList<::RPG::Client::FateHandbookBuffItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffItemList { static constexpr ::std::uintptr_t rva = 0xE1FCBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffItemList"; using Fn = Fn_get_BuffItemList; };
    ::Il2CppList<::RPG::Client::FateHandbookBuffItem*>* get_BuffItemList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKBUFFCOLLECTION_GET_BUFFITEMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::FateHandbookBuffItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKBUFFCOLLECTION_GET_BUFFITEMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateHandbookBuffCollection) == 0x18, "FateHandbookBuffCollection size mismatch");
static_assert(offsetof(FateHandbookBuffCollection, m_BuffItemList) == 0x10, "FateHandbookBuffCollection.m_BuffItemList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
