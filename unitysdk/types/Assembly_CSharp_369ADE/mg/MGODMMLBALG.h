#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MGODMMLBALG_CTOR_OFFSET UNITYSDK_OFFSET(0xC964BC0)
#define MGODMMLBALG_OIPEODBGGHL_OFFSET UNITYSDK_OFFSET(0xC964C80)
#define MGODMMLBALG_CIGJGDOGBMJ_OFFSET UNITYSDK_OFFSET(0xC964D30)
#define MGODMMLBALG_BLMBJLHMLHG_OFFSET UNITYSDK_OFFSET(0xC964F90)
#define MGODMMLBALG_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC965050)
#define MGODMMLBALG_OFNGMIBBMIF_OFFSET UNITYSDK_OFFSET(0xC965270)
#define MGODMMLBALG_PEEPNELNFAB_OFFSET UNITYSDK_OFFSET(0xC965460)
#define MGODMMLBALG_HNLEJKFHPFB_OFFSET UNITYSDK_OFFSET(0xC9654C0)
#define MGODMMLBALG_NCAGGKLDJNO_OFFSET UNITYSDK_OFFSET(0xC9655A0)
#define MGODMMLBALG_KADMDEOPOBB_OFFSET UNITYSDK_OFFSET(0xC965690)
#define MGODMMLBALG_HKLIPCELMBG_OFFSET UNITYSDK_OFFSET(0xC9657A0)
#define MGODMMLBALG_GET_USINGRETURNID_OFFSET UNITYSDK_OFFSET(0xC965800)
#define MGODMMLBALG_SET_USINGRETURNID_OFFSET UNITYSDK_OFFSET(0xC965810)
#define MGODMMLBALG_GET_USINGASSISTGROUPID_OFFSET UNITYSDK_OFFSET(0xC965820)
#define MGODMMLBALG_SET_USINGASSISTGROUPID_OFFSET UNITYSDK_OFFSET(0xC965830)
#define MGODMMLBALG_GET_ISASSISTAVAILABLE_OFFSET UNITYSDK_OFFSET(0xC965840)
#define MGODMMLBALG_SET_ISASSISTAVAILABLE_OFFSET UNITYSDK_OFFSET(0xC965850)
#define MGODMMLBALG_GET_USINGTRIALAVATARGROUP_OFFSET UNITYSDK_OFFSET(0xC965860)
#define MGODMMLBALG_SET_USINGTRIALAVATARGROUP_OFFSET UNITYSDK_OFFSET(0xC965870)

