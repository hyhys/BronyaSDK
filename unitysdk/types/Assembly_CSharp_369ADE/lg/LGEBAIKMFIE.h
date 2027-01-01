#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LGEBAIKMFIE_CTOR_OFFSET UNITYSDK_OFFSET(0xC684250)
#define LGEBAIKMFIE_GET_COSTSPENT_OFFSET UNITYSDK_OFFSET(0xC6841B0)
#define LGEBAIKMFIE_GET_BANGBOOLIST_OFFSET UNITYSDK_OFFSET(0xC6841C0)
#define LGEBAIKMFIE_GET_NATURALGAIN_OFFSET UNITYSDK_OFFSET(0xC6841D0)
#define LGEBAIKMFIE_GET_BANGBOOGAIN_OFFSET UNITYSDK_OFFSET(0xC6841E0)
#define LGEBAIKMFIE_GET_BANGBOOVALUE_OFFSET UNITYSDK_OFFSET(0xC6841F0)
#define LGEBAIKMFIE_GET_BANGBOODESTROYEDLIST_OFFSET UNITYSDK_OFFSET(0xC684200)
#define LGEBAIKMFIE_GET_PLACEBANGBOOCOUNT_OFFSET UNITYSDK_OFFSET(0xC684210)
#define LGEBAIKMFIE_GET_UPGRADESTARCOUNT_OFFSET UNITYSDK_OFFSET(0xC684220)
#define LGEBAIKMFIE_GET_SPECIALCOMBINECOUNT_OFFSET UNITYSDK_OFFSET(0xC684230)
#define LGEBAIKMFIE_GET_CARTUSECOUNT_OFFSET UNITYSDK_OFFSET(0xC684240)

