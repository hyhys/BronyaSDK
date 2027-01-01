#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_U_DISPLAYCLASS98_1_CTOR_OFFSET UNITYSDK_OFFSET(0xE4B80F0)
#define RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_U_DISPLAYCLASS98_1_UNLIKE_B_1_OFFSET UNITYSDK_OFFSET(0xE4B8100)

namespace RPG::Client {
namespace offsets {
struct GridFightGameRef__u_u_c_u_DisplayClass98_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67452u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CS_u_8_u_locals1 = 0x10u;
    static constexpr ::std::size_t kField_success = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4B80F0u;
    static constexpr ::std::uintptr_t kRva_m_Unlike_b_u_1 = 0xE4B8100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightGameRef__u_u_c_u_DisplayClass98_1_TypeDefinitionIndex = 67452u;
#pragma pack(push, 1)
class GridFightGameRef__u_u_c_u_DisplayClass98_1 : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightGameRef__u_u_c_u_DisplayClass98_0* CS_u_8_u_locals1; // 0x10
    ::System::Boolean success; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4B80F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_U_DISPLAYCLASS98_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_U_DISPLAYCLASS98_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Unlike_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Unlike_b_u_1 { static constexpr ::std::uintptr_t rva = 0xE4B8100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Unlike>b__1"; using Fn = Fn_m_Unlike_b_u_1; };
    ::System::Void m_Unlike_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_U_DISPLAYCLASS98_1_UNLIKE_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_U_DISPLAYCLASS98_1_UNLIKE_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightGameRef__u_u_c_u_DisplayClass98_1) == 0x20, "GridFightGameRef__u_u_c_u_DisplayClass98_1 size mismatch");
static_assert(offsetof(GridFightGameRef__u_u_c_u_DisplayClass98_1, CS_u_8_u_locals1) == 0x10, "GridFightGameRef__u_u_c_u_DisplayClass98_1.CS_u_8_u_locals1 offset mismatch");
static_assert(offsetof(GridFightGameRef__u_u_c_u_DisplayClass98_1, success) == 0x18, "GridFightGameRef__u_u_c_u_DisplayClass98_1.success offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
