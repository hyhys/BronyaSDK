#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fa/FateRinHouguOwnerType.h"

#define MMIEDEIIAND_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCA1D7C0)
#define MMIEDEIIAND_U_U_C_U_DISPLAYCLASS1_0_GETAVATARBYOWNERTYPE_B_0_OFFSET UNITYSDK_OFFSET(0xCA1E970)

namespace offsets {
struct MMIEDEIIAND__u_u_c_u_DisplayClass1_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85925u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ownerType = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA1D7C0u;
    static constexpr ::std::uintptr_t kRva_m_GetAvatarByOwnerType_b_u_0 = 0xCA1E970u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MMIEDEIIAND__u_u_c_u_DisplayClass1_0_TypeDefinitionIndex = 85925u;
#pragma pack(push, 1)
class MMIEDEIIAND__u_u_c_u_DisplayClass1_0 : public ::Il2CppObject {
public:
    ::RPG::GameCore::FateRinHouguOwnerType ownerType; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA1D7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMIEDEIIAND_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMIEDEIIAND_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetAvatarByOwnerType_b_u_0 = ::System::Boolean (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_m_GetAvatarByOwnerType_b_u_0 { static constexpr ::std::uintptr_t rva = 0xCA1E970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetAvatarByOwnerType>b__0"; using Fn = Fn_m_GetAvatarByOwnerType_b_u_0; };
    ::System::Boolean m_GetAvatarByOwnerType_b_u_0(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMIEDEIIAND_U_U_C_U_DISPLAYCLASS1_0_GETAVATARBYOWNERTYPE_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMIEDEIIAND_U_U_C_U_DISPLAYCLASS1_0_GETAVATARBYOWNERTYPE_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MMIEDEIIAND__u_u_c_u_DisplayClass1_0) == 0x18, "MMIEDEIIAND__u_u_c_u_DisplayClass1_0 size mismatch");
static_assert(offsetof(MMIEDEIIAND__u_u_c_u_DisplayClass1_0, ownerType) == 0x10, "MMIEDEIIAND__u_u_c_u_DisplayClass1_0.ownerType offset mismatch");
UNITYSDK_DIAG_POP
