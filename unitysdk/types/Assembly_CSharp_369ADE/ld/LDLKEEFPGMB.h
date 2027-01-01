#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/at/AttackDamageType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/av/AvatarBaseType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PreAvatarType.h"

#define LDLKEEFPGMB_CTOR_OFFSET UNITYSDK_OFFSET(0xC61EA10)
#define LDLKEEFPGMB_GET_RELEASETYPE_OFFSET UNITYSDK_OFFSET(0xC61E8D0)
#define LDLKEEFPGMB_SET_RELEASETYPE_OFFSET UNITYSDK_OFFSET(0xC61E8E0)
#define LDLKEEFPGMB_GET_SCHEDULEACTIVITYMODULEID_OFFSET UNITYSDK_OFFSET(0xC61E8F0)
#define LDLKEEFPGMB_SET_SCHEDULEACTIVITYMODULEID_OFFSET UNITYSDK_OFFSET(0xC61E900)
#define LDLKEEFPGMB_AFBPLPPOOIA_OFFSET UNITYSDK_OFFSET(0xC61E910)
#define LDLKEEFPGMB_MOFIPAIPFHO_OFFSET UNITYSDK_OFFSET(0xC61E970)

namespace offsets {
struct LDLKEEFPGMB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69858u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DOPEILKFLGI = 0x10u;
    static constexpr ::std::size_t kField_IMGPNLCKNHE = 0x18u;
    static constexpr ::std::size_t kField_KBFHJNEEOOL = 0x20u;
    static constexpr ::std::size_t kField_DKLNOJHPHDF = 0x28u;
    static constexpr ::std::size_t kField_CAKAJFGJGPE = 0x30u;
    static constexpr ::std::size_t kField_PAIECOBACKB = 0x38u;
    static constexpr ::std::size_t kField_GGEIJACCPCK = 0x3Cu;
    static constexpr ::std::size_t kField_FEKHEHMPDHC = 0x40u;
    static constexpr ::std::size_t kField_PMIEAEGJNMJ = 0x44u;
    static constexpr ::std::size_t kField_GCIDABGHIHN = 0x48u;
    static constexpr ::std::size_t kField_m_ReleaseType_k_u_BackingField = 0x4Cu;
    static constexpr ::std::size_t kField_m_ScheduleActivityModuleID_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_KDKMALLNING = 0x54u;
    static constexpr ::std::size_t kField_MEFDNHMPHOH = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC61EA10u;
    static constexpr ::std::uintptr_t kRva_get_ReleaseType = 0xC61E8D0u;
    static constexpr ::std::uintptr_t kRva_set_ReleaseType = 0xC61E8E0u;
    static constexpr ::std::uintptr_t kRva_get_ScheduleActivityModuleID = 0xC61E8F0u;
    static constexpr ::std::uintptr_t kRva_set_ScheduleActivityModuleID = 0xC61E900u;
    static constexpr ::std::uintptr_t kRva_AFBPLPPOOIA = 0xC61E910u;
    static constexpr ::std::uintptr_t kRva_MOFIPAIPFHO = 0xC61E970u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LDLKEEFPGMB_TypeDefinitionIndex = 69858u;
#pragma pack(push, 1)
class LDLKEEFPGMB : public ::Il2CppObject {
public:
    ::System::String* DOPEILKFLGI; // 0x10
    ::System::String* IMGPNLCKNHE; // 0x18
    ::RPG::AvatarSystem::IAvatar* KBFHJNEEOOL; // 0x20
    ::System::String* DKLNOJHPHDF; // 0x28
    ::System::String* CAKAJFGJGPE; // 0x30
    ::RPG::GameCore::AttackDamageType PAIECOBACKB; // 0x38
    ::System::UInt32 GGEIJACCPCK; // 0x3C
    ::System::UInt32 FEKHEHMPDHC; // 0x40
    ::System::UInt32 PMIEAEGJNMJ; // 0x44
    ::RPG::GameCore::AvatarBaseType GCIDABGHIHN; // 0x48
    ::RPG::GameCore::PreAvatarType m_ReleaseType_k_u_BackingField; // 0x4C
    ::System::UInt32 m_ScheduleActivityModuleID_k_u_BackingField; // 0x50
    ::System::UInt32 KDKMALLNING; // 0x54
    ::System::UInt32 MEFDNHMPHOH; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC61EA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDLKEEFPGMB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDLKEEFPGMB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ReleaseType = ::RPG::GameCore::PreAvatarType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReleaseType { static constexpr ::std::uintptr_t rva = 0xC61E8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReleaseType"; using Fn = Fn_get_ReleaseType; };
    ::RPG::GameCore::PreAvatarType get_ReleaseType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDLKEEFPGMB_GET_RELEASETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PreAvatarType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDLKEEFPGMB_GET_RELEASETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ReleaseType = ::System::Void (*)(void*, ::RPG::GameCore::PreAvatarType, const ::MethodInfo*);
    struct Hook_set_ReleaseType { static constexpr ::std::uintptr_t rva = 0xC61E8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ReleaseType"; using Fn = Fn_set_ReleaseType; };
    ::System::Void set_ReleaseType(::RPG::GameCore::PreAvatarType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDLKEEFPGMB_SET_RELEASETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PreAvatarType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDLKEEFPGMB_SET_RELEASETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ScheduleActivityModuleID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ScheduleActivityModuleID { static constexpr ::std::uintptr_t rva = 0xC61E8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ScheduleActivityModuleID"; using Fn = Fn_get_ScheduleActivityModuleID; };
    ::System::UInt32 get_ScheduleActivityModuleID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDLKEEFPGMB_GET_SCHEDULEACTIVITYMODULEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDLKEEFPGMB_GET_SCHEDULEACTIVITYMODULEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ScheduleActivityModuleID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ScheduleActivityModuleID { static constexpr ::std::uintptr_t rva = 0xC61E900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ScheduleActivityModuleID"; using Fn = Fn_set_ScheduleActivityModuleID; };
    ::System::Void set_ScheduleActivityModuleID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDLKEEFPGMB_SET_SCHEDULEACTIVITYMODULEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDLKEEFPGMB_SET_SCHEDULEACTIVITYMODULEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AFBPLPPOOIA = ::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::PreAvatarType, const ::MethodInfo*);
    struct Hook_AFBPLPPOOIA { static constexpr ::std::uintptr_t rva = 0xC61E910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFBPLPPOOIA"; using Fn = Fn_AFBPLPPOOIA; };
    ::System::Void AFBPLPPOOIA(::System::UInt32 a1, ::RPG::GameCore::PreAvatarType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDLKEEFPGMB_AFBPLPPOOIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::PreAvatarType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDLKEEFPGMB_AFBPLPPOOIA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MOFIPAIPFHO = ::System::Void (*)(void*, ::OGIFJNIGHBO*, const ::MethodInfo*);
    struct Hook_MOFIPAIPFHO { static constexpr ::std::uintptr_t rva = 0xC61E970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOFIPAIPFHO"; using Fn = Fn_MOFIPAIPFHO; };
    ::System::Void MOFIPAIPFHO(::OGIFJNIGHBO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDLKEEFPGMB_MOFIPAIPFHO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OGIFJNIGHBO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDLKEEFPGMB_MOFIPAIPFHO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LDLKEEFPGMB) == 0x60, "LDLKEEFPGMB size mismatch");
static_assert(offsetof(LDLKEEFPGMB, DOPEILKFLGI) == 0x10, "LDLKEEFPGMB.DOPEILKFLGI offset mismatch");
static_assert(offsetof(LDLKEEFPGMB, IMGPNLCKNHE) == 0x18, "LDLKEEFPGMB.IMGPNLCKNHE offset mismatch");
static_assert(offsetof(LDLKEEFPGMB, KBFHJNEEOOL) == 0x20, "LDLKEEFPGMB.KBFHJNEEOOL offset mismatch");
static_assert(offsetof(LDLKEEFPGMB, DKLNOJHPHDF) == 0x28, "LDLKEEFPGMB.DKLNOJHPHDF offset mismatch");
static_assert(offsetof(LDLKEEFPGMB, CAKAJFGJGPE) == 0x30, "LDLKEEFPGMB.CAKAJFGJGPE offset mismatch");
static_assert(offsetof(LDLKEEFPGMB, PAIECOBACKB) == 0x38, "LDLKEEFPGMB.PAIECOBACKB offset mismatch");
static_assert(offsetof(LDLKEEFPGMB, GGEIJACCPCK) == 0x3C, "LDLKEEFPGMB.GGEIJACCPCK offset mismatch");
static_assert(offsetof(LDLKEEFPGMB, FEKHEHMPDHC) == 0x40, "LDLKEEFPGMB.FEKHEHMPDHC offset mismatch");
static_assert(offsetof(LDLKEEFPGMB, PMIEAEGJNMJ) == 0x44, "LDLKEEFPGMB.PMIEAEGJNMJ offset mismatch");
static_assert(offsetof(LDLKEEFPGMB, GCIDABGHIHN) == 0x48, "LDLKEEFPGMB.GCIDABGHIHN offset mismatch");
static_assert(offsetof(LDLKEEFPGMB, m_ReleaseType_k_u_BackingField) == 0x4C, "LDLKEEFPGMB.m_ReleaseType_k_u_BackingField offset mismatch");
static_assert(offsetof(LDLKEEFPGMB, m_ScheduleActivityModuleID_k_u_BackingField) == 0x50, "LDLKEEFPGMB.m_ScheduleActivityModuleID_k_u_BackingField offset mismatch");
static_assert(offsetof(LDLKEEFPGMB, KDKMALLNING) == 0x54, "LDLKEEFPGMB.KDKMALLNING offset mismatch");
static_assert(offsetof(LDLKEEFPGMB, MEFDNHMPHOH) == 0x58, "LDLKEEFPGMB.MEFDNHMPHOH offset mismatch");
UNITYSDK_DIAG_POP
