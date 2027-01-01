#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CFCAMFHPGKC_DJMAKDCNPDA_OFFSET UNITYSDK_OFFSET(0xDD72D20)

namespace offsets {
struct CFCAMFHPGKC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65292u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_DJMAKDCNPDA = 0xDD72D20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CFCAMFHPGKC_TypeDefinitionIndex = 65292u;
#pragma pack(push, 1)
class CFCAMFHPGKC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_DJMAKDCNPDA = ::System::Boolean (*)(::RPG::AvatarSystem::IAvatar*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DJMAKDCNPDA { static constexpr ::std::uintptr_t rva = 0xDD72D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJMAKDCNPDA"; using Fn = Fn_DJMAKDCNPDA; };
    static ::System::Boolean DJMAKDCNPDA(::RPG::AvatarSystem::IAvatar* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFCAMFHPGKC_DJMAKDCNPDA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::AvatarSystem::IAvatar*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFCAMFHPGKC_DJMAKDCNPDA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CFCAMFHPGKC) == 0x10, "CFCAMFHPGKC size mismatch");
UNITYSDK_DIAG_POP
