#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_WHEELITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xF91B160)
#define RPG_CLIENT_WHEELITEM_GET_INDEXID_OFFSET UNITYSDK_OFFSET(0xF91ABA0)
#define RPG_CLIENT_WHEELITEM_GET_FUNCNAME_OFFSET UNITYSDK_OFFSET(0xF91ABC0)
#define RPG_CLIENT_WHEELITEM_GET_ORDER_OFFSET UNITYSDK_OFFSET(0xF91AC30)
#define RPG_CLIENT_WHEELITEM_GET_FOURSLOTORDER_OFFSET UNITYSDK_OFFSET(0xF91AC50)
#define RPG_CLIENT_WHEELITEM_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xF91AC70)
#define RPG_CLIENT_WHEELITEM_GET_UNLOCKID_OFFSET UNITYSDK_OFFSET(0xF91AC90)
#define RPG_CLIENT_WHEELITEM_GET_GOTOID_OFFSET UNITYSDK_OFFSET(0xF91ACF0)
#define RPG_CLIENT_WHEELITEM_GET_REDDOT_OFFSET UNITYSDK_OFFSET(0xF91AD50)
#define RPG_CLIENT_WHEELITEM_GET_ISCANSHOW_OFFSET UNITYSDK_OFFSET(0xF91ADB0)
#define RPG_CLIENT_WHEELITEM_CREATEALL_OFFSET UNITYSDK_OFFSET(0xF91ADD0)
#define RPG_CLIENT_WHEELITEM_CREATE_OFFSET UNITYSDK_OFFSET(0xF91B100)
#define RPG_CLIENT_WHEELITEM_CREATE_OFFSET_2 UNITYSDK_OFFSET(0xF91B000)
#define RPG_CLIENT_WHEELITEM_GETEIGHTWHEELDEFAULTINDEXBYORDER_OFFSET UNITYSDK_OFFSET(0xF91B170)
#define RPG_CLIENT_WHEELITEM_GETFOURWHEELDEFAULTINDEXBYORDER_OFFSET UNITYSDK_OFFSET(0xF91B310)

