#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FFBFNCLIDCH_AOJAODJOANA_OFFSET UNITYSDK_OFFSET(0x17173920)
#define FFBFNCLIDCH_KLFHJEEMMMF_OFFSET UNITYSDK_OFFSET(0x17173960)
#define FFBFNCLIDCH_ACLLJEHELEN_OFFSET UNITYSDK_OFFSET(0x171739B0)

namespace offsets {
struct FFBFNCLIDCH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60058u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_AOJAODJOANA = 0x17173920u;
    static constexpr ::std::uintptr_t kRva_KLFHJEEMMMF = 0x17173960u;
    static constexpr ::std::uintptr_t kRva_ACLLJEHELEN = 0x171739B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FFBFNCLIDCH_TypeDefinitionIndex = 60058u;
#pragma pack(push, 1)
class FFBFNCLIDCH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_AOJAODJOANA = ::System::Boolean (*)(::RPG::GameCore::AvatarSpecialUltraType, const ::MethodInfo*);
    struct Hook_AOJAODJOANA { static constexpr ::std::uintptr_t rva = 0x17173920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOJAODJOANA"; using Fn = Fn_AOJAODJOANA; };
    static ::System::Boolean AOJAODJOANA(::RPG::GameCore::AvatarSpecialUltraType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFBFNCLIDCH_AOJAODJOANA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::AvatarSpecialUltraType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFBFNCLIDCH_AOJAODJOANA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KLFHJEEMMMF = ::System::Boolean (*)(::RPG::GameCore::AvatarSpecialUltraType, const ::MethodInfo*);
    struct Hook_KLFHJEEMMMF { static constexpr ::std::uintptr_t rva = 0x17173960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLFHJEEMMMF"; using Fn = Fn_KLFHJEEMMMF; };
    static ::System::Boolean KLFHJEEMMMF(::RPG::GameCore::AvatarSpecialUltraType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFBFNCLIDCH_KLFHJEEMMMF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::AvatarSpecialUltraType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFBFNCLIDCH_KLFHJEEMMMF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ACLLJEHELEN = ::RPG::GameCore::AbilityProperty (*)(::RPG::GameCore::AvatarUltraSkillConfigRow*, ::System::String*, const ::MethodInfo*);
    struct Hook_ACLLJEHELEN { static constexpr ::std::uintptr_t rva = 0x171739B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACLLJEHELEN"; using Fn = Fn_ACLLJEHELEN; };
    static ::RPG::GameCore::AbilityProperty ACLLJEHELEN(::RPG::GameCore::AvatarUltraSkillConfigRow* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFBFNCLIDCH_ACLLJEHELEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AbilityProperty (*)(::RPG::GameCore::AvatarUltraSkillConfigRow*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFBFNCLIDCH_ACLLJEHELEN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FFBFNCLIDCH) == 0x10, "FFBFNCLIDCH size mismatch");
UNITYSDK_DIAG_POP
