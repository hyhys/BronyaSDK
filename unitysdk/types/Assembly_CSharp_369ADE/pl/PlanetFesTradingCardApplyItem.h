#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pl/PlanetFesTradingCardApplyHandleType.h"
#include "unitysdk/types/RPG_Utilities_806980/DateTimePro.h"

#define RPG_CLIENT_PLANETFESTRADINGCARDAPPLYITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xF022630)
#define RPG_CLIENT_PLANETFESTRADINGCARDAPPLYITEM_CREATE_OFFSET UNITYSDK_OFFSET(0xF0224C0)
#define RPG_CLIENT_PLANETFESTRADINGCARDAPPLYITEM_CREATE_OFFSET_2 UNITYSDK_OFFSET(0xF022640)
#define RPG_CLIENT_PLANETFESTRADINGCARDAPPLYITEM_ISITEMVALID_OFFSET UNITYSDK_OFFSET(0xF0227B0)
#define RPG_CLIENT_PLANETFESTRADINGCARDAPPLYITEM_GET_USERID_OFFSET UNITYSDK_OFFSET(0xF022B90)
#define RPG_CLIENT_PLANETFESTRADINGCARDAPPLYITEM_SET_USERID_OFFSET UNITYSDK_OFFSET(0xF022BA0)
#define RPG_CLIENT_PLANETFESTRADINGCARDAPPLYITEM_GET_APPLYID_OFFSET UNITYSDK_OFFSET(0xF022BB0)
#define RPG_CLIENT_PLANETFESTRADINGCARDAPPLYITEM_SET_APPLYID_OFFSET UNITYSDK_OFFSET(0xF022BC0)
#define RPG_CLIENT_PLANETFESTRADINGCARDAPPLYITEM_GET_APPLYPIECELIST_OFFSET UNITYSDK_OFFSET(0xF022BD0)
#define RPG_CLIENT_PLANETFESTRADINGCARDAPPLYITEM_SET_APPLYPIECELIST_OFFSET UNITYSDK_OFFSET(0xF022BE0)
#define RPG_CLIENT_PLANETFESTRADINGCARDAPPLYITEM_GET_PRESENTTIME_OFFSET UNITYSDK_OFFSET(0xF022BF0)
#define RPG_CLIENT_PLANETFESTRADINGCARDAPPLYITEM_SET_PRESENTTIME_OFFSET UNITYSDK_OFFSET(0xF022C00)
#define RPG_CLIENT_PLANETFESTRADINGCARDAPPLYITEM_GET_HANDLETYPE_OFFSET UNITYSDK_OFFSET(0xF022C10)
#define RPG_CLIENT_PLANETFESTRADINGCARDAPPLYITEM_SET_HANDLETYPE_OFFSET UNITYSDK_OFFSET(0xF022C20)

