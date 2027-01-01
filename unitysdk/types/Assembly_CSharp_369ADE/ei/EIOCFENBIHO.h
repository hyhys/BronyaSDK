#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EIOCFENBIHO_CTOR_OFFSET UNITYSDK_OFFSET(0x16ED1EB0)
#define EIOCFENBIHO_GET_MAXENHANCEDSEASON_OFFSET UNITYSDK_OFFSET(0x16ED1DF0)
#define EIOCFENBIHO_SET_MAXENHANCEDSEASON_OFFSET UNITYSDK_OFFSET(0x16ED1E00)
#define EIOCFENBIHO_GET_ENHANCEDREDDOTAVATARIDS_OFFSET UNITYSDK_OFFSET(0x16ED1E10)
#define EIOCFENBIHO_GET_ENHANCEDREDDOTTRIALSTAGEIDS_OFFSET UNITYSDK_OFFSET(0x16ED1E20)
#define EIOCFENBIHO_APLOECCILIF_OFFSET UNITYSDK_OFFSET(0x16ED1E30)
#define EIOCFENBIHO_FFGEGBNLLOO_OFFSET UNITYSDK_OFFSET(0x16ED1E70)

namespace offsets {
struct EIOCFENBIHO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65377u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EnhancedRedDotTrialStageIDs_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_EnhancedRedDotAvatarIDs_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_MaxEnhancedSeason_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16ED1EB0u;
    static constexpr ::std::uintptr_t kRva_get_MaxEnhancedSeason = 0x16ED1DF0u;
    static constexpr int kSlot_get_MaxEnhancedSeason = 4;
    static constexpr ::std::uintptr_t kRva_set_MaxEnhancedSeason = 0x16ED1E00u;
    static constexpr ::std::uintptr_t kRva_get_EnhancedRedDotAvatarIDs = 0x16ED1E10u;
    static constexpr ::std::uintptr_t kRva_get_EnhancedRedDotTrialStageIDs = 0x16ED1E20u;
    static constexpr ::std::uintptr_t kRva_APLOECCILIF = 0x16ED1E30u;
    static constexpr int kSlot_APLOECCILIF = 5;
    static constexpr ::std::uintptr_t kRva_FFGEGBNLLOO = 0x16ED1E70u;
    static constexpr int kSlot_FFGEGBNLLOO = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EIOCFENBIHO_TypeDefinitionIndex = 65377u;
#pragma pack(push, 1)
class EIOCFENBIHO : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* m_EnhancedRedDotTrialStageIDs_k_u_BackingField; // 0x10
    ::Il2CppList<::System::UInt32>* m_EnhancedRedDotAvatarIDs_k_u_BackingField; // 0x18
    ::System::UInt32 m_MaxEnhancedSeason_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16ED1EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIOCFENBIHO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIOCFENBIHO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxEnhancedSeason = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxEnhancedSeason { static constexpr ::std::uintptr_t rva = 0x16ED1DF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_MaxEnhancedSeason"; using Fn = Fn_get_MaxEnhancedSeason; };
    ::System::UInt32 get_MaxEnhancedSeason(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIOCFENBIHO_GET_MAXENHANCEDSEASON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIOCFENBIHO_GET_MAXENHANCEDSEASON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_MaxEnhancedSeason() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_MaxEnhancedSeason = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MaxEnhancedSeason { static constexpr ::std::uintptr_t rva = 0x16ED1E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxEnhancedSeason"; using Fn = Fn_set_MaxEnhancedSeason; };
    ::System::Void set_MaxEnhancedSeason(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIOCFENBIHO_SET_MAXENHANCEDSEASON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIOCFENBIHO_SET_MAXENHANCEDSEASON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnhancedRedDotAvatarIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnhancedRedDotAvatarIDs { static constexpr ::std::uintptr_t rva = 0x16ED1E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnhancedRedDotAvatarIDs"; using Fn = Fn_get_EnhancedRedDotAvatarIDs; };
    ::Il2CppList<::System::UInt32>* get_EnhancedRedDotAvatarIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIOCFENBIHO_GET_ENHANCEDREDDOTAVATARIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIOCFENBIHO_GET_ENHANCEDREDDOTAVATARIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnhancedRedDotTrialStageIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnhancedRedDotTrialStageIDs { static constexpr ::std::uintptr_t rva = 0x16ED1E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnhancedRedDotTrialStageIDs"; using Fn = Fn_get_EnhancedRedDotTrialStageIDs; };
    ::Il2CppList<::System::UInt32>* get_EnhancedRedDotTrialStageIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIOCFENBIHO_GET_ENHANCEDREDDOTTRIALSTAGEIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIOCFENBIHO_GET_ENHANCEDREDDOTTRIALSTAGEIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_APLOECCILIF = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_APLOECCILIF { static constexpr ::std::uintptr_t rva = 0x16ED1E30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "APLOECCILIF"; using Fn = Fn_APLOECCILIF; };
    ::Il2CppObject* APLOECCILIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIOCFENBIHO_APLOECCILIF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIOCFENBIHO_APLOECCILIF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_APLOECCILIF() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_FFGEGBNLLOO = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_FFGEGBNLLOO { static constexpr ::std::uintptr_t rva = 0x16ED1E70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "FFGEGBNLLOO"; using Fn = Fn_FFGEGBNLLOO; };
    ::Il2CppObject* FFGEGBNLLOO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIOCFENBIHO_FFGEGBNLLOO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIOCFENBIHO_FFGEGBNLLOO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_FFGEGBNLLOO() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EIOCFENBIHO) == 0x28, "EIOCFENBIHO size mismatch");
static_assert(offsetof(EIOCFENBIHO, m_EnhancedRedDotTrialStageIDs_k_u_BackingField) == 0x10, "EIOCFENBIHO.m_EnhancedRedDotTrialStageIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(EIOCFENBIHO, m_EnhancedRedDotAvatarIDs_k_u_BackingField) == 0x18, "EIOCFENBIHO.m_EnhancedRedDotAvatarIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(EIOCFENBIHO, m_MaxEnhancedSeason_k_u_BackingField) == 0x20, "EIOCFENBIHO.m_MaxEnhancedSeason_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