namespace offsets {
struct LGEBAIKMFIE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82754u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BangbooDestroyedList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_BangbooList_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_CostSpent_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_UpgradeStarCount_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_CartUseCount_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_BangbooValue_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_SpecialCombineCount_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_NaturalGain_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_BangbooGain_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_PlaceBangbooCount_k_u_BackingField = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC684250u;
    static constexpr ::std::uintptr_t kRva_get_CostSpent = 0xC6841B0u;
    static constexpr ::std::uintptr_t kRva_get_BangbooList = 0xC6841C0u;
    static constexpr ::std::uintptr_t kRva_get_NaturalGain = 0xC6841D0u;
    static constexpr ::std::uintptr_t kRva_get_BangbooGain = 0xC6841E0u;
    static constexpr ::std::uintptr_t kRva_get_BangbooValue = 0xC6841F0u;
    static constexpr ::std::uintptr_t kRva_get_BangbooDestroyedList = 0xC684200u;
    static constexpr ::std::uintptr_t kRva_get_PlaceBangbooCount = 0xC684210u;
    static constexpr ::std::uintptr_t kRva_get_UpgradeStarCount = 0xC684220u;
    static constexpr ::std::uintptr_t kRva_get_SpecialCombineCount = 0xC684230u;
    static constexpr ::std::uintptr_t kRva_get_CartUseCount = 0xC684240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LGEBAIKMFIE_TypeDefinitionIndex = 82754u;
#pragma pack(push, 1)
class LGEBAIKMFIE : public ::Il2CppObject {
public:
    ::Il2CppObject* m_BangbooDestroyedList_k_u_BackingField; // 0x10
    ::Il2CppObject* m_BangbooList_k_u_BackingField; // 0x18
    ::System::UInt32 m_CostSpent_k_u_BackingField; // 0x20
    ::System::UInt32 m_UpgradeStarCount_k_u_BackingField; // 0x24
    ::System::UInt32 m_CartUseCount_k_u_BackingField; // 0x28
    ::System::UInt32 m_BangbooValue_k_u_BackingField; // 0x2C
    ::System::UInt32 m_SpecialCombineCount_k_u_BackingField; // 0x30
    ::System::UInt32 m_NaturalGain_k_u_BackingField; // 0x34
    ::System::UInt32 m_BangbooGain_k_u_BackingField; // 0x38
    ::System::UInt32 m_PlaceBangbooCount_k_u_BackingField; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::Il2CppObject*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC684250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::Il2CppObject* a2, ::System::UInt32 a3, ::System::UInt32 a4, ::System::UInt32 a5, ::Il2CppObject* a6, ::System::UInt32 a7, ::System::UInt32 a8, ::System::UInt32 a9, ::System::UInt32 a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGEBAIKMFIE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::Il2CppObject*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGEBAIKMFIE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
    using Fn_get_CostSpent = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CostSpent { static constexpr ::std::uintptr_t rva = 0xC6841B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CostSpent"; using Fn = Fn_get_CostSpent; };
    ::System::UInt32 get_CostSpent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGEBAIKMFIE_GET_COSTSPENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGEBAIKMFIE_GET_COSTSPENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BangbooList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BangbooList { static constexpr ::std::uintptr_t rva = 0xC6841C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BangbooList"; using Fn = Fn_get_BangbooList; };
    ::Il2CppObject* get_BangbooList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGEBAIKMFIE_GET_BANGBOOLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGEBAIKMFIE_GET_BANGBOOLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NaturalGain = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NaturalGain { static constexpr ::std::uintptr_t rva = 0xC6841D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NaturalGain"; using Fn = Fn_get_NaturalGain; };
    ::System::UInt32 get_NaturalGain(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGEBAIKMFIE_GET_NATURALGAIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGEBAIKMFIE_GET_NATURALGAIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BangbooGain = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BangbooGain { static constexpr ::std::uintptr_t rva = 0xC6841E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BangbooGain"; using Fn = Fn_get_BangbooGain; };
    ::System::UInt32 get_BangbooGain(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGEBAIKMFIE_GET_BANGBOOGAIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGEBAIKMFIE_GET_BANGBOOGAIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BangbooValue = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BangbooValue { static constexpr ::std::uintptr_t rva = 0xC6841F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BangbooValue"; using Fn = Fn_get_BangbooValue; };
    ::System::UInt32 get_BangbooValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGEBAIKMFIE_GET_BANGBOOVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGEBAIKMFIE_GET_BANGBOOVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BangbooDestroyedList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BangbooDestroyedList { static constexpr ::std::uintptr_t rva = 0xC684200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BangbooDestroyedList"; using Fn = Fn_get_BangbooDestroyedList; };
    ::Il2CppObject* get_BangbooDestroyedList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGEBAIKMFIE_GET_BANGBOODESTROYEDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGEBAIKMFIE_GET_BANGBOODESTROYEDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PlaceBangbooCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlaceBangbooCount { static constexpr ::std::uintptr_t rva = 0xC684210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlaceBangbooCount"; using Fn = Fn_get_PlaceBangbooCount; };
    ::System::UInt32 get_PlaceBangbooCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGEBAIKMFIE_GET_PLACEBANGBOOCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGEBAIKMFIE_GET_PLACEBANGBOOCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UpgradeStarCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UpgradeStarCount { static constexpr ::std::uintptr_t rva = 0xC684220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UpgradeStarCount"; using Fn = Fn_get_UpgradeStarCount; };
    ::System::UInt32 get_UpgradeStarCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGEBAIKMFIE_GET_UPGRADESTARCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGEBAIKMFIE_GET_UPGRADESTARCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SpecialCombineCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpecialCombineCount { static constexpr ::std::uintptr_t rva = 0xC684230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpecialCombineCount"; using Fn = Fn_get_SpecialCombineCount; };
    ::System::UInt32 get_SpecialCombineCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGEBAIKMFIE_GET_SPECIALCOMBINECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGEBAIKMFIE_GET_SPECIALCOMBINECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CartUseCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CartUseCount { static constexpr ::std::uintptr_t rva = 0xC684240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CartUseCount"; using Fn = Fn_get_CartUseCount; };
    ::System::UInt32 get_CartUseCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGEBAIKMFIE_GET_CARTUSECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGEBAIKMFIE_GET_CARTUSECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LGEBAIKMFIE) == 0x40, "LGEBAIKMFIE size mismatch");
static_assert(offsetof(LGEBAIKMFIE, m_BangbooDestroyedList_k_u_BackingField) == 0x10, "LGEBAIKMFIE.m_BangbooDestroyedList_k_u_BackingField offset mismatch");
static_assert(offsetof(LGEBAIKMFIE, m_BangbooList_k_u_BackingField) == 0x18, "LGEBAIKMFIE.m_BangbooList_k_u_BackingField offset mismatch");
static_assert(offsetof(LGEBAIKMFIE, m_CostSpent_k_u_BackingField) == 0x20, "LGEBAIKMFIE.m_CostSpent_k_u_BackingField offset mismatch");
static_assert(offsetof(LGEBAIKMFIE, m_UpgradeStarCount_k_u_BackingField) == 0x24, "LGEBAIKMFIE.m_UpgradeStarCount_k_u_BackingField offset mismatch");
static_assert(offsetof(LGEBAIKMFIE, m_CartUseCount_k_u_BackingField) == 0x28, "LGEBAIKMFIE.m_CartUseCount_k_u_BackingField offset mismatch");
static_assert(offsetof(LGEBAIKMFIE, m_BangbooValue_k_u_BackingField) == 0x2C, "LGEBAIKMFIE.m_BangbooValue_k_u_BackingField offset mismatch");
static_assert(offsetof(LGEBAIKMFIE, m_SpecialCombineCount_k_u_BackingField) == 0x30, "LGEBAIKMFIE.m_SpecialCombineCount_k_u_BackingField offset mismatch");
static_assert(offsetof(LGEBAIKMFIE, m_NaturalGain_k_u_BackingField) == 0x34, "LGEBAIKMFIE.m_NaturalGain_k_u_BackingField offset mismatch");
static_assert(offsetof(LGEBAIKMFIE, m_BangbooGain_k_u_BackingField) == 0x38, "LGEBAIKMFIE.m_BangbooGain_k_u_BackingField offset mismatch");
static_assert(offsetof(LGEBAIKMFIE, m_PlaceBangbooCount_k_u_BackingField) == 0x3C, "LGEBAIKMFIE.m_PlaceBangbooCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
