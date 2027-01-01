#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OMNEDLJOPNM_CTOR_OFFSET UNITYSDK_OFFSET(0x1E79E100)
#define OMNEDLJOPNM_INDNACOGMGN_OFFSET UNITYSDK_OFFSET(0x1E79DDC0)
#define OMNEDLJOPNM_GDPJDHAGKBI_OFFSET UNITYSDK_OFFSET(0x1E79DE00)
#define OMNEDLJOPNM_IALJKDFFFEL_OFFSET UNITYSDK_OFFSET(0x1E79E000)
#define OMNEDLJOPNM_GNAANDKLBGB_OFFSET UNITYSDK_OFFSET(0x1E79E050)
#define OMNEDLJOPNM_FCNJPFEMGGE_OFFSET UNITYSDK_OFFSET(0x1E79E090)
#define OMNEDLJOPNM_BOMBCECLEHD_OFFSET UNITYSDK_OFFSET(0x1E79DF70)
#define OMNEDLJOPNM_GET_CACHEGOALWEIGHTCALCULATOR_OFFSET UNITYSDK_OFFSET(0x1E79E0A0)
#define OMNEDLJOPNM_SET_CACHEGOALWEIGHTCALCULATOR_OFFSET UNITYSDK_OFFSET(0x1E79E0B0)
#define OMNEDLJOPNM_GET_JUMPCNTSAFTERCACHE_OFFSET UNITYSDK_OFFSET(0x1E79E0C0)
#define OMNEDLJOPNM_SET_JUMPCNTSAFTERCACHE_OFFSET UNITYSDK_OFFSET(0x1E79E0D0)
#define OMNEDLJOPNM_GET_ISFORCAT_OFFSET UNITYSDK_OFFSET(0x1E79E0E0)
#define OMNEDLJOPNM_SET_ISFORCAT_OFFSET UNITYSDK_OFFSET(0x1E79E0F0)

