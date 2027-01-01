#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AEKFOPGBFKL_CTOR_OFFSET UNITYSDK_OFFSET(0xDA8C800)
#define AEKFOPGBFKL_FHDILCJNFPJ_OFFSET UNITYSDK_OFFSET(0xDA8C950)
#define AEKFOPGBFKL_IFDDMGPJGNF_OFFSET UNITYSDK_OFFSET(0xDA8C9D0)
#define AEKFOPGBFKL_BDMNGLCFLFJ_OFFSET UNITYSDK_OFFSET(0xDA8CA40)

namespace offsets {
struct AEKFOPGBFKL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65456u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FAGBIGDLJGA = 0x10u;
    static constexpr ::std::size_t kField_CEFLLELKFOP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA8C800u;
    static constexpr ::std::uintptr_t kRva_FHDILCJNFPJ = 0xDA8C950u;
    static constexpr int kSlot_FHDILCJNFPJ = 4;
    static constexpr ::std::uintptr_t kRva_IFDDMGPJGNF = 0xDA8C9D0u;
    static constexpr int kSlot_IFDDMGPJGNF = 5;
    static constexpr ::std::uintptr_t kRva_BDMNGLCFLFJ = 0xDA8CA40u;
    static constexpr int kSlot_BDMNGLCFLFJ = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AEKFOPGBFKL_TypeDefinitionIndex = 65456u;
#pragma pack(push, 1)
class AEKFOPGBFKL : public ::Il2CppObject {
public:
    ::PBIPFMHIGHO* FAGBIGDLJGA; // 0x10
    ::MGLBNNIPDMC* CEFLLELKFOP; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MGLBNNIPDMC*, ::DMFNPHABMEE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA8C800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MGLBNNIPDMC* a1, ::DMFNPHABMEE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEKFOPGBFKL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MGLBNNIPDMC*, ::DMFNPHABMEE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEKFOPGBFKL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FHDILCJNFPJ = ::System::Boolean (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::KCLIKAPODAD*, ::RPG::Client::AvatarUpgradePart, const ::MethodInfo*);
    struct Hook_FHDILCJNFPJ { static constexpr ::std::uintptr_t rva = 0xDA8C950u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FHDILCJNFPJ"; using Fn = Fn_FHDILCJNFPJ; };
    ::System::Boolean FHDILCJNFPJ(::RPG::AvatarSystem::IAvatar* a1, ::KCLIKAPODAD* a2, ::RPG::Client::AvatarUpgradePart a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEKFOPGBFKL_FHDILCJNFPJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::KCLIKAPODAD*, ::RPG::Client::AvatarUpgradePart, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEKFOPGBFKL_FHDILCJNFPJ_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_FHDILCJNFPJ(::RPG::AvatarSystem::IAvatar* a1, ::KCLIKAPODAD* a2, ::RPG::Client::AvatarUpgradePart a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_IFDDMGPJGNF = ::NNOALJAEMCG* (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::KCLIKAPODAD*, const ::MethodInfo*);
    struct Hook_IFDDMGPJGNF { static constexpr ::std::uintptr_t rva = 0xDA8C9D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "IFDDMGPJGNF"; using Fn = Fn_IFDDMGPJGNF; };
    ::NNOALJAEMCG* IFDDMGPJGNF(::RPG::AvatarSystem::IAvatar* a1, ::KCLIKAPODAD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEKFOPGBFKL_IFDDMGPJGNF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NNOALJAEMCG* (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::KCLIKAPODAD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEKFOPGBFKL_IFDDMGPJGNF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::NNOALJAEMCG* CallVirtual_IFDDMGPJGNF(::RPG::AvatarSystem::IAvatar* a1, ::KCLIKAPODAD* a2) {
        return ::unitysdk::invoke_virtual<::NNOALJAEMCG*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_BDMNGLCFLFJ = ::Il2CppObject* (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::KCLIKAPODAD*, const ::MethodInfo*);
    struct Hook_BDMNGLCFLFJ { static constexpr ::std::uintptr_t rva = 0xDA8CA40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "BDMNGLCFLFJ"; using Fn = Fn_BDMNGLCFLFJ; };
    ::Il2CppObject* BDMNGLCFLFJ(::RPG::AvatarSystem::IAvatar* a1, ::KCLIKAPODAD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEKFOPGBFKL_BDMNGLCFLFJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::KCLIKAPODAD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEKFOPGBFKL_BDMNGLCFLFJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_BDMNGLCFLFJ(::RPG::AvatarSystem::IAvatar* a1, ::KCLIKAPODAD* a2) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AEKFOPGBFKL) == 0x20, "AEKFOPGBFKL size mismatch");
static_assert(offsetof(AEKFOPGBFKL, FAGBIGDLJGA) == 0x10, "AEKFOPGBFKL.FAGBIGDLJGA offset mismatch");
static_assert(offsetof(AEKFOPGBFKL, CEFLLELKFOP) == 0x18, "AEKFOPGBFKL.CEFLLELKFOP offset mismatch");
UNITYSDK_DIAG_POP
