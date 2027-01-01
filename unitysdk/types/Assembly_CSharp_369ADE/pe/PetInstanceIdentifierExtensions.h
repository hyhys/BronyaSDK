#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pe/PetInstanceIdentifier.h"

#define RPG_CLIENT_PET_PETINSTANCEIDENTIFIEREXTENSIONS_ISINVALID_OFFSET UNITYSDK_OFFSET(0xEEC3F20)

namespace RPG::Client::Pet {
namespace offsets {
struct PetInstanceIdentifierExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79254u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_IsInvalid = 0xEEC3F20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PetInstanceIdentifierExtensions_TypeDefinitionIndex = 79254u;
#pragma pack(push, 1)
class PetInstanceIdentifierExtensions : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IsInvalid = ::System::Boolean (*)(::RPG::Client::Pet::PetInstanceIdentifier, const ::MethodInfo*);
    struct Hook_IsInvalid { static constexpr ::std::uintptr_t rva = 0xEEC3F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInvalid"; using Fn = Fn_IsInvalid; };
    static ::System::Boolean IsInvalid(::RPG::Client::Pet::PetInstanceIdentifier a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETINSTANCEIDENTIFIEREXTENSIONS_ISINVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::Pet::PetInstanceIdentifier, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETINSTANCEIDENTIFIEREXTENSIONS_ISINVALID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PetInstanceIdentifierExtensions) == 0x10, "PetInstanceIdentifierExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Pet
