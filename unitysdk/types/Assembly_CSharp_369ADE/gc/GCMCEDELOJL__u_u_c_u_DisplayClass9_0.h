#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GCMCEDELOJL_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET UNITYSDK_OFFSET(0x17402330)
#define GCMCEDELOJL_U_U_C_U_DISPLAYCLASS9_0_GETNONETEMPORARYEQUIPITEMCOUNT_B_0_OFFSET UNITYSDK_OFFSET(0x17402520)

namespace offsets {
struct GCMCEDELOJL__u_u_c_u_DisplayClass9_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68283u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_itemID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17402330u;
    static constexpr ::std::uintptr_t kRva_m_GetNoneTemporaryEquipItemCount_b_u_0 = 0x17402520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GCMCEDELOJL__u_u_c_u_DisplayClass9_0_TypeDefinitionIndex = 68283u;
#pragma pack(push, 1)
class GCMCEDELOJL__u_u_c_u_DisplayClass9_0 : public ::Il2CppObject {
public:
    ::System::UInt32 itemID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17402330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCMCEDELOJL_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCMCEDELOJL_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetNoneTemporaryEquipItemCount_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*);
    struct Hook_m_GetNoneTemporaryEquipItemCount_b_u_0 { static constexpr ::std::uintptr_t rva = 0x17402520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetNoneTemporaryEquipItemCount>b__0"; using Fn = Fn_m_GetNoneTemporaryEquipItemCount_b_u_0; };
    ::System::Boolean m_GetNoneTemporaryEquipItemCount_b_u_0(::RPG::Client::GridFightEquipItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCMCEDELOJL_U_U_C_U_DISPLAYCLASS9_0_GETNONETEMPORARYEQUIPITEMCOUNT_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCMCEDELOJL_U_U_C_U_DISPLAYCLASS9_0_GETNONETEMPORARYEQUIPITEMCOUNT_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GCMCEDELOJL__u_u_c_u_DisplayClass9_0) == 0x18, "GCMCEDELOJL__u_u_c_u_DisplayClass9_0 size mismatch");
static_assert(offsetof(GCMCEDELOJL__u_u_c_u_DisplayClass9_0, itemID) == 0x10, "GCMCEDELOJL__u_u_c_u_DisplayClass9_0.itemID offset mismatch");
UNITYSDK_DIAG_POP
