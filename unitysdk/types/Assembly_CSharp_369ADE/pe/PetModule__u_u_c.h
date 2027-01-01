#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PET_PETMODULE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xEECDDC0)
#define RPG_CLIENT_PET_PETMODULE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xEECDE00)
#define RPG_CLIENT_PET_PETMODULE_U_U_C_ONSUMMONPETSCRSP_B_33_1_OFFSET UNITYSDK_OFFSET(0xEECDE10)
#define RPG_CLIENT_PET_PETMODULE_U_U_C_ONRECALLPETSCRSP_B_34_1_OFFSET UNITYSDK_OFFSET(0xEECDE20)

namespace RPG::Client::Pet {
namespace offsets {
struct PetModule__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79262u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_33_1 = 0x303F0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_34_1 = 0x303F8u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x30400u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEECDDC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEECDE00u;
    static constexpr ::std::uintptr_t kRva_u_u_OnSummonPetScRsp_b_u_33_1 = 0xEECDE10u;
    static constexpr ::std::uintptr_t kRva_u_u_OnRecallPetScRsp_b_u_34_1 = 0xEECDE20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PetModule__u_u_c_TypeDefinitionIndex = 79262u;
#pragma pack(push, 1)
class PetModule__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_33_1() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(PetModule__u_u_c_TypeDefinitionIndex, 0x303F0u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_34_1() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(PetModule__u_u_c_TypeDefinitionIndex, 0x303F8u));
    }
    [[nodiscard]] static ::RPG::Client::Pet::PetModule__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::Pet::PetModule__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(PetModule__u_u_c_TypeDefinitionIndex, 0x30400u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEECDDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETMODULE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETMODULE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEECDE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETMODULE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETMODULE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnSummonPetScRsp_b_u_33_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnSummonPetScRsp_b_u_33_1 { static constexpr ::std::uintptr_t rva = 0xEECDE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnSummonPetScRsp>b__33_1"; using Fn = Fn_u_u_OnSummonPetScRsp_b_u_33_1; };
    ::System::Void u_u_OnSummonPetScRsp_b_u_33_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETMODULE_U_U_C_ONSUMMONPETSCRSP_B_33_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETMODULE_U_U_C_ONSUMMONPETSCRSP_B_33_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnRecallPetScRsp_b_u_34_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnRecallPetScRsp_b_u_34_1 { static constexpr ::std::uintptr_t rva = 0xEECDE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnRecallPetScRsp>b__34_1"; using Fn = Fn_u_u_OnRecallPetScRsp_b_u_34_1; };
    ::System::Void u_u_OnRecallPetScRsp_b_u_34_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETMODULE_U_U_C_ONRECALLPETSCRSP_B_34_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETMODULE_U_U_C_ONRECALLPETSCRSP_B_34_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PetModule__u_u_c) == 0x10, "PetModule__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Pet
