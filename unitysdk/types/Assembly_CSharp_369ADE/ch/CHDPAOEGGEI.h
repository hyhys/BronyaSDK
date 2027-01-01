#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CHDPAOEGGEI_CTOR_OFFSET UNITYSDK_OFFSET(0xE295530)
#define CHDPAOEGGEI_GET_MODE_OFFSET UNITYSDK_OFFSET(0xE295460)
#define CHDPAOEGGEI_SET_MODE_OFFSET UNITYSDK_OFFSET(0xE295470)
#define CHDPAOEGGEI_GET_AVAILABLECHIPIDS_OFFSET UNITYSDK_OFFSET(0xE295480)
#define CHDPAOEGGEI_SET_AVAILABLECHIPIDS_OFFSET UNITYSDK_OFFSET(0xE295490)
#define CHDPAOEGGEI_GET_AVAILABLETALENTPATHS_OFFSET UNITYSDK_OFFSET(0xE2954A0)
#define CHDPAOEGGEI_SET_AVAILABLETALENTPATHS_OFFSET UNITYSDK_OFFSET(0xE2954B0)
#define CHDPAOEGGEI_GET_BASEATTRIBUTEVALUE_OFFSET UNITYSDK_OFFSET(0xE2954C0)
#define CHDPAOEGGEI_SET_BASEATTRIBUTEVALUE_OFFSET UNITYSDK_OFFSET(0xE2954D0)
#define CHDPAOEGGEI_GET_EXPANDEDBOARDSIZE_OFFSET UNITYSDK_OFFSET(0xE2954E0)
#define CHDPAOEGGEI_SET_EXPANDEDBOARDSIZE_OFFSET UNITYSDK_OFFSET(0xE295500)
#define CHDPAOEGGEI_GET_INCREASEDOVERLAPMAXCOUNT_OFFSET UNITYSDK_OFFSET(0xE295510)
#define CHDPAOEGGEI_SET_INCREASEDOVERLAPMAXCOUNT_OFFSET UNITYSDK_OFFSET(0xE295520)

