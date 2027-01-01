#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_U_DISPLAYCLASS98_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE4B4D30)
#define RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_U_DISPLAYCLASS98_0_UNLIKE_B_0_OFFSET UNITYSDK_OFFSET(0xE4B7FB0)

namespace RPG::Client {
namespace offsets {
struct GridFightGameRef__u_u_c_u_DisplayClass98_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67451u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_id = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_callback = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4B4D30u;
    static constexpr ::std::uintptr_t kRva_m_Unlike_b_u_0 = 0xE4B7FB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightGameRef__u_u_c_u_DisplayClass98_0_TypeDefinitionIndex = 67451u;
#pragma pack(push, 1)
class GridFightGameRef__u_u_c_u_DisplayClass98_0 : public ::Il2CppObject {
public:
    ::System::String* id; // 0x10
    ::RPG::Client::GridFightGameRef* u_u_4_u_this; // 0x18
    ::Il2CppObject* callback; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4B4D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_U_DISPLAYCLASS98_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_U_DISPLAYCLASS98_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Unlike_b_u_0 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_Unlike_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE4B7FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Unlike>b__0"; using Fn = Fn_m_Unlike_b_u_0; };
    ::System::Void m_Unlike_b_u_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_U_DISPLAYCLASS98_0_UNLIKE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_U_DISPLAYCLASS98_0_UNLIKE_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightGameRef__u_u_c_u_DisplayClass98_0) == 0x28, "GridFightGameRef__u_u_c_u_DisplayClass98_0 size mismatch");
static_assert(offsetof(GridFightGameRef__u_u_c_u_DisplayClass98_0, id) == 0x10, "GridFightGameRef__u_u_c_u_DisplayClass98_0.id offset mismatch");
static_assert(offsetof(GridFightGameRef__u_u_c_u_DisplayClass98_0, u_u_4_u_this) == 0x18, "GridFightGameRef__u_u_c_u_DisplayClass98_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(GridFightGameRef__u_u_c_u_DisplayClass98_0, callback) == 0x20, "GridFightGameRef__u_u_c_u_DisplayClass98_0.callback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
