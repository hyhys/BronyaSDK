#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JBIDJHKBOFD_CTOR_OFFSET UNITYSDK_OFFSET(0xBF7F0B0)
#define JBIDJHKBOFD_GET_STAGEID_OFFSET UNITYSDK_OFFSET(0xBF7EEC0)
#define JBIDJHKBOFD_GET_INDEX_OFFSET UNITYSDK_OFFSET(0xBF7EED0)
#define JBIDJHKBOFD_SET_INDEX_OFFSET UNITYSDK_OFFSET(0xBF7EEE0)
#define JBIDJHKBOFD_GET_STAGEBATTLEPOWER_OFFSET UNITYSDK_OFFSET(0xBF7EEF0)
#define JBIDJHKBOFD_GET_RECOMMENDCRYSTALNUM_OFFSET UNITYSDK_OFFSET(0xBF7EF00)
#define JBIDJHKBOFD_GET_RECOMMENDDUNGEONFLOOR_OFFSET UNITYSDK_OFFSET(0xBF7EF10)
#define JBIDJHKBOFD_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xBF7EF20)
#define JBIDJHKBOFD_CLCHLEJIIBG_OFFSET UNITYSDK_OFFSET(0xBF7F140)
#define JBIDJHKBOFD_FFILOEDGLPG_OFFSET UNITYSDK_OFFSET(0xBF7F180)

