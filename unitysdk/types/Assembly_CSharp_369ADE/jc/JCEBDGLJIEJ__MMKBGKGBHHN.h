#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jc/JCEBDGLJIEJ.h"

#define JCEBDGLJIEJ_MMKBGKGBHHN_CTOR_OFFSET UNITYSDK_OFFSET(0xBFA5910)
#define JCEBDGLJIEJ_MMKBGKGBHHN_LCKCABJFHEA_OFFSET UNITYSDK_OFFSET(0xBFA5A10)
#define JCEBDGLJIEJ_MMKBGKGBHHN_GAAPMFFLOCC_OFFSET UNITYSDK_OFFSET(0xBFA5DE0)

namespace offsets {
struct JCEBDGLJIEJ__MMKBGKGBHHN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68031u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LNMBALGMBID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBFA5910u;
    static constexpr ::std::uintptr_t kRva_LCKCABJFHEA = 0xBFA5A10u;
    static constexpr int kSlot_LCKCABJFHEA = 4;
    static constexpr ::std::uintptr_t kRva_GAAPMFFLOCC = 0xBFA5DE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JCEBDGLJIEJ__MMKBGKGBHHN_TypeDefinitionIndex = 68031u;
#pragma pack(push, 1)
class JCEBDGLJIEJ__MMKBGKGBHHN : public ::JCEBDGLJIEJ {
public:
    ::System::UInt32 LNMBALGMBID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBFA5910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCEBDGLJIEJ_MMKBGKGBHHN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCEBDGLJIEJ_MMKBGKGBHHN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LCKCABJFHEA = ::RPG::Client::GridFightRoleSkillRemark__RemarkState (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_LCKCABJFHEA { static constexpr ::std::uintptr_t rva = 0xBFA5A10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "LCKCABJFHEA"; using Fn = Fn_LCKCABJFHEA; };
    ::RPG::Client::GridFightRoleSkillRemark__RemarkState LCKCABJFHEA(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCEBDGLJIEJ_MMKBGKGBHHN_LCKCABJFHEA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRoleSkillRemark__RemarkState (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCEBDGLJIEJ_MMKBGKGBHHN_LCKCABJFHEA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::GridFightRoleSkillRemark__RemarkState CallVirtual_LCKCABJFHEA(::RPG::Client::GridFightRole* a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightRoleSkillRemark__RemarkState>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_GAAPMFFLOCC = ::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_GAAPMFFLOCC { static constexpr ::std::uintptr_t rva = 0xBFA5DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GAAPMFFLOCC"; using Fn = Fn_GAAPMFFLOCC; };
    ::System::Boolean GAAPMFFLOCC(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCEBDGLJIEJ_MMKBGKGBHHN_GAAPMFFLOCC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCEBDGLJIEJ_MMKBGKGBHHN_GAAPMFFLOCC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JCEBDGLJIEJ__MMKBGKGBHHN) == 0x18, "JCEBDGLJIEJ__MMKBGKGBHHN size mismatch");
static_assert(offsetof(JCEBDGLJIEJ__MMKBGKGBHHN, LNMBALGMBID) == 0x10, "JCEBDGLJIEJ__MMKBGKGBHHN.LNMBALGMBID offset mismatch");
UNITYSDK_DIAG_POP
