#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETOURNBUILDREFINFO_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF3F14A0)
#define RPG_CLIENT_ROGUETOURNBUILDREFINFO_U_U_C_U_DISPLAYCLASS9_0_PREPAREFAVORITEBUILDREF_B_0_OFFSET UNITYSDK_OFFSET(0xF3F3400)
#define RPG_CLIENT_ROGUETOURNBUILDREFINFO_U_U_C_U_DISPLAYCLASS9_0_PREPAREFAVORITEBUILDREF_B_1_OFFSET UNITYSDK_OFFSET(0xF3F34E0)

namespace RPG::Client {
namespace offsets {
struct RogueTournBuildRefInfo__u_u_c_u_DisplayClass9_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70675u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_9_u_1 = 0x10u;
    static constexpr ::std::size_t kField_promise = 0x18u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF3F14A0u;
    static constexpr ::std::uintptr_t kRva_m_PrepareFavoriteBuildRef_b_u_0 = 0xF3F3400u;
    static constexpr ::std::uintptr_t kRva_m_PrepareFavoriteBuildRef_b_u_1 = 0xF3F34E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournBuildRefInfo__u_u_c_u_DisplayClass9_0_TypeDefinitionIndex = 70675u;
#pragma pack(push, 1)
class RogueTournBuildRefInfo__u_u_c_u_DisplayClass9_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* u_u_9_u_1; // 0x10
    ::Il2CppObject* promise; // 0x18
    ::RPG::Client::RogueTournBuildRefInfo* u_u_4_u_this; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF3F14A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFINFO_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFINFO_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PrepareFavoriteBuildRef_b_u_0 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_PrepareFavoriteBuildRef_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF3F3400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PrepareFavoriteBuildRef>b__0"; using Fn = Fn_m_PrepareFavoriteBuildRef_b_u_0; };
    ::System::Void m_PrepareFavoriteBuildRef_b_u_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFINFO_U_U_C_U_DISPLAYCLASS9_0_PREPAREFAVORITEBUILDREF_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFINFO_U_U_C_U_DISPLAYCLASS9_0_PREPAREFAVORITEBUILDREF_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_PrepareFavoriteBuildRef_b_u_1 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_PrepareFavoriteBuildRef_b_u_1 { static constexpr ::std::uintptr_t rva = 0xF3F34E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PrepareFavoriteBuildRef>b__1"; using Fn = Fn_m_PrepareFavoriteBuildRef_b_u_1; };
    ::System::Void m_PrepareFavoriteBuildRef_b_u_1(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFINFO_U_U_C_U_DISPLAYCLASS9_0_PREPAREFAVORITEBUILDREF_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFINFO_U_U_C_U_DISPLAYCLASS9_0_PREPAREFAVORITEBUILDREF_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournBuildRefInfo__u_u_c_u_DisplayClass9_0) == 0x28, "RogueTournBuildRefInfo__u_u_c_u_DisplayClass9_0 size mismatch");
static_assert(offsetof(RogueTournBuildRefInfo__u_u_c_u_DisplayClass9_0, u_u_9_u_1) == 0x10, "RogueTournBuildRefInfo__u_u_c_u_DisplayClass9_0.u_u_9_u_1 offset mismatch");
static_assert(offsetof(RogueTournBuildRefInfo__u_u_c_u_DisplayClass9_0, promise) == 0x18, "RogueTournBuildRefInfo__u_u_c_u_DisplayClass9_0.promise offset mismatch");
static_assert(offsetof(RogueTournBuildRefInfo__u_u_c_u_DisplayClass9_0, u_u_4_u_this) == 0x20, "RogueTournBuildRefInfo__u_u_c_u_DisplayClass9_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