namespace RPG::Client {
namespace offsets {
struct WheelItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63894u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Meta = 0x10u;
    static constexpr ::std::size_t kField_m_FunctionEntrance = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF91B160u;
    static constexpr ::std::uintptr_t kRva_get_IndexID = 0xF91ABA0u;
    static constexpr ::std::uintptr_t kRva_get_FuncName = 0xF91ABC0u;
    static constexpr ::std::uintptr_t kRva_get_Order = 0xF91AC30u;
    static constexpr ::std::uintptr_t kRva_get_FourSlotOrder = 0xF91AC50u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xF91AC70u;
    static constexpr ::std::uintptr_t kRva_get_UnlockID = 0xF91AC90u;
    static constexpr ::std::uintptr_t kRva_get_GotoID = 0xF91ACF0u;
    static constexpr ::std::uintptr_t kRva_get_RedDot = 0xF91AD50u;
    static constexpr ::std::uintptr_t kRva_get_IsCanShow = 0xF91ADB0u;
    static constexpr ::std::uintptr_t kRva_CreateAll = 0xF91ADD0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF91B100u;
    static constexpr ::std::uintptr_t kRva_Create_2 = 0xF91B000u;
    static constexpr ::std::uintptr_t kRva_GetEightWheelDefaultIndexByOrder = 0xF91B170u;
    static constexpr ::std::uintptr_t kRva_GetFourWheelDefaultIndexByOrder = 0xF91B310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WheelItem_TypeDefinitionIndex = 63894u;
#pragma pack(push, 1)
class WheelItem : public ::Il2CppObject {
public:
    ::RPG::GameCore::WheelSelectConfigRow* m_Meta; // 0x10
    ::RPG::Client::FuncEntranceData* m_FunctionEntrance; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::WheelSelectConfigRow*, ::RPG::Client::FuncEntranceData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF91B160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::WheelSelectConfigRow* a1, ::RPG::Client::FuncEntranceData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WHEELITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::WheelSelectConfigRow*, ::RPG::Client::FuncEntranceData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WHEELITEM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_IndexID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_IndexID { static constexpr ::std::uintptr_t rva = 0xF91ABA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IndexID"; using Fn = Fn_get_IndexID; };
    ::System::UInt32 get_IndexID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WHEELITEM_GET_INDEXID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WHEELITEM_GET_INDEXID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FuncName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_FuncName { static constexpr ::std::uintptr_t rva = 0xF91ABC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FuncName"; using Fn = Fn_get_FuncName; };
    ::RPG::Client::TextID get_FuncName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WHEELITEM_GET_FUNCNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WHEELITEM_GET_FUNCNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Order = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Order { static constexpr ::std::uintptr_t rva = 0xF91AC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Order"; using Fn = Fn_get_Order; };
    ::System::UInt32 get_Order(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WHEELITEM_GET_ORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WHEELITEM_GET_ORDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FourSlotOrder = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FourSlotOrder { static constexpr ::std::uintptr_t rva = 0xF91AC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FourSlotOrder"; using Fn = Fn_get_FourSlotOrder; };
    ::System::UInt32 get_FourSlotOrder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WHEELITEM_GET_FOURSLOTORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WHEELITEM_GET_FOURSLOTORDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xF91AC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WHEELITEM_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WHEELITEM_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnlockID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockID { static constexpr ::std::uintptr_t rva = 0xF91AC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockID"; using Fn = Fn_get_UnlockID; };
    ::System::UInt32 get_UnlockID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WHEELITEM_GET_UNLOCKID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WHEELITEM_GET_UNLOCKID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GotoID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GotoID { static constexpr ::std::uintptr_t rva = 0xF91ACF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GotoID"; using Fn = Fn_get_GotoID; };
    ::System::UInt32 get_GotoID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WHEELITEM_GET_GOTOID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WHEELITEM_GET_GOTOID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RedDot = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RedDot { static constexpr ::std::uintptr_t rva = 0xF91AD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RedDot"; using Fn = Fn_get_RedDot; };
    ::System::String* get_RedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WHEELITEM_GET_REDDOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WHEELITEM_GET_REDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsCanShow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCanShow { static constexpr ::std::uintptr_t rva = 0xF91ADB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCanShow"; using Fn = Fn_get_IsCanShow; };
    ::System::Boolean get_IsCanShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WHEELITEM_GET_ISCANSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WHEELITEM_GET_ISCANSHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateAll = ::Il2CppList<::RPG::Client::WheelItem*>* (*)(const ::MethodInfo*);
    struct Hook_CreateAll { static constexpr ::std::uintptr_t rva = 0xF91ADD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateAll"; using Fn = Fn_CreateAll; };
    static ::Il2CppList<::RPG::Client::WheelItem*>* CreateAll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WHEELITEM_CREATEALL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::WheelItem*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WHEELITEM_CREATEALL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::WheelItem* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF91B100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::WheelItem* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WHEELITEM_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::WheelItem* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WHEELITEM_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Create_2 = ::RPG::Client::WheelItem* (*)(::RPG::GameCore::WheelSelectConfigRow*, const ::MethodInfo*);
    struct Hook_Create_2 { static constexpr ::std::uintptr_t rva = 0xF91B000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_2; };
    static ::RPG::Client::WheelItem* Create_2(::RPG::GameCore::WheelSelectConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WHEELITEM_CREATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::WheelItem* (*)(::RPG::GameCore::WheelSelectConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WHEELITEM_CREATE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetEightWheelDefaultIndexByOrder = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetEightWheelDefaultIndexByOrder { static constexpr ::std::uintptr_t rva = 0xF91B170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEightWheelDefaultIndexByOrder"; using Fn = Fn_GetEightWheelDefaultIndexByOrder; };
    static ::System::Int32 GetEightWheelDefaultIndexByOrder(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WHEELITEM_GETEIGHTWHEELDEFAULTINDEXBYORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WHEELITEM_GETEIGHTWHEELDEFAULTINDEXBYORDER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetFourWheelDefaultIndexByOrder = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetFourWheelDefaultIndexByOrder { static constexpr ::std::uintptr_t rva = 0xF91B310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFourWheelDefaultIndexByOrder"; using Fn = Fn_GetFourWheelDefaultIndexByOrder; };
    static ::System::Int32 GetFourWheelDefaultIndexByOrder(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WHEELITEM_GETFOURWHEELDEFAULTINDEXBYORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WHEELITEM_GETFOURWHEELDEFAULTINDEXBYORDER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WheelItem) == 0x20, "WheelItem size mismatch");
static_assert(offsetof(WheelItem, m_Meta) == 0x10, "WheelItem.m_Meta offset mismatch");
static_assert(offsetof(WheelItem, m_FunctionEntrance) == 0x18, "WheelItem.m_FunctionEntrance offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
