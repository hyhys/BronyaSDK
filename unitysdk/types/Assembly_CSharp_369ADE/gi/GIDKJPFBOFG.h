#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GIDKJPFBOFG_CTOR_OFFSET UNITYSDK_OFFSET(0x174C4BB0)
#define GIDKJPFBOFG_CCTOR_OFFSET UNITYSDK_OFFSET(0x174C6EF0)
#define GIDKJPFBOFG_DISPOSE_OFFSET UNITYSDK_OFFSET(0x174C4C20)
#define GIDKJPFBOFG_GMALEHKJCNC_OFFSET UNITYSDK_OFFSET(0x174C4C80)
#define GIDKJPFBOFG_LBJEOLFEFKN_OFFSET UNITYSDK_OFFSET(0x174C4F00)
#define GIDKJPFBOFG_NPLPMAMCLCN_OFFSET UNITYSDK_OFFSET(0x174C53E0)
#define GIDKJPFBOFG_ECJFEKMEFMI_OFFSET UNITYSDK_OFFSET(0x174C5770)
#define GIDKJPFBOFG_PEMFNDGDFNK_OFFSET UNITYSDK_OFFSET(0x174C5A70)
#define GIDKJPFBOFG_DOAMGEFCFDF_OFFSET UNITYSDK_OFFSET(0x174C5C40)
#define GIDKJPFBOFG_MCPIPDJGFHB_OFFSET UNITYSDK_OFFSET(0x174C60A0)
#define GIDKJPFBOFG_NJGFFAALOCJ_OFFSET UNITYSDK_OFFSET(0x174C6850)
#define GIDKJPFBOFG_FIPCIFIAJPB_OFFSET UNITYSDK_OFFSET(0x174C6B80)
#define GIDKJPFBOFG_GET_ISFEVERACTIVE_OFFSET UNITYSDK_OFFSET(0x174C6EB0)
#define GIDKJPFBOFG_SET_ISFEVERACTIVE_OFFSET UNITYSDK_OFFSET(0x174C6EC0)
#define GIDKJPFBOFG_GET_LEVELABILITYEFFECTIDS_OFFSET UNITYSDK_OFFSET(0x174C6ED0)
#define GIDKJPFBOFG_SET_LEVELABILITYEFFECTIDS_OFFSET UNITYSDK_OFFSET(0x174C6EE0)

