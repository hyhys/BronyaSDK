#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FARMBATTLERESULTINFO_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE1D3740)
#define RPG_CLIENT_FARMBATTLERESULTINFO_U_U_C_U_DISPLAYCLASS2_0_ADDBATTLEMULTIPLEDROP_B_0_OFFSET UNITYSDK_OFFSET(0xE1D3880)

namespace RPG::Client {
namespace offsets {
struct FarmBattleResultInfo__u_u_c_u_DisplayClass2_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66608u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_multipleDropUsedData = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1D3740u;
    static constexpr ::std::uintptr_t kRva_m_AddBattleMultipleDrop_b_u_0 = 0xE1D3880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FarmBattleResultInfo__u_u_c_u_DisplayClass2_0_TypeDefinitionIndex = 66608u;
#pragma pack(push, 1)
class FarmBattleResultInfo__u_u_c_u_DisplayClass2_0 : public ::Il2CppObject {
public:
    ::RPG::Client::MultipleDropUsedData* multipleDropUsedData; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1D3740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMBATTLERESULTINFO_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMBATTLERESULTINFO_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddBattleMultipleDrop_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::MultipleDropUsedData*, const ::MethodInfo*);
    struct Hook_m_AddBattleMultipleDrop_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE1D3880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AddBattleMultipleDrop>b__0"; using Fn = Fn_m_AddBattleMultipleDrop_b_u_0; };
    ::System::Boolean m_AddBattleMultipleDrop_b_u_0(::RPG::Client::MultipleDropUsedData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMBATTLERESULTINFO_U_U_C_U_DISPLAYCLASS2_0_ADDBATTLEMULTIPLEDROP_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MultipleDropUsedData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMBATTLERESULTINFO_U_U_C_U_DISPLAYCLASS2_0_ADDBATTLEMULTIPLEDROP_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FarmBattleResultInfo__u_u_c_u_DisplayClass2_0) == 0x18, "FarmBattleResultInfo__u_u_c_u_DisplayClass2_0 size mismatch");
static_assert(offsetof(FarmBattleResultInfo__u_u_c_u_DisplayClass2_0, multipleDropUsedData) == 0x10, "FarmBattleResultInfo__u_u_c_u_DisplayClass2_0.multipleDropUsedData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
