#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PET_BLINDBOX_IBLINDBOXPETAPPEARANCEEXTENSIONS_ISCHROMA_OFFSET UNITYSDK_OFFSET(0xEEBF1F0)

namespace RPG::Client::Pet::BlindBox {
namespace offsets {
struct IBlindBoxPetAppearanceExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79314u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_IsChroma = 0xEEBF1F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IBlindBoxPetAppearanceExtensions_TypeDefinitionIndex = 79314u;
#pragma pack(push, 1)
class IBlindBoxPetAppearanceExtensions : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IsChroma = ::System::Boolean (*)(::RPG::Client::Pet::BlindBox::IBlindBoxPetAppearance*, const ::MethodInfo*);
    struct Hook_IsChroma { static constexpr ::std::uintptr_t rva = 0xEEBF1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsChroma"; using Fn = Fn_IsChroma; };
    static ::System::Boolean IsChroma(::RPG::Client::Pet::BlindBox::IBlindBoxPetAppearance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_BLINDBOX_IBLINDBOXPETAPPEARANCEEXTENSIONS_ISCHROMA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::Pet::BlindBox::IBlindBoxPetAppearance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_BLINDBOX_IBLINDBOXPETAPPEARANCEEXTENSIONS_ISCHROMA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IBlindBoxPetAppearanceExtensions) == 0x10, "IBlindBoxPetAppearanceExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Pet::BlindBox
