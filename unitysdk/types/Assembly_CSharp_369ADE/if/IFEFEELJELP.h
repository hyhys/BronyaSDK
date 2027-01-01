#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IFEFEELJELP_CTOR_OFFSET UNITYSDK_OFFSET(0x17A07340)
#define IFEFEELJELP_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17A07360)
#define IFEFEELJELP_HHJGIALECAI_OFFSET UNITYSDK_OFFSET(0x17A074F0)
#define IFEFEELJELP_HHJGIALECAI_OFFSET_2 UNITYSDK_OFFSET(0x17A07910)
#define IFEFEELJELP_EOCJLAEKOJB_OFFSET UNITYSDK_OFFSET(0x17A07AB0)
#define IFEFEELJELP_LBBPHPHNKPI_OFFSET UNITYSDK_OFFSET(0x17A07630)
#define IFEFEELJELP_JFILLFCPDKC_OFFSET UNITYSDK_OFFSET(0x17A07690)
#define IFEFEELJELP_KKBMGGDCDAM_OFFSET UNITYSDK_OFFSET(0x17A078B0)
#define IFEFEELJELP_GET_SELECTBUFFS_OFFSET UNITYSDK_OFFSET(0x17A07B40)
#define IFEFEELJELP_SET_SELECTBUFFS_OFFSET UNITYSDK_OFFSET(0x17A07B50)
#define IFEFEELJELP_GET_SELECTBUFFSOURCEHINTID_OFFSET UNITYSDK_OFFSET(0x17A07B60)
#define IFEFEELJELP_SET_SELECTBUFFSOURCEHINTID_OFFSET UNITYSDK_OFFSET(0x17A07B70)
#define IFEFEELJELP_GET_SELECTBUFFSOURCECURCOUNT_OFFSET UNITYSDK_OFFSET(0x17A07B80)
#define IFEFEELJELP_SET_SELECTBUFFSOURCECURCOUNT_OFFSET UNITYSDK_OFFSET(0x17A07B90)
#define IFEFEELJELP_GET_SELECTBUFFSOURCETOTALCOUNT_OFFSET UNITYSDK_OFFSET(0x17A07BA0)
#define IFEFEELJELP_SET_SELECTBUFFSOURCETOTALCOUNT_OFFSET UNITYSDK_OFFSET(0x17A07BB0)
#define IFEFEELJELP_GET_CANROLL_OFFSET UNITYSDK_OFFSET(0x17A07BC0)
#define IFEFEELJELP_SET_CANROLL_OFFSET UNITYSDK_OFFSET(0x17A07BD0)
#define IFEFEELJELP_GET_ROLLBUFFTIMES_OFFSET UNITYSDK_OFFSET(0x17A07BE0)
#define IFEFEELJELP_SET_ROLLBUFFTIMES_OFFSET UNITYSDK_OFFSET(0x17A07BF0)
#define IFEFEELJELP_GET_ROLLBUFFMAXTIMES_OFFSET UNITYSDK_OFFSET(0x17A07C00)
#define IFEFEELJELP_SET_ROLLBUFFMAXTIMES_OFFSET UNITYSDK_OFFSET(0x17A07C10)
#define IFEFEELJELP_GET_ROLLBUFFCOSTS_OFFSET UNITYSDK_OFFSET(0x17A07C20)
#define IFEFEELJELP_SET_ROLLBUFFCOSTS_OFFSET UNITYSDK_OFFSET(0x17A07C30)
#define IFEFEELJELP_GET_SELECTFIRSTBUFFTYPELIST_OFFSET UNITYSDK_OFFSET(0x17A07C40)
#define IFEFEELJELP_SET_SELECTFIRSTBUFFTYPELIST_OFFSET UNITYSDK_OFFSET(0x17A07C50)
#define IFEFEELJELP_LPABCBDACCA_OFFSET UNITYSDK_OFFSET(0x17A07C60)
#define IFEFEELJELP_EHMICGCNEON_OFFSET UNITYSDK_OFFSET(0x17A07D20)
#define IFEFEELJELP_GET_FORCESELECTBUFFID_OFFSET UNITYSDK_OFFSET(0x17A07D70)
#define IFEFEELJELP_SET_FORCESELECTBUFFID_OFFSET UNITYSDK_OFFSET(0x17A07D80)
#define IFEFEELJELP_HHIAKBHPPCE_OFFSET UNITYSDK_OFFSET(0x17A07D90)
#define IFEFEELJELP_FONKMGEJOAJ_OFFSET UNITYSDK_OFFSET(0x17A074A0)

