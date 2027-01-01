#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define RPG_CLIENT_NOVELMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xEE26490)
#define RPG_CLIENT_NOVELMODULE_INITBOOKSERIESANDBOOKCONFIG_OFFSET UNITYSDK_OFFSET(0xEE26540)
#define RPG_CLIENT_NOVELMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xEE26A50)
#define RPG_CLIENT_NOVELMODULE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xEE26AA0)
#define RPG_CLIENT_NOVELMODULE_GETWORLDTABS_OFFSET UNITYSDK_OFFSET(0xEE26B40)
#define RPG_CLIENT_NOVELMODULE_GETUNLOCKWORLDCONFIGS_OFFSET UNITYSDK_OFFSET(0xEE26D60)
#define RPG_CLIENT_NOVELMODULE_GETBOOKSERIESBYWORLD_OFFSET UNITYSDK_OFFSET(0xEE271B0)
#define RPG_CLIENT_NOVELMODULE_GETALLBOOKSERIES_OFFSET UNITYSDK_OFFSET(0xEE273A0)
#define RPG_CLIENT_NOVELMODULE_ISBOOKAVAILABLE_OFFSET UNITYSDK_OFFSET(0xEE27570)
#define RPG_CLIENT_NOVELMODULE_CREATEBOOKBYID_OFFSET UNITYSDK_OFFSET(0xEE27620)
#define RPG_CLIENT_NOVELMODULE_LOADBOOKCONTENT_OFFSET UNITYSDK_OFFSET(0xEE27680)
#define RPG_CLIENT_NOVELMODULE_UNLOCKBOOK_OFFSET UNITYSDK_OFFSET(0xEE280A0)
#define RPG_CLIENT_NOVELMODULE_ADDBOOKSERIES_OFFSET UNITYSDK_OFFSET(0xEE26810)
#define RPG_CLIENT_NOVELMODULE_ADDBOOK_OFFSET UNITYSDK_OFFSET(0xEE268D0)
#define RPG_CLIENT_NOVELMODULE_UNLOCKBOOK_OFFSET_2 UNITYSDK_OFFSET(0xEE280F0)
#define RPG_CLIENT_NOVELMODULE_GETWORLDCONFIGS_OFFSET UNITYSDK_OFFSET(0xEE26F70)
#define RPG_CLIENT_NOVELMODULE_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xEE28350)
#define RPG_CLIENT_NOVELMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xEE28390)