namespace offsets {
struct MGODMMLBALG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64474u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GBJMOLLFCNM = 0x10u;
    static constexpr ::std::size_t kField_KOGKDDBPLKK = 0x18u;
    static constexpr ::std::size_t kField_m_UsingTrialAvatarGroup_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_UsingAssistGroupID_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_UsingReturnID_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_IsAssistAvailable_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC964BC0u;
    static constexpr ::std::uintptr_t kRva_OIPEODBGGHL = 0xC964C80u;
    static constexpr ::std::uintptr_t kRva_CIGJGDOGBMJ = 0xC964D30u;
    static constexpr ::std::uintptr_t kRva_BLMBJLHMLHG = 0xC964F90u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC965050u;
    static constexpr ::std::uintptr_t kRva_OFNGMIBBMIF = 0xC965270u;
    static constexpr ::std::uintptr_t kRva_PEEPNELNFAB = 0xC965460u;
    static constexpr ::std::uintptr_t kRva_HNLEJKFHPFB = 0xC9654C0u;
    static constexpr ::std::uintptr_t kRva_NCAGGKLDJNO = 0xC9655A0u;
    static constexpr ::std::uintptr_t kRva_KADMDEOPOBB = 0xC965690u;
    static constexpr ::std::uintptr_t kRva_HKLIPCELMBG = 0xC9657A0u;
    static constexpr ::std::uintptr_t kRva_get_UsingReturnID = 0xC965800u;
    static constexpr ::std::uintptr_t kRva_set_UsingReturnID = 0xC965810u;
    static constexpr ::std::uintptr_t kRva_get_UsingAssistGroupID = 0xC965820u;
    static constexpr ::std::uintptr_t kRva_set_UsingAssistGroupID = 0xC965830u;
    static constexpr ::std::uintptr_t kRva_get_IsAssistAvailable = 0xC965840u;
    static constexpr ::std::uintptr_t kRva_set_IsAssistAvailable = 0xC965850u;
    static constexpr ::std::uintptr_t kRva_get_UsingTrialAvatarGroup = 0xC965860u;
    static constexpr ::std::uintptr_t kRva_set_UsingTrialAvatarGroup = 0xC965870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MGODMMLBALG_TypeDefinitionIndex = 64474u;
#pragma pack(push, 1)
class MGODMMLBALG : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass9_0 = ::MGODMMLBALG__u_u_c_u_DisplayClass9_0;
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::PlayerReturnTrialAvatarGroup*>* GBJMOLLFCNM; // 0x10
    ::Il2CppList<::System::UInt32>* KOGKDDBPLKK; // 0x18
    ::RPG::Client::PlayerReturnTrialAvatarGroup* m_UsingTrialAvatarGroup_k_u_BackingField; // 0x20
    ::System::UInt32 m_UsingAssistGroupID_k_u_BackingField; // 0x28
    ::System::UInt32 m_UsingReturnID_k_u_BackingField; // 0x2C
    ::System::Boolean m_IsAssistAvailable_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC964BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGODMMLBALG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGODMMLBALG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OIPEODBGGHL = ::RPG::Client::PlayerReturnTrialAvatarGroup* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OIPEODBGGHL { static constexpr ::std::uintptr_t rva = 0xC964C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OIPEODBGGHL"; using Fn = Fn_OIPEODBGGHL; };
    ::RPG::Client::PlayerReturnTrialAvatarGroup* OIPEODBGGHL(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGODMMLBALG_OIPEODBGGHL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlayerReturnTrialAvatarGroup* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGODMMLBALG_OIPEODBGGHL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CIGJGDOGBMJ = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_CIGJGDOGBMJ { static constexpr ::std::uintptr_t rva = 0xC964D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIGJGDOGBMJ"; using Fn = Fn_CIGJGDOGBMJ; };
    ::Il2CppList<::System::UInt32>* CIGJGDOGBMJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGODMMLBALG_CIGJGDOGBMJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGODMMLBALG_CIGJGDOGBMJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BLMBJLHMLHG = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BLMBJLHMLHG { static constexpr ::std::uintptr_t rva = 0xC964F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLMBJLHMLHG"; using Fn = Fn_BLMBJLHMLHG; };
    ::System::Boolean BLMBJLHMLHG(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGODMMLBALG_BLMBJLHMLHG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGODMMLBALG_BLMBJLHMLHG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC965050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGODMMLBALG_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGODMMLBALG_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OFNGMIBBMIF = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OFNGMIBBMIF { static constexpr ::std::uintptr_t rva = 0xC965270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFNGMIBBMIF"; using Fn = Fn_OFNGMIBBMIF; };
    ::System::Void OFNGMIBBMIF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGODMMLBALG_OFNGMIBBMIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGODMMLBALG_OFNGMIBBMIF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PEEPNELNFAB = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PEEPNELNFAB { static constexpr ::std::uintptr_t rva = 0xC965460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEEPNELNFAB"; using Fn = Fn_PEEPNELNFAB; };
    ::System::Void PEEPNELNFAB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGODMMLBALG_PEEPNELNFAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGODMMLBALG_PEEPNELNFAB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HNLEJKFHPFB = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HNLEJKFHPFB { static constexpr ::std::uintptr_t rva = 0xC9654C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNLEJKFHPFB"; using Fn = Fn_HNLEJKFHPFB; };
    ::System::Void HNLEJKFHPFB(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGODMMLBALG_HNLEJKFHPFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGODMMLBALG_HNLEJKFHPFB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NCAGGKLDJNO = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_NCAGGKLDJNO { static constexpr ::std::uintptr_t rva = 0xC9655A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCAGGKLDJNO"; using Fn = Fn_NCAGGKLDJNO; };
    ::System::UInt32 NCAGGKLDJNO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGODMMLBALG_NCAGGKLDJNO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGODMMLBALG_NCAGGKLDJNO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KADMDEOPOBB = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KADMDEOPOBB { static constexpr ::std::uintptr_t rva = 0xC965690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KADMDEOPOBB"; using Fn = Fn_KADMDEOPOBB; };
    ::System::Boolean KADMDEOPOBB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGODMMLBALG_KADMDEOPOBB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGODMMLBALG_KADMDEOPOBB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HKLIPCELMBG = ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*);
    struct Hook_HKLIPCELMBG { static constexpr ::std::uintptr_t rva = 0xC9657A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKLIPCELMBG"; using Fn = Fn_HKLIPCELMBG; };
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* HKLIPCELMBG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGODMMLBALG_HKLIPCELMBG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGODMMLBALG_HKLIPCELMBG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UsingReturnID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UsingReturnID { static constexpr ::std::uintptr_t rva = 0xC965800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UsingReturnID"; using Fn = Fn_get_UsingReturnID; };
    ::System::UInt32 get_UsingReturnID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGODMMLBALG_GET_USINGRETURNID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGODMMLBALG_GET_USINGRETURNID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UsingReturnID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_UsingReturnID { static constexpr ::std::uintptr_t rva = 0xC965810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UsingReturnID"; using Fn = Fn_set_UsingReturnID; };
    ::System::Void set_UsingReturnID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGODMMLBALG_SET_USINGRETURNID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGODMMLBALG_SET_USINGRETURNID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UsingAssistGroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UsingAssistGroupID { static constexpr ::std::uintptr_t rva = 0xC965820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UsingAssistGroupID"; using Fn = Fn_get_UsingAssistGroupID; };
    ::System::UInt32 get_UsingAssistGroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGODMMLBALG_GET_USINGASSISTGROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGODMMLBALG_GET_USINGASSISTGROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UsingAssistGroupID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_UsingAssistGroupID { static constexpr ::std::uintptr_t rva = 0xC965830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UsingAssistGroupID"; using Fn = Fn_set_UsingAssistGroupID; };
    ::System::Void set_UsingAssistGroupID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGODMMLBALG_SET_USINGASSISTGROUPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGODMMLBALG_SET_USINGASSISTGROUPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsAssistAvailable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAssistAvailable { static constexpr ::std::uintptr_t rva = 0xC965840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAssistAvailable"; using Fn = Fn_get_IsAssistAvailable; };
    ::System::Boolean get_IsAssistAvailable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGODMMLBALG_GET_ISASSISTAVAILABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGODMMLBALG_GET_ISASSISTAVAILABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsAssistAvailable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsAssistAvailable { static constexpr ::std::uintptr_t rva = 0xC965850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsAssistAvailable"; using Fn = Fn_set_IsAssistAvailable; };
    ::System::Void set_IsAssistAvailable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGODMMLBALG_SET_ISASSISTAVAILABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGODMMLBALG_SET_ISASSISTAVAILABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UsingTrialAvatarGroup = ::RPG::Client::PlayerReturnTrialAvatarGroup* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UsingTrialAvatarGroup { static constexpr ::std::uintptr_t rva = 0xC965860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UsingTrialAvatarGroup"; using Fn = Fn_get_UsingTrialAvatarGroup; };
    ::RPG::Client::PlayerReturnTrialAvatarGroup* get_UsingTrialAvatarGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGODMMLBALG_GET_USINGTRIALAVATARGROUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlayerReturnTrialAvatarGroup* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGODMMLBALG_GET_USINGTRIALAVATARGROUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UsingTrialAvatarGroup = ::System::Void (*)(void*, ::RPG::Client::PlayerReturnTrialAvatarGroup*, const ::MethodInfo*);
    struct Hook_set_UsingTrialAvatarGroup { static constexpr ::std::uintptr_t rva = 0xC965870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UsingTrialAvatarGroup"; using Fn = Fn_set_UsingTrialAvatarGroup; };
    ::System::Void set_UsingTrialAvatarGroup(::RPG::Client::PlayerReturnTrialAvatarGroup* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGODMMLBALG_SET_USINGTRIALAVATARGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PlayerReturnTrialAvatarGroup*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGODMMLBALG_SET_USINGTRIALAVATARGROUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MGODMMLBALG) == 0x38, "MGODMMLBALG size mismatch");
static_assert(offsetof(MGODMMLBALG, GBJMOLLFCNM) == 0x10, "MGODMMLBALG.GBJMOLLFCNM offset mismatch");
static_assert(offsetof(MGODMMLBALG, KOGKDDBPLKK) == 0x18, "MGODMMLBALG.KOGKDDBPLKK offset mismatch");
static_assert(offsetof(MGODMMLBALG, m_UsingTrialAvatarGroup_k_u_BackingField) == 0x20, "MGODMMLBALG.m_UsingTrialAvatarGroup_k_u_BackingField offset mismatch");
static_assert(offsetof(MGODMMLBALG, m_UsingAssistGroupID_k_u_BackingField) == 0x28, "MGODMMLBALG.m_UsingAssistGroupID_k_u_BackingField offset mismatch");
static_assert(offsetof(MGODMMLBALG, m_UsingReturnID_k_u_BackingField) == 0x2C, "MGODMMLBALG.m_UsingReturnID_k_u_BackingField offset mismatch");
static_assert(offsetof(MGODMMLBALG, m_IsAssistAvailable_k_u_BackingField) == 0x30, "MGODMMLBALG.m_IsAssistAvailable_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
