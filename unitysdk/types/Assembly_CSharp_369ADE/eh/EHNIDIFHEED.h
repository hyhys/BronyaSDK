#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EHNIDIFHEED_CTOR_OFFSET UNITYSDK_OFFSET(0x16EAA350)
#define EHNIDIFHEED_ODEBFADAKFA_OFFSET UNITYSDK_OFFSET(0x16EAA1C0)
#define EHNIDIFHEED_CFHMMIFLAKP_OFFSET UNITYSDK_OFFSET(0x16EAA290)

namespace offsets {
struct EHNIDIFHEED_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65469u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16EAA350u;
    static constexpr ::std::uintptr_t kRva_ODEBFADAKFA = 0x16EAA1C0u;
    static constexpr int kSlot_ODEBFADAKFA = 4;
    static constexpr ::std::uintptr_t kRva_CFHMMIFLAKP = 0x16EAA290u;
    static constexpr int kSlot_CFHMMIFLAKP = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EHNIDIFHEED_TypeDefinitionIndex = 65469u;
#pragma pack(push, 1)
class EHNIDIFHEED : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16EAA350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHNIDIFHEED_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHNIDIFHEED_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ODEBFADAKFA = ::System::Boolean (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::KCLIKAPODAD*, const ::MethodInfo*);
    struct Hook_ODEBFADAKFA { static constexpr ::std::uintptr_t rva = 0x16EAA1C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ODEBFADAKFA"; using Fn = Fn_ODEBFADAKFA; };
    ::System::Boolean ODEBFADAKFA(::RPG::AvatarSystem::IAvatar* a1, ::KCLIKAPODAD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHNIDIFHEED_ODEBFADAKFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::KCLIKAPODAD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHNIDIFHEED_ODEBFADAKFA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ODEBFADAKFA(::RPG::AvatarSystem::IAvatar* a1, ::KCLIKAPODAD* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_CFHMMIFLAKP = ::GIDHOABFFFP* (*)(void*, ::GIDHOABFFFP*, ::RPG::AvatarSystem::IAvatar*, ::KCLIKAPODAD*, const ::MethodInfo*);
    struct Hook_CFHMMIFLAKP { static constexpr ::std::uintptr_t rva = 0x16EAA290u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CFHMMIFLAKP"; using Fn = Fn_CFHMMIFLAKP; };
    ::GIDHOABFFFP* CFHMMIFLAKP(::GIDHOABFFFP* a1, ::RPG::AvatarSystem::IAvatar* a2, ::KCLIKAPODAD* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHNIDIFHEED_CFHMMIFLAKP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GIDHOABFFFP* (*)(void*, ::GIDHOABFFFP*, ::RPG::AvatarSystem::IAvatar*, ::KCLIKAPODAD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHNIDIFHEED_CFHMMIFLAKP_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::GIDHOABFFFP* CallVirtual_CFHMMIFLAKP(::GIDHOABFFFP* a1, ::RPG::AvatarSystem::IAvatar* a2, ::KCLIKAPODAD* a3) {
        return ::unitysdk::invoke_virtual<::GIDHOABFFFP*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EHNIDIFHEED) == 0x10, "EHNIDIFHEED size mismatch");
UNITYSDK_DIAG_POP
