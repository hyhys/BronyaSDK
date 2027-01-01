#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FOACJPEHDKO_CTOR_OFFSET UNITYSDK_OFFSET(0x173070A0)
#define FOACJPEHDKO_GET_IDENTIFIER_OFFSET UNITYSDK_OFFSET(0x17307000)
#define FOACJPEHDKO_SET_IDENTIFIER_OFFSET UNITYSDK_OFFSET(0x17307010)
#define FOACJPEHDKO_GET_UNLOCKBYFINISHSUBMISSIONID_OFFSET UNITYSDK_OFFSET(0x17307020)
#define FOACJPEHDKO_SET_UNLOCKBYFINISHSUBMISSIONID_OFFSET UNITYSDK_OFFSET(0x17307030)
#define FOACJPEHDKO_GET_PARTNERACTORID_OFFSET UNITYSDK_OFFSET(0x17307040)
#define FOACJPEHDKO_SET_PARTNERACTORID_OFFSET UNITYSDK_OFFSET(0x17307050)
#define FOACJPEHDKO_GET_TALENTPOINTS_OFFSET UNITYSDK_OFFSET(0x17307060)
#define FOACJPEHDKO_SET_TALENTPOINTS_OFFSET UNITYSDK_OFFSET(0x17307070)
#define FOACJPEHDKO_GET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0x17307080)
#define FOACJPEHDKO_SET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0x17307090)
#define FOACJPEHDKO_ANFCNGJKJDN_OFFSET UNITYSDK_OFFSET(0x173070F0)

