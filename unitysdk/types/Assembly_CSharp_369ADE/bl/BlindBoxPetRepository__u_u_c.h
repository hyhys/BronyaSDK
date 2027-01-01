#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETREPOSITORY_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xEEBDCB0)
#define RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETREPOSITORY_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xEEBDCF0)
#define RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETREPOSITORY_U_U_C_HASCHROMAAPPEARANCE_B_3_1_OFFSET UNITYSDK_OFFSET(0xEEBDD00)

namespace RPG::Client::Pet::BlindBox {
namespace offsets {
struct BlindBoxPetRepository__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79305u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x2F8B0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_1 = 0x2F8B8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEEBDCB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEEBDCF0u;
    static constexpr ::std::uintptr_t kRva_m_HasChromaAppearance_b_u_3_1 = 0xEEBDD00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BlindBoxPetRepository__u_u_c_TypeDefinitionIndex = 79305u;
#pragma pack(push, 1)
class BlindBoxPetRepository__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::Pet::BlindBox::BlindBoxPetRepository__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::Pet::BlindBox::BlindBoxPetRepository__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(BlindBoxPetRepository__u_u_c_TypeDefinitionIndex, 0x2F8B0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BlindBoxPetRepository__u_u_c_TypeDefinitionIndex, 0x2F8B8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEEBDCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETREPOSITORY_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETREPOSITORY_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEEBDCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETREPOSITORY_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETREPOSITORY_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HasChromaAppearance_b_u_3_1 = ::System::Boolean (*)(void*, ::RPG::Client::Pet::BlindBox::IBlindBoxPet*, const ::MethodInfo*);
    struct Hook_m_HasChromaAppearance_b_u_3_1 { static constexpr ::std::uintptr_t rva = 0xEEBDD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<HasChromaAppearance>b__3_1"; using Fn = Fn_m_HasChromaAppearance_b_u_3_1; };
    ::System::Boolean m_HasChromaAppearance_b_u_3_1(::RPG::Client::Pet::BlindBox::IBlindBoxPet* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETREPOSITORY_U_U_C_HASCHROMAAPPEARANCE_B_3_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::Pet::BlindBox::IBlindBoxPet*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETREPOSITORY_U_U_C_HASCHROMAAPPEARANCE_B_3_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BlindBoxPetRepository__u_u_c) == 0x10, "BlindBoxPetRepository__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Pet::BlindBox