namespace offsets {
struct IFEFEELJELP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70347u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SelectBuffs_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_SelectFirstBuffTypeList_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_RollBuffCosts_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_SelectBuffSourceTotalCount_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_RollBuffTimes_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_RollBuffMaxTimes_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_SelectBuffSourceCurCount_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_ForceSelectBuffID_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_SelectBuffSourceHintID_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_CanRoll_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17A07340u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17A07360u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_HHJGIALECAI = 0x17A074F0u;
    static constexpr ::std::uintptr_t kRva_HHJGIALECAI_2 = 0x17A07910u;
    static constexpr ::std::uintptr_t kRva_EOCJLAEKOJB = 0x17A07AB0u;
    static constexpr ::std::uintptr_t kRva_LBBPHPHNKPI = 0x17A07630u;
    static constexpr ::std::uintptr_t kRva_JFILLFCPDKC = 0x17A07690u;
    static constexpr ::std::uintptr_t kRva_KKBMGGDCDAM = 0x17A078B0u;
    static constexpr ::std::uintptr_t kRva_get_SelectBuffs = 0x17A07B40u;
    static constexpr ::std::uintptr_t kRva_set_SelectBuffs = 0x17A07B50u;
    static constexpr ::std::uintptr_t kRva_get_SelectBuffSourceHintID = 0x17A07B60u;
    static constexpr ::std::uintptr_t kRva_set_SelectBuffSourceHintID = 0x17A07B70u;
    static constexpr ::std::uintptr_t kRva_get_SelectBuffSourceCurCount = 0x17A07B80u;
    static constexpr ::std::uintptr_t kRva_set_SelectBuffSourceCurCount = 0x17A07B90u;
    static constexpr ::std::uintptr_t kRva_get_SelectBuffSourceTotalCount = 0x17A07BA0u;
    static constexpr ::std::uintptr_t kRva_set_SelectBuffSourceTotalCount = 0x17A07BB0u;
    static constexpr ::std::uintptr_t kRva_get_CanRoll = 0x17A07BC0u;
    static constexpr ::std::uintptr_t kRva_set_CanRoll = 0x17A07BD0u;
    static constexpr ::std::uintptr_t kRva_get_RollBuffTimes = 0x17A07BE0u;
    static constexpr ::std::uintptr_t kRva_set_RollBuffTimes = 0x17A07BF0u;
    static constexpr ::std::uintptr_t kRva_get_RollBuffMaxTimes = 0x17A07C00u;
    static constexpr ::std::uintptr_t kRva_set_RollBuffMaxTimes = 0x17A07C10u;
    static constexpr ::std::uintptr_t kRva_get_RollBuffCosts = 0x17A07C20u;
    static constexpr ::std::uintptr_t kRva_set_RollBuffCosts = 0x17A07C30u;
    static constexpr ::std::uintptr_t kRva_get_SelectFirstBuffTypeList = 0x17A07C40u;
    static constexpr ::std::uintptr_t kRva_set_SelectFirstBuffTypeList = 0x17A07C50u;
    static constexpr ::std::uintptr_t kRva_LPABCBDACCA = 0x17A07C60u;
    static constexpr ::std::uintptr_t kRva_EHMICGCNEON = 0x17A07D20u;
    static constexpr ::std::uintptr_t kRva_get_ForceSelectBuffID = 0x17A07D70u;
    static constexpr ::std::uintptr_t kRva_set_ForceSelectBuffID = 0x17A07D80u;
    static constexpr ::std::uintptr_t kRva_HHIAKBHPPCE = 0x17A07D90u;
    static constexpr ::std::uintptr_t kRva_FONKMGEJOAJ = 0x17A074A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IFEFEELJELP_TypeDefinitionIndex = 70347u;
#pragma pack(push, 1)
class IFEFEELJELP : public ::Il2CppObject {
public:
    ::NLNFLEDEKGM* m_SelectBuffs_k_u_BackingField; // 0x10
    ::Il2CppList<::System::UInt32>* m_SelectFirstBuffTypeList_k_u_BackingField; // 0x18
    ::Il2CppList<::Proto::ItemCost*>* m_RollBuffCosts_k_u_BackingField; // 0x20
    ::System::UInt32 m_SelectBuffSourceTotalCount_k_u_BackingField; // 0x28
    ::System::UInt32 m_RollBuffTimes_k_u_BackingField; // 0x2C
    ::System::UInt32 m_RollBuffMaxTimes_k_u_BackingField; // 0x30
    ::System::UInt32 m_SelectBuffSourceCurCount_k_u_BackingField; // 0x34
    ::System::UInt32 m_ForceSelectBuffID_k_u_BackingField; // 0x38
    ::System::UInt32 m_SelectBuffSourceHintID_k_u_BackingField; // 0x3C
    ::System::Boolean m_CanRoll_k_u_BackingField; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17A07340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFEFEELJELP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFEFEELJELP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17A07360u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFEFEELJELP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFEFEELJELP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_HHJGIALECAI = ::System::Void (*)(void*, ::GGGBAIAPDLO*, const ::MethodInfo*);
    struct Hook_HHJGIALECAI { static constexpr ::std::uintptr_t rva = 0x17A074F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHJGIALECAI"; using Fn = Fn_HHJGIALECAI; };
    ::System::Void HHJGIALECAI(::GGGBAIAPDLO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFEFEELJELP_HHJGIALECAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GGGBAIAPDLO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFEFEELJELP_HHJGIALECAI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HHJGIALECAI_2 = ::System::Void (*)(void*, ::PKFNILLONDF*, const ::MethodInfo*);
    struct Hook_HHJGIALECAI_2 { static constexpr ::std::uintptr_t rva = 0x17A07910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHJGIALECAI"; using Fn = Fn_HHJGIALECAI_2; };
    ::System::Void HHJGIALECAI_2(::PKFNILLONDF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFEFEELJELP_HHJGIALECAI_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PKFNILLONDF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFEFEELJELP_HHJGIALECAI_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EOCJLAEKOJB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EOCJLAEKOJB { static constexpr ::std::uintptr_t rva = 0x17A07AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOCJLAEKOJB"; using Fn = Fn_EOCJLAEKOJB; };
    ::System::Void EOCJLAEKOJB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFEFEELJELP_EOCJLAEKOJB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFEFEELJELP_EOCJLAEKOJB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LBBPHPHNKPI = ::System::Void (*)(void*, ::System::Boolean, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LBBPHPHNKPI { static constexpr ::std::uintptr_t rva = 0x17A07630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBBPHPHNKPI"; using Fn = Fn_LBBPHPHNKPI; };
    ::System::Void LBBPHPHNKPI(::System::Boolean a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFEFEELJELP_LBBPHPHNKPI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFEFEELJELP_LBBPHPHNKPI_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_JFILLFCPDKC = ::System::Void (*)(void*, ::CAGKEDMHEOI*, const ::MethodInfo*);
    struct Hook_JFILLFCPDKC { static constexpr ::std::uintptr_t rva = 0x17A07690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFILLFCPDKC"; using Fn = Fn_JFILLFCPDKC; };
    ::System::Void JFILLFCPDKC(::CAGKEDMHEOI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFEFEELJELP_JFILLFCPDKC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CAGKEDMHEOI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFEFEELJELP_JFILLFCPDKC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KKBMGGDCDAM = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KKBMGGDCDAM { static constexpr ::std::uintptr_t rva = 0x17A078B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKBMGGDCDAM"; using Fn = Fn_KKBMGGDCDAM; };
    ::System::Void KKBMGGDCDAM(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFEFEELJELP_KKBMGGDCDAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFEFEELJELP_KKBMGGDCDAM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_SelectBuffs = ::NLNFLEDEKGM* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectBuffs { static constexpr ::std::uintptr_t rva = 0x17A07B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectBuffs"; using Fn = Fn_get_SelectBuffs; };
    ::NLNFLEDEKGM* get_SelectBuffs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFEFEELJELP_GET_SELECTBUFFS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NLNFLEDEKGM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFEFEELJELP_GET_SELECTBUFFS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SelectBuffs = ::System::Void (*)(void*, ::NLNFLEDEKGM*, const ::MethodInfo*);
    struct Hook_set_SelectBuffs { static constexpr ::std::uintptr_t rva = 0x17A07B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SelectBuffs"; using Fn = Fn_set_SelectBuffs; };
    ::System::Void set_SelectBuffs(::NLNFLEDEKGM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFEFEELJELP_SET_SELECTBUFFS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NLNFLEDEKGM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFEFEELJELP_SET_SELECTBUFFS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SelectBuffSourceHintID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectBuffSourceHintID { static constexpr ::std::uintptr_t rva = 0x17A07B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectBuffSourceHintID"; using Fn = Fn_get_SelectBuffSourceHintID; };
    ::System::UInt32 get_SelectBuffSourceHintID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFEFEELJELP_GET_SELECTBUFFSOURCEHINTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFEFEELJELP_GET_SELECTBUFFSOURCEHINTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SelectBuffSourceHintID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SelectBuffSourceHintID { static constexpr ::std::uintptr_t rva = 0x17A07B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SelectBuffSourceHintID"; using Fn = Fn_set_SelectBuffSourceHintID; };
    ::System::Void set_SelectBuffSourceHintID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFEFEELJELP_SET_SELECTBUFFSOURCEHINTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFEFEELJELP_SET_SELECTBUFFSOURCEHINTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SelectBuffSourceCurCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectBuffSourceCurCount { static constexpr ::std::uintptr_t rva = 0x17A07B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectBuffSourceCurCount"; using Fn = Fn_get_SelectBuffSourceCurCount; };
    ::System::UInt32 get_SelectBuffSourceCurCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFEFEELJELP_GET_SELECTBUFFSOURCECURCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFEFEELJELP_GET_SELECTBUFFSOURCECURCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SelectBuffSourceCurCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SelectBuffSourceCurCount { static constexpr ::std::uintptr_t rva = 0x17A07B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SelectBuffSourceCurCount"; using Fn = Fn_set_SelectBuffSourceCurCount; };
    ::System::Void set_SelectBuffSourceCurCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFEFEELJELP_SET_SELECTBUFFSOURCECURCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFEFEELJELP_SET_SELECTBUFFSOURCECURCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SelectBuffSourceTotalCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectBuffSourceTotalCount { static constexpr ::std::uintptr_t rva = 0x17A07BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectBuffSourceTotalCount"; using Fn = Fn_get_SelectBuffSourceTotalCount; };
    ::System::UInt32 get_SelectBuffSourceTotalCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFEFEELJELP_GET_SELECTBUFFSOURCETOTALCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFEFEELJELP_GET_SELECTBUFFSOURCETOTALCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SelectBuffSourceTotalCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SelectBuffSourceTotalCount { static constexpr ::std::uintptr_t rva = 0x17A07BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SelectBuffSourceTotalCount"; using Fn = Fn_set_SelectBuffSourceTotalCount; };
    ::System::Void set_SelectBuffSourceTotalCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFEFEELJELP_SET_SELECTBUFFSOURCETOTALCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFEFEELJELP_SET_SELECTBUFFSOURCETOTALCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CanRoll = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanRoll { static constexpr ::std::uintptr_t rva = 0x17A07BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanRoll"; using Fn = Fn_get_CanRoll; };
    ::System::Boolean get_CanRoll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFEFEELJELP_GET_CANROLL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFEFEELJELP_GET_CANROLL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CanRoll = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_CanRoll { static constexpr ::std::uintptr_t rva = 0x17A07BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CanRoll"; using Fn = Fn_set_CanRoll; };
    ::System::Void set_CanRoll(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFEFEELJELP_SET_CANROLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFEFEELJELP_SET_CANROLL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RollBuffTimes = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RollBuffTimes { static constexpr ::std::uintptr_t rva = 0x17A07BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RollBuffTimes"; using Fn = Fn_get_RollBuffTimes; };
    ::System::UInt32 get_RollBuffTimes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFEFEELJELP_GET_ROLLBUFFTIMES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFEFEELJELP_GET_ROLLBUFFTIMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RollBuffTimes = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RollBuffTimes { static constexpr ::std::uintptr_t rva = 0x17A07BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RollBuffTimes"; using Fn = Fn_set_RollBuffTimes; };
    ::System::Void set_RollBuffTimes(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFEFEELJELP_SET_ROLLBUFFTIMES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFEFEELJELP_SET_ROLLBUFFTIMES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RollBuffMaxTimes = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RollBuffMaxTimes { static constexpr ::std::uintptr_t rva = 0x17A07C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RollBuffMaxTimes"; using Fn = Fn_get_RollBuffMaxTimes; };
    ::System::UInt32 get_RollBuffMaxTimes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFEFEELJELP_GET_ROLLBUFFMAXTIMES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFEFEELJELP_GET_ROLLBUFFMAXTIMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RollBuffMaxTimes = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RollBuffMaxTimes { static constexpr ::std::uintptr_t rva = 0x17A07C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RollBuffMaxTimes"; using Fn = Fn_set_RollBuffMaxTimes; };
    ::System::Void set_RollBuffMaxTimes(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFEFEELJELP_SET_ROLLBUFFMAXTIMES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFEFEELJELP_SET_ROLLBUFFMAXTIMES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RollBuffCosts = ::Il2CppList<::Proto::ItemCost*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RollBuffCosts { static constexpr ::std::uintptr_t rva = 0x17A07C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RollBuffCosts"; using Fn = Fn_get_RollBuffCosts; };
    ::Il2CppList<::Proto::ItemCost*>* get_RollBuffCosts(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFEFEELJELP_GET_ROLLBUFFCOSTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Proto::ItemCost*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFEFEELJELP_GET_ROLLBUFFCOSTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RollBuffCosts = ::System::Void (*)(void*, ::Il2CppList<::Proto::ItemCost*>*, const ::MethodInfo*);
    struct Hook_set_RollBuffCosts { static constexpr ::std::uintptr_t rva = 0x17A07C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RollBuffCosts"; using Fn = Fn_set_RollBuffCosts; };
    ::System::Void set_RollBuffCosts(::Il2CppList<::Proto::ItemCost*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFEFEELJELP_SET_ROLLBUFFCOSTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::Proto::ItemCost*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFEFEELJELP_SET_ROLLBUFFCOSTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SelectFirstBuffTypeList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectFirstBuffTypeList { static constexpr ::std::uintptr_t rva = 0x17A07C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectFirstBuffTypeList"; using Fn = Fn_get_SelectFirstBuffTypeList; };
    ::Il2CppList<::System::UInt32>* get_SelectFirstBuffTypeList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFEFEELJELP_GET_SELECTFIRSTBUFFTYPELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFEFEELJELP_GET_SELECTFIRSTBUFFTYPELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SelectFirstBuffTypeList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_SelectFirstBuffTypeList { static constexpr ::std::uintptr_t rva = 0x17A07C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SelectFirstBuffTypeList"; using Fn = Fn_set_SelectFirstBuffTypeList; };
    ::System::Void set_SelectFirstBuffTypeList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFEFEELJELP_SET_SELECTFIRSTBUFFTYPELIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFEFEELJELP_SET_SELECTFIRSTBUFFTYPELIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LPABCBDACCA = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LPABCBDACCA { static constexpr ::std::uintptr_t rva = 0x17A07C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPABCBDACCA"; using Fn = Fn_LPABCBDACCA; };
    ::System::Void LPABCBDACCA(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFEFEELJELP_LPABCBDACCA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFEFEELJELP_LPABCBDACCA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EHMICGCNEON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EHMICGCNEON { static constexpr ::std::uintptr_t rva = 0x17A07D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHMICGCNEON"; using Fn = Fn_EHMICGCNEON; };
    ::System::Void EHMICGCNEON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFEFEELJELP_EHMICGCNEON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFEFEELJELP_EHMICGCNEON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ForceSelectBuffID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ForceSelectBuffID { static constexpr ::std::uintptr_t rva = 0x17A07D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ForceSelectBuffID"; using Fn = Fn_get_ForceSelectBuffID; };
    ::System::UInt32 get_ForceSelectBuffID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFEFEELJELP_GET_FORCESELECTBUFFID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFEFEELJELP_GET_FORCESELECTBUFFID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ForceSelectBuffID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ForceSelectBuffID { static constexpr ::std::uintptr_t rva = 0x17A07D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ForceSelectBuffID"; using Fn = Fn_set_ForceSelectBuffID; };
    ::System::Void set_ForceSelectBuffID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFEFEELJELP_SET_FORCESELECTBUFFID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFEFEELJELP_SET_FORCESELECTBUFFID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HHIAKBHPPCE = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HHIAKBHPPCE { static constexpr ::std::uintptr_t rva = 0x17A07D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHIAKBHPPCE"; using Fn = Fn_HHIAKBHPPCE; };
    ::System::Void HHIAKBHPPCE(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFEFEELJELP_HHIAKBHPPCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFEFEELJELP_HHIAKBHPPCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FONKMGEJOAJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FONKMGEJOAJ { static constexpr ::std::uintptr_t rva = 0x17A074A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FONKMGEJOAJ"; using Fn = Fn_FONKMGEJOAJ; };
    ::System::Void FONKMGEJOAJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFEFEELJELP_FONKMGEJOAJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFEFEELJELP_FONKMGEJOAJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IFEFEELJELP) == 0x48, "IFEFEELJELP size mismatch");
static_assert(offsetof(IFEFEELJELP, m_SelectBuffs_k_u_BackingField) == 0x10, "IFEFEELJELP.m_SelectBuffs_k_u_BackingField offset mismatch");
static_assert(offsetof(IFEFEELJELP, m_SelectFirstBuffTypeList_k_u_BackingField) == 0x18, "IFEFEELJELP.m_SelectFirstBuffTypeList_k_u_BackingField offset mismatch");
static_assert(offsetof(IFEFEELJELP, m_RollBuffCosts_k_u_BackingField) == 0x20, "IFEFEELJELP.m_RollBuffCosts_k_u_BackingField offset mismatch");
static_assert(offsetof(IFEFEELJELP, m_SelectBuffSourceTotalCount_k_u_BackingField) == 0x28, "IFEFEELJELP.m_SelectBuffSourceTotalCount_k_u_BackingField offset mismatch");
static_assert(offsetof(IFEFEELJELP, m_RollBuffTimes_k_u_BackingField) == 0x2C, "IFEFEELJELP.m_RollBuffTimes_k_u_BackingField offset mismatch");
static_assert(offsetof(IFEFEELJELP, m_RollBuffMaxTimes_k_u_BackingField) == 0x30, "IFEFEELJELP.m_RollBuffMaxTimes_k_u_BackingField offset mismatch");
static_assert(offsetof(IFEFEELJELP, m_SelectBuffSourceCurCount_k_u_BackingField) == 0x34, "IFEFEELJELP.m_SelectBuffSourceCurCount_k_u_BackingField offset mismatch");
static_assert(offsetof(IFEFEELJELP, m_ForceSelectBuffID_k_u_BackingField) == 0x38, "IFEFEELJELP.m_ForceSelectBuffID_k_u_BackingField offset mismatch");
static_assert(offsetof(IFEFEELJELP, m_SelectBuffSourceHintID_k_u_BackingField) == 0x3C, "IFEFEELJELP.m_SelectBuffSourceHintID_k_u_BackingField offset mismatch");
static_assert(offsetof(IFEFEELJELP, m_CanRoll_k_u_BackingField) == 0x40, "IFEFEELJELP.m_CanRoll_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
