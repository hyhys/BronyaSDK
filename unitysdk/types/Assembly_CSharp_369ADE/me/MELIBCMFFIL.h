#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ap/APCGKBOPGJL.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ln/LNNEBLLJHPC.h"

#define MELIBCMFFIL_CTOR_OFFSET UNITYSDK_OFFSET(0xC913670)
#define MELIBCMFFIL_GET_SERVANTREPOSITORY_OFFSET UNITYSDK_OFFSET(0xC912E00)
#define MELIBCMFFIL_SET_SERVANTREPOSITORY_OFFSET UNITYSDK_OFFSET(0xC912E10)
#define MELIBCMFFIL_GET_SERVANTSKILLREPOSITORY_OFFSET UNITYSDK_OFFSET(0xC912E20)
#define MELIBCMFFIL_SET_SERVANTSKILLREPOSITORY_OFFSET UNITYSDK_OFFSET(0xC912E30)
#define MELIBCMFFIL_GET_PROPERTYCALCULATOR_OFFSET UNITYSDK_OFFSET(0xC912E40)
#define MELIBCMFFIL_SET_PROPERTYCALCULATOR_OFFSET UNITYSDK_OFFSET(0xC912E50)
#define MELIBCMFFIL_GET_MULTIPLEPATHCONFIGREPOSITORY_OFFSET UNITYSDK_OFFSET(0xC912E60)
#define MELIBCMFFIL_SET_MULTIPLEPATHCONFIGREPOSITORY_OFFSET UNITYSDK_OFFSET(0xC912E70)
#define MELIBCMFFIL_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC912E80)
#define MELIBCMFFIL_DOCJAFEAKIM_OFFSET UNITYSDK_OFFSET(0xC913130)
#define MELIBCMFFIL_APPEMHNNDND_OFFSET UNITYSDK_OFFSET(0xC9131F0)
#define MELIBCMFFIL_MNIDAIDOAGA_OFFSET UNITYSDK_OFFSET(0xC913280)
#define MELIBCMFFIL_LKCNCDMLHFE_OFFSET UNITYSDK_OFFSET(0xC913460)

