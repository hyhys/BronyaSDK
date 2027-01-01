#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ex/ExtraLevelResultType.h"

#define JMOKHJCLOKD_CTOR_OFFSET UNITYSDK_OFFSET(0xC18F900)
#define JMOKHJCLOKD_GET_LEVELID_OFFSET UNITYSDK_OFFSET(0xC18F940)
#define JMOKHJCLOKD_GET_REQUIREDCOIN_OFFSET UNITYSDK_OFFSET(0xC18F950)
#define JMOKHJCLOKD_GET_REQUIREDCUSTOMERCOUNT_OFFSET UNITYSDK_OFFSET(0xC18F960)
#define JMOKHJCLOKD_GET_LEVELGRAPHPATH_OFFSET UNITYSDK_OFFSET(0xC18F970)
#define JMOKHJCLOKD_GET_EXTRALEVELRESULTTYPE_OFFSET UNITYSDK_OFFSET(0xC18F980)
#define JMOKHJCLOKD_GET_EXTRALEVELRESULTID_OFFSET UNITYSDK_OFFSET(0xC18F990)
#define JMOKHJCLOKD_GET_SPECIALGUESTIDS_OFFSET UNITYSDK_OFFSET(0xC18F9A0)

namespace offsets {
struct JMOKHJCLOKD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81454u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LevelGraphPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_SpecialGuestIds_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_LevelID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ExtraLevelResultType_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_RequiredCustomerCount_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_ExtraLevelResultId_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_RequiredCoin_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC18F900u;
    static constexpr ::std::uintptr_t kRva_get_LevelID = 0xC18F940u;
    static constexpr ::std::uintptr_t kRva_get_RequiredCoin = 0xC18F950u;
    static constexpr ::std::uintptr_t kRva_get_RequiredCustomerCount = 0xC18F960u;
    static constexpr ::std::uintptr_t kRva_get_LevelGraphPath = 0xC18F970u;
    static constexpr ::std::uintptr_t kRva_get_ExtraLevelResultType = 0xC18F980u;
    static constexpr ::std::uintptr_t kRva_get_ExtraLevelResultId = 0xC18F990u;
    static constexpr ::std::uintptr_t kRva_get_SpecialGuestIds = 0xC18F9A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JMOKHJCLOKD_TypeDefinitionIndex = 81454u;
#pragma pack(push, 1)
class JMOKHJCLOKD : public ::Il2CppObject {
public:
    ::System::String* m_LevelGraphPath_k_u_BackingField; // 0x10
    ::Il2CppObject* m_SpecialGuestIds_k_u_BackingField; // 0x18
    ::System::UInt32 m_LevelID_k_u_BackingField; // 0x20
    ::RPG::GameCore::ExtraLevelResultType m_ExtraLevelResultType_k_u_BackingField; // 0x24
    ::System::UInt32 m_RequiredCustomerCount_k_u_BackingField; // 0x28
    ::System::UInt32 m_ExtraLevelResultId_k_u_BackingField; // 0x2C
    ::System::UInt32 m_RequiredCoin_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::String*, ::RPG::GameCore::ExtraLevelResultType, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC18F900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::String* a4, ::RPG::GameCore::ExtraLevelResultType a5, ::System::UInt32 a6, ::Il2CppObject* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMOKHJCLOKD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::String*, ::RPG::GameCore::ExtraLevelResultType, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMOKHJCLOKD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_get_LevelID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelID { static constexpr ::std::uintptr_t rva = 0xC18F940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelID"; using Fn = Fn_get_LevelID; };
    ::System::UInt32 get_LevelID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMOKHJCLOKD_GET_LEVELID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMOKHJCLOKD_GET_LEVELID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RequiredCoin = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RequiredCoin { static constexpr ::std::uintptr_t rva = 0xC18F950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RequiredCoin"; using Fn = Fn_get_RequiredCoin; };
    ::System::UInt32 get_RequiredCoin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMOKHJCLOKD_GET_REQUIREDCOIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMOKHJCLOKD_GET_REQUIREDCOIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RequiredCustomerCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RequiredCustomerCount { static constexpr ::std::uintptr_t rva = 0xC18F960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RequiredCustomerCount"; using Fn = Fn_get_RequiredCustomerCount; };
    ::System::UInt32 get_RequiredCustomerCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMOKHJCLOKD_GET_REQUIREDCUSTOMERCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMOKHJCLOKD_GET_REQUIREDCUSTOMERCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LevelGraphPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelGraphPath { static constexpr ::std::uintptr_t rva = 0xC18F970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelGraphPath"; using Fn = Fn_get_LevelGraphPath; };
    ::System::String* get_LevelGraphPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMOKHJCLOKD_GET_LEVELGRAPHPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMOKHJCLOKD_GET_LEVELGRAPHPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ExtraLevelResultType = ::RPG::GameCore::ExtraLevelResultType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExtraLevelResultType { static constexpr ::std::uintptr_t rva = 0xC18F980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExtraLevelResultType"; using Fn = Fn_get_ExtraLevelResultType; };
    ::RPG::GameCore::ExtraLevelResultType get_ExtraLevelResultType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMOKHJCLOKD_GET_EXTRALEVELRESULTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ExtraLevelResultType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMOKHJCLOKD_GET_EXTRALEVELRESULTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ExtraLevelResultId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExtraLevelResultId { static constexpr ::std::uintptr_t rva = 0xC18F990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExtraLevelResultId"; using Fn = Fn_get_ExtraLevelResultId; };
    ::System::UInt32 get_ExtraLevelResultId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMOKHJCLOKD_GET_EXTRALEVELRESULTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMOKHJCLOKD_GET_EXTRALEVELRESULTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SpecialGuestIds = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpecialGuestIds { static constexpr ::std::uintptr_t rva = 0xC18F9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpecialGuestIds"; using Fn = Fn_get_SpecialGuestIds; };
    ::Il2CppObject* get_SpecialGuestIds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMOKHJCLOKD_GET_SPECIALGUESTIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMOKHJCLOKD_GET_SPECIALGUESTIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JMOKHJCLOKD) == 0x38, "JMOKHJCLOKD size mismatch");
static_assert(offsetof(JMOKHJCLOKD, m_LevelGraphPath_k_u_BackingField) == 0x10, "JMOKHJCLOKD.m_LevelGraphPath_k_u_BackingField offset mismatch");
static_assert(offsetof(JMOKHJCLOKD, m_SpecialGuestIds_k_u_BackingField) == 0x18, "JMOKHJCLOKD.m_SpecialGuestIds_k_u_BackingField offset mismatch");
static_assert(offsetof(JMOKHJCLOKD, m_LevelID_k_u_BackingField) == 0x20, "JMOKHJCLOKD.m_LevelID_k_u_BackingField offset mismatch");
static_assert(offsetof(JMOKHJCLOKD, m_ExtraLevelResultType_k_u_BackingField) == 0x24, "JMOKHJCLOKD.m_ExtraLevelResultType_k_u_BackingField offset mismatch");
static_assert(offsetof(JMOKHJCLOKD, m_RequiredCustomerCount_k_u_BackingField) == 0x28, "JMOKHJCLOKD.m_RequiredCustomerCount_k_u_BackingField offset mismatch");
static_assert(offsetof(JMOKHJCLOKD, m_ExtraLevelResultId_k_u_BackingField) == 0x2C, "JMOKHJCLOKD.m_ExtraLevelResultId_k_u_BackingField offset mismatch");
static_assert(offsetof(JMOKHJCLOKD, m_RequiredCoin_k_u_BackingField) == 0x30, "JMOKHJCLOKD.m_RequiredCoin_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
