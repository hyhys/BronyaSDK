#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/dl/DLKIJPKFOFO.h"

#define DDIMIOGFMMD_CTOR_OFFSET UNITYSDK_OFFSET(0xFB6B880)
#define DDIMIOGFMMD_DPJAHBLOBOM_OFFSET UNITYSDK_OFFSET(0xFB6B830)

namespace offsets {
struct DDIMIOGFMMD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68079u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB6B880u;
    static constexpr ::std::uintptr_t kRva_DPJAHBLOBOM = 0xFB6B830u;
    static constexpr int kSlot_DPJAHBLOBOM = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DDIMIOGFMMD_TypeDefinitionIndex = 68079u;
#pragma pack(push, 1)
class DDIMIOGFMMD : public ::DLKIJPKFOFO {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB6B880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDIMIOGFMMD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDIMIOGFMMD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DPJAHBLOBOM = ::RPG::AvatarSystem::IAvatar* (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_DPJAHBLOBOM { static constexpr ::std::uintptr_t rva = 0xFB6B830u; static constexpr int slot = 5; static constexpr ::std::string_view name = "DPJAHBLOBOM"; using Fn = Fn_DPJAHBLOBOM; };
    ::RPG::AvatarSystem::IAvatar* DPJAHBLOBOM(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDIMIOGFMMD_DPJAHBLOBOM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDIMIOGFMMD_DPJAHBLOBOM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::AvatarSystem::IAvatar* CallVirtual_DPJAHBLOBOM(::RPG::Client::GridFightRole* a1) {
        return ::unitysdk::invoke_virtual<::RPG::AvatarSystem::IAvatar*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DDIMIOGFMMD) == 0x10, "DDIMIOGFMMD size mismatch");
UNITYSDK_DIAG_POP
