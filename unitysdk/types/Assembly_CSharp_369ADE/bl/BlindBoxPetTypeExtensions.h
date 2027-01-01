#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bl/BlindBoxPetType.h"

#define RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETTYPEEXTENSIONS_ISHIDDEN_OFFSET UNITYSDK_OFFSET(0xEEBE520)
#define RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETTYPEEXTENSIONS_ISRACCOON_OFFSET UNITYSDK_OFFSET(0xEEBE5B0)
#define RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETTYPEEXTENSIONS_ISCHIMERA_OFFSET UNITYSDK_OFFSET(0xEEBE610)

namespace RPG::Client::Pet::BlindBox {
namespace offsets {
struct BlindBoxPetTypeExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79309u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_IsHidden = 0xEEBE520u;
    static constexpr ::std::uintptr_t kRva_IsRaccoon = 0xEEBE5B0u;
    static constexpr ::std::uintptr_t kRva_IsChimera = 0xEEBE610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BlindBoxPetTypeExtensions_TypeDefinitionIndex = 79309u;
#pragma pack(push, 1)
class BlindBoxPetTypeExtensions : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IsHidden = ::System::Boolean (*)(::RPG::Client::Pet::BlindBox::BlindBoxPetType, const ::MethodInfo*);
    struct Hook_IsHidden { static constexpr ::std::uintptr_t rva = 0xEEBE520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsHidden"; using Fn = Fn_IsHidden; };
    static ::System::Boolean IsHidden(::RPG::Client::Pet::BlindBox::BlindBoxPetType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETTYPEEXTENSIONS_ISHIDDEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::Pet::BlindBox::BlindBoxPetType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETTYPEEXTENSIONS_ISHIDDEN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsRaccoon = ::System::Boolean (*)(::RPG::Client::Pet::BlindBox::BlindBoxPetType, const ::MethodInfo*);
    struct Hook_IsRaccoon { static constexpr ::std::uintptr_t rva = 0xEEBE5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRaccoon"; using Fn = Fn_IsRaccoon; };
    static ::System::Boolean IsRaccoon(::RPG::Client::Pet::BlindBox::BlindBoxPetType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETTYPEEXTENSIONS_ISRACCOON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::Pet::BlindBox::BlindBoxPetType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETTYPEEXTENSIONS_ISRACCOON_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsChimera = ::System::Boolean (*)(::RPG::Client::Pet::BlindBox::BlindBoxPetType, const ::MethodInfo*);
    struct Hook_IsChimera { static constexpr ::std::uintptr_t rva = 0xEEBE610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsChimera"; using Fn = Fn_IsChimera; };
    static ::System::Boolean IsChimera(::RPG::Client::Pet::BlindBox::BlindBoxPetType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETTYPEEXTENSIONS_ISCHIMERA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::Pet::BlindBox::BlindBoxPetType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_BLINDBOX_BLINDBOXPETTYPEEXTENSIONS_ISCHIMERA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BlindBoxPetTypeExtensions) == 0x10, "BlindBoxPetTypeExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Pet::BlindBox
