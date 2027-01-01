#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightRichTextNodeCompiler.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define JCNKGOEFKKK_CTOR_OFFSET UNITYSDK_OFFSET(0xBFCA400)
#define JCNKGOEFKKK_GET_TAG_OFFSET UNITYSDK_OFFSET(0xBFCA390)
#define JCNKGOEFKKK_COMPILE_OFFSET UNITYSDK_OFFSET(0xBFCA410)
#define JCNKGOEFKKK_KALJPLALDAM_OFFSET UNITYSDK_OFFSET(0xBFCA590)
#define JCNKGOEFKKK_GCEGDBMEHLN_OFFSET UNITYSDK_OFFSET(0xBFCA720)
#define JCNKGOEFKKK_APKAPIKJDOA_OFFSET UNITYSDK_OFFSET(0xBFCA8D0)
#define JCNKGOEFKKK_OHHEEPFHMGK_OFFSET UNITYSDK_OFFSET(0xBFCAB30)

namespace offsets {
struct JCNKGOEFKKK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68238u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NJFFGCELHIM = 0x10u;
    static constexpr ::std::size_t kField_JKLBAAHFJDJ = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBFCA400u;
    static constexpr ::std::uintptr_t kRva_get_Tag = 0xBFCA390u;
    static constexpr int kSlot_get_Tag = 4;
    static constexpr ::std::uintptr_t kRva_Compile = 0xBFCA410u;
    static constexpr int kSlot_Compile = 5;
    static constexpr ::std::uintptr_t kRva_KALJPLALDAM = 0xBFCA590u;
    static constexpr ::std::uintptr_t kRva_GCEGDBMEHLN = 0xBFCA720u;
    static constexpr ::std::uintptr_t kRva_APKAPIKJDOA = 0xBFCA8D0u;
    static constexpr ::std::uintptr_t kRva_OHHEEPFHMGK = 0xBFCAB30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JCNKGOEFKKK_TypeDefinitionIndex = 68238u;
#pragma pack(push, 1)
class JCNKGOEFKKK : public ::RPG::Client::GridFightRichTextNodeCompiler {
public:
    using ModifierType = ::JCNKGOEFKKK__ModifierType;
    ::RPG::Client::GridFightRoleSkillDetail* NJFFGCELHIM; // 0x10
    ::FMKEJLGKEMH* JKLBAAHFJDJ; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::GridFightRoleSkillDetail*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBFCA400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::GridFightRoleSkillDetail* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCNKGOEFKKK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightRoleSkillDetail*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCNKGOEFKKK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Tag = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Tag { static constexpr ::std::uintptr_t rva = 0xBFCA390u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Tag"; using Fn = Fn_get_Tag; };
    ::System::String* get_Tag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCNKGOEFKKK_GET_TAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCNKGOEFKKK_GET_TAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Tag() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Compile = ::System::String* (*)(void*, ::FMKEJLGKEMH*, ::DNGMCNPJHBJ*, const ::MethodInfo*);
    struct Hook_Compile { static constexpr ::std::uintptr_t rva = 0xBFCA410u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Compile"; using Fn = Fn_Compile; };
    ::System::String* Compile(::FMKEJLGKEMH* a1, ::DNGMCNPJHBJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCNKGOEFKKK_COMPILE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::FMKEJLGKEMH*, ::DNGMCNPJHBJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCNKGOEFKKK_COMPILE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::String* CallVirtual_Compile(::FMKEJLGKEMH* a1, ::DNGMCNPJHBJ* a2) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_KALJPLALDAM = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_KALJPLALDAM { static constexpr ::std::uintptr_t rva = 0xBFCA590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KALJPLALDAM"; using Fn = Fn_KALJPLALDAM; };
    ::System::String* KALJPLALDAM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCNKGOEFKKK_KALJPLALDAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCNKGOEFKKK_KALJPLALDAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GCEGDBMEHLN = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GCEGDBMEHLN { static constexpr ::std::uintptr_t rva = 0xBFCA720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCEGDBMEHLN"; using Fn = Fn_GCEGDBMEHLN; };
    ::System::String* GCEGDBMEHLN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCNKGOEFKKK_GCEGDBMEHLN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCNKGOEFKKK_GCEGDBMEHLN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_APKAPIKJDOA = ::System::String* (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_APKAPIKJDOA { static constexpr ::std::uintptr_t rva = 0xBFCA8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APKAPIKJDOA"; using Fn = Fn_APKAPIKJDOA; };
    ::System::String* APKAPIKJDOA(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCNKGOEFKKK_APKAPIKJDOA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCNKGOEFKKK_APKAPIKJDOA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OHHEEPFHMGK = ::System::String* (*)(void*, ::RPG::GameCore::ModifyCalcOpType, ::System::String*, const ::MethodInfo*);
    struct Hook_OHHEEPFHMGK { static constexpr ::std::uintptr_t rva = 0xBFCAB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHHEEPFHMGK"; using Fn = Fn_OHHEEPFHMGK; };
    ::System::String* OHHEEPFHMGK(::RPG::GameCore::ModifyCalcOpType a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCNKGOEFKKK_OHHEEPFHMGK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::GameCore::ModifyCalcOpType, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCNKGOEFKKK_OHHEEPFHMGK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JCNKGOEFKKK) == 0x20, "JCNKGOEFKKK size mismatch");
static_assert(offsetof(JCNKGOEFKKK, NJFFGCELHIM) == 0x10, "JCNKGOEFKKK.NJFFGCELHIM offset mismatch");
static_assert(offsetof(JCNKGOEFKKK, JKLBAAHFJDJ) == 0x18, "JCNKGOEFKKK.JKLBAAHFJDJ offset mismatch");
UNITYSDK_DIAG_POP
