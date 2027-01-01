#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DAINILNCAOJ_CTOR_OFFSET UNITYSDK_OFFSET(0xF5AEBE0)
#define DAINILNCAOJ_GET_HOLEID_OFFSET UNITYSDK_OFFSET(0xF5AEAF0)
#define DAINILNCAOJ_GET_STAGEID_OFFSET UNITYSDK_OFFSET(0xF5AEB00)
#define DAINILNCAOJ_GET_GAMETRANSNO_OFFSET UNITYSDK_OFFSET(0xF5AEB10)
#define DAINILNCAOJ_GET_WAVEID_OFFSET UNITYSDK_OFFSET(0xF5AEB20)
#define DAINILNCAOJ_GET_ISFINAL_OFFSET UNITYSDK_OFFSET(0xF5AEB30)
#define DAINILNCAOJ_GET_COSTSPENT_OFFSET UNITYSDK_OFFSET(0xF5AEB40)
#define DAINILNCAOJ_GET_BANGBOOLIST_OFFSET UNITYSDK_OFFSET(0xF5AEB50)
#define DAINILNCAOJ_GET_NATURALGAIN_OFFSET UNITYSDK_OFFSET(0xF5AEB60)
#define DAINILNCAOJ_GET_BANGBOOGAIN_OFFSET UNITYSDK_OFFSET(0xF5AEB70)
#define DAINILNCAOJ_GET_BANGBOOVALUE_OFFSET UNITYSDK_OFFSET(0xF5AEB80)
#define DAINILNCAOJ_GET_BANGBOODESTROYEDLIST_OFFSET UNITYSDK_OFFSET(0xF5AEB90)
#define DAINILNCAOJ_GET_PLACEBANGBOOCOUNT_OFFSET UNITYSDK_OFFSET(0xF5AEBA0)
#define DAINILNCAOJ_GET_UPGRADESTARCOUNT_OFFSET UNITYSDK_OFFSET(0xF5AEBB0)
#define DAINILNCAOJ_GET_SPECIALCOMBINECOUNT_OFFSET UNITYSDK_OFFSET(0xF5AEBC0)
#define DAINILNCAOJ_GET_CARTUSECOUNT_OFFSET UNITYSDK_OFFSET(0xF5AEBD0)
#define DAINILNCAOJ_MBFDLBDENGI_OFFSET UNITYSDK_OFFSET(0xF5AEDB0)

