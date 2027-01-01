#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ONLINECAKECATCHSHELFDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEE321F0)
#define RPG_CLIENT_ONLINECAKECATCHSHELFDATA_CREATENORMALSHELFDATA_OFFSET UNITYSDK_OFFSET(0xEE32060)
#define RPG_CLIENT_ONLINECAKECATCHSHELFDATA_CREATESPECIALSHELFDATA_OFFSET UNITYSDK_OFFSET(0xEE32200)
#define RPG_CLIENT_ONLINECAKECATCHSHELFDATA_ISSPECIALSHELFUNLOCKSTATUSSEEN_OFFSET UNITYSDK_OFFSET(0xEE324A0)
#define RPG_CLIENT_ONLINECAKECATCHSHELFDATA_SETSPECIALSHELFUNLOCKSTATUSSEEN_OFFSET UNITYSDK_OFFSET(0xEE32500)
#define RPG_CLIENT_ONLINECAKECATCHSHELFDATA_GET_ISUSING_OFFSET UNITYSDK_OFFSET(0xEE32580)
#define RPG_CLIENT_ONLINECAKECATCHSHELFDATA_GET_CURRENTINTERACTCOUNT_OFFSET UNITYSDK_OFFSET(0xEE325C0)
#define RPG_CLIENT_ONLINECAKECATCHSHELFDATA_SET_CURRENTINTERACTCOUNT_OFFSET UNITYSDK_OFFSET(0xEE325D0)
#define RPG_CLIENT_ONLINECAKECATCHSHELFDATA_GET_SHELFICON_OFFSET UNITYSDK_OFFSET(0xEE325E0)
#define RPG_CLIENT_ONLINECAKECATCHSHELFDATA_SET_SHELFICON_OFFSET UNITYSDK_OFFSET(0xEE325F0)
#define RPG_CLIENT_ONLINECAKECATCHSHELFDATA_GET_SHELFNAME_OFFSET UNITYSDK_OFFSET(0xEE32600)
#define RPG_CLIENT_ONLINECAKECATCHSHELFDATA_SET_SHELFNAME_OFFSET UNITYSDK_OFFSET(0xEE32610)
#define RPG_CLIENT_ONLINECAKECATCHSHELFDATA_GET_ISSPECIALSHELF_OFFSET UNITYSDK_OFFSET(0xEE32620)
#define RPG_CLIENT_ONLINECAKECATCHSHELFDATA_SET_ISSPECIALSHELF_OFFSET UNITYSDK_OFFSET(0xEE32630)
#define RPG_CLIENT_ONLINECAKECATCHSHELFDATA_GET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xEE32640)
#define RPG_CLIENT_ONLINECAKECATCHSHELFDATA_SET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xEE32650)

