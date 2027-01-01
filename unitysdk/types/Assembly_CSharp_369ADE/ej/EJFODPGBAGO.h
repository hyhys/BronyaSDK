#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define EJFODPGBAGO_HGOCMAKIHBC_OFFSET UNITYSDK_OFFSET(0x16ED8500)

namespace offsets {
struct EJFODPGBAGO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81265u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_HGOCMAKIHBC = 0x16ED8500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EJFODPGBAGO_TypeDefinitionIndex = 81265u;
#pragma pack(push, 1)
class EJFODPGBAGO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_HGOCMAKIHBC = ::System::Void (*)(::IOGNBKGNPFD*, ::Entitas::IEntity*, ::RPG::GameCore::LittleGameAbilityAttributeType, ::RPG::GameCore::FixPoint, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HGOCMAKIHBC { static constexpr ::std::uintptr_t rva = 0x16ED8500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGOCMAKIHBC"; using Fn = Fn_HGOCMAKIHBC; };
    static ::System::Void HGOCMAKIHBC(::IOGNBKGNPFD* a1, ::Entitas::IEntity* a2, ::RPG::GameCore::LittleGameAbilityAttributeType a3, ::RPG::GameCore::FixPoint a4, ::System::String* a5, ::System::String* a6, ::Il2CppObject* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJFODPGBAGO_HGOCMAKIHBC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::IOGNBKGNPFD*, ::Entitas::IEntity*, ::RPG::GameCore::LittleGameAbilityAttributeType, ::RPG::GameCore::FixPoint, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJFODPGBAGO_HGOCMAKIHBC_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EJFODPGBAGO) == 0x10, "EJFODPGBAGO size mismatch");
UNITYSDK_DIAG_POP
