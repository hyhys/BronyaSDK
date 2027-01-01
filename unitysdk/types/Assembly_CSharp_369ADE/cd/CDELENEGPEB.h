#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CDELENEGPEB_JPIJCCHOIBC_OFFSET UNITYSDK_OFFSET(0xDAE73B0)
#define CDELENEGPEB_GNADABFLEFM_OFFSET UNITYSDK_OFFSET(0xDAE7400)
#define CDELENEGPEB_GNADABFLEFM_OFFSET_2 UNITYSDK_OFFSET(0xDAE7450)

namespace offsets {
struct CDELENEGPEB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75248u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_JPIJCCHOIBC = 0xDAE73B0u;
    static constexpr ::std::uintptr_t kRva_GNADABFLEFM = 0xDAE7400u;
    static constexpr ::std::uintptr_t kRva_GNADABFLEFM_2 = 0xDAE7450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CDELENEGPEB_TypeDefinitionIndex = 75248u;
#pragma pack(push, 1)
class CDELENEGPEB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_JPIJCCHOIBC = ::RPG::Client::UISkillIndexMask (*)(::RPG::Client::UISkillIndex, const ::MethodInfo*);
    struct Hook_JPIJCCHOIBC { static constexpr ::std::uintptr_t rva = 0xDAE73B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPIJCCHOIBC"; using Fn = Fn_JPIJCCHOIBC; };
    static ::RPG::Client::UISkillIndexMask JPIJCCHOIBC(::RPG::Client::UISkillIndex a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDELENEGPEB_JPIJCCHOIBC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UISkillIndexMask (*)(::RPG::Client::UISkillIndex, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDELENEGPEB_JPIJCCHOIBC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GNADABFLEFM = ::System::Boolean (*)(::RPG::Client::UISkillIndex, ::RPG::Client::UISkillIndexMask, const ::MethodInfo*);
    struct Hook_GNADABFLEFM { static constexpr ::std::uintptr_t rva = 0xDAE7400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNADABFLEFM"; using Fn = Fn_GNADABFLEFM; };
    static ::System::Boolean GNADABFLEFM(::RPG::Client::UISkillIndex a1, ::RPG::Client::UISkillIndexMask a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDELENEGPEB_GNADABFLEFM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::UISkillIndex, ::RPG::Client::UISkillIndexMask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDELENEGPEB_GNADABFLEFM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GNADABFLEFM_2 = ::System::Boolean (*)(::RPG::Client::UISkillIndex, ::RPG::Client::UISkillIndexMask, ::RPG::Client::UISkillIndex, const ::MethodInfo*);
    struct Hook_GNADABFLEFM_2 { static constexpr ::std::uintptr_t rva = 0xDAE7450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNADABFLEFM"; using Fn = Fn_GNADABFLEFM_2; };
    static ::System::Boolean GNADABFLEFM_2(::RPG::Client::UISkillIndex a1, ::RPG::Client::UISkillIndexMask a2, ::RPG::Client::UISkillIndex a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDELENEGPEB_GNADABFLEFM_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::UISkillIndex, ::RPG::Client::UISkillIndexMask, ::RPG::Client::UISkillIndex, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDELENEGPEB_GNADABFLEFM_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CDELENEGPEB) == 0x10, "CDELENEGPEB size mismatch");
UNITYSDK_DIAG_POP
