#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_BOOK_CTOR_OFFSET UNITYSDK_OFFSET(0xDB490F0)
#define RPG_CLIENT_BOOK_PROCESSDISPLAYCONFIG_OFFSET UNITYSDK_OFFSET(0xDB491E0)
#define RPG_CLIENT_BOOK_GET_BOOKID_OFFSET UNITYSDK_OFFSET(0xDB492D0)
#define RPG_CLIENT_BOOK_SET_BOOKID_OFFSET UNITYSDK_OFFSET(0xDB492E0)
#define RPG_CLIENT_BOOK_GET_ROW_OFFSET UNITYSDK_OFFSET(0xDB492F0)
#define RPG_CLIENT_BOOK_SET_ROW_OFFSET UNITYSDK_OFFSET(0xDB49300)
#define RPG_CLIENT_BOOK_GET_NAME_OFFSET UNITYSDK_OFFSET(0xDB49310)
#define RPG_CLIENT_BOOK_GET_BOOKSERIESID_OFFSET UNITYSDK_OFFSET(0xDB49380)
#define RPG_CLIENT_BOOK_GET_SERIESINDEX_OFFSET UNITYSDK_OFFSET(0xDB493D0)
#define RPG_CLIENT_BOOK_GET_BOOKCONTENT_OFFSET UNITYSDK_OFFSET(0xDB49420)
#define RPG_CLIENT_BOOK_GET_LOCALBOOKPATH_OFFSET UNITYSDK_OFFSET(0xDB49490)
#define RPG_CLIENT_BOOK_SET_LOCALBOOKPATH_OFFSET UNITYSDK_OFFSET(0xDB494A0)
#define RPG_CLIENT_BOOK_GET_LOCALBOOKIMAGEPATH_OFFSET UNITYSDK_OFFSET(0xDB494B0)
#define RPG_CLIENT_BOOK_GET_BOOKDISPLAYCONFIG_OFFSET UNITYSDK_OFFSET(0xDB49500)
#define RPG_CLIENT_BOOK_SET_BOOKDISPLAYCONFIG_OFFSET UNITYSDK_OFFSET(0xDB49510)
#define RPG_CLIENT_BOOK_GET_BOOKAUDIODATA_OFFSET UNITYSDK_OFFSET(0xDB49520)
#define RPG_CLIENT_BOOK_SET_BOOKAUDIODATA_OFFSET UNITYSDK_OFFSET(0xDB49530)
#define RPG_CLIENT_BOOK_GET_ISAVAILABLE_OFFSET UNITYSDK_OFFSET(0xDB49540)
#define RPG_CLIENT_BOOK_SET_ISAVAILABLE_OFFSET UNITYSDK_OFFSET(0xDB49550)
#define RPG_CLIENT_BOOK_GET_ISNEW_OFFSET UNITYSDK_OFFSET(0xDB49560)
#define RPG_CLIENT_BOOK_SET_ISNEW_OFFSET UNITYSDK_OFFSET(0xDB49640)

