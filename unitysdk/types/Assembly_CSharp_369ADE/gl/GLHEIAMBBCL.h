#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GLHEIAMBBCL_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x17552B40)
#define GLHEIAMBBCL_BPLPBPMEODA_OFFSET_2 UNITYSDK_OFFSET(0x17553060)

namespace offsets {
struct GLHEIAMBBCL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80199u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x17552B40u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA_2 = 0x17553060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GLHEIAMBBCL_TypeDefinitionIndex = 80199u;
#pragma pack(push, 1)
class GLHEIAMBBCL : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BPLPBPMEODA = ::EHIEFPKGLAN* (*)(::KDKHADGLIPJ*, ::RPG::GameCore::ChimeraAbility*, ::KDKHADGLIPJ*, ::HFLKAOHICMK*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x17552B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::EHIEFPKGLAN* BPLPBPMEODA(::KDKHADGLIPJ* a1, ::RPG::GameCore::ChimeraAbility* a2, ::KDKHADGLIPJ* a3, ::HFLKAOHICMK* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLHEIAMBBCL_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EHIEFPKGLAN* (*)(::KDKHADGLIPJ*, ::RPG::GameCore::ChimeraAbility*, ::KDKHADGLIPJ*, ::HFLKAOHICMK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLHEIAMBBCL_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_BPLPBPMEODA_2 = ::EHIEFPKGLAN* (*)(::KDKHADGLIPJ*, ::RPG::GameCore::ChimeraAbility*, ::EHIEFPKGLAN*, ::HFLKAOHICMK*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA_2 { static constexpr ::std::uintptr_t rva = 0x17553060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA_2; };
    static ::EHIEFPKGLAN* BPLPBPMEODA_2(::KDKHADGLIPJ* a1, ::RPG::GameCore::ChimeraAbility* a2, ::EHIEFPKGLAN* a3, ::HFLKAOHICMK* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLHEIAMBBCL_BPLPBPMEODA_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EHIEFPKGLAN* (*)(::KDKHADGLIPJ*, ::RPG::GameCore::ChimeraAbility*, ::EHIEFPKGLAN*, ::HFLKAOHICMK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLHEIAMBBCL_BPLPBPMEODA_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GLHEIAMBBCL) == 0x10, "GLHEIAMBBCL size mismatch");
UNITYSDK_DIAG_POP