namespace offsets {
struct MELIBCMFFIL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65226u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MultiplePathConfigRepository_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ServantSkillRepository_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_PropertyCalculator_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ServantRepository_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC913670u;
    static constexpr ::std::uintptr_t kRva_get_ServantRepository = 0xC912E00u;
    static constexpr ::std::uintptr_t kRva_set_ServantRepository = 0xC912E10u;
    static constexpr ::std::uintptr_t kRva_get_ServantSkillRepository = 0xC912E20u;
    static constexpr ::std::uintptr_t kRva_set_ServantSkillRepository = 0xC912E30u;
    static constexpr ::std::uintptr_t kRva_get_PropertyCalculator = 0xC912E40u;
    static constexpr ::std::uintptr_t kRva_set_PropertyCalculator = 0xC912E50u;
    static constexpr ::std::uintptr_t kRva_get_MultiplePathConfigRepository = 0xC912E60u;
    static constexpr ::std::uintptr_t kRva_set_MultiplePathConfigRepository = 0xC912E70u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC912E80u;
    static constexpr ::std::uintptr_t kRva_DOCJAFEAKIM = 0xC913130u;
    static constexpr ::std::uintptr_t kRva_APPEMHNNDND = 0xC9131F0u;
    static constexpr ::std::uintptr_t kRva_MNIDAIDOAGA = 0xC913280u;
    static constexpr ::std::uintptr_t kRva_LKCNCDMLHFE = 0xC913460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MELIBCMFFIL_TypeDefinitionIndex = 65226u;
#pragma pack(push, 1)
class MELIBCMFFIL : public ::Il2CppObject {
public:
    ::BLIBHFKMKML* m_MultiplePathConfigRepository_k_u_BackingField; // 0x10
    ::INLLBOLDLNC* m_ServantSkillRepository_k_u_BackingField; // 0x18
    ::PMILDELPGPB* m_PropertyCalculator_k_u_BackingField; // 0x20
    ::EOANFGCEPDB* m_ServantRepository_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC913670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MELIBCMFFIL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MELIBCMFFIL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ServantRepository = ::EOANFGCEPDB* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ServantRepository { static constexpr ::std::uintptr_t rva = 0xC912E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ServantRepository"; using Fn = Fn_get_ServantRepository; };
    ::EOANFGCEPDB* get_ServantRepository(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MELIBCMFFIL_GET_SERVANTREPOSITORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EOANFGCEPDB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MELIBCMFFIL_GET_SERVANTREPOSITORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ServantRepository = ::System::Void (*)(void*, ::EOANFGCEPDB*, const ::MethodInfo*);
    struct Hook_set_ServantRepository { static constexpr ::std::uintptr_t rva = 0xC912E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ServantRepository"; using Fn = Fn_set_ServantRepository; };
    ::System::Void set_ServantRepository(::EOANFGCEPDB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MELIBCMFFIL_SET_SERVANTREPOSITORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EOANFGCEPDB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MELIBCMFFIL_SET_SERVANTREPOSITORY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ServantSkillRepository = ::INLLBOLDLNC* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ServantSkillRepository { static constexpr ::std::uintptr_t rva = 0xC912E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ServantSkillRepository"; using Fn = Fn_get_ServantSkillRepository; };
    ::INLLBOLDLNC* get_ServantSkillRepository(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MELIBCMFFIL_GET_SERVANTSKILLREPOSITORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::INLLBOLDLNC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MELIBCMFFIL_GET_SERVANTSKILLREPOSITORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ServantSkillRepository = ::System::Void (*)(void*, ::INLLBOLDLNC*, const ::MethodInfo*);
    struct Hook_set_ServantSkillRepository { static constexpr ::std::uintptr_t rva = 0xC912E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ServantSkillRepository"; using Fn = Fn_set_ServantSkillRepository; };
    ::System::Void set_ServantSkillRepository(::INLLBOLDLNC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MELIBCMFFIL_SET_SERVANTSKILLREPOSITORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::INLLBOLDLNC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MELIBCMFFIL_SET_SERVANTSKILLREPOSITORY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PropertyCalculator = ::PMILDELPGPB* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropertyCalculator { static constexpr ::std::uintptr_t rva = 0xC912E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PropertyCalculator"; using Fn = Fn_get_PropertyCalculator; };
    ::PMILDELPGPB* get_PropertyCalculator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MELIBCMFFIL_GET_PROPERTYCALCULATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PMILDELPGPB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MELIBCMFFIL_GET_PROPERTYCALCULATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PropertyCalculator = ::System::Void (*)(void*, ::PMILDELPGPB*, const ::MethodInfo*);
    struct Hook_set_PropertyCalculator { static constexpr ::std::uintptr_t rva = 0xC912E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PropertyCalculator"; using Fn = Fn_set_PropertyCalculator; };
    ::System::Void set_PropertyCalculator(::PMILDELPGPB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MELIBCMFFIL_SET_PROPERTYCALCULATOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PMILDELPGPB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MELIBCMFFIL_SET_PROPERTYCALCULATOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MultiplePathConfigRepository = ::BLIBHFKMKML* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MultiplePathConfigRepository { static constexpr ::std::uintptr_t rva = 0xC912E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MultiplePathConfigRepository"; using Fn = Fn_get_MultiplePathConfigRepository; };
    ::BLIBHFKMKML* get_MultiplePathConfigRepository(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MELIBCMFFIL_GET_MULTIPLEPATHCONFIGREPOSITORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BLIBHFKMKML* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MELIBCMFFIL_GET_MULTIPLEPATHCONFIGREPOSITORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MultiplePathConfigRepository = ::System::Void (*)(void*, ::BLIBHFKMKML*, const ::MethodInfo*);
    struct Hook_set_MultiplePathConfigRepository { static constexpr ::std::uintptr_t rva = 0xC912E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MultiplePathConfigRepository"; using Fn = Fn_set_MultiplePathConfigRepository; };
    ::System::Void set_MultiplePathConfigRepository(::BLIBHFKMKML* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MELIBCMFFIL_SET_MULTIPLEPATHCONFIGREPOSITORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BLIBHFKMKML*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MELIBCMFFIL_SET_MULTIPLEPATHCONFIGREPOSITORY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::NMAKBNJNLIB* (*)(void*, ::APCGKBOPGJL*, ::BCGKEELAOEA*, ::Il2CppObject*, ::LFNJCGNABKA*, ::Il2CppArray<::BCGKEELAOEA*>*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC912E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::NMAKBNJNLIB* BPLPBPMEODA(::APCGKBOPGJL* a1, ::BCGKEELAOEA* a2, ::Il2CppObject* a3, ::LFNJCGNABKA* a4, ::Il2CppArray<::BCGKEELAOEA*>* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MELIBCMFFIL_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NMAKBNJNLIB* (*)(void*, ::APCGKBOPGJL*, ::BCGKEELAOEA*, ::Il2CppObject*, ::LFNJCGNABKA*, ::Il2CppArray<::BCGKEELAOEA*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MELIBCMFFIL_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_DOCJAFEAKIM = ::System::Boolean (*)(void*, ::APCGKBOPGJL, const ::MethodInfo*);
    struct Hook_DOCJAFEAKIM { static constexpr ::std::uintptr_t rva = 0xC913130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOCJAFEAKIM"; using Fn = Fn_DOCJAFEAKIM; };
    ::System::Boolean DOCJAFEAKIM(::APCGKBOPGJL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MELIBCMFFIL_DOCJAFEAKIM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::APCGKBOPGJL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MELIBCMFFIL_DOCJAFEAKIM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_APPEMHNNDND = ::LNNEBLLJHPC (*)(void*, ::System::Boolean, ::APCGKBOPGJL, const ::MethodInfo*);
    struct Hook_APPEMHNNDND { static constexpr ::std::uintptr_t rva = 0xC9131F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APPEMHNNDND"; using Fn = Fn_APPEMHNNDND; };
    ::LNNEBLLJHPC APPEMHNNDND(::System::Boolean a1, ::APCGKBOPGJL a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MELIBCMFFIL_APPEMHNNDND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::LNNEBLLJHPC (*)(void*, ::System::Boolean, ::APCGKBOPGJL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MELIBCMFFIL_APPEMHNNDND_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MNIDAIDOAGA = ::Il2CppDictionary<::System::UInt32, ::KHDJLEELKHD*>* (*)(void*, ::RPG::AvatarSystem::AvatarServant*, const ::MethodInfo*);
    struct Hook_MNIDAIDOAGA { static constexpr ::std::uintptr_t rva = 0xC913280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNIDAIDOAGA"; using Fn = Fn_MNIDAIDOAGA; };
    ::Il2CppDictionary<::System::UInt32, ::KHDJLEELKHD*>* MNIDAIDOAGA(::RPG::AvatarSystem::AvatarServant* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MELIBCMFFIL_MNIDAIDOAGA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::KHDJLEELKHD*>* (*)(void*, ::RPG::AvatarSystem::AvatarServant*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MELIBCMFFIL_MNIDAIDOAGA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LKCNCDMLHFE = ::Il2CppObject* (*)(void*, ::RPG::AvatarSystem::AvatarServant*, const ::MethodInfo*);
    struct Hook_LKCNCDMLHFE { static constexpr ::std::uintptr_t rva = 0xC913460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKCNCDMLHFE"; using Fn = Fn_LKCNCDMLHFE; };
    ::Il2CppObject* LKCNCDMLHFE(::RPG::AvatarSystem::AvatarServant* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MELIBCMFFIL_LKCNCDMLHFE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::AvatarSystem::AvatarServant*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MELIBCMFFIL_LKCNCDMLHFE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MELIBCMFFIL) == 0x30, "MELIBCMFFIL size mismatch");
static_assert(offsetof(MELIBCMFFIL, m_MultiplePathConfigRepository_k_u_BackingField) == 0x10, "MELIBCMFFIL.m_MultiplePathConfigRepository_k_u_BackingField offset mismatch");
static_assert(offsetof(MELIBCMFFIL, m_ServantSkillRepository_k_u_BackingField) == 0x18, "MELIBCMFFIL.m_ServantSkillRepository_k_u_BackingField offset mismatch");
static_assert(offsetof(MELIBCMFFIL, m_PropertyCalculator_k_u_BackingField) == 0x20, "MELIBCMFFIL.m_PropertyCalculator_k_u_BackingField offset mismatch");
static_assert(offsetof(MELIBCMFFIL, m_ServantRepository_k_u_BackingField) == 0x28, "MELIBCMFFIL.m_ServantRepository_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