namespace RPG::Client {
namespace offsets {
struct PlanetFesTradingCardApplyItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69705u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ApplyPieceList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_UserID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_PresentTime_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ApplyId_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_HandleType_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF022630u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF0224C0u;
    static constexpr ::std::uintptr_t kRva_Create_2 = 0xF022640u;
    static constexpr ::std::uintptr_t kRva_IsItemValid = 0xF0227B0u;
    static constexpr int kSlot_IsItemValid = 4;
    static constexpr ::std::uintptr_t kRva_get_UserID = 0xF022B90u;
    static constexpr ::std::uintptr_t kRva_set_UserID = 0xF022BA0u;
    static constexpr ::std::uintptr_t kRva_get_ApplyId = 0xF022BB0u;
    static constexpr ::std::uintptr_t kRva_set_ApplyId = 0xF022BC0u;
    static constexpr ::std::uintptr_t kRva_get_ApplyPieceList = 0xF022BD0u;
    static constexpr ::std::uintptr_t kRva_set_ApplyPieceList = 0xF022BE0u;
    static constexpr ::std::uintptr_t kRva_get_PresentTime = 0xF022BF0u;
    static constexpr ::std::uintptr_t kRva_set_PresentTime = 0xF022C00u;
    static constexpr ::std::uintptr_t kRva_get_HandleType = 0xF022C10u;
    static constexpr ::std::uintptr_t kRva_set_HandleType = 0xF022C20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesTradingCardApplyItem_TypeDefinitionIndex = 69705u;
#pragma pack(push, 1)
class PlanetFesTradingCardApplyItem : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* m_ApplyPieceList_k_u_BackingField; // 0x10
    ::System::UInt32 m_UserID_k_u_BackingField; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::Client::DateTimePro m_PresentTime_k_u_BackingField; // 0x20
    ::System::UInt32 m_ApplyId_k_u_BackingField; // 0x28
    ::RPG::Client::PlanetFesTradingCardApplyHandleType m_HandleType_k_u_BackingField; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF022630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDAPPLYITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDAPPLYITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::PlanetFesTradingCardApplyItem* (*)(::GMODJEECPPJ*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF0224C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::PlanetFesTradingCardApplyItem* Create(::GMODJEECPPJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDAPPLYITEM_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlanetFesTradingCardApplyItem* (*)(::GMODJEECPPJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDAPPLYITEM_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Create_2 = ::RPG::Client::PlanetFesTradingCardApplyItem* (*)(::DFEPHMALKDK*, const ::MethodInfo*);
    struct Hook_Create_2 { static constexpr ::std::uintptr_t rva = 0xF022640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_2; };
    static ::RPG::Client::PlanetFesTradingCardApplyItem* Create_2(::DFEPHMALKDK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDAPPLYITEM_CREATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlanetFesTradingCardApplyItem* (*)(::DFEPHMALKDK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDAPPLYITEM_CREATE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsItemValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsItemValid { static constexpr ::std::uintptr_t rva = 0xF0227B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IsItemValid"; using Fn = Fn_IsItemValid; };
    ::System::Boolean IsItemValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDAPPLYITEM_ISITEMVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDAPPLYITEM_ISITEMVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsItemValid() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_UserID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UserID { static constexpr ::std::uintptr_t rva = 0xF022B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UserID"; using Fn = Fn_get_UserID; };
    ::System::UInt32 get_UserID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDAPPLYITEM_GET_USERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDAPPLYITEM_GET_USERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UserID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_UserID { static constexpr ::std::uintptr_t rva = 0xF022BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UserID"; using Fn = Fn_set_UserID; };
    ::System::Void set_UserID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDAPPLYITEM_SET_USERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDAPPLYITEM_SET_USERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ApplyId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ApplyId { static constexpr ::std::uintptr_t rva = 0xF022BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ApplyId"; using Fn = Fn_get_ApplyId; };
    ::System::UInt32 get_ApplyId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDAPPLYITEM_GET_APPLYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDAPPLYITEM_GET_APPLYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ApplyId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ApplyId { static constexpr ::std::uintptr_t rva = 0xF022BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ApplyId"; using Fn = Fn_set_ApplyId; };
    ::System::Void set_ApplyId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDAPPLYITEM_SET_APPLYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDAPPLYITEM_SET_APPLYID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ApplyPieceList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ApplyPieceList { static constexpr ::std::uintptr_t rva = 0xF022BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ApplyPieceList"; using Fn = Fn_get_ApplyPieceList; };
    ::Il2CppList<::System::UInt32>* get_ApplyPieceList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDAPPLYITEM_GET_APPLYPIECELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDAPPLYITEM_GET_APPLYPIECELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ApplyPieceList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_ApplyPieceList { static constexpr ::std::uintptr_t rva = 0xF022BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ApplyPieceList"; using Fn = Fn_set_ApplyPieceList; };
    ::System::Void set_ApplyPieceList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDAPPLYITEM_SET_APPLYPIECELIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDAPPLYITEM_SET_APPLYPIECELIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PresentTime = ::RPG::Client::DateTimePro (*)(void*, const ::MethodInfo*);
    struct Hook_get_PresentTime { static constexpr ::std::uintptr_t rva = 0xF022BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PresentTime"; using Fn = Fn_get_PresentTime; };
    ::RPG::Client::DateTimePro get_PresentTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDAPPLYITEM_GET_PRESENTTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DateTimePro (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDAPPLYITEM_GET_PRESENTTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PresentTime = ::System::Void (*)(void*, ::RPG::Client::DateTimePro, const ::MethodInfo*);
    struct Hook_set_PresentTime { static constexpr ::std::uintptr_t rva = 0xF022C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PresentTime"; using Fn = Fn_set_PresentTime; };
    ::System::Void set_PresentTime(::RPG::Client::DateTimePro a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDAPPLYITEM_SET_PRESENTTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DateTimePro, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDAPPLYITEM_SET_PRESENTTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HandleType = ::RPG::Client::PlanetFesTradingCardApplyHandleType (*)(void*, const ::MethodInfo*);
    struct Hook_get_HandleType { static constexpr ::std::uintptr_t rva = 0xF022C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HandleType"; using Fn = Fn_get_HandleType; };
    ::RPG::Client::PlanetFesTradingCardApplyHandleType get_HandleType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDAPPLYITEM_GET_HANDLETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlanetFesTradingCardApplyHandleType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDAPPLYITEM_GET_HANDLETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HandleType = ::System::Void (*)(void*, ::RPG::Client::PlanetFesTradingCardApplyHandleType, const ::MethodInfo*);
    struct Hook_set_HandleType { static constexpr ::std::uintptr_t rva = 0xF022C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HandleType"; using Fn = Fn_set_HandleType; };
    ::System::Void set_HandleType(::RPG::Client::PlanetFesTradingCardApplyHandleType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDAPPLYITEM_SET_HANDLETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PlanetFesTradingCardApplyHandleType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDAPPLYITEM_SET_HANDLETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesTradingCardApplyItem) == 0x30, "PlanetFesTradingCardApplyItem size mismatch");
static_assert(offsetof(PlanetFesTradingCardApplyItem, m_ApplyPieceList_k_u_BackingField) == 0x10, "PlanetFesTradingCardApplyItem.m_ApplyPieceList_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesTradingCardApplyItem, m_UserID_k_u_BackingField) == 0x18, "PlanetFesTradingCardApplyItem.m_UserID_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesTradingCardApplyItem, m_PresentTime_k_u_BackingField) == 0x20, "PlanetFesTradingCardApplyItem.m_PresentTime_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesTradingCardApplyItem, m_ApplyId_k_u_BackingField) == 0x28, "PlanetFesTradingCardApplyItem.m_ApplyId_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesTradingCardApplyItem, m_HandleType_k_u_BackingField) == 0x2C, "PlanetFesTradingCardApplyItem.m_HandleType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
