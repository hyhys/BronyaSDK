#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MPFGFAPFGID_CTOR_OFFSET UNITYSDK_OFFSET(0xCA9A3A0)
#define MPFGFAPFGID_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCA9A450)

namespace offsets {
struct MPFGFAPFGID_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65137u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HAMOPOPMANJ = 0x10u;
    static constexpr ::std::size_t kField_ACCBKLPMHDH = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA9A3A0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xCA9A450u;
    static constexpr int kSlot_BPLPBPMEODA = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MPFGFAPFGID_TypeDefinitionIndex = 65137u;
#pragma pack(push, 1)
class MPFGFAPFGID : public ::Il2CppObject {
public:
    ::MFKPILFCGMB* HAMOPOPMANJ; // 0x10
    ::LGCDLLEHBLG* ACCBKLPMHDH; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LGCDLLEHBLG*, ::MFKPILFCGMB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA9A3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LGCDLLEHBLG* a1, ::MFKPILFCGMB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPFGFAPFGID_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LGCDLLEHBLG*, ::MFKPILFCGMB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPFGFAPFGID_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::RPG::Client::ChallengeSnapshotAvatarProxy* (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::OINNEGOFKAA*, ::LOJIKMHLCBL*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xCA9A450u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::RPG::Client::ChallengeSnapshotAvatarProxy* BPLPBPMEODA(::RPG::AvatarSystem::IAvatar* a1, ::OINNEGOFKAA* a2, ::LOJIKMHLCBL* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPFGFAPFGID_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengeSnapshotAvatarProxy* (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::OINNEGOFKAA*, ::LOJIKMHLCBL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPFGFAPFGID_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::RPG::Client::ChallengeSnapshotAvatarProxy* CallVirtual_BPLPBPMEODA(::RPG::AvatarSystem::IAvatar* a1, ::OINNEGOFKAA* a2, ::LOJIKMHLCBL* a3) {
        return ::unitysdk::invoke_virtual<::RPG::Client::ChallengeSnapshotAvatarProxy*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MPFGFAPFGID) == 0x20, "MPFGFAPFGID size mismatch");
static_assert(offsetof(MPFGFAPFGID, HAMOPOPMANJ) == 0x10, "MPFGFAPFGID.HAMOPOPMANJ offset mismatch");
static_assert(offsetof(MPFGFAPFGID, ACCBKLPMHDH) == 0x18, "MPFGFAPFGID.ACCBKLPMHDH offset mismatch");
UNITYSDK_DIAG_POP
