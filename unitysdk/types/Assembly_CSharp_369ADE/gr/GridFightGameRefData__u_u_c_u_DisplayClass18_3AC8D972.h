#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_U_U_C_U_DISPLAYCLASS185_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE4BF900)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_U_U_C_U_DISPLAYCLASS185_0_ISROLEFINAL_B_0_OFFSET UNITYSDK_OFFSET(0xE4C1D70)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_U_U_C_U_DISPLAYCLASS185_0_ISROLEFINAL_B_1_OFFSET UNITYSDK_OFFSET(0xE4C1D90)

namespace RPG::Client {
namespace offsets {
struct GridFightGameRefData__u_u_c_u_DisplayClass185_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67467u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_roleID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4BF900u;
    static constexpr ::std::uintptr_t kRva_m_IsRoleFinal_b_u_0 = 0xE4C1D70u;
    static constexpr ::std::uintptr_t kRva_m_IsRoleFinal_b_u_1 = 0xE4C1D90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightGameRefData__u_u_c_u_DisplayClass185_0_TypeDefinitionIndex = 67467u;
#pragma pack(push, 1)
class GridFightGameRefData__u_u_c_u_DisplayClass185_0 : public ::Il2CppObject {
public:
    ::System::UInt32 roleID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4BF900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_U_U_C_U_DISPLAYCLASS185_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_U_U_C_U_DISPLAYCLASS185_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsRoleFinal_b_u_0 = ::System::Boolean (*)(void*, ::KKJMAOMDCAE__AEBBHPJDHAJ*, const ::MethodInfo*);
    struct Hook_m_IsRoleFinal_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE4C1D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<IsRoleFinal>b__0"; using Fn = Fn_m_IsRoleFinal_b_u_0; };
    ::System::Boolean m_IsRoleFinal_b_u_0(::KKJMAOMDCAE__AEBBHPJDHAJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_U_U_C_U_DISPLAYCLASS185_0_ISROLEFINAL_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KKJMAOMDCAE__AEBBHPJDHAJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_U_U_C_U_DISPLAYCLASS185_0_ISROLEFINAL_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsRoleFinal_b_u_1 = ::System::Boolean (*)(void*, ::KKJMAOMDCAE__AEBBHPJDHAJ*, const ::MethodInfo*);
    struct Hook_m_IsRoleFinal_b_u_1 { static constexpr ::std::uintptr_t rva = 0xE4C1D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<IsRoleFinal>b__1"; using Fn = Fn_m_IsRoleFinal_b_u_1; };
    ::System::Boolean m_IsRoleFinal_b_u_1(::KKJMAOMDCAE__AEBBHPJDHAJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_U_U_C_U_DISPLAYCLASS185_0_ISROLEFINAL_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KKJMAOMDCAE__AEBBHPJDHAJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_U_U_C_U_DISPLAYCLASS185_0_ISROLEFINAL_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightGameRefData__u_u_c_u_DisplayClass185_0) == 0x18, "GridFightGameRefData__u_u_c_u_DisplayClass185_0 size mismatch");
static_assert(offsetof(GridFightGameRefData__u_u_c_u_DisplayClass185_0, roleID) == 0x10, "GridFightGameRefData__u_u_c_u_DisplayClass185_0.roleID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
