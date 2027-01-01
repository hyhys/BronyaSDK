#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EDHBLGMGBNC_CTOR_OFFSET UNITYSDK_OFFSET(0x15CFDD40)
#define EDHBLGMGBNC_KPKCFMCJBCF_OFFSET UNITYSDK_OFFSET(0x15CFDD50)
#define EDHBLGMGBNC_HJDMPHGDBOC_OFFSET UNITYSDK_OFFSET(0x15CFDDB0)
#define EDHBLGMGBNC_GET_MISSIONID_OFFSET UNITYSDK_OFFSET(0x15CFE050)
#define EDHBLGMGBNC_SET_MISSIONID_OFFSET UNITYSDK_OFFSET(0x15CFE060)

namespace offsets {
struct EDHBLGMGBNC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69213u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LMFJFMJACAE = 0x10u;
    static constexpr ::std::size_t kField_m_MissionID_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15CFDD40u;
    static constexpr ::std::uintptr_t kRva_KPKCFMCJBCF = 0x15CFDD50u;
    static constexpr ::std::uintptr_t kRva_HJDMPHGDBOC = 0x15CFDDB0u;
    static constexpr ::std::uintptr_t kRva_get_MissionID = 0x15CFE050u;
    static constexpr ::std::uintptr_t kRva_set_MissionID = 0x15CFE060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EDHBLGMGBNC_TypeDefinitionIndex = 69213u;
#pragma pack(push, 1)
class EDHBLGMGBNC : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass2_0 = ::EDHBLGMGBNC__u_u_c_u_DisplayClass2_0;
    ::Il2CppList<::EOPEINOKFCI*>* LMFJFMJACAE; // 0x10
    ::System::UInt32 m_MissionID_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15CFDD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDHBLGMGBNC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDHBLGMGBNC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPKCFMCJBCF = ::System::Void (*)(void*, ::RPG::GameCore::MiddleMissionPackConfig*, const ::MethodInfo*);
    struct Hook_KPKCFMCJBCF { static constexpr ::std::uintptr_t rva = 0x15CFDD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPKCFMCJBCF"; using Fn = Fn_KPKCFMCJBCF; };
    ::System::Void KPKCFMCJBCF(::RPG::GameCore::MiddleMissionPackConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDHBLGMGBNC_KPKCFMCJBCF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::MiddleMissionPackConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDHBLGMGBNC_KPKCFMCJBCF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HJDMPHGDBOC = ::System::Void (*)(void*, ::RPG::GameCore::MiddleMissionPackConfig*, const ::MethodInfo*);
    struct Hook_HJDMPHGDBOC { static constexpr ::std::uintptr_t rva = 0x15CFDDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJDMPHGDBOC"; using Fn = Fn_HJDMPHGDBOC; };
    ::System::Void HJDMPHGDBOC(::RPG::GameCore::MiddleMissionPackConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDHBLGMGBNC_HJDMPHGDBOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::MiddleMissionPackConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDHBLGMGBNC_HJDMPHGDBOC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MissionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MissionID { static constexpr ::std::uintptr_t rva = 0x15CFE050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MissionID"; using Fn = Fn_get_MissionID; };
    ::System::UInt32 get_MissionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDHBLGMGBNC_GET_MISSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDHBLGMGBNC_GET_MISSIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MissionID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MissionID { static constexpr ::std::uintptr_t rva = 0x15CFE060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MissionID"; using Fn = Fn_set_MissionID; };
    ::System::Void set_MissionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDHBLGMGBNC_SET_MISSIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDHBLGMGBNC_SET_MISSIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EDHBLGMGBNC) == 0x20, "EDHBLGMGBNC size mismatch");
static_assert(offsetof(EDHBLGMGBNC, LMFJFMJACAE) == 0x10, "EDHBLGMGBNC.LMFJFMJACAE offset mismatch");
static_assert(offsetof(EDHBLGMGBNC, m_MissionID_k_u_BackingField) == 0x18, "EDHBLGMGBNC.m_MissionID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
