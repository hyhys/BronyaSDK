#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETOURNREPOSITORYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF4625E0)
#define RPG_CLIENT_ROGUETOURNREPOSITORYDATA_INIT_OFFSET UNITYSDK_OFFSET(0xF462970)
#define RPG_CLIENT_ROGUETOURNREPOSITORYDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF462D40)
#define RPG_CLIENT_ROGUETOURNREPOSITORYDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xF463000)
#define RPG_CLIENT_ROGUETOURNREPOSITORYDATA_GETFORMULASTORYDATA_OFFSET UNITYSDK_OFFSET(0xF4639C0)
#define RPG_CLIENT_ROGUETOURNREPOSITORYDATA_GETALLFORMULASTORYDATAITEMS_OFFSET UNITYSDK_OFFSET(0xF463A90)
#define RPG_CLIENT_ROGUETOURNREPOSITORYDATA_ISSHOWNEWREDDOT_OFFSET UNITYSDK_OFFSET(0xF463E70)

namespace RPG::Client {
namespace offsets {
struct RogueTournRepositoryData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70921u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FormulaStoryDatas = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4625E0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF462970u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF462D40u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF463000u;
    static constexpr ::std::uintptr_t kRva_GetFormulaStoryData = 0xF4639C0u;
    static constexpr ::std::uintptr_t kRva_GetAllFormulaStoryDataItems = 0xF463A90u;
    static constexpr ::std::uintptr_t kRva_IsShowNewRedDot = 0xF463E70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournRepositoryData_TypeDefinitionIndex = 70921u;
#pragma pack(push, 1)
class RogueTournRepositoryData : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::RPG::GameCore::RogueTournMode, ::RPG::Client::RogueTournRepositoryFormulaStoryData*>* m_FormulaStoryDatas; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4625E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNREPOSITORYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNREPOSITORYDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF462970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNREPOSITORYDATA_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNREPOSITORYDATA_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF462D40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNREPOSITORYDATA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNREPOSITORYDATA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::GINKCKNPFDA*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF463000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::GINKCKNPFDA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNREPOSITORYDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GINKCKNPFDA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNREPOSITORYDATA_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFormulaStoryData = ::RPG::Client::RogueTournRepositoryFormulaStoryData* (*)(void*, ::RPG::GameCore::RogueTournMode, const ::MethodInfo*);
    struct Hook_GetFormulaStoryData { static constexpr ::std::uintptr_t rva = 0xF4639C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFormulaStoryData"; using Fn = Fn_GetFormulaStoryData; };
    ::RPG::Client::RogueTournRepositoryFormulaStoryData* GetFormulaStoryData(::RPG::GameCore::RogueTournMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNREPOSITORYDATA_GETFORMULASTORYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournRepositoryFormulaStoryData* (*)(void*, ::RPG::GameCore::RogueTournMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNREPOSITORYDATA_GETFORMULASTORYDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAllFormulaStoryDataItems = ::Il2CppList<::RPG::Client::RogueTournRepositoryFormulaStoryDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllFormulaStoryDataItems { static constexpr ::std::uintptr_t rva = 0xF463A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllFormulaStoryDataItems"; using Fn = Fn_GetAllFormulaStoryDataItems; };
    ::Il2CppList<::RPG::Client::RogueTournRepositoryFormulaStoryDataItem*>* GetAllFormulaStoryDataItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNREPOSITORYDATA_GETALLFORMULASTORYDATAITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueTournRepositoryFormulaStoryDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNREPOSITORYDATA_GETALLFORMULASTORYDATAITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsShowNewRedDot = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsShowNewRedDot { static constexpr ::std::uintptr_t rva = 0xF463E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsShowNewRedDot"; using Fn = Fn_IsShowNewRedDot; };
    ::System::Boolean IsShowNewRedDot(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNREPOSITORYDATA_ISSHOWNEWREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNREPOSITORYDATA_ISSHOWNEWREDDOT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournRepositoryData) == 0x18, "RogueTournRepositoryData size mismatch");
static_assert(offsetof(RogueTournRepositoryData, m_FormulaStoryDatas) == 0x10, "RogueTournRepositoryData.m_FormulaStoryDatas offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
