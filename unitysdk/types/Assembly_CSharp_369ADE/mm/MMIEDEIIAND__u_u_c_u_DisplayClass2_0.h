#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fa/FateRinHouguOwnerType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ge/GenderType.h"

#define MMIEDEIIAND_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCA1DDC0)
#define MMIEDEIIAND_U_U_C_U_DISPLAYCLASS2_0_GETAVATARBYOWNERTYPE_B_0_OFFSET UNITYSDK_OFFSET(0xCA1E9F0)

namespace offsets {
struct MMIEDEIIAND__u_u_c_u_DisplayClass2_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85926u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ownerType = 0x10u;
    static constexpr ::std::size_t kField_gender = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA1DDC0u;
    static constexpr ::std::uintptr_t kRva_m_GetAvatarByOwnerType_b_u_0 = 0xCA1E9F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MMIEDEIIAND__u_u_c_u_DisplayClass2_0_TypeDefinitionIndex = 85926u;
#pragma pack(push, 1)
class MMIEDEIIAND__u_u_c_u_DisplayClass2_0 : public ::Il2CppObject {
public:
    ::RPG::GameCore::FateRinHouguOwnerType ownerType; // 0x10
    ::RPG::GameCore::GenderType gender; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA1DDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMIEDEIIAND_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMIEDEIIAND_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetAvatarByOwnerType_b_u_0 = ::System::Boolean (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_m_GetAvatarByOwnerType_b_u_0 { static constexpr ::std::uintptr_t rva = 0xCA1E9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetAvatarByOwnerType>b__0"; using Fn = Fn_m_GetAvatarByOwnerType_b_u_0; };
    ::System::Boolean m_GetAvatarByOwnerType_b_u_0(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMIEDEIIAND_U_U_C_U_DISPLAYCLASS2_0_GETAVATARBYOWNERTYPE_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMIEDEIIAND_U_U_C_U_DISPLAYCLASS2_0_GETAVATARBYOWNERTYPE_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MMIEDEIIAND__u_u_c_u_DisplayClass2_0) == 0x18, "MMIEDEIIAND__u_u_c_u_DisplayClass2_0 size mismatch");
static_assert(offsetof(MMIEDEIIAND__u_u_c_u_DisplayClass2_0, ownerType) == 0x10, "MMIEDEIIAND__u_u_c_u_DisplayClass2_0.ownerType offset mismatch");
static_assert(offsetof(MMIEDEIIAND__u_u_c_u_DisplayClass2_0, gender) == 0x14, "MMIEDEIIAND__u_u_c_u_DisplayClass2_0.gender offset mismatch");
UNITYSDK_DIAG_POP