namespace offsets {
struct FOACJPEHDKO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84462u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TalentPoints_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_HNEOOKPBCNK = 0x18u;
    static constexpr ::std::size_t kField_m_UnlockByFinishSubMissionID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Identifier_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_PartnerActorID_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_IsUnlocked_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x173070A0u;
    static constexpr ::std::uintptr_t kRva_get_Identifier = 0x17307000u;
    static constexpr ::std::uintptr_t kRva_set_Identifier = 0x17307010u;
    static constexpr ::std::uintptr_t kRva_get_UnlockByFinishSubMissionID = 0x17307020u;
    static constexpr ::std::uintptr_t kRva_set_UnlockByFinishSubMissionID = 0x17307030u;
    static constexpr ::std::uintptr_t kRva_get_PartnerActorID = 0x17307040u;
    static constexpr ::std::uintptr_t kRva_set_PartnerActorID = 0x17307050u;
    static constexpr ::std::uintptr_t kRva_get_TalentPoints = 0x17307060u;
    static constexpr ::std::uintptr_t kRva_set_TalentPoints = 0x17307070u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlocked = 0x17307080u;
    static constexpr ::std::uintptr_t kRva_set_IsUnlocked = 0x17307090u;
    static constexpr ::std::uintptr_t kRva_ANFCNGJKJDN = 0x173070F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FOACJPEHDKO_TypeDefinitionIndex = 84462u;
#pragma pack(push, 1)
class FOACJPEHDKO : public ::Il2CppObject {
public:
    using HNPBEHNHICE = ::FOACJPEHDKO__HNPBEHNHICE;
    ::Il2CppObject* m_TalentPoints_k_u_BackingField; // 0x10
    ::PHCMIJEDENP* HNEOOKPBCNK; // 0x18
    ::System::UInt32 m_UnlockByFinishSubMissionID_k_u_BackingField; // 0x20
    ::System::UInt32 m_Identifier_k_u_BackingField; // 0x24
    ::System::UInt32 m_PartnerActorID_k_u_BackingField; // 0x28
    ::System::Boolean m_IsUnlocked_k_u_BackingField; // 0x2C
    ::std::uint8_t _tail_pad_0x2D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::PHCMIJEDENP*, ::Il2CppList<::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointViewModel*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x173070A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PHCMIJEDENP* a1, ::Il2CppList<::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointViewModel*>* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOACJPEHDKO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PHCMIJEDENP*, ::Il2CppList<::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointViewModel*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOACJPEHDKO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Identifier = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Identifier { static constexpr ::std::uintptr_t rva = 0x17307000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Identifier"; using Fn = Fn_get_Identifier; };
    ::System::UInt32 get_Identifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOACJPEHDKO_GET_IDENTIFIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOACJPEHDKO_GET_IDENTIFIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Identifier = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Identifier { static constexpr ::std::uintptr_t rva = 0x17307010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Identifier"; using Fn = Fn_set_Identifier; };
    ::System::Void set_Identifier(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOACJPEHDKO_SET_IDENTIFIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOACJPEHDKO_SET_IDENTIFIER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UnlockByFinishSubMissionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockByFinishSubMissionID { static constexpr ::std::uintptr_t rva = 0x17307020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockByFinishSubMissionID"; using Fn = Fn_get_UnlockByFinishSubMissionID; };
    ::System::UInt32 get_UnlockByFinishSubMissionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOACJPEHDKO_GET_UNLOCKBYFINISHSUBMISSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOACJPEHDKO_GET_UNLOCKBYFINISHSUBMISSIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UnlockByFinishSubMissionID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_UnlockByFinishSubMissionID { static constexpr ::std::uintptr_t rva = 0x17307030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UnlockByFinishSubMissionID"; using Fn = Fn_set_UnlockByFinishSubMissionID; };
    ::System::Void set_UnlockByFinishSubMissionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOACJPEHDKO_SET_UNLOCKBYFINISHSUBMISSIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOACJPEHDKO_SET_UNLOCKBYFINISHSUBMISSIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PartnerActorID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PartnerActorID { static constexpr ::std::uintptr_t rva = 0x17307040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PartnerActorID"; using Fn = Fn_get_PartnerActorID; };
    ::System::UInt32 get_PartnerActorID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOACJPEHDKO_GET_PARTNERACTORID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOACJPEHDKO_GET_PARTNERACTORID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PartnerActorID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PartnerActorID { static constexpr ::std::uintptr_t rva = 0x17307050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PartnerActorID"; using Fn = Fn_set_PartnerActorID; };
    ::System::Void set_PartnerActorID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOACJPEHDKO_SET_PARTNERACTORID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOACJPEHDKO_SET_PARTNERACTORID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TalentPoints = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TalentPoints { static constexpr ::std::uintptr_t rva = 0x17307060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TalentPoints"; using Fn = Fn_get_TalentPoints; };
    ::Il2CppObject* get_TalentPoints(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOACJPEHDKO_GET_TALENTPOINTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOACJPEHDKO_GET_TALENTPOINTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TalentPoints = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_TalentPoints { static constexpr ::std::uintptr_t rva = 0x17307070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TalentPoints"; using Fn = Fn_set_TalentPoints; };
    ::System::Void set_TalentPoints(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOACJPEHDKO_SET_TALENTPOINTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOACJPEHDKO_SET_TALENTPOINTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlocked { static constexpr ::std::uintptr_t rva = 0x17307080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlocked"; using Fn = Fn_get_IsUnlocked; };
    ::System::Boolean get_IsUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOACJPEHDKO_GET_ISUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOACJPEHDKO_GET_ISUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsUnlocked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsUnlocked { static constexpr ::std::uintptr_t rva = 0x17307090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsUnlocked"; using Fn = Fn_set_IsUnlocked; };
    ::System::Void set_IsUnlocked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOACJPEHDKO_SET_ISUNLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOACJPEHDKO_SET_ISUNLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ANFCNGJKJDN = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ANFCNGJKJDN { static constexpr ::std::uintptr_t rva = 0x173070F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANFCNGJKJDN"; using Fn = Fn_ANFCNGJKJDN; };
    ::System::Void ANFCNGJKJDN(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOACJPEHDKO_ANFCNGJKJDN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOACJPEHDKO_ANFCNGJKJDN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FOACJPEHDKO) == 0x30, "FOACJPEHDKO size mismatch");
static_assert(offsetof(FOACJPEHDKO, m_TalentPoints_k_u_BackingField) == 0x10, "FOACJPEHDKO.m_TalentPoints_k_u_BackingField offset mismatch");
static_assert(offsetof(FOACJPEHDKO, HNEOOKPBCNK) == 0x18, "FOACJPEHDKO.HNEOOKPBCNK offset mismatch");
static_assert(offsetof(FOACJPEHDKO, m_UnlockByFinishSubMissionID_k_u_BackingField) == 0x20, "FOACJPEHDKO.m_UnlockByFinishSubMissionID_k_u_BackingField offset mismatch");
static_assert(offsetof(FOACJPEHDKO, m_Identifier_k_u_BackingField) == 0x24, "FOACJPEHDKO.m_Identifier_k_u_BackingField offset mismatch");
static_assert(offsetof(FOACJPEHDKO, m_PartnerActorID_k_u_BackingField) == 0x28, "FOACJPEHDKO.m_PartnerActorID_k_u_BackingField offset mismatch");
static_assert(offsetof(FOACJPEHDKO, m_IsUnlocked_k_u_BackingField) == 0x2C, "FOACJPEHDKO.m_IsUnlocked_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
