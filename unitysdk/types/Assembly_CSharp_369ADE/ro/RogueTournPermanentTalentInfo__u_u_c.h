#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETOURNPERMANENTTALENTINFO_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF43A580)
#define RPG_CLIENT_ROGUETOURNPERMANENTTALENTINFO_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xF43A5C0)
#define RPG_CLIENT_ROGUETOURNPERMANENTTALENTINFO_U_U_C_GETALLTALENTDATA_B_9_0_OFFSET UNITYSDK_OFFSET(0xF43A5D0)

namespace RPG::Client {
namespace offsets {
struct RogueTournPermanentTalentInfo__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71002u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_9_0 = 0x77050u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x77058u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF43A580u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF43A5C0u;
    static constexpr ::std::uintptr_t kRva_m_GetAllTalentData_b_u_9_0 = 0xF43A5D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournPermanentTalentInfo__u_u_c_TypeDefinitionIndex = 71002u;
#pragma pack(push, 1)
class RogueTournPermanentTalentInfo__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_9_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RogueTournPermanentTalentInfo__u_u_c_TypeDefinitionIndex, 0x77050u));
    }
    [[nodiscard]] static ::RPG::Client::RogueTournPermanentTalentInfo__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::RogueTournPermanentTalentInfo__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(RogueTournPermanentTalentInfo__u_u_c_TypeDefinitionIndex, 0x77058u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF43A580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERMANENTTALENTINFO_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERMANENTTALENTINFO_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF43A5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERMANENTTALENTINFO_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERMANENTTALENTINFO_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetAllTalentData_b_u_9_0 = ::System::UInt32 (*)(void*, ::RPG::Client::RogueTalentDataItem*, const ::MethodInfo*);
    struct Hook_m_GetAllTalentData_b_u_9_0 { static constexpr ::std::uintptr_t rva = 0xF43A5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetAllTalentData>b__9_0"; using Fn = Fn_m_GetAllTalentData_b_u_9_0; };
    ::System::UInt32 m_GetAllTalentData_b_u_9_0(::RPG::Client::RogueTalentDataItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERMANENTTALENTINFO_U_U_C_GETALLTALENTDATA_B_9_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::RogueTalentDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERMANENTTALENTINFO_U_U_C_GETALLTALENTDATA_B_9_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournPermanentTalentInfo__u_u_c) == 0x10, "RogueTournPermanentTalentInfo__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
