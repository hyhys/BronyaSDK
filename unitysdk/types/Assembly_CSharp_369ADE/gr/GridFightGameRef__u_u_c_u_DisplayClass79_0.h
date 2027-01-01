#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_U_DISPLAYCLASS79_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE4B2900)
#define RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_U_DISPLAYCLASS79_0_SAVEFORMATIONTOSERVER_B_0_OFFSET UNITYSDK_OFFSET(0xE4B7960)

namespace RPG::Client {
namespace offsets {
struct GridFightGameRef__u_u_c_u_DisplayClass79_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67445u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_onSuccess = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4B2900u;
    static constexpr ::std::uintptr_t kRva_m_SaveFormationToServer_b_u_0 = 0xE4B7960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightGameRef__u_u_c_u_DisplayClass79_0_TypeDefinitionIndex = 67445u;
#pragma pack(push, 1)
class GridFightGameRef__u_u_c_u_DisplayClass79_0 : public ::Il2CppObject {
public:
    ::System::Action* onSuccess; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4B2900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_U_DISPLAYCLASS79_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_U_DISPLAYCLASS79_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SaveFormationToServer_b_u_0 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SaveFormationToServer_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE4B7960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SaveFormationToServer>b__0"; using Fn = Fn_m_SaveFormationToServer_b_u_0; };
    ::System::Void m_SaveFormationToServer_b_u_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_U_DISPLAYCLASS79_0_SAVEFORMATIONTOSERVER_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_U_DISPLAYCLASS79_0_SAVEFORMATIONTOSERVER_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightGameRef__u_u_c_u_DisplayClass79_0) == 0x18, "GridFightGameRef__u_u_c_u_DisplayClass79_0 size mismatch");
static_assert(offsetof(GridFightGameRef__u_u_c_u_DisplayClass79_0, onSuccess) == 0x10, "GridFightGameRef__u_u_c_u_DisplayClass79_0.onSuccess offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
