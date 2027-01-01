#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BAMIOFOKCEB.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/oo/OOFGNEDEFCF.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define HBFFFHHBMAB_CTOR_OFFSET UNITYSDK_OFFSET(0x17650940)
#define HBFFFHHBMAB_GET_CYCLEID_OFFSET UNITYSDK_OFFSET(0x17650840)
#define HBFFFHHBMAB_SET_CYCLEID_OFFSET UNITYSDK_OFFSET(0x17650850)
#define HBFFFHHBMAB_GET_LEVELIDS_OFFSET UNITYSDK_OFFSET(0x17650860)
#define HBFFFHHBMAB_SET_LEVELIDS_OFFSET UNITYSDK_OFFSET(0x17650870)
#define HBFFFHHBMAB_GET_DEVICEUPGRADECOUNTREQUIREMENT_OFFSET UNITYSDK_OFFSET(0x17650880)
#define HBFFFHHBMAB_SET_DEVICEUPGRADECOUNTREQUIREMENT_OFFSET UNITYSDK_OFFSET(0x17650890)
#define HBFFFHHBMAB_GET_PROGRESSAMOUNT_OFFSET UNITYSDK_OFFSET(0x176508A0)
#define HBFFFHHBMAB_SET_PROGRESSAMOUNT_OFFSET UNITYSDK_OFFSET(0x176508B0)
#define HBFFFHHBMAB_GET_PERFORMANCEID_OFFSET UNITYSDK_OFFSET(0x176508C0)
#define HBFFFHHBMAB_SET_PERFORMANCEID_OFFSET UNITYSDK_OFFSET(0x176508D0)
#define HBFFFHHBMAB_GET_TITLE_OFFSET UNITYSDK_OFFSET(0x176508E0)
#define HBFFFHHBMAB_SET_TITLE_OFFSET UNITYSDK_OFFSET(0x176508F0)
#define HBFFFHHBMAB_GET_TITLEDESC_OFFSET UNITYSDK_OFFSET(0x17650900)
#define HBFFFHHBMAB_SET_TITLEDESC_OFFSET UNITYSDK_OFFSET(0x17650910)
#define HBFFFHHBMAB_GET_PRICEMULTIPLIER_OFFSET UNITYSDK_OFFSET(0x17650920)
#define HBFFFHHBMAB_SET_PRICEMULTIPLIER_OFFSET UNITYSDK_OFFSET(0x17650930)

