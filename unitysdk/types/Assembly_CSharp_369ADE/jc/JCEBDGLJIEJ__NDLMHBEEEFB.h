#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jc/JCEBDGLJIEJ.h"

#define JCEBDGLJIEJ_NDLMHBEEEFB_CTOR_OFFSET UNITYSDK_OFFSET(0xBFA5900)
#define JCEBDGLJIEJ_NDLMHBEEEFB_LCKCABJFHEA_OFFSET UNITYSDK_OFFSET(0xBFA5E50)

namespace offsets {
struct JCEBDGLJIEJ__NDLMHBEEEFB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68030u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBFA5900u;
    static constexpr ::std::uintptr_t kRva_LCKCABJFHEA = 0xBFA5E50u;
    static constexpr int kSlot_LCKCABJFHEA = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JCEBDGLJIEJ__NDLMHBEEEFB_TypeDefinitionIndex = 68030u;
#pragma pack(push, 1)
class JCEBDGLJIEJ__NDLMHBEEEFB : public ::JCEBDGLJIEJ {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBFA5900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCEBDGLJIEJ_NDLMHBEEEFB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCEBDGLJIEJ_NDLMHBEEEFB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LCKCABJFHEA = ::RPG::Client::GridFightRoleSkillRemark__RemarkState (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_LCKCABJFHEA { static constexpr ::std::uintptr_t rva = 0xBFA5E50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "LCKCABJFHEA"; using Fn = Fn_LCKCABJFHEA; };
    ::RPG::Client::GridFightRoleSkillRemark__RemarkState LCKCABJFHEA(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCEBDGLJIEJ_NDLMHBEEEFB_LCKCABJFHEA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRoleSkillRemark__RemarkState (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCEBDGLJIEJ_NDLMHBEEEFB_LCKCABJFHEA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::GridFightRoleSkillRemark__RemarkState CallVirtual_LCKCABJFHEA(::RPG::Client::GridFightRole* a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightRoleSkillRemark__RemarkState>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JCEBDGLJIEJ__NDLMHBEEEFB) == 0x10, "JCEBDGLJIEJ__NDLMHBEEEFB size mismatch");
UNITYSDK_DIAG_POP
