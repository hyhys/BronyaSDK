#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HDLECPPJGKN_U_U_C_U_DISPLAYCLASS0_1_CTOR_OFFSET UNITYSDK_OFFSET(0x176EE1E0)
#define HDLECPPJGKN_U_U_C_U_DISPLAYCLASS0_1_SATISFY_B_5_OFFSET UNITYSDK_OFFSET(0x176EE2E0)

namespace offsets {
struct HDLECPPJGKN__u_u_c_u_DisplayClass0_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67774u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_baseID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176EE1E0u;
    static constexpr ::std::uintptr_t kRva_m_Satisfy_b_u_5 = 0x176EE2E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HDLECPPJGKN__u_u_c_u_DisplayClass0_1_TypeDefinitionIndex = 67774u;
#pragma pack(push, 1)
class HDLECPPJGKN__u_u_c_u_DisplayClass0_1 : public ::Il2CppObject {
public:
    ::System::UInt32 baseID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176EE1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDLECPPJGKN_U_U_C_U_DISPLAYCLASS0_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDLECPPJGKN_U_U_C_U_DISPLAYCLASS0_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Satisfy_b_u_5 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*);
    struct Hook_m_Satisfy_b_u_5 { static constexpr ::std::uintptr_t rva = 0x176EE2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Satisfy>b__5"; using Fn = Fn_m_Satisfy_b_u_5; };
    ::System::Boolean m_Satisfy_b_u_5(::RPG::Client::GridFightEquipItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDLECPPJGKN_U_U_C_U_DISPLAYCLASS0_1_SATISFY_B_5_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDLECPPJGKN_U_U_C_U_DISPLAYCLASS0_1_SATISFY_B_5_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HDLECPPJGKN__u_u_c_u_DisplayClass0_1) == 0x18, "HDLECPPJGKN__u_u_c_u_DisplayClass0_1 size mismatch");
static_assert(offsetof(HDLECPPJGKN__u_u_c_u_DisplayClass0_1, baseID) == 0x10, "HDLECPPJGKN__u_u_c_u_DisplayClass0_1.baseID offset mismatch");
UNITYSDK_DIAG_POP
