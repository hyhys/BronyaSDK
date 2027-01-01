#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PETDIY_PETDIYAREAINFO_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xEED6C20)
#define RPG_CLIENT_PETDIY_PETDIYAREAINFO_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xEED6C60)
#define RPG_CLIENT_PETDIY_PETDIYAREAINFO_U_U_C_GETPLACEDPETDIYDATALIST_B_7_0_OFFSET UNITYSDK_OFFSET(0xEED6C70)

namespace RPG::Client::PetDiy {
namespace offsets {
struct PetDiyAreaInfo__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77873u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_7_0 = 0x30E50u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x30E58u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEED6C20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEED6C60u;
    static constexpr ::std::uintptr_t kRva_m_GetPlacedPetDiyDataList_b_u_7_0 = 0xEED6C70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PetDiyAreaInfo__u_u_c_TypeDefinitionIndex = 77873u;
#pragma pack(push, 1)
class PetDiyAreaInfo__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_7_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PetDiyAreaInfo__u_u_c_TypeDefinitionIndex, 0x30E50u));
    }
    [[nodiscard]] static ::RPG::Client::PetDiy::PetDiyAreaInfo__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::PetDiy::PetDiyAreaInfo__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(PetDiyAreaInfo__u_u_c_TypeDefinitionIndex, 0x30E58u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEED6C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PETDIYAREAINFO_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PETDIYAREAINFO_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEED6C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PETDIYAREAINFO_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PETDIYAREAINFO_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetPlacedPetDiyDataList_b_u_7_0 = ::RPG::Client::PetDiy::PetDiyData* (*)(void*, ::RPG::Client::PetDiy::PetSlotInfo*, const ::MethodInfo*);
    struct Hook_m_GetPlacedPetDiyDataList_b_u_7_0 { static constexpr ::std::uintptr_t rva = 0xEED6C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetPlacedPetDiyDataList>b__7_0"; using Fn = Fn_m_GetPlacedPetDiyDataList_b_u_7_0; };
    ::RPG::Client::PetDiy::PetDiyData* m_GetPlacedPetDiyDataList_b_u_7_0(::RPG::Client::PetDiy::PetSlotInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PETDIYAREAINFO_U_U_C_GETPLACEDPETDIYDATALIST_B_7_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PetDiy::PetDiyData* (*)(void*, ::RPG::Client::PetDiy::PetSlotInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PETDIYAREAINFO_U_U_C_GETPLACEDPETDIYDATALIST_B_7_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PetDiyAreaInfo__u_u_c) == 0x10, "PetDiyAreaInfo__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PetDiy