namespace offsets {
struct DAINILNCAOJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87925u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BangbooList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_GameTransNo_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_BangbooDestroyedList_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_IsFinal_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_BangbooValue_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_CartUseCount_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_WaveID_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_StageID_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_SpecialCombineCount_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_CostSpent_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_UpgradeStarCount_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_m_PlaceBangbooCount_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_HoleID_k_u_BackingField = 0x4Cu;
    static constexpr ::std::size_t kField_m_NaturalGain_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_BangbooGain_k_u_BackingField = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5AEBE0u;
    static constexpr ::std::uintptr_t kRva_get_HoleID = 0xF5AEAF0u;
    static constexpr ::std::uintptr_t kRva_get_StageID = 0xF5AEB00u;
    static constexpr ::std::uintptr_t kRva_get_GameTransNo = 0xF5AEB10u;
    static constexpr ::std::uintptr_t kRva_get_WaveID = 0xF5AEB20u;
    static constexpr ::std::uintptr_t kRva_get_IsFinal = 0xF5AEB30u;
    static constexpr ::std::uintptr_t kRva_get_CostSpent = 0xF5AEB40u;
    static constexpr ::std::uintptr_t kRva_get_BangbooList = 0xF5AEB50u;
    static constexpr ::std::uintptr_t kRva_get_NaturalGain = 0xF5AEB60u;
    static constexpr ::std::uintptr_t kRva_get_BangbooGain = 0xF5AEB70u;
    static constexpr ::std::uintptr_t kRva_get_BangbooValue = 0xF5AEB80u;
    static constexpr ::std::uintptr_t kRva_get_BangbooDestroyedList = 0xF5AEB90u;
    static constexpr ::std::uintptr_t kRva_get_PlaceBangbooCount = 0xF5AEBA0u;
    static constexpr ::std::uintptr_t kRva_get_UpgradeStarCount = 0xF5AEBB0u;
    static constexpr ::std::uintptr_t kRva_get_SpecialCombineCount = 0xF5AEBC0u;
    static constexpr ::std::uintptr_t kRva_get_CartUseCount = 0xF5AEBD0u;
    static constexpr ::std::uintptr_t kRva_MBFDLBDENGI = 0xF5AEDB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DAINILNCAOJ_TypeDefinitionIndex = 87925u;
#pragma pack(push, 1)
class DAINILNCAOJ : public ::Il2CppObject {
public:
    ::Il2CppObject* m_BangbooList_k_u_BackingField; // 0x10
    ::System::String* m_GameTransNo_k_u_BackingField; // 0x18
    ::Il2CppObject* m_BangbooDestroyedList_k_u_BackingField; // 0x20
    ::System::Int32 m_IsFinal_k_u_BackingField; // 0x28
    ::System::UInt32 m_BangbooValue_k_u_BackingField; // 0x2C
    ::System::UInt32 m_CartUseCount_k_u_BackingField; // 0x30
    ::System::Int32 m_WaveID_k_u_BackingField; // 0x34
    ::System::UInt32 m_StageID_k_u_BackingField; // 0x38
    ::System::UInt32 m_SpecialCombineCount_k_u_BackingField; // 0x3C
    ::System::UInt32 m_CostSpent_k_u_BackingField; // 0x40
    ::System::UInt32 m_UpgradeStarCount_k_u_BackingField; // 0x44
    ::System::UInt32 m_PlaceBangbooCount_k_u_BackingField; // 0x48
    ::System::UInt32 m_HoleID_k_u_BackingField; // 0x4C
    ::System::UInt32 m_NaturalGain_k_u_BackingField; // 0x50
    ::System::UInt32 m_BangbooGain_k_u_BackingField; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::String*, ::System::UInt32, ::Il2CppObject*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::Il2CppObject*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5AEBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::System::String* a3, ::System::UInt32 a4, ::Il2CppObject* a5, ::System::UInt32 a6, ::System::UInt32 a7, ::System::UInt32 a8, ::Il2CppObject* a9, ::System::UInt32 a10, ::System::UInt32 a11, ::System::UInt32 a12, ::System::UInt32 a13, ::System::Int32 a14, ::System::Boolean a15, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAINILNCAOJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::String*, ::System::UInt32, ::Il2CppObject*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::Il2CppObject*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAINILNCAOJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, sdk_method_info);
    }
    using Fn_get_HoleID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HoleID { static constexpr ::std::uintptr_t rva = 0xF5AEAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HoleID"; using Fn = Fn_get_HoleID; };
    ::System::UInt32 get_HoleID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAINILNCAOJ_GET_HOLEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAINILNCAOJ_GET_HOLEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StageID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageID { static constexpr ::std::uintptr_t rva = 0xF5AEB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageID"; using Fn = Fn_get_StageID; };
    ::System::UInt32 get_StageID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAINILNCAOJ_GET_STAGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAINILNCAOJ_GET_STAGEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GameTransNo = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GameTransNo { static constexpr ::std::uintptr_t rva = 0xF5AEB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GameTransNo"; using Fn = Fn_get_GameTransNo; };
    ::System::String* get_GameTransNo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAINILNCAOJ_GET_GAMETRANSNO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAINILNCAOJ_GET_GAMETRANSNO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WaveID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WaveID { static constexpr ::std::uintptr_t rva = 0xF5AEB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WaveID"; using Fn = Fn_get_WaveID; };
    ::System::Int32 get_WaveID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAINILNCAOJ_GET_WAVEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAINILNCAOJ_GET_WAVEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFinal = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinal { static constexpr ::std::uintptr_t rva = 0xF5AEB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFinal"; using Fn = Fn_get_IsFinal; };
    ::System::Int32 get_IsFinal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAINILNCAOJ_GET_ISFINAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAINILNCAOJ_GET_ISFINAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CostSpent = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CostSpent { static constexpr ::std::uintptr_t rva = 0xF5AEB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CostSpent"; using Fn = Fn_get_CostSpent; };
    ::System::UInt32 get_CostSpent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAINILNCAOJ_GET_COSTSPENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAINILNCAOJ_GET_COSTSPENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BangbooList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BangbooList { static constexpr ::std::uintptr_t rva = 0xF5AEB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BangbooList"; using Fn = Fn_get_BangbooList; };
    ::Il2CppObject* get_BangbooList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAINILNCAOJ_GET_BANGBOOLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAINILNCAOJ_GET_BANGBOOLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NaturalGain = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NaturalGain { static constexpr ::std::uintptr_t rva = 0xF5AEB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NaturalGain"; using Fn = Fn_get_NaturalGain; };
    ::System::UInt32 get_NaturalGain(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAINILNCAOJ_GET_NATURALGAIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAINILNCAOJ_GET_NATURALGAIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BangbooGain = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BangbooGain { static constexpr ::std::uintptr_t rva = 0xF5AEB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BangbooGain"; using Fn = Fn_get_BangbooGain; };
    ::System::UInt32 get_BangbooGain(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAINILNCAOJ_GET_BANGBOOGAIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAINILNCAOJ_GET_BANGBOOGAIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BangbooValue = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BangbooValue { static constexpr ::std::uintptr_t rva = 0xF5AEB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BangbooValue"; using Fn = Fn_get_BangbooValue; };
    ::System::UInt32 get_BangbooValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAINILNCAOJ_GET_BANGBOOVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAINILNCAOJ_GET_BANGBOOVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BangbooDestroyedList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BangbooDestroyedList { static constexpr ::std::uintptr_t rva = 0xF5AEB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BangbooDestroyedList"; using Fn = Fn_get_BangbooDestroyedList; };
    ::Il2CppObject* get_BangbooDestroyedList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAINILNCAOJ_GET_BANGBOODESTROYEDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAINILNCAOJ_GET_BANGBOODESTROYEDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PlaceBangbooCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlaceBangbooCount { static constexpr ::std::uintptr_t rva = 0xF5AEBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlaceBangbooCount"; using Fn = Fn_get_PlaceBangbooCount; };
    ::System::UInt32 get_PlaceBangbooCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAINILNCAOJ_GET_PLACEBANGBOOCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAINILNCAOJ_GET_PLACEBANGBOOCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UpgradeStarCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UpgradeStarCount { static constexpr ::std::uintptr_t rva = 0xF5AEBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UpgradeStarCount"; using Fn = Fn_get_UpgradeStarCount; };
    ::System::UInt32 get_UpgradeStarCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAINILNCAOJ_GET_UPGRADESTARCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAINILNCAOJ_GET_UPGRADESTARCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SpecialCombineCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpecialCombineCount { static constexpr ::std::uintptr_t rva = 0xF5AEBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpecialCombineCount"; using Fn = Fn_get_SpecialCombineCount; };
    ::System::UInt32 get_SpecialCombineCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAINILNCAOJ_GET_SPECIALCOMBINECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAINILNCAOJ_GET_SPECIALCOMBINECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CartUseCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CartUseCount { static constexpr ::std::uintptr_t rva = 0xF5AEBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CartUseCount"; using Fn = Fn_get_CartUseCount; };
    ::System::UInt32 get_CartUseCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAINILNCAOJ_GET_CARTUSECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAINILNCAOJ_GET_CARTUSECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MBFDLBDENGI = ::Il2CppObject* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MBFDLBDENGI { static constexpr ::std::uintptr_t rva = 0xF5AEDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBFDLBDENGI"; using Fn = Fn_MBFDLBDENGI; };
    static ::Il2CppObject* MBFDLBDENGI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAINILNCAOJ_MBFDLBDENGI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAINILNCAOJ_MBFDLBDENGI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DAINILNCAOJ) == 0x58, "DAINILNCAOJ size mismatch");
static_assert(offsetof(DAINILNCAOJ, m_BangbooList_k_u_BackingField) == 0x10, "DAINILNCAOJ.m_BangbooList_k_u_BackingField offset mismatch");
static_assert(offsetof(DAINILNCAOJ, m_GameTransNo_k_u_BackingField) == 0x18, "DAINILNCAOJ.m_GameTransNo_k_u_BackingField offset mismatch");
static_assert(offsetof(DAINILNCAOJ, m_BangbooDestroyedList_k_u_BackingField) == 0x20, "DAINILNCAOJ.m_BangbooDestroyedList_k_u_BackingField offset mismatch");
static_assert(offsetof(DAINILNCAOJ, m_IsFinal_k_u_BackingField) == 0x28, "DAINILNCAOJ.m_IsFinal_k_u_BackingField offset mismatch");
static_assert(offsetof(DAINILNCAOJ, m_BangbooValue_k_u_BackingField) == 0x2C, "DAINILNCAOJ.m_BangbooValue_k_u_BackingField offset mismatch");
static_assert(offsetof(DAINILNCAOJ, m_CartUseCount_k_u_BackingField) == 0x30, "DAINILNCAOJ.m_CartUseCount_k_u_BackingField offset mismatch");
static_assert(offsetof(DAINILNCAOJ, m_WaveID_k_u_BackingField) == 0x34, "DAINILNCAOJ.m_WaveID_k_u_BackingField offset mismatch");
static_assert(offsetof(DAINILNCAOJ, m_StageID_k_u_BackingField) == 0x38, "DAINILNCAOJ.m_StageID_k_u_BackingField offset mismatch");
static_assert(offsetof(DAINILNCAOJ, m_SpecialCombineCount_k_u_BackingField) == 0x3C, "DAINILNCAOJ.m_SpecialCombineCount_k_u_BackingField offset mismatch");
static_assert(offsetof(DAINILNCAOJ, m_CostSpent_k_u_BackingField) == 0x40, "DAINILNCAOJ.m_CostSpent_k_u_BackingField offset mismatch");
static_assert(offsetof(DAINILNCAOJ, m_UpgradeStarCount_k_u_BackingField) == 0x44, "DAINILNCAOJ.m_UpgradeStarCount_k_u_BackingField offset mismatch");
static_assert(offsetof(DAINILNCAOJ, m_PlaceBangbooCount_k_u_BackingField) == 0x48, "DAINILNCAOJ.m_PlaceBangbooCount_k_u_BackingField offset mismatch");
static_assert(offsetof(DAINILNCAOJ, m_HoleID_k_u_BackingField) == 0x4C, "DAINILNCAOJ.m_HoleID_k_u_BackingField offset mismatch");
static_assert(offsetof(DAINILNCAOJ, m_NaturalGain_k_u_BackingField) == 0x50, "DAINILNCAOJ.m_NaturalGain_k_u_BackingField offset mismatch");
static_assert(offsetof(DAINILNCAOJ, m_BangbooGain_k_u_BackingField) == 0x54, "DAINILNCAOJ.m_BangbooGain_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
