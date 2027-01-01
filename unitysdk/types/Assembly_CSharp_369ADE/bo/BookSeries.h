#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bo/BookSeries__CollectStateEnum.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_BOOKSERIES_CTOR_OFFSET UNITYSDK_OFFSET(0xDB499F0)
#define RPG_CLIENT_BOOKSERIES_ADDBOOKBYID_OFFSET UNITYSDK_OFFSET(0xDB49B20)
#define RPG_CLIENT_BOOKSERIES_ADDBOOK_OFFSET UNITYSDK_OFFSET(0xDB49BD0)
#define RPG_CLIENT_BOOKSERIES_UNLOCKBOOKBYID_OFFSET UNITYSDK_OFFSET(0xDB49C80)
#define RPG_CLIENT_BOOKSERIES_GETBOOKS_OFFSET UNITYSDK_OFFSET(0xDB49DF0)
#define RPG_CLIENT_BOOKSERIES_ISBOOKAVAILABLE_OFFSET UNITYSDK_OFFSET(0xDB4A0D0)
#define RPG_CLIENT_BOOKSERIES_GETBOOKBYINDEX_OFFSET UNITYSDK_OFFSET(0xDB4A170)
#define RPG_CLIENT_BOOKSERIES_GET_BOOKSERIESID_OFFSET UNITYSDK_OFFSET(0xDB4A300)
#define RPG_CLIENT_BOOKSERIES_SET_BOOKSERIESID_OFFSET UNITYSDK_OFFSET(0xDB4A310)
#define RPG_CLIENT_BOOKSERIES_GET_NAME_OFFSET UNITYSDK_OFFSET(0xDB4A320)
#define RPG_CLIENT_BOOKSERIES_SET_NAME_OFFSET UNITYSDK_OFFSET(0xDB4A330)
#define RPG_CLIENT_BOOKSERIES_GET_COMMENTS_OFFSET UNITYSDK_OFFSET(0xDB4A340)
#define RPG_CLIENT_BOOKSERIES_SET_COMMENTS_OFFSET UNITYSDK_OFFSET(0xDB4A350)
#define RPG_CLIENT_BOOKSERIES_GET_TOTALNUM_OFFSET UNITYSDK_OFFSET(0xDB4A360)
#define RPG_CLIENT_BOOKSERIES_SET_TOTALNUM_OFFSET UNITYSDK_OFFSET(0xDB4A370)
#define RPG_CLIENT_BOOKSERIES_GET_WORLD_OFFSET UNITYSDK_OFFSET(0xDB4A380)
#define RPG_CLIENT_BOOKSERIES_SET_WORLD_OFFSET UNITYSDK_OFFSET(0xDB4A390)
#define RPG_CLIENT_BOOKSERIES_GET_WORLDNAME_OFFSET UNITYSDK_OFFSET(0xDB4A3A0)
#define RPG_CLIENT_BOOKSERIES_SET_WORLDNAME_OFFSET UNITYSDK_OFFSET(0xDB4A3B0)
#define RPG_CLIENT_BOOKSERIES_GET_CURRENTNUM_OFFSET UNITYSDK_OFFSET(0xDB4A3C0)
#define RPG_CLIENT_BOOKSERIES_SET_CURRENTNUM_OFFSET UNITYSDK_OFFSET(0xDB4A3D0)
#define RPG_CLIENT_BOOKSERIES_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xDB4A3E0)
#define RPG_CLIENT_BOOKSERIES_GET_ICONFIGUREPATH_OFFSET UNITYSDK_OFFSET(0xDB4A590)
#define RPG_CLIENT_BOOKSERIES_GET_ISAVAILABLE_OFFSET UNITYSDK_OFFSET(0xDB4A740)
#define RPG_CLIENT_BOOKSERIES_SET_ISAVAILABLE_OFFSET UNITYSDK_OFFSET(0xDB4A750)
#define RPG_CLIENT_BOOKSERIES_GET_ISSHOWINBOOKSHELF_OFFSET UNITYSDK_OFFSET(0xDB4A760)
#define RPG_CLIENT_BOOKSERIES_SET_ISSHOWINBOOKSHELF_OFFSET UNITYSDK_OFFSET(0xDB4A770)
#define RPG_CLIENT_BOOKSERIES_GET_COLLECTSTATE_OFFSET UNITYSDK_OFFSET(0xDB4A780)
#define RPG_CLIENT_BOOKSERIES_SET_COLLECTSTATE_OFFSET UNITYSDK_OFFSET(0xDB4A790)
#define RPG_CLIENT_BOOKSERIES_GET_HASAUDIOCONTENT_OFFSET UNITYSDK_OFFSET(0xDB4A7A0)
#define RPG_CLIENT_BOOKSERIES_GET_ISNEW_OFFSET UNITYSDK_OFFSET(0xDB4A8F0)

