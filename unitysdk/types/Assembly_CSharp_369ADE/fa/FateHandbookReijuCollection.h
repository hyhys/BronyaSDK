#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATEHANDBOOKREIJUCOLLECTION_CTOR_OFFSET UNITYSDK_OFFSET(0xE200260)
#define RPG_CLIENT_FATEHANDBOOKREIJUCOLLECTION_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE200270)
#define RPG_CLIENT_FATEHANDBOOKREIJUCOLLECTION_GENERATEREIJUHANDBOOKLIST_OFFSET UNITYSDK_OFFSET(0xE200320)
#define RPG_CLIENT_FATEHANDBOOKREIJUCOLLECTION_GENERATEREIJUGETDAYINDEXLIST_OFFSET UNITYSDK_OFFSET(0xE200690)
#define RPG_CLIENT_FATEHANDBOOKREIJUCOLLECTION_GET_REIJUITEMLIST_OFFSET UNITYSDK_OFFSET(0xE200920)
#define RPG_CLIENT_FATEHANDBOOKREIJUCOLLECTION_GET_REIJUGETDAYINDEXLIST_OFFSET UNITYSDK_OFFSET(0xE200980)

namespace RPG::Client {
namespace offsets {
struct FateHandbookReijuCollection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66708u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ReijuGetDayIndexList = 0x10u;
    static constexpr ::std::size_t kField_m_ReijuItemList = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE200260u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE200270u;
    static constexpr ::std::uintptr_t kRva_m_GenerateReijuHandbookList = 0xE200320u;
    static constexpr ::std::uintptr_t kRva_m_GenerateReijuGetDayIndexList = 0xE200690u;
    static constexpr ::std::uintptr_t kRva_get_ReijuItemList = 0xE200920u;
    static constexpr ::std::uintptr_t kRva_get_ReijuGetDayIndexList = 0xE200980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateHandbookReijuCollection_TypeDefinitionIndex = 66708u;
#pragma pack(push, 1)
class FateHandbookReijuCollection : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* m_ReijuGetDayIndexList; // 0x10
    ::Il2CppList<::RPG::Client::FateHandbookReijuItem*>* m_ReijuItemList; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE200260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKREIJUCOLLECTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKREIJUCOLLECTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE200270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKREIJUCOLLECTION_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKREIJUCOLLECTION_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GenerateReijuHandbookList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_GenerateReijuHandbookList { static constexpr ::std::uintptr_t rva = 0xE200320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GenerateReijuHandbookList"; using Fn = Fn_m_GenerateReijuHandbookList; };
    ::System::Void m_GenerateReijuHandbookList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKREIJUCOLLECTION_GENERATEREIJUHANDBOOKLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKREIJUCOLLECTION_GENERATEREIJUHANDBOOKLIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GenerateReijuGetDayIndexList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_GenerateReijuGetDayIndexList { static constexpr ::std::uintptr_t rva = 0xE200690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GenerateReijuGetDayIndexList"; using Fn = Fn_m_GenerateReijuGetDayIndexList; };
    ::System::Void m_GenerateReijuGetDayIndexList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKREIJUCOLLECTION_GENERATEREIJUGETDAYINDEXLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKREIJUCOLLECTION_GENERATEREIJUGETDAYINDEXLIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ReijuItemList = ::Il2CppList<::RPG::Client::FateHandbookReijuItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReijuItemList { static constexpr ::std::uintptr_t rva = 0xE200920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReijuItemList"; using Fn = Fn_get_ReijuItemList; };
    ::Il2CppList<::RPG::Client::FateHandbookReijuItem*>* get_ReijuItemList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKREIJUCOLLECTION_GET_REIJUITEMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::FateHandbookReijuItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKREIJUCOLLECTION_GET_REIJUITEMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ReijuGetDayIndexList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReijuGetDayIndexList { static constexpr ::std::uintptr_t rva = 0xE200980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReijuGetDayIndexList"; using Fn = Fn_get_ReijuGetDayIndexList; };
    ::Il2CppList<::System::UInt32>* get_ReijuGetDayIndexList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKREIJUCOLLECTION_GET_REIJUGETDAYINDEXLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKREIJUCOLLECTION_GET_REIJUGETDAYINDEXLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateHandbookReijuCollection) == 0x20, "FateHandbookReijuCollection size mismatch");
static_assert(offsetof(FateHandbookReijuCollection, m_ReijuGetDayIndexList) == 0x10, "FateHandbookReijuCollection.m_ReijuGetDayIndexList offset mismatch");
static_assert(offsetof(FateHandbookReijuCollection, m_ReijuItemList) == 0x18, "FateHandbookReijuCollection.m_ReijuItemList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