namespace offsets {
struct GIDKJPFBOFG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82064u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CHIIOPDCIBG = 0x10u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x18u;
    static constexpr ::std::size_t kField_m_LevelAbilityEffectIDs_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_IsFeverActive_k_u_BackingField = 0x28u;
    static constexpr ::std::uint32_t kStatic_AEHELPPEJAE = 0x62380u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174C4BB0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x174C6EF0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x174C4C20u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_GMALEHKJCNC = 0x174C4C80u;
    static constexpr ::std::uintptr_t kRva_LBJEOLFEFKN = 0x174C4F00u;
    static constexpr ::std::uintptr_t kRva_NPLPMAMCLCN = 0x174C53E0u;
    static constexpr ::std::uintptr_t kRva_ECJFEKMEFMI = 0x174C5770u;
    static constexpr ::std::uintptr_t kRva_PEMFNDGDFNK = 0x174C5A70u;
    static constexpr ::std::uintptr_t kRva_DOAMGEFCFDF = 0x174C5C40u;
    static constexpr ::std::uintptr_t kRva_MCPIPDJGFHB = 0x174C60A0u;
    static constexpr ::std::uintptr_t kRva_NJGFFAALOCJ = 0x174C6850u;
    static constexpr ::std::uintptr_t kRva_FIPCIFIAJPB = 0x174C6B80u;
    static constexpr ::std::uintptr_t kRva_get_IsFeverActive = 0x174C6EB0u;
    static constexpr ::std::uintptr_t kRva_set_IsFeverActive = 0x174C6EC0u;
    static constexpr ::std::uintptr_t kRva_get_LevelAbilityEffectIDs = 0x174C6ED0u;
    static constexpr ::std::uintptr_t kRva_set_LevelAbilityEffectIDs = 0x174C6EE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GIDKJPFBOFG_TypeDefinitionIndex = 82064u;
#pragma pack(push, 1)
class GIDKJPFBOFG : public ::Il2CppObject {
public:
    ::RPG::GameCore::TaskContext* CHIIOPDCIBG; // 0x10
    ::OAIPJANPCEK* PDENFEFCAGN; // 0x18
    ::Il2CppList<::System::Int32>* m_LevelAbilityEffectIDs_k_u_BackingField; // 0x20
    ::System::Boolean m_IsFeverActive_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_AEHELPPEJAE() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(GIDKJPFBOFG_TypeDefinitionIndex, 0x62380u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::OAIPJANPCEK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174C4BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OAIPJANPCEK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIDKJPFBOFG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OAIPJANPCEK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIDKJPFBOFG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x174C6EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIDKJPFBOFG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIDKJPFBOFG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x174C4C20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIDKJPFBOFG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIDKJPFBOFG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GMALEHKJCNC = ::System::Void (*)(void*, ::NGFHCJIAOLH*, ::System::String*, const ::MethodInfo*);
    struct Hook_GMALEHKJCNC { static constexpr ::std::uintptr_t rva = 0x174C4C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMALEHKJCNC"; using Fn = Fn_GMALEHKJCNC; };
    ::System::Void GMALEHKJCNC(::NGFHCJIAOLH* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIDKJPFBOFG_GMALEHKJCNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NGFHCJIAOLH*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIDKJPFBOFG_GMALEHKJCNC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LBJEOLFEFKN = ::System::Void (*)(void*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*);
    struct Hook_LBJEOLFEFKN { static constexpr ::std::uintptr_t rva = 0x174C4F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBJEOLFEFKN"; using Fn = Fn_LBJEOLFEFKN; };
    ::System::Void LBJEOLFEFKN(::Il2CppArray<::System::Int32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIDKJPFBOFG_LBJEOLFEFKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIDKJPFBOFG_LBJEOLFEFKN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NPLPMAMCLCN = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_NPLPMAMCLCN { static constexpr ::std::uintptr_t rva = 0x174C53E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPLPMAMCLCN"; using Fn = Fn_NPLPMAMCLCN; };
    ::System::Void NPLPMAMCLCN(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIDKJPFBOFG_NPLPMAMCLCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIDKJPFBOFG_NPLPMAMCLCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ECJFEKMEFMI = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ECJFEKMEFMI { static constexpr ::std::uintptr_t rva = 0x174C5770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECJFEKMEFMI"; using Fn = Fn_ECJFEKMEFMI; };
    ::System::Void ECJFEKMEFMI(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIDKJPFBOFG_ECJFEKMEFMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIDKJPFBOFG_ECJFEKMEFMI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PEMFNDGDFNK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PEMFNDGDFNK { static constexpr ::std::uintptr_t rva = 0x174C5A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEMFNDGDFNK"; using Fn = Fn_PEMFNDGDFNK; };
    ::System::Void PEMFNDGDFNK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIDKJPFBOFG_PEMFNDGDFNK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIDKJPFBOFG_PEMFNDGDFNK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DOAMGEFCFDF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DOAMGEFCFDF { static constexpr ::std::uintptr_t rva = 0x174C5C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOAMGEFCFDF"; using Fn = Fn_DOAMGEFCFDF; };
    ::System::Void DOAMGEFCFDF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIDKJPFBOFG_DOAMGEFCFDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIDKJPFBOFG_DOAMGEFCFDF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MCPIPDJGFHB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MCPIPDJGFHB { static constexpr ::std::uintptr_t rva = 0x174C60A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCPIPDJGFHB"; using Fn = Fn_MCPIPDJGFHB; };
    ::System::Void MCPIPDJGFHB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIDKJPFBOFG_MCPIPDJGFHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIDKJPFBOFG_MCPIPDJGFHB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NJGFFAALOCJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NJGFFAALOCJ { static constexpr ::std::uintptr_t rva = 0x174C6850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJGFFAALOCJ"; using Fn = Fn_NJGFFAALOCJ; };
    ::System::Void NJGFFAALOCJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIDKJPFBOFG_NJGFFAALOCJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIDKJPFBOFG_NJGFFAALOCJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FIPCIFIAJPB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FIPCIFIAJPB { static constexpr ::std::uintptr_t rva = 0x174C6B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIPCIFIAJPB"; using Fn = Fn_FIPCIFIAJPB; };
    ::System::Void FIPCIFIAJPB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIDKJPFBOFG_FIPCIFIAJPB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIDKJPFBOFG_FIPCIFIAJPB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFeverActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFeverActive { static constexpr ::std::uintptr_t rva = 0x174C6EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFeverActive"; using Fn = Fn_get_IsFeverActive; };
    ::System::Boolean get_IsFeverActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIDKJPFBOFG_GET_ISFEVERACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIDKJPFBOFG_GET_ISFEVERACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFeverActive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFeverActive { static constexpr ::std::uintptr_t rva = 0x174C6EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFeverActive"; using Fn = Fn_set_IsFeverActive; };
    ::System::Void set_IsFeverActive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIDKJPFBOFG_SET_ISFEVERACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIDKJPFBOFG_SET_ISFEVERACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LevelAbilityEffectIDs = ::Il2CppList<::System::Int32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelAbilityEffectIDs { static constexpr ::std::uintptr_t rva = 0x174C6ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelAbilityEffectIDs"; using Fn = Fn_get_LevelAbilityEffectIDs; };
    ::Il2CppList<::System::Int32>* get_LevelAbilityEffectIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIDKJPFBOFG_GET_LEVELABILITYEFFECTIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::Int32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIDKJPFBOFG_GET_LEVELABILITYEFFECTIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LevelAbilityEffectIDs = ::System::Void (*)(void*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*);
    struct Hook_set_LevelAbilityEffectIDs { static constexpr ::std::uintptr_t rva = 0x174C6EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LevelAbilityEffectIDs"; using Fn = Fn_set_LevelAbilityEffectIDs; };
    ::System::Void set_LevelAbilityEffectIDs(::Il2CppList<::System::Int32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIDKJPFBOFG_SET_LEVELABILITYEFFECTIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIDKJPFBOFG_SET_LEVELABILITYEFFECTIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GIDKJPFBOFG) == 0x30, "GIDKJPFBOFG size mismatch");
static_assert(offsetof(GIDKJPFBOFG, CHIIOPDCIBG) == 0x10, "GIDKJPFBOFG.CHIIOPDCIBG offset mismatch");
static_assert(offsetof(GIDKJPFBOFG, PDENFEFCAGN) == 0x18, "GIDKJPFBOFG.PDENFEFCAGN offset mismatch");
static_assert(offsetof(GIDKJPFBOFG, m_LevelAbilityEffectIDs_k_u_BackingField) == 0x20, "GIDKJPFBOFG.m_LevelAbilityEffectIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(GIDKJPFBOFG, m_IsFeverActive_k_u_BackingField) == 0x28, "GIDKJPFBOFG.m_IsFeverActive_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
