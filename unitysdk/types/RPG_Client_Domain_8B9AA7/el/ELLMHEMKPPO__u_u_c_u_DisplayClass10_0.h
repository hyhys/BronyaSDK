#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ELLMHEMKPPO_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1E514E90)
#define ELLMHEMKPPO_U_U_C_U_DISPLAYCLASS10_0_EXCEPT_B_0_OFFSET UNITYSDK_OFFSET(0x1E515490)

namespace offsets {
struct ELLMHEMKPPO__u_u_c_u_DisplayClass10_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43364u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_traits = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E514E90u;
    static constexpr ::std::uintptr_t kRva_m_Except_b_u_0 = 0x1E515490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ELLMHEMKPPO__u_u_c_u_DisplayClass10_0_TypeDefinitionIndex = 43364u;
#pragma pack(push, 1)
class ELLMHEMKPPO__u_u_c_u_DisplayClass10_0 : public ::Il2CppObject {
public:
    ::FJOADPKDFLC* traits; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E514E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELLMHEMKPPO_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELLMHEMKPPO_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Except_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::MechCraft::MechCraftChipTraitType, const ::MethodInfo*);
    struct Hook_m_Except_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1E515490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Except>b__0"; using Fn = Fn_m_Except_b_u_0; };
    ::System::Boolean m_Except_b_u_0(::RPG::Client::MechCraft::MechCraftChipTraitType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELLMHEMKPPO_U_U_C_U_DISPLAYCLASS10_0_EXCEPT_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MechCraft::MechCraftChipTraitType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELLMHEMKPPO_U_U_C_U_DISPLAYCLASS10_0_EXCEPT_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ELLMHEMKPPO__u_u_c_u_DisplayClass10_0) == 0x18, "ELLMHEMKPPO__u_u_c_u_DisplayClass10_0 size mismatch");
static_assert(offsetof(ELLMHEMKPPO__u_u_c_u_DisplayClass10_0, traits) == 0x10, "ELLMHEMKPPO__u_u_c_u_DisplayClass10_0.traits offset mismatch");
UNITYSDK_DIAG_POP
