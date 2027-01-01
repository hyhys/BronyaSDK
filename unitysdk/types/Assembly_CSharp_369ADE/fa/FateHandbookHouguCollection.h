#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATEHANDBOOKHOUGUCOLLECTION_CTOR_OFFSET UNITYSDK_OFFSET(0xE1FD8D0)
#define RPG_CLIENT_FATEHANDBOOKHOUGUCOLLECTION_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE1FD8E0)
#define RPG_CLIENT_FATEHANDBOOKHOUGUCOLLECTION_GENERATEHOUGUHANDBOOKLIST_OFFSET UNITYSDK_OFFSET(0xE1FD970)
#define RPG_CLIENT_FATEHANDBOOKHOUGUCOLLECTION_GET_HOUGUITEMLIST_OFFSET UNITYSDK_OFFSET(0xE1FDCD0)

namespace RPG::Client {
namespace offsets {
struct FateHandbookHouguCollection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66703u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_HouguItemList = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1FD8D0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE1FD8E0u;
    static constexpr ::std::uintptr_t kRva_m_GenerateHouguHandbookList = 0xE1FD970u;
    static constexpr ::std::uintptr_t kRva_get_HouguItemList = 0xE1FDCD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateHandbookHouguCollection_TypeDefinitionIndex = 66703u;
#pragma pack(push, 1)
class FateHandbookHouguCollection : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::FateHandbookHouguItem*>* m_HouguItemList; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1FD8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKHOUGUCOLLECTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKHOUGUCOLLECTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE1FD8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKHOUGUCOLLECTION_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKHOUGUCOLLECTION_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GenerateHouguHandbookList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_GenerateHouguHandbookList { static constexpr ::std::uintptr_t rva = 0xE1FD970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GenerateHouguHandbookList"; using Fn = Fn_m_GenerateHouguHandbookList; };
    ::System::Void m_GenerateHouguHandbookList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKHOUGUCOLLECTION_GENERATEHOUGUHANDBOOKLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKHOUGUCOLLECTION_GENERATEHOUGUHANDBOOKLIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HouguItemList = ::Il2CppList<::RPG::Client::FateHandbookHouguItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HouguItemList { static constexpr ::std::uintptr_t rva = 0xE1FDCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HouguItemList"; using Fn = Fn_get_HouguItemList; };
    ::Il2CppList<::RPG::Client::FateHandbookHouguItem*>* get_HouguItemList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKHOUGUCOLLECTION_GET_HOUGUITEMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::FateHandbookHouguItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKHOUGUCOLLECTION_GET_HOUGUITEMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateHandbookHouguCollection) == 0x18, "FateHandbookHouguCollection size mismatch");
static_assert(offsetof(FateHandbookHouguCollection, m_HouguItemList) == 0x10, "FateHandbookHouguCollection.m_HouguItemList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
