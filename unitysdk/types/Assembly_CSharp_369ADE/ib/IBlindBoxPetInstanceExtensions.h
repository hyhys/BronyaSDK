#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PET_BLINDBOX_IBLINDBOXPETINSTANCEEXTENSIONS_ISCHROMAEFFECTIVE_OFFSET UNITYSDK_OFFSET(0xEEBF7D0)

namespace RPG::Client::Pet::BlindBox {
namespace offsets {
struct IBlindBoxPetInstanceExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79317u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_IsChromaEffective = 0xEEBF7D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IBlindBoxPetInstanceExtensions_TypeDefinitionIndex = 79317u;
#pragma pack(push, 1)
class IBlindBoxPetInstanceExtensions : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IsChromaEffective = ::System::Boolean (*)(::RPG::Client::Pet::BlindBox::IBlindBoxPetInstance*, const ::MethodInfo*);
    struct Hook_IsChromaEffective { static constexpr ::std::uintptr_t rva = 0xEEBF7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsChromaEffective"; using Fn = Fn_IsChromaEffective; };
    static ::System::Boolean IsChromaEffective(::RPG::Client::Pet::BlindBox::IBlindBoxPetInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_BLINDBOX_IBLINDBOXPETINSTANCEEXTENSIONS_ISCHROMAEFFECTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::Pet::BlindBox::IBlindBoxPetInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_BLINDBOX_IBLINDBOXPETINSTANCEEXTENSIONS_ISCHROMAEFFECTIVE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IBlindBoxPetInstanceExtensions) == 0x10, "IBlindBoxPetInstanceExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Pet::BlindBox