namespace RPG::Client {
namespace offsets {
struct BookSeries_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69505u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__iconFigurePath = 0x10u;
    static constexpr ::std::size_t kField__iconPath = 0x18u;
    static constexpr ::std::size_t kField_m_Books = 0x20u;
    static constexpr ::std::size_t kField_m_Comments_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_World_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_CurrentNum_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_WorldName_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_CollectState_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_TotalNum_k_u_BackingField = 0x54u;
    static constexpr ::std::size_t kField_m_BookSeriesID_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_IsShowInBookshelf_k_u_BackingField = 0x5Cu;
    static constexpr ::std::size_t kField_m_IsAvailable_k_u_BackingField = 0x5Du;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB499F0u;
    static constexpr ::std::uintptr_t kRva_AddBookByID = 0xDB49B20u;
    static constexpr ::std::uintptr_t kRva_AddBook = 0xDB49BD0u;
    static constexpr ::std::uintptr_t kRva_UnLockBookByID = 0xDB49C80u;
    static constexpr ::std::uintptr_t kRva_GetBooks = 0xDB49DF0u;
    static constexpr ::std::uintptr_t kRva_IsBookAvailable = 0xDB4A0D0u;
    static constexpr ::std::uintptr_t kRva_GetBookByIndex = 0xDB4A170u;
    static constexpr ::std::uintptr_t kRva_get_BookSeriesID = 0xDB4A300u;
    static constexpr ::std::uintptr_t kRva_set_BookSeriesID = 0xDB4A310u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xDB4A320u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0xDB4A330u;
    static constexpr ::std::uintptr_t kRva_get_Comments = 0xDB4A340u;
    static constexpr ::std::uintptr_t kRva_set_Comments = 0xDB4A350u;
    static constexpr ::std::uintptr_t kRva_get_TotalNum = 0xDB4A360u;
    static constexpr ::std::uintptr_t kRva_set_TotalNum = 0xDB4A370u;
    static constexpr ::std::uintptr_t kRva_get_World = 0xDB4A380u;
    static constexpr ::std::uintptr_t kRva_set_World = 0xDB4A390u;
    static constexpr ::std::uintptr_t kRva_get_WorldName = 0xDB4A3A0u;
    static constexpr ::std::uintptr_t kRva_set_WorldName = 0xDB4A3B0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentNum = 0xDB4A3C0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentNum = 0xDB4A3D0u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xDB4A3E0u;
    static constexpr ::std::uintptr_t kRva_get_IconFigurePath = 0xDB4A590u;
    static constexpr ::std::uintptr_t kRva_get_IsAvailable = 0xDB4A740u;
    static constexpr ::std::uintptr_t kRva_set_IsAvailable = 0xDB4A750u;
    static constexpr ::std::uintptr_t kRva_get_IsShowInBookshelf = 0xDB4A760u;
    static constexpr ::std::uintptr_t kRva_set_IsShowInBookshelf = 0xDB4A770u;
    static constexpr ::std::uintptr_t kRva_get_CollectState = 0xDB4A780u;
    static constexpr ::std::uintptr_t kRva_set_CollectState = 0xDB4A790u;
    static constexpr ::std::uintptr_t kRva_get_HasAudioContent = 0xDB4A7A0u;
    static constexpr ::std::uintptr_t kRva_get_IsNew = 0xDB4A8F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BookSeries_TypeDefinitionIndex = 69505u;
#pragma pack(push, 1)
class BookSeries : public ::Il2CppObject {
public:
    using CollectStateEnum = ::RPG::Client::BookSeries__CollectStateEnum;
    using u_u_c = ::RPG::Client::BookSeries__u_u_c;
    using u_u_c_u_DisplayClass7_0 = ::RPG::Client::BookSeries__u_u_c_u_DisplayClass7_0;
    ::System::String* _iconFigurePath; // 0x10
    ::System::String* _iconPath; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::Book*>* m_Books; // 0x20
    ::RPG::Client::TextID m_Comments_k_u_BackingField; // 0x28
    ::System::UInt32 m_World_k_u_BackingField; // 0x38
    ::System::UInt32 m_CurrentNum_k_u_BackingField; // 0x3C
    ::RPG::Client::TextID m_WorldName_k_u_BackingField; // 0x40
    ::RPG::Client::BookSeries__CollectStateEnum m_CollectState_k_u_BackingField; // 0x50
    ::System::UInt32 m_TotalNum_k_u_BackingField; // 0x54
    ::System::UInt32 m_BookSeriesID_k_u_BackingField; // 0x58
    ::System::Boolean m_IsShowInBookshelf_k_u_BackingField; // 0x5C
    ::System::Boolean m_IsAvailable_k_u_BackingField; // 0x5D
    ::std::uint8_t _pad_0x5E[0x2];
    ::RPG::Client::TextID m_Name_k_u_BackingField; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB499F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKSERIES_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKSERIES_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddBookByID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AddBookByID { static constexpr ::std::uintptr_t rva = 0xDB49B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddBookByID"; using Fn = Fn_AddBookByID; };
    ::System::Void AddBookByID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKSERIES_ADDBOOKBYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKSERIES_ADDBOOKBYID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddBook = ::System::Void (*)(void*, ::RPG::Client::Book*, const ::MethodInfo*);
    struct Hook_AddBook { static constexpr ::std::uintptr_t rva = 0xDB49BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddBook"; using Fn = Fn_AddBook; };
    ::System::Void AddBook(::RPG::Client::Book* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKSERIES_ADDBOOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Book*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKSERIES_ADDBOOK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnLockBookByID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UnLockBookByID { static constexpr ::std::uintptr_t rva = 0xDB49C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnLockBookByID"; using Fn = Fn_UnLockBookByID; };
    ::System::Void UnLockBookByID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKSERIES_UNLOCKBOOKBYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKSERIES_UNLOCKBOOKBYID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetBooks = ::Il2CppList<::RPG::Client::Book*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBooks { static constexpr ::std::uintptr_t rva = 0xDB49DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBooks"; using Fn = Fn_GetBooks; };
    ::Il2CppList<::RPG::Client::Book*>* GetBooks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKSERIES_GETBOOKS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::Book*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKSERIES_GETBOOKS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsBookAvailable = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsBookAvailable { static constexpr ::std::uintptr_t rva = 0xDB4A0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsBookAvailable"; using Fn = Fn_IsBookAvailable; };
    ::System::Boolean IsBookAvailable(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKSERIES_ISBOOKAVAILABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKSERIES_ISBOOKAVAILABLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetBookByIndex = ::RPG::Client::Book* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetBookByIndex { static constexpr ::std::uintptr_t rva = 0xDB4A170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBookByIndex"; using Fn = Fn_GetBookByIndex; };
    ::RPG::Client::Book* GetBookByIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKSERIES_GETBOOKBYINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Book* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKSERIES_GETBOOKBYINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BookSeriesID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BookSeriesID { static constexpr ::std::uintptr_t rva = 0xDB4A300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BookSeriesID"; using Fn = Fn_get_BookSeriesID; };
    ::System::UInt32 get_BookSeriesID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKSERIES_GET_BOOKSERIESID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKSERIES_GET_BOOKSERIESID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BookSeriesID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BookSeriesID { static constexpr ::std::uintptr_t rva = 0xDB4A310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BookSeriesID"; using Fn = Fn_set_BookSeriesID; };
    ::System::Void set_BookSeriesID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKSERIES_SET_BOOKSERIESID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKSERIES_SET_BOOKSERIESID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xDB4A320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKSERIES_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKSERIES_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0xDB4A330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKSERIES_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKSERIES_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Comments = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Comments { static constexpr ::std::uintptr_t rva = 0xDB4A340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Comments"; using Fn = Fn_get_Comments; };
    ::RPG::Client::TextID get_Comments(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKSERIES_GET_COMMENTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKSERIES_GET_COMMENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Comments = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Comments { static constexpr ::std::uintptr_t rva = 0xDB4A350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Comments"; using Fn = Fn_set_Comments; };
    ::System::Void set_Comments(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKSERIES_SET_COMMENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKSERIES_SET_COMMENTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalNum { static constexpr ::std::uintptr_t rva = 0xDB4A360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalNum"; using Fn = Fn_get_TotalNum; };
    ::System::UInt32 get_TotalNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKSERIES_GET_TOTALNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKSERIES_GET_TOTALNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TotalNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TotalNum { static constexpr ::std::uintptr_t rva = 0xDB4A370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalNum"; using Fn = Fn_set_TotalNum; };
    ::System::Void set_TotalNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKSERIES_SET_TOTALNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKSERIES_SET_TOTALNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_World = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_World { static constexpr ::std::uintptr_t rva = 0xDB4A380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_World"; using Fn = Fn_get_World; };
    ::System::UInt32 get_World(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKSERIES_GET_WORLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKSERIES_GET_WORLD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_World = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_World { static constexpr ::std::uintptr_t rva = 0xDB4A390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_World"; using Fn = Fn_set_World; };
    ::System::Void set_World(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKSERIES_SET_WORLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKSERIES_SET_WORLD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WorldName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorldName { static constexpr ::std::uintptr_t rva = 0xDB4A3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorldName"; using Fn = Fn_get_WorldName; };
    ::RPG::Client::TextID get_WorldName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKSERIES_GET_WORLDNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKSERIES_GET_WORLDNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WorldName = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_WorldName { static constexpr ::std::uintptr_t rva = 0xDB4A3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WorldName"; using Fn = Fn_set_WorldName; };
    ::System::Void set_WorldName(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKSERIES_SET_WORLDNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKSERIES_SET_WORLDNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentNum { static constexpr ::std::uintptr_t rva = 0xDB4A3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentNum"; using Fn = Fn_get_CurrentNum; };
    ::System::UInt32 get_CurrentNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKSERIES_GET_CURRENTNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKSERIES_GET_CURRENTNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurrentNum { static constexpr ::std::uintptr_t rva = 0xDB4A3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentNum"; using Fn = Fn_set_CurrentNum; };
    ::System::Void set_CurrentNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKSERIES_SET_CURRENTNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKSERIES_SET_CURRENTNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xDB4A3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKSERIES_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKSERIES_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconFigurePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconFigurePath { static constexpr ::std::uintptr_t rva = 0xDB4A590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconFigurePath"; using Fn = Fn_get_IconFigurePath; };
    ::System::String* get_IconFigurePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKSERIES_GET_ICONFIGUREPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKSERIES_GET_ICONFIGUREPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsAvailable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAvailable { static constexpr ::std::uintptr_t rva = 0xDB4A740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAvailable"; using Fn = Fn_get_IsAvailable; };
    ::System::Boolean get_IsAvailable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKSERIES_GET_ISAVAILABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKSERIES_GET_ISAVAILABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsAvailable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsAvailable { static constexpr ::std::uintptr_t rva = 0xDB4A750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsAvailable"; using Fn = Fn_set_IsAvailable; };
    ::System::Void set_IsAvailable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKSERIES_SET_ISAVAILABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKSERIES_SET_ISAVAILABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsShowInBookshelf = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShowInBookshelf { static constexpr ::std::uintptr_t rva = 0xDB4A760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShowInBookshelf"; using Fn = Fn_get_IsShowInBookshelf; };
    ::System::Boolean get_IsShowInBookshelf(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKSERIES_GET_ISSHOWINBOOKSHELF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKSERIES_GET_ISSHOWINBOOKSHELF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsShowInBookshelf = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsShowInBookshelf { static constexpr ::std::uintptr_t rva = 0xDB4A770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsShowInBookshelf"; using Fn = Fn_set_IsShowInBookshelf; };
    ::System::Void set_IsShowInBookshelf(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKSERIES_SET_ISSHOWINBOOKSHELF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKSERIES_SET_ISSHOWINBOOKSHELF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CollectState = ::RPG::Client::BookSeries__CollectStateEnum (*)(void*, const ::MethodInfo*);
    struct Hook_get_CollectState { static constexpr ::std::uintptr_t rva = 0xDB4A780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CollectState"; using Fn = Fn_get_CollectState; };
    ::RPG::Client::BookSeries__CollectStateEnum get_CollectState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKSERIES_GET_COLLECTSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BookSeries__CollectStateEnum (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKSERIES_GET_COLLECTSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CollectState = ::System::Void (*)(void*, ::RPG::Client::BookSeries__CollectStateEnum, const ::MethodInfo*);
    struct Hook_set_CollectState { static constexpr ::std::uintptr_t rva = 0xDB4A790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CollectState"; using Fn = Fn_set_CollectState; };
    ::System::Void set_CollectState(::RPG::Client::BookSeries__CollectStateEnum a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKSERIES_SET_COLLECTSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BookSeries__CollectStateEnum, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKSERIES_SET_COLLECTSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasAudioContent = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasAudioContent { static constexpr ::std::uintptr_t rva = 0xDB4A7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasAudioContent"; using Fn = Fn_get_HasAudioContent; };
    ::System::Boolean get_HasAudioContent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKSERIES_GET_HASAUDIOCONTENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKSERIES_GET_HASAUDIOCONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsNew = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNew { static constexpr ::std::uintptr_t rva = 0xDB4A8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNew"; using Fn = Fn_get_IsNew; };
    ::System::Boolean get_IsNew(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKSERIES_GET_ISNEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKSERIES_GET_ISNEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BookSeries) == 0x70, "BookSeries size mismatch");
static_assert(offsetof(BookSeries, _iconFigurePath) == 0x10, "BookSeries._iconFigurePath offset mismatch");
static_assert(offsetof(BookSeries, _iconPath) == 0x18, "BookSeries._iconPath offset mismatch");
static_assert(offsetof(BookSeries, m_Books) == 0x20, "BookSeries.m_Books offset mismatch");
static_assert(offsetof(BookSeries, m_Comments_k_u_BackingField) == 0x28, "BookSeries.m_Comments_k_u_BackingField offset mismatch");
static_assert(offsetof(BookSeries, m_World_k_u_BackingField) == 0x38, "BookSeries.m_World_k_u_BackingField offset mismatch");
static_assert(offsetof(BookSeries, m_CurrentNum_k_u_BackingField) == 0x3C, "BookSeries.m_CurrentNum_k_u_BackingField offset mismatch");
static_assert(offsetof(BookSeries, m_WorldName_k_u_BackingField) == 0x40, "BookSeries.m_WorldName_k_u_BackingField offset mismatch");
static_assert(offsetof(BookSeries, m_CollectState_k_u_BackingField) == 0x50, "BookSeries.m_CollectState_k_u_BackingField offset mismatch");
static_assert(offsetof(BookSeries, m_TotalNum_k_u_BackingField) == 0x54, "BookSeries.m_TotalNum_k_u_BackingField offset mismatch");
static_assert(offsetof(BookSeries, m_BookSeriesID_k_u_BackingField) == 0x58, "BookSeries.m_BookSeriesID_k_u_BackingField offset mismatch");
static_assert(offsetof(BookSeries, m_IsShowInBookshelf_k_u_BackingField) == 0x5C, "BookSeries.m_IsShowInBookshelf_k_u_BackingField offset mismatch");
static_assert(offsetof(BookSeries, m_IsAvailable_k_u_BackingField) == 0x5D, "BookSeries.m_IsAvailable_k_u_BackingField offset mismatch");
static_assert(offsetof(BookSeries, m_Name_k_u_BackingField) == 0x60, "BookSeries.m_Name_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
