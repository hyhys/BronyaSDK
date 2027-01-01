#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Utilities_806980/DateTimePro.h"

#define NIHBKNJHJGP_CTOR_OFFSET UNITYSDK_OFFSET(0xCC7A540)
#define NIHBKNJHJGP_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCC7A3F0)
#define NIHBKNJHJGP_BPLPBPMEODA_OFFSET_2 UNITYSDK_OFFSET(0xCC7A550)
#define NIHBKNJHJGP_GETITEMLIST_OFFSET UNITYSDK_OFFSET(0xCC7A6A0)
#define NIHBKNJHJGP_GETTIME_OFFSET UNITYSDK_OFFSET(0xCC7A6E0)
#define NIHBKNJHJGP_GETDATETIME_OFFSET UNITYSDK_OFFSET(0xCC7A790)
#define NIHBKNJHJGP_GETUSERNAME_OFFSET UNITYSDK_OFFSET(0xCC7A7D0)
#define NIHBKNJHJGP_ISHISTORYVALID_OFFSET UNITYSDK_OFFSET(0xCC7A880)
#define NIHBKNJHJGP_ISITEMVALID_OFFSET UNITYSDK_OFFSET(0xCC7A8C0)
#define NIHBKNJHJGP_GET_USERID_OFFSET UNITYSDK_OFFSET(0xCC7AB30)
#define NIHBKNJHJGP_SET_USERID_OFFSET UNITYSDK_OFFSET(0xCC7AB40)
#define NIHBKNJHJGP_GET_PRESENTTIME_OFFSET UNITYSDK_OFFSET(0xCC7AB50)
#define NIHBKNJHJGP_SET_PRESENTTIME_OFFSET UNITYSDK_OFFSET(0xCC7AB60)
#define NIHBKNJHJGP_GET_PRESENTPIECELIST_OFFSET UNITYSDK_OFFSET(0xCC7AB70)
#define NIHBKNJHJGP_SET_PRESENTPIECELIST_OFFSET UNITYSDK_OFFSET(0xCC7AB80)

