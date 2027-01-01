#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUEHANDBOOKAEONSDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF37C820)
#define RPG_CLIENT_ROGUEHANDBOOKAEONSDATA_UPDATEBYSERVER_OFFSET UNITYSDK_OFFSET(0xF37CC20)
#define RPG_CLIENT_ROGUEHANDBOOKAEONSDATA_ONDOCCLICKED_OFFSET UNITYSDK_OFFSET(0xF37D440)
#define RPG_CLIENT_ROGUEHANDBOOKAEONSDATA_INITROGUEHANDBOOKAEON_OFFSET UNITYSDK_OFFSET(0xF37C8E0)
#define RPG_CLIENT_ROGUEHANDBOOKAEONSDATA_INITREDDOT_OFFSET UNITYSDK_OFFSET(0xF37DA00)
#define RPG_CLIENT_ROGUEHANDBOOKAEONSDATA_UPDATEREDDOT_OFFSET UNITYSDK_OFFSET(0xF37D0E0)
#define RPG_CLIENT_ROGUEHANDBOOKAEONSDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xF37C720)
#define RPG_CLIENT_ROGUEHANDBOOKAEONSDATA_GET_REDDOTLIST_OFFSET UNITYSDK_OFFSET(0xF37C6C0)
#define RPG_CLIENT_ROGUEHANDBOOKAEONSDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xF37DB80)
#define RPG_CLIENT_ROGUEHANDBOOKAEONSDATA_GET_SORTID_OFFSET UNITYSDK_OFFSET(0xF37DC20)
#define RPG_CLIENT_ROGUEHANDBOOKAEONSDATA_GET_DISPLAYROW_OFFSET UNITYSDK_OFFSET(0xF37DC80)

namespace RPG::Client {
namespace offsets {
struct RogueHandbookAeonsData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70513u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DocUnlockStatus = 0x10u;
    static constexpr ::std::size_t kField_DocKeys = 0x18u;
    static constexpr ::std::size_t kField_m_RedDotList = 0x20u;
    static constexpr ::std::size_t kField_IsUnLocked = 0x28u;
    static constexpr ::std::size_t kField_m_RogueAeonHandbookID = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF37C820u;
    static constexpr ::std::uintptr_t kRva_UpdateByServer = 0xF37CC20u;
    static constexpr ::std::uintptr_t kRva_OnDocClicked = 0xF37D440u;
    static constexpr ::std::uintptr_t kRva_InitRogueHandbookAeon = 0xF37C8E0u;
    static constexpr ::std::uintptr_t kRva_m_InitRedDot = 0xF37DA00u;
    static constexpr ::std::uintptr_t kRva_m_UpdateRedDot = 0xF37D0E0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xF37C720u;
    static constexpr ::std::uintptr_t kRva_get_RedDotList = 0xF37C6C0u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xF37DB80u;
    static constexpr ::std::uintptr_t kRva_get_SortID = 0xF37DC20u;
    static constexpr ::std::uintptr_t kRva_get_DisplayRow = 0xF37DC80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueHandbookAeonsData_TypeDefinitionIndex = 70513u;
#pragma pack(push, 1)
class RogueHandbookAeonsData : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass1_0 = ::RPG::Client::RogueHandbookAeonsData__u_u_c_u_DisplayClass1_0;
    ::Il2CppList<::System::Boolean>* DocUnlockStatus; // 0x10
    ::Il2CppList<::System::UInt32>* DocKeys; // 0x18
    ::Il2CppList<::System::UInt32>* m_RedDotList; // 0x20
    ::System::Boolean IsUnLocked; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::UInt32 m_RogueAeonHandbookID; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::RogueAeonListConfigRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF37C820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::RogueAeonListConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKAEONSDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RogueAeonListConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKAEONSDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateByServer = ::System::Void (*)(void*, ::NMDKHGGGMBC*, const ::MethodInfo*);
    struct Hook_UpdateByServer { static constexpr ::std::uintptr_t rva = 0xF37CC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateByServer"; using Fn = Fn_UpdateByServer; };
    ::System::Void UpdateByServer(::NMDKHGGGMBC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKAEONSDATA_UPDATEBYSERVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NMDKHGGGMBC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKAEONSDATA_UPDATEBYSERVER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDocClicked = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OnDocClicked { static constexpr ::std::uintptr_t rva = 0xF37D440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDocClicked"; using Fn = Fn_OnDocClicked; };
    ::System::Void OnDocClicked(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKAEONSDATA_ONDOCCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKAEONSDATA_ONDOCCLICKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitRogueHandbookAeon = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitRogueHandbookAeon { static constexpr ::std::uintptr_t rva = 0xF37C8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitRogueHandbookAeon"; using Fn = Fn_InitRogueHandbookAeon; };
    ::System::Void InitRogueHandbookAeon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKAEONSDATA_INITROGUEHANDBOOKAEON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKAEONSDATA_INITROGUEHANDBOOKAEON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitRedDot = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitRedDot { static constexpr ::std::uintptr_t rva = 0xF37DA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitRedDot"; using Fn = Fn_m_InitRedDot; };
    ::System::Void m_InitRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKAEONSDATA_INITREDDOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKAEONSDATA_INITREDDOT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateRedDot = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_UpdateRedDot { static constexpr ::std::uintptr_t rva = 0xF37D0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateRedDot"; using Fn = Fn_m_UpdateRedDot; };
    ::System::Void m_UpdateRedDot(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKAEONSDATA_UPDATEREDDOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKAEONSDATA_UPDATEREDDOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xF37C720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKAEONSDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKAEONSDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RedDotList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RedDotList { static constexpr ::std::uintptr_t rva = 0xF37C6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RedDotList"; using Fn = Fn_get_RedDotList; };
    ::Il2CppList<::System::UInt32>* get_RedDotList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKAEONSDATA_GET_REDDOTLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKAEONSDATA_GET_REDDOTLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Row = ::RPG::GameCore::RogueAeonListConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xF37DB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::RogueAeonListConfigRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKAEONSDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueAeonListConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKAEONSDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SortID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SortID { static constexpr ::std::uintptr_t rva = 0xF37DC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SortID"; using Fn = Fn_get_SortID; };
    ::System::UInt32 get_SortID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKAEONSDATA_GET_SORTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKAEONSDATA_GET_SORTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DisplayRow = ::RPG::GameCore::RogueAeonDisplayRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayRow { static constexpr ::std::uintptr_t rva = 0xF37DC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisplayRow"; using Fn = Fn_get_DisplayRow; };
    ::RPG::GameCore::RogueAeonDisplayRow* get_DisplayRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKAEONSDATA_GET_DISPLAYROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueAeonDisplayRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKAEONSDATA_GET_DISPLAYROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueHandbookAeonsData) == 0x30, "RogueHandbookAeonsData size mismatch");
static_assert(offsetof(RogueHandbookAeonsData, DocUnlockStatus) == 0x10, "RogueHandbookAeonsData.DocUnlockStatus offset mismatch");
static_assert(offsetof(RogueHandbookAeonsData, DocKeys) == 0x18, "RogueHandbookAeonsData.DocKeys offset mismatch");
static_assert(offsetof(RogueHandbookAeonsData, m_RedDotList) == 0x20, "RogueHandbookAeonsData.m_RedDotList offset mismatch");
static_assert(offsetof(RogueHandbookAeonsData, IsUnLocked) == 0x28, "RogueHandbookAeonsData.IsUnLocked offset mismatch");
static_assert(offsetof(RogueHandbookAeonsData, m_RogueAeonHandbookID) == 0x2C, "RogueHandbookAeonsData.m_RogueAeonHandbookID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
