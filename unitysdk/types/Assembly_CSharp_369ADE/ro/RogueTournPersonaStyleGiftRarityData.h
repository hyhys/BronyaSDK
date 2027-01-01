#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueTournPersonaStyleGiftRarityType.h"

#define RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTRARITYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF45B5B0)
#define RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTRARITYDATA_CCTOR_OFFSET UNITYSDK_OFFSET(0xF45B8D0)
#define RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTRARITYDATA_GETDATA_OFFSET UNITYSDK_OFFSET(0xF45B480)
#define RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTRARITYDATA_CREATEDATA_OFFSET UNITYSDK_OFFSET(0xF45B5C0)
#define RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTRARITYDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0xF45B640)
#define RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTRARITYDATA_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xF45B740)
#define RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTRARITYDATA_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0xF45B6E0)
#define RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTRARITYDATA_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xF45B780)
#define RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTRARITYDATA_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xF45B800)
#define RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTRARITYDATA_GET_RARITY_OFFSET UNITYSDK_OFFSET(0xF45B870)
#define RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTRARITYDATA_SET_RARITY_OFFSET UNITYSDK_OFFSET(0xF45B880)
#define RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTRARITYDATA_GET_RANKSTRING_OFFSET UNITYSDK_OFFSET(0xF45B890)
#define RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTRARITYDATA_SET_RANKSTRING_OFFSET UNITYSDK_OFFSET(0xF45B8A0)
#define RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTRARITYDATA_GET_ISCORE_OFFSET UNITYSDK_OFFSET(0xF45B8B0)
#define RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTRARITYDATA_SET_ISCORE_OFFSET UNITYSDK_OFFSET(0xF45B8C0)

