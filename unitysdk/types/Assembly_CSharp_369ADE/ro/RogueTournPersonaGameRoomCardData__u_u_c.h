#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETOURNPERSONAGAMEROOMCARDDATA_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF444840)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMEROOMCARDDATA_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xF444870)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMEROOMCARDDATA_U_U_C_CLONE_B_2_0_OFFSET UNITYSDK_OFFSET(0xF444880)

namespace RPG::Client {
namespace offsets {
struct RogueTournPersonaGameRoomCardData__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70877u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_0 = 0x77130u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x77138u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF444840u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF444870u;
    static constexpr ::std::uintptr_t kRva_m_Clone_b_u_2_0 = 0xF444880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournPersonaGameRoomCardData__u_u_c_TypeDefinitionIndex = 70877u;
#pragma pack(push, 1)
class RogueTournPersonaGameRoomCardData__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RogueTournPersonaGameRoomCardData__u_u_c_TypeDefinitionIndex, 0x77130u));
    }
    [[nodiscard]] static ::RPG::Client::RogueTournPersonaGameRoomCardData__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::RogueTournPersonaGameRoomCardData__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(RogueTournPersonaGameRoomCardData__u_u_c_TypeDefinitionIndex, 0x77138u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF444840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMEROOMCARDDATA_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMEROOMCARDDATA_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF444870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMEROOMCARDDATA_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMEROOMCARDDATA_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Clone_b_u_2_0 = ::RPG::Client::RogueTournPersonaRoomAttributeData* (*)(void*, ::RPG::Client::RogueTournPersonaRoomAttributeData*, const ::MethodInfo*);
    struct Hook_m_Clone_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0xF444880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Clone>b__2_0"; using Fn = Fn_m_Clone_b_u_2_0; };
    ::RPG::Client::RogueTournPersonaRoomAttributeData* m_Clone_b_u_2_0(::RPG::Client::RogueTournPersonaRoomAttributeData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMEROOMCARDDATA_U_U_C_CLONE_B_2_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournPersonaRoomAttributeData* (*)(void*, ::RPG::Client::RogueTournPersonaRoomAttributeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMEROOMCARDDATA_U_U_C_CLONE_B_2_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournPersonaGameRoomCardData__u_u_c) == 0x10, "RogueTournPersonaGameRoomCardData__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