namespace RPG::Client {
namespace offsets {
struct NovelModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69509u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UnlockWorldID = 0x10u;
    static constexpr ::std::size_t kField__bookSeries = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE26490u;
    static constexpr ::std::uintptr_t kRva_InitBookSeriesAndBookConfig = 0xEE26540u;
    static constexpr ::std::uintptr_t kRva_Init = 0xEE26A50u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xEE26AA0u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_GetWorldTabs = 0xEE26B40u;
    static constexpr ::std::uintptr_t kRva_GetUnlockWorldConfigs = 0xEE26D60u;
    static constexpr ::std::uintptr_t kRva_GetBookSeriesByWorld = 0xEE271B0u;
    static constexpr ::std::uintptr_t kRva_GetAllBookSeries = 0xEE273A0u;
    static constexpr ::std::uintptr_t kRva_IsBookAvailable = 0xEE27570u;
    static constexpr ::std::uintptr_t kRva_CreateBookByID = 0xEE27620u;
    static constexpr ::std::uintptr_t kRva_LoadBookContent = 0xEE27680u;
    static constexpr ::std::uintptr_t kRva_UnLockBook = 0xEE280A0u;
    static constexpr ::std::uintptr_t kRva_m_AddBookSeries = 0xEE26810u;
    static constexpr ::std::uintptr_t kRva_m_AddBook = 0xEE268D0u;
    static constexpr ::std::uintptr_t kRva_m_UnLockBook = 0xEE280F0u;
    static constexpr ::std::uintptr_t kRva_m_GetWorldConfigs = 0xEE26F70u;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0xEE28350u;
    static constexpr int kSlot_m_AddNotifyHandlers = 9;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xEE28390u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NovelModule_TypeDefinitionIndex = 69509u;
#pragma pack(push, 1)
class NovelModule : public ::RPG::Client::BaseModule {
public:
    ::Il2CppObject* m_UnlockWorldID; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::BookSeries*>* _bookSeries; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE26490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NOVELMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NOVELMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitBookSeriesAndBookConfig = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitBookSeriesAndBookConfig { static constexpr ::std::uintptr_t rva = 0xEE26540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitBookSeriesAndBookConfig"; using Fn = Fn_InitBookSeriesAndBookConfig; };
    ::System::Void InitBookSeriesAndBookConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NOVELMODULE_INITBOOKSERIESANDBOOKCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NOVELMODULE_INITBOOKSERIESANDBOOKCONFIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xEE26A50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NOVELMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NOVELMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xEE26AA0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NOVELMODULE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NOVELMODULE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_GetWorldTabs = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::TextID>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetWorldTabs { static constexpr ::std::uintptr_t rva = 0xEE26B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWorldTabs"; using Fn = Fn_GetWorldTabs; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::TextID>* GetWorldTabs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NOVELMODULE_GETWORLDTABS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::TextID>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NOVELMODULE_GETWORLDTABS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetUnlockWorldConfigs = ::Il2CppList<::RPG::GameCore::BookSeriesWorldConfigRow*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetUnlockWorldConfigs { static constexpr ::std::uintptr_t rva = 0xEE26D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUnlockWorldConfigs"; using Fn = Fn_GetUnlockWorldConfigs; };
    ::Il2CppList<::RPG::GameCore::BookSeriesWorldConfigRow*>* GetUnlockWorldConfigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NOVELMODULE_GETUNLOCKWORLDCONFIGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::BookSeriesWorldConfigRow*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NOVELMODULE_GETUNLOCKWORLDCONFIGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBookSeriesByWorld = ::Il2CppList<::RPG::Client::BookSeries*>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetBookSeriesByWorld { static constexpr ::std::uintptr_t rva = 0xEE271B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBookSeriesByWorld"; using Fn = Fn_GetBookSeriesByWorld; };
    ::Il2CppList<::RPG::Client::BookSeries*>* GetBookSeriesByWorld(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NOVELMODULE_GETBOOKSERIESBYWORLD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::BookSeries*>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NOVELMODULE_GETBOOKSERIESBYWORLD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAllBookSeries = ::Il2CppList<::RPG::Client::BookSeries*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllBookSeries { static constexpr ::std::uintptr_t rva = 0xEE273A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllBookSeries"; using Fn = Fn_GetAllBookSeries; };
    ::Il2CppList<::RPG::Client::BookSeries*>* GetAllBookSeries(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NOVELMODULE_GETALLBOOKSERIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::BookSeries*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NOVELMODULE_GETALLBOOKSERIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsBookAvailable = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsBookAvailable { static constexpr ::std::uintptr_t rva = 0xEE27570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsBookAvailable"; using Fn = Fn_IsBookAvailable; };
    ::System::Boolean IsBookAvailable(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NOVELMODULE_ISBOOKAVAILABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NOVELMODULE_ISBOOKAVAILABLE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreateBookByID = ::RPG::Client::Book* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateBookByID { static constexpr ::std::uintptr_t rva = 0xEE27620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateBookByID"; using Fn = Fn_CreateBookByID; };
    static ::RPG::Client::Book* CreateBookByID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NOVELMODULE_CREATEBOOKBYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Book* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NOVELMODULE_CREATEBOOKBYID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LoadBookContent = ::Il2CppList<::RPG::Client::BookContentData*>* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_LoadBookContent { static constexpr ::std::uintptr_t rva = 0xEE27680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadBookContent"; using Fn = Fn_LoadBookContent; };
    static ::Il2CppList<::RPG::Client::BookContentData*>* LoadBookContent(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NOVELMODULE_LOADBOOKCONTENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::BookContentData*>* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NOVELMODULE_LOADBOOKCONTENT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_UnLockBook = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UnLockBook { static constexpr ::std::uintptr_t rva = 0xEE280A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnLockBook"; using Fn = Fn_UnLockBook; };
    ::System::Void UnLockBook(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NOVELMODULE_UNLOCKBOOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NOVELMODULE_UNLOCKBOOK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddBookSeries = ::System::Void (*)(void*, ::RPG::Client::BookSeries*, const ::MethodInfo*);
    struct Hook_m_AddBookSeries { static constexpr ::std::uintptr_t rva = 0xEE26810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddBookSeries"; using Fn = Fn_m_AddBookSeries; };
    ::System::Void m_AddBookSeries(::RPG::Client::BookSeries* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NOVELMODULE_ADDBOOKSERIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BookSeries*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NOVELMODULE_ADDBOOKSERIES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddBook = ::System::Void (*)(void*, ::RPG::Client::Book*, const ::MethodInfo*);
    struct Hook_m_AddBook { static constexpr ::std::uintptr_t rva = 0xEE268D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddBook"; using Fn = Fn_m_AddBook; };
    ::System::Void m_AddBook(::RPG::Client::Book* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NOVELMODULE_ADDBOOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Book*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NOVELMODULE_ADDBOOK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UnLockBook = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_UnLockBook { static constexpr ::std::uintptr_t rva = 0xEE280F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UnLockBook"; using Fn = Fn_m_UnLockBook; };
    ::System::Void m_UnLockBook(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NOVELMODULE_UNLOCKBOOK_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NOVELMODULE_UNLOCKBOOK_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetWorldConfigs = ::Il2CppList<::RPG::GameCore::BookSeriesWorldConfigRow*>* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetWorldConfigs { static constexpr ::std::uintptr_t rva = 0xEE26F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetWorldConfigs"; using Fn = Fn_m_GetWorldConfigs; };
    ::Il2CppList<::RPG::GameCore::BookSeriesWorldConfigRow*>* m_GetWorldConfigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NOVELMODULE_GETWORLDCONFIGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::BookSeriesWorldConfigRow*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NOVELMODULE_GETWORLDCONFIGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xEE28350u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NOVELMODULE_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NOVELMODULE_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddNotifyHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xEE28390u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NOVELMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NOVELMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NovelModule) == 0x20, "NovelModule size mismatch");
static_assert(offsetof(NovelModule, m_UnlockWorldID) == 0x10, "NovelModule.m_UnlockWorldID offset mismatch");
static_assert(offsetof(NovelModule, _bookSeries) == 0x18, "NovelModule._bookSeries offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
