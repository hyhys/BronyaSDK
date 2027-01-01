#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHIMERADUELCHIMERAINFO_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDDBB3D0)
#define RPG_CLIENT_CHIMERADUELCHIMERAINFO_U_U_C_U_DISPLAYCLASS5_0_GETDATAWITHINRARITY_B_0_OFFSET UNITYSDK_OFFSET(0xDDBB5F0)

namespace RPG::Client {
namespace offsets {
struct ChimeraDuelChimeraInfo__u_u_c_u_DisplayClass5_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65965u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_minRarity = 0x10u;
    static constexpr ::std::size_t kField_maxRarity = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDBB3D0u;
    static constexpr ::std::uintptr_t kRva_m_GetDataWithinRarity_b_u_0 = 0xDDBB5F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelChimeraInfo__u_u_c_u_DisplayClass5_0_TypeDefinitionIndex = 65965u;
#pragma pack(push, 1)
class ChimeraDuelChimeraInfo__u_u_c_u_DisplayClass5_0 : public ::Il2CppObject {
public:
    ::System::UInt32 minRarity; // 0x10
    ::System::UInt32 maxRarity; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDBB3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELCHIMERAINFO_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELCHIMERAINFO_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetDataWithinRarity_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::ChimeraDuelChimeraData*, const ::MethodInfo*);
    struct Hook_m_GetDataWithinRarity_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDDBB5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetDataWithinRarity>b__0"; using Fn = Fn_m_GetDataWithinRarity_b_u_0; };
    ::System::Boolean m_GetDataWithinRarity_b_u_0(::RPG::Client::ChimeraDuelChimeraData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELCHIMERAINFO_U_U_C_U_DISPLAYCLASS5_0_GETDATAWITHINRARITY_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ChimeraDuelChimeraData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELCHIMERAINFO_U_U_C_U_DISPLAYCLASS5_0_GETDATAWITHINRARITY_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelChimeraInfo__u_u_c_u_DisplayClass5_0) == 0x18, "ChimeraDuelChimeraInfo__u_u_c_u_DisplayClass5_0 size mismatch");
static_assert(offsetof(ChimeraDuelChimeraInfo__u_u_c_u_DisplayClass5_0, minRarity) == 0x10, "ChimeraDuelChimeraInfo__u_u_c_u_DisplayClass5_0.minRarity offset mismatch");
static_assert(offsetof(ChimeraDuelChimeraInfo__u_u_c_u_DisplayClass5_0, maxRarity) == 0x14, "ChimeraDuelChimeraInfo__u_u_c_u_DisplayClass5_0.maxRarity offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
