#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MATCHTHREEV2PLAYERBIRD_CTOR_OFFSET UNITYSDK_OFFSET(0xE9D4ED0)
#define RPG_CLIENT_MATCHTHREEV2PLAYERBIRD_GET_BIRDID_OFFSET UNITYSDK_OFFSET(0xE9D4D10)
#define RPG_CLIENT_MATCHTHREEV2PLAYERBIRD_GET_DATA_OFFSET UNITYSDK_OFFSET(0xE9D4D20)
#define RPG_CLIENT_MATCHTHREEV2PLAYERBIRD_GET_USECOUNT_OFFSET UNITYSDK_OFFSET(0xE9D4DF0)
#define RPG_CLIENT_MATCHTHREEV2PLAYERBIRD_SET_USECOUNT_OFFSET UNITYSDK_OFFSET(0xE9D4E00)
#define RPG_CLIENT_MATCHTHREEV2PLAYERBIRD_GET_MAXPOWER_OFFSET UNITYSDK_OFFSET(0xE9D4E10)
#define RPG_CLIENT_MATCHTHREEV2PLAYERBIRD_SET_MAXPOWER_OFFSET UNITYSDK_OFFSET(0xE9D4E20)
#define RPG_CLIENT_MATCHTHREEV2PLAYERBIRD_GET_POSID_OFFSET UNITYSDK_OFFSET(0xE9D4E30)
#define RPG_CLIENT_MATCHTHREEV2PLAYERBIRD_SET_POSID_OFFSET UNITYSDK_OFFSET(0xE9D4E40)
#define RPG_CLIENT_MATCHTHREEV2PLAYERBIRD_CREATE_OFFSET UNITYSDK_OFFSET(0xE9D4E50)
#define RPG_CLIENT_MATCHTHREEV2PLAYERBIRD_INIT_OFFSET UNITYSDK_OFFSET(0xE9D4EE0)
#define RPG_CLIENT_MATCHTHREEV2PLAYERBIRD_SYNC_OFFSET UNITYSDK_OFFSET(0xE9D4F20)
#define RPG_CLIENT_MATCHTHREEV2PLAYERBIRD_SYNCPOS_OFFSET UNITYSDK_OFFSET(0xE9D1F70)