namespace RPG::Client {
namespace offsets {
struct Book_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69500u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BookDisplayConfig_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_BookAudioData_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_LocalBookPath_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Row_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_IsAvailable_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_BookID_k_u_BackingField = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB490F0u;
    static constexpr ::std::uintptr_t kRva_ProcessDisplayConfig = 0xDB491E0u;
    static constexpr ::std::uintptr_t kRva_get_BookID = 0xDB492D0u;
    static constexpr ::std::uintptr_t kRva_set_BookID = 0xDB492E0u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xDB492F0u;
    static constexpr ::std::uintptr_t kRva_set_Row = 0xDB49300u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xDB49310u;
    static constexpr ::std::uintptr_t kRva_get_BookSeriesID = 0xDB49380u;
    static constexpr ::std::uintptr_t kRva_get_SeriesIndex = 0xDB493D0u;
    static constexpr ::std::uintptr_t kRva_get_BookContent = 0xDB49420u;
    static constexpr ::std::uintptr_t kRva_get_LocalBookPath = 0xDB49490u;
    static constexpr ::std::uintptr_t kRva_set_LocalBookPath = 0xDB494A0u;
    static constexpr ::std::uintptr_t kRva_get_LocalBookImagePath = 0xDB494B0u;
    static constexpr ::std::uintptr_t kRva_get_BookDisplayConfig = 0xDB49500u;
    static constexpr ::std::uintptr_t kRva_set_BookDisplayConfig = 0xDB49510u;
    static constexpr ::std::uintptr_t kRva_get_BookAudioData = 0xDB49520u;
    static constexpr ::std::uintptr_t kRva_set_BookAudioData = 0xDB49530u;
    static constexpr ::std::uintptr_t kRva_get_IsAvailable = 0xDB49540u;
    static constexpr ::std::uintptr_t kRva_set_IsAvailable = 0xDB49550u;
    static constexpr ::std::uintptr_t kRva_get_IsNew = 0xDB49560u;
    static constexpr ::std::uintptr_t kRva_set_IsNew = 0xDB49640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Book_TypeDefinitionIndex = 69500u;
#pragma pack(push, 1)
class Book : public ::Il2CppObject {
public:
    ::RPG::Client::BookDisplayConfig* m_BookDisplayConfig_k_u_BackingField; // 0x10
    ::RPG::Client::BookAudioData* m_BookAudioData_k_u_BackingField; // 0x18
    ::System::String* m_LocalBookPath_k_u_BackingField; // 0x20
    ::RPG::GameCore::LocalbookConfigRow* m_Row_k_u_BackingField; // 0x28
    ::System::Boolean m_IsAvailable_k_u_BackingField; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::System::UInt32 m_BookID_k_u_BackingField; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB490F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ProcessDisplayConfig = ::System::Void (*)(void*, ::RPG::GameCore::BookDisplayTypeConfigRow*, const ::MethodInfo*);
    struct Hook_ProcessDisplayConfig { static constexpr ::std::uintptr_t rva = 0xDB491E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProcessDisplayConfig"; using Fn = Fn_ProcessDisplayConfig; };
    ::System::Void ProcessDisplayConfig(::RPG::GameCore::BookDisplayTypeConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOK_PROCESSDISPLAYCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BookDisplayTypeConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOK_PROCESSDISPLAYCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BookID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BookID { static constexpr ::std::uintptr_t rva = 0xDB492D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BookID"; using Fn = Fn_get_BookID; };
    ::System::UInt32 get_BookID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOK_GET_BOOKID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOK_GET_BOOKID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BookID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BookID { static constexpr ::std::uintptr_t rva = 0xDB492E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BookID"; using Fn = Fn_set_BookID; };
    ::System::Void set_BookID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOK_SET_BOOKID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOK_SET_BOOKID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Row = ::RPG::GameCore::LocalbookConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xDB492F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::LocalbookConfigRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOK_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LocalbookConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOK_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Row = ::System::Void (*)(void*, ::RPG::GameCore::LocalbookConfigRow*, const ::MethodInfo*);
    struct Hook_set_Row { static constexpr ::std::uintptr_t rva = 0xDB49300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Row"; using Fn = Fn_set_Row; };
    ::System::Void set_Row(::RPG::GameCore::LocalbookConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOK_SET_ROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LocalbookConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOK_SET_ROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xDB49310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOK_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOK_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BookSeriesID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BookSeriesID { static constexpr ::std::uintptr_t rva = 0xDB49380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BookSeriesID"; using Fn = Fn_get_BookSeriesID; };
    ::System::UInt32 get_BookSeriesID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOK_GET_BOOKSERIESID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOK_GET_BOOKSERIESID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SeriesIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SeriesIndex { static constexpr ::std::uintptr_t rva = 0xDB493D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SeriesIndex"; using Fn = Fn_get_SeriesIndex; };
    ::System::UInt32 get_SeriesIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOK_GET_SERIESINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOK_GET_SERIESINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BookContent = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_BookContent { static constexpr ::std::uintptr_t rva = 0xDB49420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BookContent"; using Fn = Fn_get_BookContent; };
    ::RPG::Client::TextID get_BookContent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOK_GET_BOOKCONTENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOK_GET_BOOKCONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LocalBookPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LocalBookPath { static constexpr ::std::uintptr_t rva = 0xDB49490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LocalBookPath"; using Fn = Fn_get_LocalBookPath; };
    ::System::String* get_LocalBookPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOK_GET_LOCALBOOKPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOK_GET_LOCALBOOKPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LocalBookPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_LocalBookPath { static constexpr ::std::uintptr_t rva = 0xDB494A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LocalBookPath"; using Fn = Fn_set_LocalBookPath; };
    ::System::Void set_LocalBookPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOK_SET_LOCALBOOKPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOK_SET_LOCALBOOKPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LocalBookImagePath = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LocalBookImagePath { static constexpr ::std::uintptr_t rva = 0xDB494B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LocalBookImagePath"; using Fn = Fn_get_LocalBookImagePath; };
    ::Il2CppArray<::System::String*>* get_LocalBookImagePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOK_GET_LOCALBOOKIMAGEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOK_GET_LOCALBOOKIMAGEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BookDisplayConfig = ::RPG::Client::BookDisplayConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BookDisplayConfig { static constexpr ::std::uintptr_t rva = 0xDB49500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BookDisplayConfig"; using Fn = Fn_get_BookDisplayConfig; };
    ::RPG::Client::BookDisplayConfig* get_BookDisplayConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOK_GET_BOOKDISPLAYCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BookDisplayConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOK_GET_BOOKDISPLAYCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BookDisplayConfig = ::System::Void (*)(void*, ::RPG::Client::BookDisplayConfig*, const ::MethodInfo*);
    struct Hook_set_BookDisplayConfig { static constexpr ::std::uintptr_t rva = 0xDB49510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BookDisplayConfig"; using Fn = Fn_set_BookDisplayConfig; };
    ::System::Void set_BookDisplayConfig(::RPG::Client::BookDisplayConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOK_SET_BOOKDISPLAYCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BookDisplayConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOK_SET_BOOKDISPLAYCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BookAudioData = ::RPG::Client::BookAudioData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BookAudioData { static constexpr ::std::uintptr_t rva = 0xDB49520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BookAudioData"; using Fn = Fn_get_BookAudioData; };
    ::RPG::Client::BookAudioData* get_BookAudioData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOK_GET_BOOKAUDIODATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BookAudioData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOK_GET_BOOKAUDIODATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BookAudioData = ::System::Void (*)(void*, ::RPG::Client::BookAudioData*, const ::MethodInfo*);
    struct Hook_set_BookAudioData { static constexpr ::std::uintptr_t rva = 0xDB49530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BookAudioData"; using Fn = Fn_set_BookAudioData; };
    ::System::Void set_BookAudioData(::RPG::Client::BookAudioData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOK_SET_BOOKAUDIODATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BookAudioData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOK_SET_BOOKAUDIODATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsAvailable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAvailable { static constexpr ::std::uintptr_t rva = 0xDB49540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAvailable"; using Fn = Fn_get_IsAvailable; };
    ::System::Boolean get_IsAvailable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOK_GET_ISAVAILABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOK_GET_ISAVAILABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsAvailable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsAvailable { static constexpr ::std::uintptr_t rva = 0xDB49550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsAvailable"; using Fn = Fn_set_IsAvailable; };
    ::System::Void set_IsAvailable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOK_SET_ISAVAILABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOK_SET_ISAVAILABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsNew = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNew { static constexpr ::std::uintptr_t rva = 0xDB49560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNew"; using Fn = Fn_get_IsNew; };
    ::System::Boolean get_IsNew(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOK_GET_ISNEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOK_GET_ISNEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsNew = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsNew { static constexpr ::std::uintptr_t rva = 0xDB49640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsNew"; using Fn = Fn_set_IsNew; };
    ::System::Void set_IsNew(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOK_SET_ISNEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOK_SET_ISNEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Book) == 0x38, "Book size mismatch");
static_assert(offsetof(Book, m_BookDisplayConfig_k_u_BackingField) == 0x10, "Book.m_BookDisplayConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(Book, m_BookAudioData_k_u_BackingField) == 0x18, "Book.m_BookAudioData_k_u_BackingField offset mismatch");
static_assert(offsetof(Book, m_LocalBookPath_k_u_BackingField) == 0x20, "Book.m_LocalBookPath_k_u_BackingField offset mismatch");
static_assert(offsetof(Book, m_Row_k_u_BackingField) == 0x28, "Book.m_Row_k_u_BackingField offset mismatch");
static_assert(offsetof(Book, m_IsAvailable_k_u_BackingField) == 0x30, "Book.m_IsAvailable_k_u_BackingField offset mismatch");
static_assert(offsetof(Book, m_BookID_k_u_BackingField) == 0x34, "Book.m_BookID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
