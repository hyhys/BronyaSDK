#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETOURNDIVISIONCOLLECTION_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF40BC10)
#define RPG_CLIENT_ROGUETOURNDIVISIONCOLLECTION_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xF40BC40)
#define RPG_CLIENT_ROGUETOURNDIVISIONCOLLECTION_U_U_C_GENERATEDIVISIONINFO_B_6_0_OFFSET UNITYSDK_OFFSET(0xF40BC50)

namespace RPG::Client {
namespace offsets {
struct RogueTournDivisionCollection__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70738u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x76BB0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_0 = 0x76BB8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF40BC10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF40BC40u;
    static constexpr ::std::uintptr_t kRva_u_u_GenerateDivisionInfo_b_u_6_0 = 0xF40BC50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournDivisionCollection__u_u_c_TypeDefinitionIndex = 70738u;
#pragma pack(push, 1)
class RogueTournDivisionCollection__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::RogueTournDivisionCollection__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::RogueTournDivisionCollection__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(RogueTournDivisionCollection__u_u_c_TypeDefinitionIndex, 0x76BB0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_6_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RogueTournDivisionCollection__u_u_c_TypeDefinitionIndex, 0x76BB8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF40BC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNDIVISIONCOLLECTION_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNDIVISIONCOLLECTION_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF40BC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNDIVISIONCOLLECTION_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNDIVISIONCOLLECTION_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_GenerateDivisionInfo_b_u_6_0 = ::System::Int32 (*)(void*, ::RPG::Client::RogueTournDivisionData*, ::RPG::Client::RogueTournDivisionData*, const ::MethodInfo*);
    struct Hook_u_u_GenerateDivisionInfo_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0xF40BC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GenerateDivisionInfo>b__6_0"; using Fn = Fn_u_u_GenerateDivisionInfo_b_u_6_0; };
    ::System::Int32 u_u_GenerateDivisionInfo_b_u_6_0(::RPG::Client::RogueTournDivisionData* a1, ::RPG::Client::RogueTournDivisionData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNDIVISIONCOLLECTION_U_U_C_GENERATEDIVISIONINFO_B_6_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::RogueTournDivisionData*, ::RPG::Client::RogueTournDivisionData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNDIVISIONCOLLECTION_U_U_C_GENERATEDIVISIONINFO_B_6_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournDivisionCollection__u_u_c) == 0x10, "RogueTournDivisionCollection__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
