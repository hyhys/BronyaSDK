#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/di/DiceyDungeonRewardType.h"

#define KNPIIHHAADL_PJJLIBJBICC_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC4EF560)
#define KNPIIHHAADL_PJJLIBJBICC_U_U_C_U_DISPLAYCLASS1_0_CREATE_B_0_OFFSET UNITYSDK_OFFSET(0xC4EF570)

namespace offsets {
struct KNPIIHHAADL__PJJLIBJBICC__u_u_c_u_DisplayClass1_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86646u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_rewardType = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4EF560u;
    static constexpr ::std::uintptr_t kRva_m_Create_b_u_0 = 0xC4EF570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KNPIIHHAADL__PJJLIBJBICC__u_u_c_u_DisplayClass1_0_TypeDefinitionIndex = 86646u;
#pragma pack(push, 1)
class KNPIIHHAADL__PJJLIBJBICC__u_u_c_u_DisplayClass1_0 : public ::Il2CppObject {
public:
    ::RPG::Client::DiceyDungeon::DiceyDungeonRewardType rewardType; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4EF560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNPIIHHAADL_PJJLIBJBICC_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNPIIHHAADL_PJJLIBJBICC_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Create_b_u_0 = ::JLJNKPDLEJG* (*)(void*, ::MNGLMCGHGEF*, const ::MethodInfo*);
    struct Hook_m_Create_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC4EF570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Create>b__0"; using Fn = Fn_m_Create_b_u_0; };
    ::JLJNKPDLEJG* m_Create_b_u_0(::MNGLMCGHGEF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNPIIHHAADL_PJJLIBJBICC_U_U_C_U_DISPLAYCLASS1_0_CREATE_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JLJNKPDLEJG* (*)(void*, ::MNGLMCGHGEF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNPIIHHAADL_PJJLIBJBICC_U_U_C_U_DISPLAYCLASS1_0_CREATE_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KNPIIHHAADL__PJJLIBJBICC__u_u_c_u_DisplayClass1_0) == 0x18, "KNPIIHHAADL__PJJLIBJBICC__u_u_c_u_DisplayClass1_0 size mismatch");
static_assert(offsetof(KNPIIHHAADL__PJJLIBJBICC__u_u_c_u_DisplayClass1_0, rewardType) == 0x10, "KNPIIHHAADL__PJJLIBJBICC__u_u_c_u_DisplayClass1_0.rewardType offset mismatch");
UNITYSDK_DIAG_POP