namespace offsets {
struct OMNEDLJOPNM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38825u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CacheGoalWeightCalculator_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_JumpCntsAfterCache_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsForCat_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_ENOCIIPCODA = 0x1Du;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E79E100u;
    static constexpr ::std::uintptr_t kRva_INDNACOGMGN = 0x1E79DDC0u;
    static constexpr int kSlot_INDNACOGMGN = 9;
    static constexpr ::std::uintptr_t kRva_GDPJDHAGKBI = 0x1E79DE00u;
    static constexpr ::std::uintptr_t kRva_IALJKDFFFEL = 0x1E79E000u;
    static constexpr ::std::uintptr_t kRva_GNAANDKLBGB = 0x1E79E050u;
    static constexpr ::std::uintptr_t kRva_FCNJPFEMGGE = 0x1E79E090u;
    static constexpr ::std::uintptr_t kRva_BOMBCECLEHD = 0x1E79DF70u;
    static constexpr ::std::uintptr_t kRva_get_CacheGoalWeightCalculator = 0x1E79E0A0u;
    static constexpr ::std::uintptr_t kRva_set_CacheGoalWeightCalculator = 0x1E79E0B0u;
    static constexpr ::std::uintptr_t kRva_get_JumpCntsAfterCache = 0x1E79E0C0u;
    static constexpr ::std::uintptr_t kRva_set_JumpCntsAfterCache = 0x1E79E0D0u;
    static constexpr ::std::uintptr_t kRva_get_IsForCat = 0x1E79E0E0u;
    static constexpr ::std::uintptr_t kRva_set_IsForCat = 0x1E79E0F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OMNEDLJOPNM_TypeDefinitionIndex = 38825u;
#pragma pack(push, 1)
class OMNEDLJOPNM : public ::Il2CppObject {
public:
    ::BGGDOPNKDLK__CDGDFHLMAKH* m_CacheGoalWeightCalculator_k_u_BackingField; // 0x10
    ::System::UInt32 m_JumpCntsAfterCache_k_u_BackingField; // 0x18
    ::System::Boolean m_IsForCat_k_u_BackingField; // 0x1C
    ::System::Boolean ENOCIIPCODA; // 0x1D
    ::std::uint8_t _tail_pad_0x1E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E79E100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMNEDLJOPNM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMNEDLJOPNM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_INDNACOGMGN = ::Il2CppDictionary<::Il2CppObject*, ::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_INDNACOGMGN { static constexpr ::std::uintptr_t rva = 0x1E79DDC0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "INDNACOGMGN"; using Fn = Fn_INDNACOGMGN; };
    ::Il2CppDictionary<::Il2CppObject*, ::System::UInt32>* INDNACOGMGN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMNEDLJOPNM_INDNACOGMGN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::Il2CppObject*, ::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMNEDLJOPNM_INDNACOGMGN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppDictionary<::Il2CppObject*, ::System::UInt32>* CallVirtual_INDNACOGMGN() {
        return ::unitysdk::invoke_virtual<::Il2CppDictionary<::Il2CppObject*, ::System::UInt32>*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_GDPJDHAGKBI = ::System::Boolean (*)(void*, ::IFBFJDCECML*, ::PBGNKMMDBGD*, const ::MethodInfo*);
    struct Hook_GDPJDHAGKBI { static constexpr ::std::uintptr_t rva = 0x1E79DE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDPJDHAGKBI"; using Fn = Fn_GDPJDHAGKBI; };
    ::System::Boolean GDPJDHAGKBI(::IFBFJDCECML* a1, ::PBGNKMMDBGD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMNEDLJOPNM_GDPJDHAGKBI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IFBFJDCECML*, ::PBGNKMMDBGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMNEDLJOPNM_GDPJDHAGKBI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IALJKDFFFEL = ::System::Void (*)(void*, ::BGGDOPNKDLK__CDGDFHLMAKH*, const ::MethodInfo*);
    struct Hook_IALJKDFFFEL { static constexpr ::std::uintptr_t rva = 0x1E79E000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IALJKDFFFEL"; using Fn = Fn_IALJKDFFFEL; };
    ::System::Void IALJKDFFFEL(::BGGDOPNKDLK__CDGDFHLMAKH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMNEDLJOPNM_IALJKDFFFEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BGGDOPNKDLK__CDGDFHLMAKH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMNEDLJOPNM_IALJKDFFFEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GNAANDKLBGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GNAANDKLBGB { static constexpr ::std::uintptr_t rva = 0x1E79E050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNAANDKLBGB"; using Fn = Fn_GNAANDKLBGB; };
    ::System::Void GNAANDKLBGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMNEDLJOPNM_GNAANDKLBGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMNEDLJOPNM_GNAANDKLBGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FCNJPFEMGGE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FCNJPFEMGGE { static constexpr ::std::uintptr_t rva = 0x1E79E090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCNJPFEMGGE"; using Fn = Fn_FCNJPFEMGGE; };
    ::System::Boolean FCNJPFEMGGE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMNEDLJOPNM_FCNJPFEMGGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMNEDLJOPNM_FCNJPFEMGGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BOMBCECLEHD = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BOMBCECLEHD { static constexpr ::std::uintptr_t rva = 0x1E79DF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOMBCECLEHD"; using Fn = Fn_BOMBCECLEHD; };
    ::System::Void BOMBCECLEHD(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMNEDLJOPNM_BOMBCECLEHD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMNEDLJOPNM_BOMBCECLEHD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CacheGoalWeightCalculator = ::BGGDOPNKDLK__CDGDFHLMAKH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CacheGoalWeightCalculator { static constexpr ::std::uintptr_t rva = 0x1E79E0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CacheGoalWeightCalculator"; using Fn = Fn_get_CacheGoalWeightCalculator; };
    ::BGGDOPNKDLK__CDGDFHLMAKH* get_CacheGoalWeightCalculator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMNEDLJOPNM_GET_CACHEGOALWEIGHTCALCULATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BGGDOPNKDLK__CDGDFHLMAKH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMNEDLJOPNM_GET_CACHEGOALWEIGHTCALCULATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CacheGoalWeightCalculator = ::System::Void (*)(void*, ::BGGDOPNKDLK__CDGDFHLMAKH*, const ::MethodInfo*);
    struct Hook_set_CacheGoalWeightCalculator { static constexpr ::std::uintptr_t rva = 0x1E79E0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CacheGoalWeightCalculator"; using Fn = Fn_set_CacheGoalWeightCalculator; };
    ::System::Void set_CacheGoalWeightCalculator(::BGGDOPNKDLK__CDGDFHLMAKH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMNEDLJOPNM_SET_CACHEGOALWEIGHTCALCULATOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BGGDOPNKDLK__CDGDFHLMAKH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMNEDLJOPNM_SET_CACHEGOALWEIGHTCALCULATOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_JumpCntsAfterCache = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_JumpCntsAfterCache { static constexpr ::std::uintptr_t rva = 0x1E79E0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_JumpCntsAfterCache"; using Fn = Fn_get_JumpCntsAfterCache; };
    ::System::UInt32 get_JumpCntsAfterCache(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMNEDLJOPNM_GET_JUMPCNTSAFTERCACHE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMNEDLJOPNM_GET_JUMPCNTSAFTERCACHE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_JumpCntsAfterCache = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_JumpCntsAfterCache { static constexpr ::std::uintptr_t rva = 0x1E79E0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_JumpCntsAfterCache"; using Fn = Fn_set_JumpCntsAfterCache; };
    ::System::Void set_JumpCntsAfterCache(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMNEDLJOPNM_SET_JUMPCNTSAFTERCACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMNEDLJOPNM_SET_JUMPCNTSAFTERCACHE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsForCat = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsForCat { static constexpr ::std::uintptr_t rva = 0x1E79E0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsForCat"; using Fn = Fn_get_IsForCat; };
    ::System::Boolean get_IsForCat(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMNEDLJOPNM_GET_ISFORCAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMNEDLJOPNM_GET_ISFORCAT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsForCat = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsForCat { static constexpr ::std::uintptr_t rva = 0x1E79E0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsForCat"; using Fn = Fn_set_IsForCat; };
    ::System::Void set_IsForCat(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMNEDLJOPNM_SET_ISFORCAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMNEDLJOPNM_SET_ISFORCAT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OMNEDLJOPNM) == 0x20, "OMNEDLJOPNM size mismatch");
static_assert(offsetof(OMNEDLJOPNM, m_CacheGoalWeightCalculator_k_u_BackingField) == 0x10, "OMNEDLJOPNM.m_CacheGoalWeightCalculator_k_u_BackingField offset mismatch");
static_assert(offsetof(OMNEDLJOPNM, m_JumpCntsAfterCache_k_u_BackingField) == 0x18, "OMNEDLJOPNM.m_JumpCntsAfterCache_k_u_BackingField offset mismatch");
static_assert(offsetof(OMNEDLJOPNM, m_IsForCat_k_u_BackingField) == 0x1C, "OMNEDLJOPNM.m_IsForCat_k_u_BackingField offset mismatch");
static_assert(offsetof(OMNEDLJOPNM, ENOCIIPCODA) == 0x1D, "OMNEDLJOPNM.ENOCIIPCODA offset mismatch");
UNITYSDK_DIAG_POP