namespace offsets {
struct HBFFFHHBMAB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78297u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LevelIds_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_CycleId_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_DeviceUpgradeCountRequirement_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_Title_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_TitleDesc_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_PerformanceId_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_PriceMultiplier_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_m_ProgressAmount_k_u_BackingField = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17650940u;
    static constexpr ::std::uintptr_t kRva_get_CycleId = 0x17650840u;
    static constexpr ::std::uintptr_t kRva_set_CycleId = 0x17650850u;
    static constexpr ::std::uintptr_t kRva_get_LevelIds = 0x17650860u;
    static constexpr ::std::uintptr_t kRva_set_LevelIds = 0x17650870u;
    static constexpr ::std::uintptr_t kRva_get_DeviceUpgradeCountRequirement = 0x17650880u;
    static constexpr ::std::uintptr_t kRva_set_DeviceUpgradeCountRequirement = 0x17650890u;
    static constexpr ::std::uintptr_t kRva_get_ProgressAmount = 0x176508A0u;
    static constexpr ::std::uintptr_t kRva_set_ProgressAmount = 0x176508B0u;
    static constexpr ::std::uintptr_t kRva_get_PerformanceId = 0x176508C0u;
    static constexpr ::std::uintptr_t kRva_set_PerformanceId = 0x176508D0u;
    static constexpr ::std::uintptr_t kRva_get_Title = 0x176508E0u;
    static constexpr ::std::uintptr_t kRva_set_Title = 0x176508F0u;
    static constexpr ::std::uintptr_t kRva_get_TitleDesc = 0x17650900u;
    static constexpr ::std::uintptr_t kRva_set_TitleDesc = 0x17650910u;
    static constexpr ::std::uintptr_t kRva_get_PriceMultiplier = 0x17650920u;
    static constexpr ::std::uintptr_t kRva_set_PriceMultiplier = 0x17650930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HBFFFHHBMAB_TypeDefinitionIndex = 78297u;
#pragma pack(push, 1)
class HBFFFHHBMAB : public ::Il2CppObject {
public:
    ::Il2CppObject* m_LevelIds_k_u_BackingField; // 0x10
    ::BAMIOFOKCEB m_CycleId_k_u_BackingField; // 0x18
    ::System::UInt32 m_DeviceUpgradeCountRequirement_k_u_BackingField; // 0x1C
    ::RPG::Client::TextID m_Title_k_u_BackingField; // 0x20
    ::RPG::Client::TextID m_TitleDesc_k_u_BackingField; // 0x30
    ::OOFGNEDEFCF m_PerformanceId_k_u_BackingField; // 0x40
    ::System::Single m_PriceMultiplier_k_u_BackingField; // 0x44
    ::System::UInt32 m_ProgressAmount_k_u_BackingField; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17650940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFFFHHBMAB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFFFHHBMAB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CycleId = ::BAMIOFOKCEB (*)(void*, const ::MethodInfo*);
    struct Hook_get_CycleId { static constexpr ::std::uintptr_t rva = 0x17650840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CycleId"; using Fn = Fn_get_CycleId; };
    ::BAMIOFOKCEB get_CycleId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFFFHHBMAB_GET_CYCLEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::BAMIOFOKCEB (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFFFHHBMAB_GET_CYCLEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CycleId = ::System::Void (*)(void*, ::BAMIOFOKCEB, const ::MethodInfo*);
    struct Hook_set_CycleId { static constexpr ::std::uintptr_t rva = 0x17650850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CycleId"; using Fn = Fn_set_CycleId; };
    ::System::Void set_CycleId(::BAMIOFOKCEB a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFFFHHBMAB_SET_CYCLEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BAMIOFOKCEB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFFFHHBMAB_SET_CYCLEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LevelIds = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelIds { static constexpr ::std::uintptr_t rva = 0x17650860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelIds"; using Fn = Fn_get_LevelIds; };
    ::Il2CppObject* get_LevelIds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFFFHHBMAB_GET_LEVELIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFFFHHBMAB_GET_LEVELIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LevelIds = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_LevelIds { static constexpr ::std::uintptr_t rva = 0x17650870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LevelIds"; using Fn = Fn_set_LevelIds; };
    ::System::Void set_LevelIds(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFFFHHBMAB_SET_LEVELIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFFFHHBMAB_SET_LEVELIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DeviceUpgradeCountRequirement = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeviceUpgradeCountRequirement { static constexpr ::std::uintptr_t rva = 0x17650880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DeviceUpgradeCountRequirement"; using Fn = Fn_get_DeviceUpgradeCountRequirement; };
    ::System::UInt32 get_DeviceUpgradeCountRequirement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFFFHHBMAB_GET_DEVICEUPGRADECOUNTREQUIREMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFFFHHBMAB_GET_DEVICEUPGRADECOUNTREQUIREMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DeviceUpgradeCountRequirement = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DeviceUpgradeCountRequirement { static constexpr ::std::uintptr_t rva = 0x17650890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DeviceUpgradeCountRequirement"; using Fn = Fn_set_DeviceUpgradeCountRequirement; };
    ::System::Void set_DeviceUpgradeCountRequirement(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFFFHHBMAB_SET_DEVICEUPGRADECOUNTREQUIREMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFFFHHBMAB_SET_DEVICEUPGRADECOUNTREQUIREMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ProgressAmount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProgressAmount { static constexpr ::std::uintptr_t rva = 0x176508A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProgressAmount"; using Fn = Fn_get_ProgressAmount; };
    ::System::UInt32 get_ProgressAmount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFFFHHBMAB_GET_PROGRESSAMOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFFFHHBMAB_GET_PROGRESSAMOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ProgressAmount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ProgressAmount { static constexpr ::std::uintptr_t rva = 0x176508B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ProgressAmount"; using Fn = Fn_set_ProgressAmount; };
    ::System::Void set_ProgressAmount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFFFHHBMAB_SET_PROGRESSAMOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFFFHHBMAB_SET_PROGRESSAMOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PerformanceId = ::OOFGNEDEFCF (*)(void*, const ::MethodInfo*);
    struct Hook_get_PerformanceId { static constexpr ::std::uintptr_t rva = 0x176508C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PerformanceId"; using Fn = Fn_get_PerformanceId; };
    ::OOFGNEDEFCF get_PerformanceId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFFFHHBMAB_GET_PERFORMANCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::OOFGNEDEFCF (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFFFHHBMAB_GET_PERFORMANCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PerformanceId = ::System::Void (*)(void*, ::OOFGNEDEFCF, const ::MethodInfo*);
    struct Hook_set_PerformanceId { static constexpr ::std::uintptr_t rva = 0x176508D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PerformanceId"; using Fn = Fn_set_PerformanceId; };
    ::System::Void set_PerformanceId(::OOFGNEDEFCF a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFFFHHBMAB_SET_PERFORMANCEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OOFGNEDEFCF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFFFHHBMAB_SET_PERFORMANCEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Title = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Title { static constexpr ::std::uintptr_t rva = 0x176508E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Title"; using Fn = Fn_get_Title; };
    ::RPG::Client::TextID get_Title(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFFFHHBMAB_GET_TITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFFFHHBMAB_GET_TITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Title = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Title { static constexpr ::std::uintptr_t rva = 0x176508F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Title"; using Fn = Fn_set_Title; };
    ::System::Void set_Title(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFFFHHBMAB_SET_TITLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFFFHHBMAB_SET_TITLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TitleDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_TitleDesc { static constexpr ::std::uintptr_t rva = 0x17650900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TitleDesc"; using Fn = Fn_get_TitleDesc; };
    ::RPG::Client::TextID get_TitleDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFFFHHBMAB_GET_TITLEDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFFFHHBMAB_GET_TITLEDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TitleDesc = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_TitleDesc { static constexpr ::std::uintptr_t rva = 0x17650910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TitleDesc"; using Fn = Fn_set_TitleDesc; };
    ::System::Void set_TitleDesc(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFFFHHBMAB_SET_TITLEDESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFFFHHBMAB_SET_TITLEDESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PriceMultiplier = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_PriceMultiplier { static constexpr ::std::uintptr_t rva = 0x17650920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PriceMultiplier"; using Fn = Fn_get_PriceMultiplier; };
    ::System::Single get_PriceMultiplier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFFFHHBMAB_GET_PRICEMULTIPLIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFFFHHBMAB_GET_PRICEMULTIPLIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PriceMultiplier = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_PriceMultiplier { static constexpr ::std::uintptr_t rva = 0x17650930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PriceMultiplier"; using Fn = Fn_set_PriceMultiplier; };
    ::System::Void set_PriceMultiplier(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFFFHHBMAB_SET_PRICEMULTIPLIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFFFHHBMAB_SET_PRICEMULTIPLIER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HBFFFHHBMAB) == 0x50, "HBFFFHHBMAB size mismatch");
static_assert(offsetof(HBFFFHHBMAB, m_LevelIds_k_u_BackingField) == 0x10, "HBFFFHHBMAB.m_LevelIds_k_u_BackingField offset mismatch");
static_assert(offsetof(HBFFFHHBMAB, m_CycleId_k_u_BackingField) == 0x18, "HBFFFHHBMAB.m_CycleId_k_u_BackingField offset mismatch");
static_assert(offsetof(HBFFFHHBMAB, m_DeviceUpgradeCountRequirement_k_u_BackingField) == 0x1C, "HBFFFHHBMAB.m_DeviceUpgradeCountRequirement_k_u_BackingField offset mismatch");
static_assert(offsetof(HBFFFHHBMAB, m_Title_k_u_BackingField) == 0x20, "HBFFFHHBMAB.m_Title_k_u_BackingField offset mismatch");
static_assert(offsetof(HBFFFHHBMAB, m_TitleDesc_k_u_BackingField) == 0x30, "HBFFFHHBMAB.m_TitleDesc_k_u_BackingField offset mismatch");
static_assert(offsetof(HBFFFHHBMAB, m_PerformanceId_k_u_BackingField) == 0x40, "HBFFFHHBMAB.m_PerformanceId_k_u_BackingField offset mismatch");
static_assert(offsetof(HBFFFHHBMAB, m_PriceMultiplier_k_u_BackingField) == 0x44, "HBFFFHHBMAB.m_PriceMultiplier_k_u_BackingField offset mismatch");
static_assert(offsetof(HBFFFHHBMAB, m_ProgressAmount_k_u_BackingField) == 0x48, "HBFFFHHBMAB.m_ProgressAmount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