namespace RPG::Client {
namespace offsets {
struct OnlineCakeCatchShelfData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65607u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ShelfIcon_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_CurrentInteractCount_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsSpecialShelf_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_IsUnlocked_k_u_BackingField = 0x1Du;
    static constexpr ::std::size_t kField_m_ShelfName_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE321F0u;
    static constexpr ::std::uintptr_t kRva_CreateNormalShelfData = 0xEE32060u;
    static constexpr ::std::uintptr_t kRva_CreateSpecialShelfData = 0xEE32200u;
    static constexpr ::std::uintptr_t kRva_IsSpecialShelfUnlockStatusSeen = 0xEE324A0u;
    static constexpr ::std::uintptr_t kRva_SetSpecialShelfUnlockStatusSeen = 0xEE32500u;
    static constexpr ::std::uintptr_t kRva_get_IsUsing = 0xEE32580u;
    static constexpr ::std::uintptr_t kRva_get_CurrentInteractCount = 0xEE325C0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentInteractCount = 0xEE325D0u;
    static constexpr ::std::uintptr_t kRva_get_ShelfIcon = 0xEE325E0u;
    static constexpr ::std::uintptr_t kRva_set_ShelfIcon = 0xEE325F0u;
    static constexpr ::std::uintptr_t kRva_get_ShelfName = 0xEE32600u;
    static constexpr ::std::uintptr_t kRva_set_ShelfName = 0xEE32610u;
    static constexpr ::std::uintptr_t kRva_get_IsSpecialShelf = 0xEE32620u;
    static constexpr ::std::uintptr_t kRva_set_IsSpecialShelf = 0xEE32630u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlocked = 0xEE32640u;
    static constexpr ::std::uintptr_t kRva_set_IsUnlocked = 0xEE32650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OnlineCakeCatchShelfData_TypeDefinitionIndex = 65607u;
#pragma pack(push, 1)
class OnlineCakeCatchShelfData : public ::Il2CppObject {
public:
    ::System::String* m_ShelfIcon_k_u_BackingField; // 0x10
    ::System::UInt32 m_CurrentInteractCount_k_u_BackingField; // 0x18
    ::System::Boolean m_IsSpecialShelf_k_u_BackingField; // 0x1C
    ::System::Boolean m_IsUnlocked_k_u_BackingField; // 0x1D
    ::std::uint8_t _pad_0x1E[0x2];
    ::RPG::Client::TextID m_ShelfName_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE321F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINECAKECATCHSHELFDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINECAKECATCHSHELFDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateNormalShelfData = ::RPG::Client::OnlineCakeCatchShelfData* (*)(const ::MethodInfo*);
    struct Hook_CreateNormalShelfData { static constexpr ::std::uintptr_t rva = 0xEE32060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateNormalShelfData"; using Fn = Fn_CreateNormalShelfData; };
    static ::RPG::Client::OnlineCakeCatchShelfData* CreateNormalShelfData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINECAKECATCHSHELFDATA_CREATENORMALSHELFDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::OnlineCakeCatchShelfData* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINECAKECATCHSHELFDATA_CREATENORMALSHELFDATA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CreateSpecialShelfData = ::RPG::Client::OnlineCakeCatchShelfData* (*)(const ::MethodInfo*);
    struct Hook_CreateSpecialShelfData { static constexpr ::std::uintptr_t rva = 0xEE32200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateSpecialShelfData"; using Fn = Fn_CreateSpecialShelfData; };
    static ::RPG::Client::OnlineCakeCatchShelfData* CreateSpecialShelfData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINECAKECATCHSHELFDATA_CREATESPECIALSHELFDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::OnlineCakeCatchShelfData* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINECAKECATCHSHELFDATA_CREATESPECIALSHELFDATA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsSpecialShelfUnlockStatusSeen = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsSpecialShelfUnlockStatusSeen { static constexpr ::std::uintptr_t rva = 0xEE324A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSpecialShelfUnlockStatusSeen"; using Fn = Fn_IsSpecialShelfUnlockStatusSeen; };
    ::System::Boolean IsSpecialShelfUnlockStatusSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINECAKECATCHSHELFDATA_ISSPECIALSHELFUNLOCKSTATUSSEEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINECAKECATCHSHELFDATA_ISSPECIALSHELFUNLOCKSTATUSSEEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetSpecialShelfUnlockStatusSeen = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetSpecialShelfUnlockStatusSeen { static constexpr ::std::uintptr_t rva = 0xEE32500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSpecialShelfUnlockStatusSeen"; using Fn = Fn_SetSpecialShelfUnlockStatusSeen; };
    ::System::Void SetSpecialShelfUnlockStatusSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINECAKECATCHSHELFDATA_SETSPECIALSHELFUNLOCKSTATUSSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINECAKECATCHSHELFDATA_SETSPECIALSHELFUNLOCKSTATUSSEEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUsing = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUsing { static constexpr ::std::uintptr_t rva = 0xEE32580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUsing"; using Fn = Fn_get_IsUsing; };
    ::System::Boolean get_IsUsing(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINECAKECATCHSHELFDATA_GET_ISUSING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINECAKECATCHSHELFDATA_GET_ISUSING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentInteractCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentInteractCount { static constexpr ::std::uintptr_t rva = 0xEE325C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentInteractCount"; using Fn = Fn_get_CurrentInteractCount; };
    ::System::UInt32 get_CurrentInteractCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINECAKECATCHSHELFDATA_GET_CURRENTINTERACTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINECAKECATCHSHELFDATA_GET_CURRENTINTERACTCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentInteractCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurrentInteractCount { static constexpr ::std::uintptr_t rva = 0xEE325D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentInteractCount"; using Fn = Fn_set_CurrentInteractCount; };
    ::System::Void set_CurrentInteractCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINECAKECATCHSHELFDATA_SET_CURRENTINTERACTCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINECAKECATCHSHELFDATA_SET_CURRENTINTERACTCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShelfIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShelfIcon { static constexpr ::std::uintptr_t rva = 0xEE325E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShelfIcon"; using Fn = Fn_get_ShelfIcon; };
    ::System::String* get_ShelfIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINECAKECATCHSHELFDATA_GET_SHELFICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINECAKECATCHSHELFDATA_GET_SHELFICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShelfIcon = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ShelfIcon { static constexpr ::std::uintptr_t rva = 0xEE325F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShelfIcon"; using Fn = Fn_set_ShelfIcon; };
    ::System::Void set_ShelfIcon(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINECAKECATCHSHELFDATA_SET_SHELFICON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINECAKECATCHSHELFDATA_SET_SHELFICON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShelfName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShelfName { static constexpr ::std::uintptr_t rva = 0xEE32600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShelfName"; using Fn = Fn_get_ShelfName; };
    ::RPG::Client::TextID get_ShelfName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINECAKECATCHSHELFDATA_GET_SHELFNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINECAKECATCHSHELFDATA_GET_SHELFNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShelfName = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_ShelfName { static constexpr ::std::uintptr_t rva = 0xEE32610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShelfName"; using Fn = Fn_set_ShelfName; };
    ::System::Void set_ShelfName(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINECAKECATCHSHELFDATA_SET_SHELFNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINECAKECATCHSHELFDATA_SET_SHELFNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsSpecialShelf = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSpecialShelf { static constexpr ::std::uintptr_t rva = 0xEE32620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSpecialShelf"; using Fn = Fn_get_IsSpecialShelf; };
    ::System::Boolean get_IsSpecialShelf(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINECAKECATCHSHELFDATA_GET_ISSPECIALSHELF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINECAKECATCHSHELFDATA_GET_ISSPECIALSHELF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsSpecialShelf = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsSpecialShelf { static constexpr ::std::uintptr_t rva = 0xEE32630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsSpecialShelf"; using Fn = Fn_set_IsSpecialShelf; };
    ::System::Void set_IsSpecialShelf(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINECAKECATCHSHELFDATA_SET_ISSPECIALSHELF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINECAKECATCHSHELFDATA_SET_ISSPECIALSHELF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xEE32640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlocked"; using Fn = Fn_get_IsUnlocked; };
    ::System::Boolean get_IsUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINECAKECATCHSHELFDATA_GET_ISUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINECAKECATCHSHELFDATA_GET_ISUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsUnlocked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xEE32650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsUnlocked"; using Fn = Fn_set_IsUnlocked; };
    ::System::Void set_IsUnlocked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINECAKECATCHSHELFDATA_SET_ISUNLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINECAKECATCHSHELFDATA_SET_ISUNLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OnlineCakeCatchShelfData) == 0x30, "OnlineCakeCatchShelfData size mismatch");
static_assert(offsetof(OnlineCakeCatchShelfData, m_ShelfIcon_k_u_BackingField) == 0x10, "OnlineCakeCatchShelfData.m_ShelfIcon_k_u_BackingField offset mismatch");
static_assert(offsetof(OnlineCakeCatchShelfData, m_CurrentInteractCount_k_u_BackingField) == 0x18, "OnlineCakeCatchShelfData.m_CurrentInteractCount_k_u_BackingField offset mismatch");
static_assert(offsetof(OnlineCakeCatchShelfData, m_IsSpecialShelf_k_u_BackingField) == 0x1C, "OnlineCakeCatchShelfData.m_IsSpecialShelf_k_u_BackingField offset mismatch");
static_assert(offsetof(OnlineCakeCatchShelfData, m_IsUnlocked_k_u_BackingField) == 0x1D, "OnlineCakeCatchShelfData.m_IsUnlocked_k_u_BackingField offset mismatch");
static_assert(offsetof(OnlineCakeCatchShelfData, m_ShelfName_k_u_BackingField) == 0x20, "OnlineCakeCatchShelfData.m_ShelfName_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
