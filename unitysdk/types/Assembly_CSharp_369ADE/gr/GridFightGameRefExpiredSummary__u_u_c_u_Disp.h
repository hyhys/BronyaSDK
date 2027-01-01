#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTGAMEREFEXPIREDSUMMARY_U_U_C_U_DISPLAYCLASS26_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE4C2D40)
#define RPG_CLIENT_GRIDFIGHTGAMEREFEXPIREDSUMMARY_U_U_C_U_DISPLAYCLASS26_0_CTOR_B_5_OFFSET UNITYSDK_OFFSET(0xE4C3000)
#define RPG_CLIENT_GRIDFIGHTGAMEREFEXPIREDSUMMARY_U_U_C_U_DISPLAYCLASS26_0_CTOR_B_6_OFFSET UNITYSDK_OFFSET(0xE4C3050)

namespace RPG::Client {
namespace offsets {
struct GridFightGameRefExpiredSummary__u_u_c_u_DisplayClass26_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67482u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_data = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4C2D40u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_5 = 0xE4C3000u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_6 = 0xE4C3050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightGameRefExpiredSummary__u_u_c_u_DisplayClass26_0_TypeDefinitionIndex = 67482u;
#pragma pack(push, 1)
class GridFightGameRefExpiredSummary__u_u_c_u_DisplayClass26_0 : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightGameRefData* data; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4C2D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFEXPIREDSUMMARY_U_U_C_U_DISPLAYCLASS26_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFEXPIREDSUMMARY_U_U_C_U_DISPLAYCLASS26_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_5 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightSeasonRole*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_5 { static constexpr ::std::uintptr_t rva = 0xE4C3000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__5"; using Fn = Fn_u_u_ctor_b_u_5; };
    ::System::Boolean u_u_ctor_b_u_5(::RPG::Client::GridFightSeasonRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFEXPIREDSUMMARY_U_U_C_U_DISPLAYCLASS26_0_CTOR_B_5_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightSeasonRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFEXPIREDSUMMARY_U_U_C_U_DISPLAYCLASS26_0_CTOR_B_5_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_6 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightSeasonRole*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_6 { static constexpr ::std::uintptr_t rva = 0xE4C3050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__6"; using Fn = Fn_u_u_ctor_b_u_6; };
    ::System::Boolean u_u_ctor_b_u_6(::RPG::Client::GridFightSeasonRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFEXPIREDSUMMARY_U_U_C_U_DISPLAYCLASS26_0_CTOR_B_6_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightSeasonRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFEXPIREDSUMMARY_U_U_C_U_DISPLAYCLASS26_0_CTOR_B_6_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightGameRefExpiredSummary__u_u_c_u_DisplayClass26_0) == 0x18, "GridFightGameRefExpiredSummary__u_u_c_u_DisplayClass26_0 size mismatch");
static_assert(offsetof(GridFightGameRefExpiredSummary__u_u_c_u_DisplayClass26_0, data) == 0x10, "GridFightGameRefExpiredSummary__u_u_c_u_DisplayClass26_0.data offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
