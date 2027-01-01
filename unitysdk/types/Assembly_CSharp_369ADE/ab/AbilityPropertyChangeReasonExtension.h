#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_ABILITYPROPERTYCHANGEREASONEXTENSION_TOPARAMSTRING_OFFSET UNITYSDK_OFFSET(0xF9718D0)

namespace RPG::GameCore {
namespace offsets {
struct AbilityPropertyChangeReasonExtension_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60090u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ToParamString = 0xF9718D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AbilityPropertyChangeReasonExtension_TypeDefinitionIndex = 60090u;
#pragma pack(push, 1)
class AbilityPropertyChangeReasonExtension : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ToParamString = ::System::String* (*)(::RPG::GameCore::AbilityPropertyChangeReason, const ::MethodInfo*);
    struct Hook_ToParamString { static constexpr ::std::uintptr_t rva = 0xF9718D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToParamString"; using Fn = Fn_ToParamString; };
    static ::System::String* ToParamString(::RPG::GameCore::AbilityPropertyChangeReason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYPROPERTYCHANGEREASONEXTENSION_TOPARAMSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::GameCore::AbilityPropertyChangeReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYPROPERTYCHANGEREASONEXTENSION_TOPARAMSTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AbilityPropertyChangeReasonExtension) == 0x10, "AbilityPropertyChangeReasonExtension size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
