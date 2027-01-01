#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETOURNHEXDATA_U_U_C_U_DISPLAYCLASS41_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF41FB10)
#define RPG_CLIENT_ROGUETOURNHEXDATA_U_U_C_U_DISPLAYCLASS41_0_GETALLDATAS_B_1_OFFSET UNITYSDK_OFFSET(0xF4201A0)

namespace RPG::Client {
namespace offsets {
struct RogueTournHexData__u_u_c_u_DisplayClass41_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70819u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_predicate = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF41FB10u;
    static constexpr ::std::uintptr_t kRva_m_GetAllDatas_b_u_1 = 0xF4201A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournHexData__u_u_c_u_DisplayClass41_0_TypeDefinitionIndex = 70819u;
#pragma pack(push, 1)
class RogueTournHexData__u_u_c_u_DisplayClass41_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* predicate; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF41FB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHEXDATA_U_U_C_U_DISPLAYCLASS41_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHEXDATA_U_U_C_U_DISPLAYCLASS41_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetAllDatas_b_u_1 = ::System::Boolean (*)(void*, ::RPG::Client::RogueTournHexData*, const ::MethodInfo*);
    struct Hook_m_GetAllDatas_b_u_1 { static constexpr ::std::uintptr_t rva = 0xF4201A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetAllDatas>b__1"; using Fn = Fn_m_GetAllDatas_b_u_1; };
    ::System::Boolean m_GetAllDatas_b_u_1(::RPG::Client::RogueTournHexData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHEXDATA_U_U_C_U_DISPLAYCLASS41_0_GETALLDATAS_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::RogueTournHexData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHEXDATA_U_U_C_U_DISPLAYCLASS41_0_GETALLDATAS_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournHexData__u_u_c_u_DisplayClass41_0) == 0x18, "RogueTournHexData__u_u_c_u_DisplayClass41_0 size mismatch");
static_assert(offsetof(RogueTournHexData__u_u_c_u_DisplayClass41_0, predicate) == 0x10, "RogueTournHexData__u_u_c_u_DisplayClass41_0.predicate offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
