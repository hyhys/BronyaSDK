#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PET_BLINDBOX_IBLINDBOXPETEXTENSIONS_ISHIDDEN_OFFSET UNITYSDK_OFFSET(0xEEBF240)
#define RPG_CLIENT_PET_BLINDBOX_IBLINDBOXPETEXTENSIONS_ISRACCOON_OFFSET UNITYSDK_OFFSET(0xEEBF2C0)
#define RPG_CLIENT_PET_BLINDBOX_IBLINDBOXPETEXTENSIONS_ISCHIMERA_OFFSET UNITYSDK_OFFSET(0xEEBF480)
#define RPG_CLIENT_PET_BLINDBOX_IBLINDBOXPETEXTENSIONS_ISCHROMA_OFFSET UNITYSDK_OFFSET(0xEEBDD10)
#define RPG_CLIENT_PET_BLINDBOX_IBLINDBOXPETEXTENSIONS_APPEARANCEID_OFFSET UNITYSDK_OFFSET(0xEEBF640)

namespace RPG::Client::Pet::BlindBox {
namespace offsets {
struct IBlindBoxPetExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79315u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_IsHidden = 0xEEBF240u;
    static constexpr ::std::uintptr_t kRva_IsRaccoon = 0xEEBF2C0u;
    static constexpr ::std::uintptr_t kRva_IsChimera = 0xEEBF480u;
    static constexpr ::std::uintptr_t kRva_IsChroma = 0xEEBDD10u;
    static constexpr ::std::uintptr_t kRva_AppearanceId = 0xEEBF640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IBlindBoxPetExtensions_TypeDefinitionIndex = 79315u;
#pragma pack(push, 1)
class IBlindBoxPetExtensions : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IsHidden = ::System::Boolean (*)(::RPG::Client::Pet::BlindBox::IBlindBoxPet*, const ::MethodInfo*);
    struct Hook_IsHidden { static constexpr ::std::uintptr_t rva = 0xEEBF240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsHidden"; using Fn = Fn_IsHidden; };
    static ::System::Boolean IsHidden(::RPG::Client::Pet::BlindBox::IBlindBoxPet* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_BLINDBOX_IBLINDBOXPETEXTENSIONS_ISHIDDEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::Pet::BlindBox::IBlindBoxPet*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_BLINDBOX_IBLINDBOXPETEXTENSIONS_ISHIDDEN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsRaccoon = ::System::Boolean (*)(::RPG::Client::Pet::BlindBox::IBlindBoxPet*, const ::MethodInfo*);
    struct Hook_IsRaccoon { static constexpr ::std::uintptr_t rva = 0xEEBF2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRaccoon"; using Fn = Fn_IsRaccoon; };
    static ::System::Boolean IsRaccoon(::RPG::Client::Pet::BlindBox::IBlindBoxPet* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_BLINDBOX_IBLINDBOXPETEXTENSIONS_ISRACCOON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::Pet::BlindBox::IBlindBoxPet*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_BLINDBOX_IBLINDBOXPETEXTENSIONS_ISRACCOON_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsChimera = ::System::Boolean (*)(::RPG::Client::Pet::BlindBox::IBlindBoxPet*, const ::MethodInfo*);
    struct Hook_IsChimera { static constexpr ::std::uintptr_t rva = 0xEEBF480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsChimera"; using Fn = Fn_IsChimera; };
    static ::System::Boolean IsChimera(::RPG::Client::Pet::BlindBox::IBlindBoxPet* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_BLINDBOX_IBLINDBOXPETEXTENSIONS_ISCHIMERA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::Pet::BlindBox::IBlindBoxPet*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_BLINDBOX_IBLINDBOXPETEXTENSIONS_ISCHIMERA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsChroma = ::System::Boolean (*)(::RPG::Client::Pet::BlindBox::IBlindBoxPet*, const ::MethodInfo*);
    struct Hook_IsChroma { static constexpr ::std::uintptr_t rva = 0xEEBDD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsChroma"; using Fn = Fn_IsChroma; };
    static ::System::Boolean IsChroma(::RPG::Client::Pet::BlindBox::IBlindBoxPet* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_BLINDBOX_IBLINDBOXPETEXTENSIONS_ISCHROMA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::Pet::BlindBox::IBlindBoxPet*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_BLINDBOX_IBLINDBOXPETEXTENSIONS_ISCHROMA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AppearanceId = ::System::UInt32 (*)(::RPG::Client::Pet::BlindBox::IBlindBoxPet*, const ::MethodInfo*);
    struct Hook_AppearanceId { static constexpr ::std::uintptr_t rva = 0xEEBF640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppearanceId"; using Fn = Fn_AppearanceId; };
    static ::System::UInt32 AppearanceId(::RPG::Client::Pet::BlindBox::IBlindBoxPet* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_BLINDBOX_IBLINDBOXPETEXTENSIONS_APPEARANCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::RPG::Client::Pet::BlindBox::IBlindBoxPet*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_BLINDBOX_IBLINDBOXPETEXTENSIONS_APPEARANCEID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IBlindBoxPetExtensions) == 0x10, "IBlindBoxPetExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Pet::BlindBox
