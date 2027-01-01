#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MATCHTHREEGAMEPROP_CTOR_OFFSET UNITYSDK_OFFSET(0xE9B22C0)
#define RPG_CLIENT_MATCHTHREEGAMEPROP_GET_PROPID_OFFSET UNITYSDK_OFFSET(0xE9A0680)
#define RPG_CLIENT_MATCHTHREEGAMEPROP_GET_PROPLEVEL_OFFSET UNITYSDK_OFFSET(0xE9B18E0)
#define RPG_CLIENT_MATCHTHREEGAMEPROP_GET_REMAINCOUNT_OFFSET UNITYSDK_OFFSET(0xE9B2250)
#define RPG_CLIENT_MATCHTHREEGAMEPROP_SET_REMAINCOUNT_OFFSET UNITYSDK_OFFSET(0xE9B2260)
#define RPG_CLIENT_MATCHTHREEGAMEPROP_GET_CANUSE_OFFSET UNITYSDK_OFFSET(0xE9B2270)
#define RPG_CLIENT_MATCHTHREEGAMEPROP_SET_CANUSE_OFFSET UNITYSDK_OFFSET(0xE9B2280)
#define RPG_CLIENT_MATCHTHREEGAMEPROP_GET_INDEX_OFFSET UNITYSDK_OFFSET(0xE9B2290)
#define RPG_CLIENT_MATCHTHREEGAMEPROP_SET_INDEX_OFFSET UNITYSDK_OFFSET(0xE9B22A0)
#define RPG_CLIENT_MATCHTHREEGAMEPROP_GET_DATA_OFFSET UNITYSDK_OFFSET(0xE9B22B0)
#define RPG_CLIENT_MATCHTHREEGAMEPROP_CREATE_OFFSET UNITYSDK_OFFSET(0xE9B1D50)
#define RPG_CLIENT_MATCHTHREEGAMEPROP_INIT_OFFSET UNITYSDK_OFFSET(0xE9B22D0)

namespace RPG::Client {
namespace offsets {
struct MatchThreeGameProp_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69154u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Data_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Index_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_CanUse_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_RemainCount_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE9B22C0u;
    static constexpr ::std::uintptr_t kRva_get_PropID = 0xE9A0680u;
    static constexpr ::std::uintptr_t kRva_get_PropLevel = 0xE9B18E0u;
    static constexpr ::std::uintptr_t kRva_get_RemainCount = 0xE9B2250u;
    static constexpr ::std::uintptr_t kRva_set_RemainCount = 0xE9B2260u;
    static constexpr ::std::uintptr_t kRva_get_CanUse = 0xE9B2270u;
    static constexpr ::std::uintptr_t kRva_set_CanUse = 0xE9B2280u;
    static constexpr ::std::uintptr_t kRva_get_Index = 0xE9B2290u;
    static constexpr ::std::uintptr_t kRva_set_Index = 0xE9B22A0u;
    static constexpr ::std::uintptr_t kRva_get_Data = 0xE9B22B0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE9B1D50u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE9B22D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreeGameProp_TypeDefinitionIndex = 69154u;
#pragma pack(push, 1)
class MatchThreeGameProp : public ::Il2CppObject {
public:
    ::RPG::Client::IMatchThreePropData* m_Data_k_u_BackingField; // 0x10
    ::System::UInt32 m_Index_k_u_BackingField; // 0x18
    ::System::Boolean m_CanUse_k_u_BackingField; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::UInt32 m_RemainCount_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::IMatchThreePropData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE9B22C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::IMatchThreePropData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAMEPROP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IMatchThreePropData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAMEPROP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PropID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropID { static constexpr ::std::uintptr_t rva = 0xE9A0680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PropID"; using Fn = Fn_get_PropID; };
    ::System::UInt32 get_PropID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAMEPROP_GET_PROPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAMEPROP_GET_PROPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PropLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropLevel { static constexpr ::std::uintptr_t rva = 0xE9B18E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PropLevel"; using Fn = Fn_get_PropLevel; };
    ::System::UInt32 get_PropLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAMEPROP_GET_PROPLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAMEPROP_GET_PROPLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RemainCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RemainCount { static constexpr ::std::uintptr_t rva = 0xE9B2250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RemainCount"; using Fn = Fn_get_RemainCount; };
    ::System::UInt32 get_RemainCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAMEPROP_GET_REMAINCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAMEPROP_GET_REMAINCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RemainCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RemainCount { static constexpr ::std::uintptr_t rva = 0xE9B2260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RemainCount"; using Fn = Fn_set_RemainCount; };
    ::System::Void set_RemainCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAMEPROP_SET_REMAINCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAMEPROP_SET_REMAINCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CanUse = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanUse { static constexpr ::std::uintptr_t rva = 0xE9B2270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanUse"; using Fn = Fn_get_CanUse; };
    ::System::Boolean get_CanUse(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAMEPROP_GET_CANUSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAMEPROP_GET_CANUSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CanUse = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_CanUse { static constexpr ::std::uintptr_t rva = 0xE9B2280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CanUse"; using Fn = Fn_set_CanUse; };
    ::System::Void set_CanUse(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAMEPROP_SET_CANUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAMEPROP_SET_CANUSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Index = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Index { static constexpr ::std::uintptr_t rva = 0xE9B2290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Index"; using Fn = Fn_get_Index; };
    ::System::UInt32 get_Index(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAMEPROP_GET_INDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAMEPROP_GET_INDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Index = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Index { static constexpr ::std::uintptr_t rva = 0xE9B22A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Index"; using Fn = Fn_set_Index; };
    ::System::Void set_Index(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAMEPROP_SET_INDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAMEPROP_SET_INDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Data = ::RPG::Client::IMatchThreePropData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Data { static constexpr ::std::uintptr_t rva = 0xE9B22B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Data"; using Fn = Fn_get_Data; };
    ::RPG::Client::IMatchThreePropData* get_Data(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAMEPROP_GET_DATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IMatchThreePropData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAMEPROP_GET_DATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::MatchThreeGameProp* (*)(::RPG::Client::IMatchThreePropData*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE9B1D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::MatchThreeGameProp* Create(::RPG::Client::IMatchThreePropData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAMEPROP_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeGameProp* (*)(::RPG::Client::IMatchThreePropData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAMEPROP_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE9B22D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAMEPROP_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAMEPROP_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreeGameProp) == 0x28, "MatchThreeGameProp size mismatch");
static_assert(offsetof(MatchThreeGameProp, m_Data_k_u_BackingField) == 0x10, "MatchThreeGameProp.m_Data_k_u_BackingField offset mismatch");
static_assert(offsetof(MatchThreeGameProp, m_Index_k_u_BackingField) == 0x18, "MatchThreeGameProp.m_Index_k_u_BackingField offset mismatch");
static_assert(offsetof(MatchThreeGameProp, m_CanUse_k_u_BackingField) == 0x1C, "MatchThreeGameProp.m_CanUse_k_u_BackingField offset mismatch");
static_assert(offsetof(MatchThreeGameProp, m_RemainCount_k_u_BackingField) == 0x20, "MatchThreeGameProp.m_RemainCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