namespace RPG::Client {
namespace offsets {
struct RogueTournPersonaStyleGiftRarityData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70902u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RankString_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Rarity_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsCore_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_m_CacheManager = 0x772F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF45B5B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF45B8D0u;
    static constexpr ::std::uintptr_t kRva_GetData = 0xF45B480u;
    static constexpr ::std::uintptr_t kRva_m_CreateData = 0xF45B5C0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0xF45B640u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0xF45B740u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0xF45B6E0u;
    static constexpr int kSlot_Equals_2 = 4;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0xF45B780u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0xF45B800u;
    static constexpr ::std::uintptr_t kRva_get_Rarity = 0xF45B870u;
    static constexpr ::std::uintptr_t kRva_set_Rarity = 0xF45B880u;
    static constexpr ::std::uintptr_t kRva_get_RankString = 0xF45B890u;
    static constexpr ::std::uintptr_t kRva_set_RankString = 0xF45B8A0u;
    static constexpr ::std::uintptr_t kRva_get_IsCore = 0xF45B8B0u;
    static constexpr ::std::uintptr_t kRva_set_IsCore = 0xF45B8C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournPersonaStyleGiftRarityData_TypeDefinitionIndex = 70902u;
#pragma pack(push, 1)
class RogueTournPersonaStyleGiftRarityData : public ::Il2CppObject {
public:
    ::System::String* m_RankString_k_u_BackingField; // 0x10
    ::RPG::GameCore::RogueTournPersonaStyleGiftRarityType m_Rarity_k_u_BackingField; // 0x18
    ::System::Boolean m_IsCore_k_u_BackingField; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_m_CacheManager() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RogueTournPersonaStyleGiftRarityData_TypeDefinitionIndex, 0x772F0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF45B5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTRARITYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTRARITYDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF45B8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTRARITYDATA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTRARITYDATA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetData = ::RPG::Client::RogueTournPersonaStyleGiftRarityData* (*)(::RPG::GameCore::RogueTournPersonaStyleGiftRarityType, const ::MethodInfo*);
    struct Hook_GetData { static constexpr ::std::uintptr_t rva = 0xF45B480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetData"; using Fn = Fn_GetData; };
    static ::RPG::Client::RogueTournPersonaStyleGiftRarityData* GetData(::RPG::GameCore::RogueTournPersonaStyleGiftRarityType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTRARITYDATA_GETDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournPersonaStyleGiftRarityData* (*)(::RPG::GameCore::RogueTournPersonaStyleGiftRarityType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTRARITYDATA_GETDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_CreateData = ::RPG::Client::RogueTournPersonaStyleGiftRarityData* (*)(::RPG::GameCore::RogueTournPersonaStyleGiftRarityType, const ::MethodInfo*);
    struct Hook_m_CreateData { static constexpr ::std::uintptr_t rva = 0xF45B5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateData"; using Fn = Fn_m_CreateData; };
    static ::RPG::Client::RogueTournPersonaStyleGiftRarityData* m_CreateData(::RPG::GameCore::RogueTournPersonaStyleGiftRarityType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTRARITYDATA_CREATEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournPersonaStyleGiftRarityData* (*)(::RPG::GameCore::RogueTournPersonaStyleGiftRarityType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTRARITYDATA_CREATEDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xF45B640u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTRARITYDATA_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTRARITYDATA_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0xF45B740u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTRARITYDATA_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTRARITYDATA_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::RPG::Client::RogueTournPersonaStyleGiftRarityData*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0xF45B6E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::RPG::Client::RogueTournPersonaStyleGiftRarityData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTRARITYDATA_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::RogueTournPersonaStyleGiftRarityData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTRARITYDATA_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::RPG::Client::RogueTournPersonaStyleGiftRarityData* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::RPG::Client::RogueTournPersonaStyleGiftRarityData*, ::RPG::Client::RogueTournPersonaStyleGiftRarityData*, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0xF45B780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::RPG::Client::RogueTournPersonaStyleGiftRarityData* a1, ::RPG::Client::RogueTournPersonaStyleGiftRarityData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTRARITYDATA_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::RogueTournPersonaStyleGiftRarityData*, ::RPG::Client::RogueTournPersonaStyleGiftRarityData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTRARITYDATA_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::RPG::Client::RogueTournPersonaStyleGiftRarityData*, ::RPG::Client::RogueTournPersonaStyleGiftRarityData*, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0xF45B800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::RPG::Client::RogueTournPersonaStyleGiftRarityData* a1, ::RPG::Client::RogueTournPersonaStyleGiftRarityData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTRARITYDATA_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::RogueTournPersonaStyleGiftRarityData*, ::RPG::Client::RogueTournPersonaStyleGiftRarityData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTRARITYDATA_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_Rarity = ::RPG::GameCore::RogueTournPersonaStyleGiftRarityType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rarity { static constexpr ::std::uintptr_t rva = 0xF45B870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rarity"; using Fn = Fn_get_Rarity; };
    ::RPG::GameCore::RogueTournPersonaStyleGiftRarityType get_Rarity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTRARITYDATA_GET_RARITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueTournPersonaStyleGiftRarityType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTRARITYDATA_GET_RARITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Rarity = ::System::Void (*)(void*, ::RPG::GameCore::RogueTournPersonaStyleGiftRarityType, const ::MethodInfo*);
    struct Hook_set_Rarity { static constexpr ::std::uintptr_t rva = 0xF45B880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Rarity"; using Fn = Fn_set_Rarity; };
    ::System::Void set_Rarity(::RPG::GameCore::RogueTournPersonaStyleGiftRarityType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTRARITYDATA_SET_RARITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RogueTournPersonaStyleGiftRarityType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTRARITYDATA_SET_RARITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RankString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RankString { static constexpr ::std::uintptr_t rva = 0xF45B890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RankString"; using Fn = Fn_get_RankString; };
    ::System::String* get_RankString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTRARITYDATA_GET_RANKSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTRARITYDATA_GET_RANKSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RankString = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_RankString { static constexpr ::std::uintptr_t rva = 0xF45B8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RankString"; using Fn = Fn_set_RankString; };
    ::System::Void set_RankString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTRARITYDATA_SET_RANKSTRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTRARITYDATA_SET_RANKSTRING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsCore = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCore { static constexpr ::std::uintptr_t rva = 0xF45B8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCore"; using Fn = Fn_get_IsCore; };
    ::System::Boolean get_IsCore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTRARITYDATA_GET_ISCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTRARITYDATA_GET_ISCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsCore = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsCore { static constexpr ::std::uintptr_t rva = 0xF45B8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsCore"; using Fn = Fn_set_IsCore; };
    ::System::Void set_IsCore(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTRARITYDATA_SET_ISCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEGIFTRARITYDATA_SET_ISCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournPersonaStyleGiftRarityData) == 0x20, "RogueTournPersonaStyleGiftRarityData size mismatch");
static_assert(offsetof(RogueTournPersonaStyleGiftRarityData, m_RankString_k_u_BackingField) == 0x10, "RogueTournPersonaStyleGiftRarityData.m_RankString_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournPersonaStyleGiftRarityData, m_Rarity_k_u_BackingField) == 0x18, "RogueTournPersonaStyleGiftRarityData.m_Rarity_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournPersonaStyleGiftRarityData, m_IsCore_k_u_BackingField) == 0x1C, "RogueTournPersonaStyleGiftRarityData.m_IsCore_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