namespace offsets {
struct NIHBKNJHJGP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69710u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PresentPieceList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_PresentTime_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_UserID_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC7A540u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xCC7A3F0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA_2 = 0xCC7A550u;
    static constexpr ::std::uintptr_t kRva_GetItemList = 0xCC7A6A0u;
    static constexpr int kSlot_GetItemList = 4;
    static constexpr ::std::uintptr_t kRva_GetTime = 0xCC7A6E0u;
    static constexpr int kSlot_GetTime = 6;
    static constexpr ::std::uintptr_t kRva_GetDateTime = 0xCC7A790u;
    static constexpr int kSlot_GetDateTime = 7;
    static constexpr ::std::uintptr_t kRva_GetUserName_ = 0xCC7A7D0u;
    static constexpr int kSlot_GetUserName_ = 8;
    static constexpr ::std::uintptr_t kRva_IsHistoryValid = 0xCC7A880u;
    static constexpr int kSlot_IsHistoryValid = 5;
    static constexpr ::std::uintptr_t kRva_IsItemValid = 0xCC7A8C0u;
    static constexpr int kSlot_IsItemValid = 9;
    static constexpr ::std::uintptr_t kRva_get_UserID = 0xCC7AB30u;
    static constexpr ::std::uintptr_t kRva_set_UserID = 0xCC7AB40u;
    static constexpr ::std::uintptr_t kRva_get_PresentTime = 0xCC7AB50u;
    static constexpr ::std::uintptr_t kRva_set_PresentTime = 0xCC7AB60u;
    static constexpr ::std::uintptr_t kRva_get_PresentPieceList = 0xCC7AB70u;
    static constexpr ::std::uintptr_t kRva_set_PresentPieceList = 0xCC7AB80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NIHBKNJHJGP_TypeDefinitionIndex = 69710u;
#pragma pack(push, 1)
class NIHBKNJHJGP : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* m_PresentPieceList_k_u_BackingField; // 0x10
    ::RPG::Client::DateTimePro m_PresentTime_k_u_BackingField; // 0x18
    ::System::UInt32 m_UserID_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC7A540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIHBKNJHJGP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIHBKNJHJGP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::NIHBKNJHJGP* (*)(::DFEPHMALKDK*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xCC7A3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::NIHBKNJHJGP* BPLPBPMEODA(::DFEPHMALKDK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIHBKNJHJGP_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NIHBKNJHJGP* (*)(::DFEPHMALKDK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIHBKNJHJGP_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA_2 = ::NIHBKNJHJGP* (*)(::IDJNDALFMFL*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA_2 { static constexpr ::std::uintptr_t rva = 0xCC7A550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA_2; };
    static ::NIHBKNJHJGP* BPLPBPMEODA_2(::IDJNDALFMFL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIHBKNJHJGP_BPLPBPMEODA_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NIHBKNJHJGP* (*)(::IDJNDALFMFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIHBKNJHJGP_BPLPBPMEODA_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetItemList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetItemList { static constexpr ::std::uintptr_t rva = 0xCC7A6A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetItemList"; using Fn = Fn_GetItemList; };
    ::Il2CppList<::System::UInt32>* GetItemList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIHBKNJHJGP_GETITEMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIHBKNJHJGP_GETITEMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::System::UInt32>* CallVirtual_GetItemList() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::System::UInt32>*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetTime = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTime { static constexpr ::std::uintptr_t rva = 0xCC7A6E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetTime"; using Fn = Fn_GetTime; };
    ::System::String* GetTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIHBKNJHJGP_GETTIME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIHBKNJHJGP_GETTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetTime() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetDateTime = ::RPG::Client::DateTimePro (*)(void*, const ::MethodInfo*);
    struct Hook_GetDateTime { static constexpr ::std::uintptr_t rva = 0xCC7A790u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetDateTime"; using Fn = Fn_GetDateTime; };
    ::RPG::Client::DateTimePro GetDateTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIHBKNJHJGP_GETDATETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DateTimePro (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIHBKNJHJGP_GETDATETIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::DateTimePro CallVirtual_GetDateTime() {
        return ::unitysdk::invoke_virtual<::RPG::Client::DateTimePro>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GetUserName_ = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetUserName_ { static constexpr ::std::uintptr_t rva = 0xCC7A7D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetUserName"; using Fn = Fn_GetUserName_; };
    ::System::String* GetUserName_(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIHBKNJHJGP_GETUSERNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIHBKNJHJGP_GETUSERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetUserName_() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_IsHistoryValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsHistoryValid { static constexpr ::std::uintptr_t rva = 0xCC7A880u; static constexpr int slot = 5; static constexpr ::std::string_view name = "IsHistoryValid"; using Fn = Fn_IsHistoryValid; };
    ::System::Boolean IsHistoryValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIHBKNJHJGP_ISHISTORYVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIHBKNJHJGP_ISHISTORYVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsHistoryValid() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_IsItemValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsItemValid { static constexpr ::std::uintptr_t rva = 0xCC7A8C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "IsItemValid"; using Fn = Fn_IsItemValid; };
    ::System::Boolean IsItemValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIHBKNJHJGP_ISITEMVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIHBKNJHJGP_ISITEMVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsItemValid() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_UserID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UserID { static constexpr ::std::uintptr_t rva = 0xCC7AB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UserID"; using Fn = Fn_get_UserID; };
    ::System::UInt32 get_UserID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIHBKNJHJGP_GET_USERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIHBKNJHJGP_GET_USERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UserID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_UserID { static constexpr ::std::uintptr_t rva = 0xCC7AB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UserID"; using Fn = Fn_set_UserID; };
    ::System::Void set_UserID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIHBKNJHJGP_SET_USERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIHBKNJHJGP_SET_USERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PresentTime = ::RPG::Client::DateTimePro (*)(void*, const ::MethodInfo*);
    struct Hook_get_PresentTime { static constexpr ::std::uintptr_t rva = 0xCC7AB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PresentTime"; using Fn = Fn_get_PresentTime; };
    ::RPG::Client::DateTimePro get_PresentTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIHBKNJHJGP_GET_PRESENTTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DateTimePro (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIHBKNJHJGP_GET_PRESENTTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PresentTime = ::System::Void (*)(void*, ::RPG::Client::DateTimePro, const ::MethodInfo*);
    struct Hook_set_PresentTime { static constexpr ::std::uintptr_t rva = 0xCC7AB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PresentTime"; using Fn = Fn_set_PresentTime; };
    ::System::Void set_PresentTime(::RPG::Client::DateTimePro a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIHBKNJHJGP_SET_PRESENTTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DateTimePro, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIHBKNJHJGP_SET_PRESENTTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PresentPieceList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PresentPieceList { static constexpr ::std::uintptr_t rva = 0xCC7AB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PresentPieceList"; using Fn = Fn_get_PresentPieceList; };
    ::Il2CppList<::System::UInt32>* get_PresentPieceList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIHBKNJHJGP_GET_PRESENTPIECELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIHBKNJHJGP_GET_PRESENTPIECELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PresentPieceList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_PresentPieceList { static constexpr ::std::uintptr_t rva = 0xCC7AB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PresentPieceList"; using Fn = Fn_set_PresentPieceList; };
    ::System::Void set_PresentPieceList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIHBKNJHJGP_SET_PRESENTPIECELIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIHBKNJHJGP_SET_PRESENTPIECELIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NIHBKNJHJGP) == 0x28, "NIHBKNJHJGP size mismatch");
static_assert(offsetof(NIHBKNJHJGP, m_PresentPieceList_k_u_BackingField) == 0x10, "NIHBKNJHJGP.m_PresentPieceList_k_u_BackingField offset mismatch");
static_assert(offsetof(NIHBKNJHJGP, m_PresentTime_k_u_BackingField) == 0x18, "NIHBKNJHJGP.m_PresentTime_k_u_BackingField offset mismatch");
static_assert(offsetof(NIHBKNJHJGP, m_UserID_k_u_BackingField) == 0x20, "NIHBKNJHJGP.m_UserID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