namespace offsets {
struct JBIDJHKBOFD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78729u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OCDPGEFHLEL = 0x10u;
    static constexpr ::std::size_t kField_m_Index_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_LCPFLGOINEN = 0x1Cu;
    static constexpr ::std::size_t kField_m_StageId_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_StageBattlePower_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_RecommendDungeonFloor_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_GDCIAPGBAHN = 0x34u;
    static constexpr ::std::size_t kField_m_RecommendCrystalNum_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF7F0B0u;
    static constexpr ::std::uintptr_t kRva_get_StageId = 0xBF7EEC0u;
    static constexpr ::std::uintptr_t kRva_get_Index = 0xBF7EED0u;
    static constexpr ::std::uintptr_t kRva_set_Index = 0xBF7EEE0u;
    static constexpr ::std::uintptr_t kRva_get_StageBattlePower = 0xBF7EEF0u;
    static constexpr ::std::uintptr_t kRva_get_RecommendCrystalNum = 0xBF7EF00u;
    static constexpr ::std::uintptr_t kRva_get_RecommendDungeonFloor = 0xBF7EF10u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xBF7EF20u;
    static constexpr ::std::uintptr_t kRva_CLCHLEJIIBG = 0xBF7F140u;
    static constexpr ::std::uintptr_t kRva_FFILOEDGLPG = 0xBF7F180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JBIDJHKBOFD_TypeDefinitionIndex = 78729u;
#pragma pack(push, 1)
class JBIDJHKBOFD : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* OCDPGEFHLEL; // 0x10
    ::System::UInt32 m_Index_k_u_BackingField; // 0x18
    ::System::UInt32 LCPFLGOINEN; // 0x1C
    ::System::UInt32 m_StageId_k_u_BackingField; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::System::UInt64 m_StageBattlePower_k_u_BackingField; // 0x28
    ::System::UInt16 m_RecommendDungeonFloor_k_u_BackingField; // 0x30
    ::std::uint8_t _pad_0x32[0x2];
    ::System::UInt32 GDCIAPGBAHN; // 0x34
    ::System::UInt64 m_RecommendCrystalNum_k_u_BackingField; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::IdleLiveSubNodeRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF7F0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::IdleLiveSubNodeRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBIDJHKBOFD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::IdleLiveSubNodeRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBIDJHKBOFD_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StageId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageId { static constexpr ::std::uintptr_t rva = 0xBF7EEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageId"; using Fn = Fn_get_StageId; };
    ::System::UInt32 get_StageId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBIDJHKBOFD_GET_STAGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBIDJHKBOFD_GET_STAGEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Index = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Index { static constexpr ::std::uintptr_t rva = 0xBF7EED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Index"; using Fn = Fn_get_Index; };
    ::System::UInt32 get_Index(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBIDJHKBOFD_GET_INDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBIDJHKBOFD_GET_INDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Index = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Index { static constexpr ::std::uintptr_t rva = 0xBF7EEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Index"; using Fn = Fn_set_Index; };
    ::System::Void set_Index(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBIDJHKBOFD_SET_INDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBIDJHKBOFD_SET_INDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StageBattlePower = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageBattlePower { static constexpr ::std::uintptr_t rva = 0xBF7EEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageBattlePower"; using Fn = Fn_get_StageBattlePower; };
    ::System::UInt64 get_StageBattlePower(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBIDJHKBOFD_GET_STAGEBATTLEPOWER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBIDJHKBOFD_GET_STAGEBATTLEPOWER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RecommendCrystalNum = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecommendCrystalNum { static constexpr ::std::uintptr_t rva = 0xBF7EF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecommendCrystalNum"; using Fn = Fn_get_RecommendCrystalNum; };
    ::System::UInt64 get_RecommendCrystalNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBIDJHKBOFD_GET_RECOMMENDCRYSTALNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBIDJHKBOFD_GET_RECOMMENDCRYSTALNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RecommendDungeonFloor = ::System::UInt16 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecommendDungeonFloor { static constexpr ::std::uintptr_t rva = 0xBF7EF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecommendDungeonFloor"; using Fn = Fn_get_RecommendDungeonFloor; };
    ::System::UInt16 get_RecommendDungeonFloor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBIDJHKBOFD_GET_RECOMMENDDUNGEONFLOOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt16 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBIDJHKBOFD_GET_RECOMMENDDUNGEONFLOOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::JBIDJHKBOFD* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xBF7EF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::JBIDJHKBOFD* BPLPBPMEODA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBIDJHKBOFD_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JBIDJHKBOFD* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBIDJHKBOFD_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CLCHLEJIIBG = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_CLCHLEJIIBG { static constexpr ::std::uintptr_t rva = 0xBF7F140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLCHLEJIIBG"; using Fn = Fn_CLCHLEJIIBG; };
    ::System::UInt32 CLCHLEJIIBG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBIDJHKBOFD_CLCHLEJIIBG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBIDJHKBOFD_CLCHLEJIIBG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FFILOEDGLPG = ::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_FFILOEDGLPG { static constexpr ::std::uintptr_t rva = 0xBF7F180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFILOEDGLPG"; using Fn = Fn_FFILOEDGLPG; };
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* FFILOEDGLPG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBIDJHKBOFD_FFILOEDGLPG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBIDJHKBOFD_FFILOEDGLPG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JBIDJHKBOFD) == 0x40, "JBIDJHKBOFD size mismatch");
static_assert(offsetof(JBIDJHKBOFD, OCDPGEFHLEL) == 0x10, "JBIDJHKBOFD.OCDPGEFHLEL offset mismatch");
static_assert(offsetof(JBIDJHKBOFD, m_Index_k_u_BackingField) == 0x18, "JBIDJHKBOFD.m_Index_k_u_BackingField offset mismatch");
static_assert(offsetof(JBIDJHKBOFD, LCPFLGOINEN) == 0x1C, "JBIDJHKBOFD.LCPFLGOINEN offset mismatch");
static_assert(offsetof(JBIDJHKBOFD, m_StageId_k_u_BackingField) == 0x20, "JBIDJHKBOFD.m_StageId_k_u_BackingField offset mismatch");
static_assert(offsetof(JBIDJHKBOFD, m_StageBattlePower_k_u_BackingField) == 0x28, "JBIDJHKBOFD.m_StageBattlePower_k_u_BackingField offset mismatch");
static_assert(offsetof(JBIDJHKBOFD, m_RecommendDungeonFloor_k_u_BackingField) == 0x30, "JBIDJHKBOFD.m_RecommendDungeonFloor_k_u_BackingField offset mismatch");
static_assert(offsetof(JBIDJHKBOFD, GDCIAPGBAHN) == 0x34, "JBIDJHKBOFD.GDCIAPGBAHN offset mismatch");
static_assert(offsetof(JBIDJHKBOFD, m_RecommendCrystalNum_k_u_BackingField) == 0x38, "JBIDJHKBOFD.m_RecommendCrystalNum_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