namespace offsets {
struct CHDPAOEGGEI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84233u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AvailableChipIDs_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_AvailableTalentPaths_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Mode_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_BaseAttributeValue_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_ExpandedBoardSize_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_IncreasedOverlapMaxCount_k_u_BackingField = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE295530u;
    static constexpr ::std::uintptr_t kRva_get_Mode = 0xE295460u;
    static constexpr ::std::uintptr_t kRva_set_Mode = 0xE295470u;
    static constexpr ::std::uintptr_t kRva_get_AvailableChipIDs = 0xE295480u;
    static constexpr ::std::uintptr_t kRva_set_AvailableChipIDs = 0xE295490u;
    static constexpr ::std::uintptr_t kRva_get_AvailableTalentPaths = 0xE2954A0u;
    static constexpr ::std::uintptr_t kRva_set_AvailableTalentPaths = 0xE2954B0u;
    static constexpr ::std::uintptr_t kRva_get_BaseAttributeValue = 0xE2954C0u;
    static constexpr ::std::uintptr_t kRva_set_BaseAttributeValue = 0xE2954D0u;
    static constexpr ::std::uintptr_t kRva_get_ExpandedBoardSize = 0xE2954E0u;
    static constexpr ::std::uintptr_t kRva_set_ExpandedBoardSize = 0xE295500u;
    static constexpr ::std::uintptr_t kRva_get_IncreasedOverlapMaxCount = 0xE295510u;
    static constexpr ::std::uintptr_t kRva_set_IncreasedOverlapMaxCount = 0xE295520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CHDPAOEGGEI_TypeDefinitionIndex = 84233u;
#pragma pack(push, 1)
class CHDPAOEGGEI : public ::Il2CppObject {
public:
    ::Il2CppObject* m_AvailableChipIDs_k_u_BackingField; // 0x10
    ::Il2CppObject* m_AvailableTalentPaths_k_u_BackingField; // 0x18
    ::LBMCGPOLJHO* m_Mode_k_u_BackingField; // 0x20
    ::HOBCIDMKOFM* m_BaseAttributeValue_k_u_BackingField; // 0x28
    ::std::uint8_t m_ExpandedBoardSize_k_u_BackingField[0xC]; // 0x30 (opaque: System.Nullable<UnityEngine.Vector2Int>)
    ::std::uint8_t m_IncreasedOverlapMaxCount_k_u_BackingField[0x8]; // 0x3C (opaque: System.Nullable<System.Int32>)
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE295530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHDPAOEGGEI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHDPAOEGGEI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Mode = ::LBMCGPOLJHO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Mode { static constexpr ::std::uintptr_t rva = 0xE295460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Mode"; using Fn = Fn_get_Mode; };
    ::LBMCGPOLJHO* get_Mode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHDPAOEGGEI_GET_MODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LBMCGPOLJHO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHDPAOEGGEI_GET_MODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Mode = ::System::Void (*)(void*, ::LBMCGPOLJHO*, const ::MethodInfo*);
    struct Hook_set_Mode { static constexpr ::std::uintptr_t rva = 0xE295470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Mode"; using Fn = Fn_set_Mode; };
    ::System::Void set_Mode(::LBMCGPOLJHO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHDPAOEGGEI_SET_MODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LBMCGPOLJHO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHDPAOEGGEI_SET_MODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvailableChipIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvailableChipIDs { static constexpr ::std::uintptr_t rva = 0xE295480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvailableChipIDs"; using Fn = Fn_get_AvailableChipIDs; };
    ::Il2CppObject* get_AvailableChipIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHDPAOEGGEI_GET_AVAILABLECHIPIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHDPAOEGGEI_GET_AVAILABLECHIPIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvailableChipIDs = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_AvailableChipIDs { static constexpr ::std::uintptr_t rva = 0xE295490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvailableChipIDs"; using Fn = Fn_set_AvailableChipIDs; };
    ::System::Void set_AvailableChipIDs(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHDPAOEGGEI_SET_AVAILABLECHIPIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHDPAOEGGEI_SET_AVAILABLECHIPIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvailableTalentPaths = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvailableTalentPaths { static constexpr ::std::uintptr_t rva = 0xE2954A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvailableTalentPaths"; using Fn = Fn_get_AvailableTalentPaths; };
    ::Il2CppObject* get_AvailableTalentPaths(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHDPAOEGGEI_GET_AVAILABLETALENTPATHS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHDPAOEGGEI_GET_AVAILABLETALENTPATHS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvailableTalentPaths = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_AvailableTalentPaths { static constexpr ::std::uintptr_t rva = 0xE2954B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvailableTalentPaths"; using Fn = Fn_set_AvailableTalentPaths; };
    ::System::Void set_AvailableTalentPaths(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHDPAOEGGEI_SET_AVAILABLETALENTPATHS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHDPAOEGGEI_SET_AVAILABLETALENTPATHS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BaseAttributeValue = ::HOBCIDMKOFM* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BaseAttributeValue { static constexpr ::std::uintptr_t rva = 0xE2954C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BaseAttributeValue"; using Fn = Fn_get_BaseAttributeValue; };
    ::HOBCIDMKOFM* get_BaseAttributeValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHDPAOEGGEI_GET_BASEATTRIBUTEVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HOBCIDMKOFM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHDPAOEGGEI_GET_BASEATTRIBUTEVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BaseAttributeValue = ::System::Void (*)(void*, ::HOBCIDMKOFM*, const ::MethodInfo*);
    struct Hook_set_BaseAttributeValue { static constexpr ::std::uintptr_t rva = 0xE2954D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BaseAttributeValue"; using Fn = Fn_set_BaseAttributeValue; };
    ::System::Void set_BaseAttributeValue(::HOBCIDMKOFM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHDPAOEGGEI_SET_BASEATTRIBUTEVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HOBCIDMKOFM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHDPAOEGGEI_SET_BASEATTRIBUTEVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExpandedBoardSize = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExpandedBoardSize { static constexpr ::std::uintptr_t rva = 0xE2954E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExpandedBoardSize"; using Fn = Fn_get_ExpandedBoardSize; };
    ::Il2CppObject* get_ExpandedBoardSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHDPAOEGGEI_GET_EXPANDEDBOARDSIZE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHDPAOEGGEI_GET_EXPANDEDBOARDSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExpandedBoardSize = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_ExpandedBoardSize { static constexpr ::std::uintptr_t rva = 0xE295500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExpandedBoardSize"; using Fn = Fn_set_ExpandedBoardSize; };
    ::System::Void set_ExpandedBoardSize(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHDPAOEGGEI_SET_EXPANDEDBOARDSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHDPAOEGGEI_SET_EXPANDEDBOARDSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IncreasedOverlapMaxCount = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IncreasedOverlapMaxCount { static constexpr ::std::uintptr_t rva = 0xE295510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IncreasedOverlapMaxCount"; using Fn = Fn_get_IncreasedOverlapMaxCount; };
    ::Il2CppObject* get_IncreasedOverlapMaxCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHDPAOEGGEI_GET_INCREASEDOVERLAPMAXCOUNT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHDPAOEGGEI_GET_INCREASEDOVERLAPMAXCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IncreasedOverlapMaxCount = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_IncreasedOverlapMaxCount { static constexpr ::std::uintptr_t rva = 0xE295520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IncreasedOverlapMaxCount"; using Fn = Fn_set_IncreasedOverlapMaxCount; };
    ::System::Void set_IncreasedOverlapMaxCount(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHDPAOEGGEI_SET_INCREASEDOVERLAPMAXCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHDPAOEGGEI_SET_INCREASEDOVERLAPMAXCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CHDPAOEGGEI) == 0x48, "CHDPAOEGGEI size mismatch");
static_assert(offsetof(CHDPAOEGGEI, m_AvailableChipIDs_k_u_BackingField) == 0x10, "CHDPAOEGGEI.m_AvailableChipIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(CHDPAOEGGEI, m_AvailableTalentPaths_k_u_BackingField) == 0x18, "CHDPAOEGGEI.m_AvailableTalentPaths_k_u_BackingField offset mismatch");
static_assert(offsetof(CHDPAOEGGEI, m_Mode_k_u_BackingField) == 0x20, "CHDPAOEGGEI.m_Mode_k_u_BackingField offset mismatch");
static_assert(offsetof(CHDPAOEGGEI, m_BaseAttributeValue_k_u_BackingField) == 0x28, "CHDPAOEGGEI.m_BaseAttributeValue_k_u_BackingField offset mismatch");
static_assert(offsetof(CHDPAOEGGEI, m_ExpandedBoardSize_k_u_BackingField) == 0x30, "CHDPAOEGGEI.m_ExpandedBoardSize_k_u_BackingField offset mismatch");
static_assert(offsetof(CHDPAOEGGEI, m_IncreasedOverlapMaxCount_k_u_BackingField) == 0x3C, "CHDPAOEGGEI.m_IncreasedOverlapMaxCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
