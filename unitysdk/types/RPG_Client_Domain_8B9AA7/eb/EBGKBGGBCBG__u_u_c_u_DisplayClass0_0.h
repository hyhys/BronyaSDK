#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EBGKBGGBCBG_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1E514830)
#define EBGKBGGBCBG_U_U_C_U_DISPLAYCLASS0_0_DETERMINE_B_0_OFFSET UNITYSDK_OFFSET(0x1E514A00)

namespace offsets {
struct EBGKBGGBCBG__u_u_c_u_DisplayClass0_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43512u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_maxPair = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E514830u;
    static constexpr ::std::uintptr_t kRva_m_Determine_b_u_0 = 0x1E514A00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EBGKBGGBCBG__u_u_c_u_DisplayClass0_0_TypeDefinitionIndex = 43512u;
#pragma pack(push, 1)
class EBGKBGGBCBG__u_u_c_u_DisplayClass0_0 : public ::Il2CppObject {
public:
    ::std::uint8_t maxPair[0xC]; // 0x10 (opaque: System.Nullable<System.Collections.Generic.KeyValuePair<RPG.Client.MechCraft.MechCraftAttributeType, System.Int32>>)
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E514830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBGKBGGBCBG_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBGKBGGBCBG_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Determine_b_u_0 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Determine_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1E514A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Determine>b__0"; using Fn = Fn_m_Determine_b_u_0; };
    ::System::Boolean m_Determine_b_u_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBGKBGGBCBG_U_U_C_U_DISPLAYCLASS0_0_DETERMINE_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBGKBGGBCBG_U_U_C_U_DISPLAYCLASS0_0_DETERMINE_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EBGKBGGBCBG__u_u_c_u_DisplayClass0_0) == 0x20, "EBGKBGGBCBG__u_u_c_u_DisplayClass0_0 size mismatch");
static_assert(offsetof(EBGKBGGBCBG__u_u_c_u_DisplayClass0_0, maxPair) == 0x10, "EBGKBGGBCBG__u_u_c_u_DisplayClass0_0.maxPair offset mismatch");
UNITYSDK_DIAG_POP
