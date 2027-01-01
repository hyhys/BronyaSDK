#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JCEBDGLJIEJ_CTOR_OFFSET UNITYSDK_OFFSET(0xBFA5950)
#define JCEBDGLJIEJ_FOGDIFNBEKO_OFFSET UNITYSDK_OFFSET(0xBFA5840)

namespace offsets {
struct JCEBDGLJIEJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68027u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBFA5950u;
    static constexpr ::std::uintptr_t kRva_FOGDIFNBEKO = 0xBFA5840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JCEBDGLJIEJ_TypeDefinitionIndex = 68027u;
#pragma pack(push, 1)
class JCEBDGLJIEJ : public ::Il2CppObject {
public:
    using LLJBKAKBAFE = ::JCEBDGLJIEJ__LLJBKAKBAFE;
    using FCKNLAAGCOB = ::JCEBDGLJIEJ__FCKNLAAGCOB;
    using NDLMHBEEEFB = ::JCEBDGLJIEJ__NDLMHBEEEFB;
    using MMKBGKGBHHN = ::JCEBDGLJIEJ__MMKBGKGBHHN;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBFA5950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCEBDGLJIEJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCEBDGLJIEJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FOGDIFNBEKO = ::JCEBDGLJIEJ* (*)(::RPG::GameCore::GridFightRoleSkillRemarkActivateType, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_FOGDIFNBEKO { static constexpr ::std::uintptr_t rva = 0xBFA5840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOGDIFNBEKO"; using Fn = Fn_FOGDIFNBEKO; };
    static ::JCEBDGLJIEJ* FOGDIFNBEKO(::RPG::GameCore::GridFightRoleSkillRemarkActivateType a1, ::Il2CppArray<::System::UInt32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCEBDGLJIEJ_FOGDIFNBEKO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JCEBDGLJIEJ* (*)(::RPG::GameCore::GridFightRoleSkillRemarkActivateType, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCEBDGLJIEJ_FOGDIFNBEKO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JCEBDGLJIEJ) == 0x10, "JCEBDGLJIEJ size mismatch");
UNITYSDK_DIAG_POP