namespace RPG::Client {
namespace offsets {
struct MatchThreeV2PlayerBird_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69131u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UseCount_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_PosID_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_BirdID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_MaxPower_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE9D4ED0u;
    static constexpr ::std::uintptr_t kRva_get_BirdID = 0xE9D4D10u;
    static constexpr ::std::uintptr_t kRva_get_Data = 0xE9D4D20u;
    static constexpr ::std::uintptr_t kRva_get_UseCount = 0xE9D4DF0u;
    static constexpr ::std::uintptr_t kRva_set_UseCount = 0xE9D4E00u;
    static constexpr ::std::uintptr_t kRva_get_MaxPower = 0xE9D4E10u;
    static constexpr ::std::uintptr_t kRva_set_MaxPower = 0xE9D4E20u;
    static constexpr ::std::uintptr_t kRva_get_PosID = 0xE9D4E30u;
    static constexpr ::std::uintptr_t kRva_set_PosID = 0xE9D4E40u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE9D4E50u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE9D4EE0u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xE9D4F20u;
    static constexpr ::std::uintptr_t kRva_SyncPos = 0xE9D1F70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreeV2PlayerBird_TypeDefinitionIndex = 69131u;
#pragma pack(push, 1)
class MatchThreeV2PlayerBird : public ::Il2CppObject {
public:
    ::System::UInt32 m_UseCount_k_u_BackingField; // 0x10
    ::System::UInt32 m_PosID_k_u_BackingField; // 0x14
    ::System::UInt32 m_BirdID_k_u_BackingField; // 0x18
    ::System::UInt32 m_MaxPower_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE9D4ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PLAYERBIRD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PLAYERBIRD_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BirdID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BirdID { static constexpr ::std::uintptr_t rva = 0xE9D4D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BirdID"; using Fn = Fn_get_BirdID; };
    ::System::UInt32 get_BirdID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PLAYERBIRD_GET_BIRDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PLAYERBIRD_GET_BIRDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Data = ::RPG::Client::MatchThreeV2BirdData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Data { static constexpr ::std::uintptr_t rva = 0xE9D4D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Data"; using Fn = Fn_get_Data; };
    ::RPG::Client::MatchThreeV2BirdData* get_Data(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PLAYERBIRD_GET_DATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeV2BirdData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PLAYERBIRD_GET_DATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UseCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UseCount { static constexpr ::std::uintptr_t rva = 0xE9D4DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UseCount"; using Fn = Fn_get_UseCount; };
    ::System::UInt32 get_UseCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PLAYERBIRD_GET_USECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PLAYERBIRD_GET_USECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UseCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_UseCount { static constexpr ::std::uintptr_t rva = 0xE9D4E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UseCount"; using Fn = Fn_set_UseCount; };
    ::System::Void set_UseCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PLAYERBIRD_SET_USECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PLAYERBIRD_SET_USECOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxPower = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxPower { static constexpr ::std::uintptr_t rva = 0xE9D4E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxPower"; using Fn = Fn_get_MaxPower; };
    ::System::UInt32 get_MaxPower(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PLAYERBIRD_GET_MAXPOWER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PLAYERBIRD_GET_MAXPOWER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxPower = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MaxPower { static constexpr ::std::uintptr_t rva = 0xE9D4E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxPower"; using Fn = Fn_set_MaxPower; };
    ::System::Void set_MaxPower(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PLAYERBIRD_SET_MAXPOWER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PLAYERBIRD_SET_MAXPOWER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PosID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PosID { static constexpr ::std::uintptr_t rva = 0xE9D4E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PosID"; using Fn = Fn_get_PosID; };
    ::System::UInt32 get_PosID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PLAYERBIRD_GET_POSID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PLAYERBIRD_GET_POSID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PosID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PosID { static constexpr ::std::uintptr_t rva = 0xE9D4E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PosID"; using Fn = Fn_set_PosID; };
    ::System::Void set_PosID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PLAYERBIRD_SET_POSID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PLAYERBIRD_SET_POSID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::MatchThreeV2PlayerBird* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE9D4E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::MatchThreeV2PlayerBird* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PLAYERBIRD_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeV2PlayerBird* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PLAYERBIRD_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE9D4EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PLAYERBIRD_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PLAYERBIRD_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::KPCHPLEJCKC*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xE9D4F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::KPCHPLEJCKC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PLAYERBIRD_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KPCHPLEJCKC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PLAYERBIRD_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncPos = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SyncPos { static constexpr ::std::uintptr_t rva = 0xE9D1F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncPos"; using Fn = Fn_SyncPos; };
    ::System::Void SyncPos(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PLAYERBIRD_SYNCPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PLAYERBIRD_SYNCPOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreeV2PlayerBird) == 0x20, "MatchThreeV2PlayerBird size mismatch");
static_assert(offsetof(MatchThreeV2PlayerBird, m_UseCount_k_u_BackingField) == 0x10, "MatchThreeV2PlayerBird.m_UseCount_k_u_BackingField offset mismatch");
static_assert(offsetof(MatchThreeV2PlayerBird, m_PosID_k_u_BackingField) == 0x14, "MatchThreeV2PlayerBird.m_PosID_k_u_BackingField offset mismatch");
static_assert(offsetof(MatchThreeV2PlayerBird, m_BirdID_k_u_BackingField) == 0x18, "MatchThreeV2PlayerBird.m_BirdID_k_u_BackingField offset mismatch");
static_assert(offsetof(MatchThreeV2PlayerBird, m_MaxPower_k_u_BackingField) == 0x1C, "MatchThreeV2PlayerBird.m_MaxPower_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
