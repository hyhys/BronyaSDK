#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KGPAIBFBADE_CTOR_OFFSET UNITYSDK_OFFSET(0xC37D9D0)
#define KGPAIBFBADE_DPJAHBLOBOM_OFFSET UNITYSDK_OFFSET(0xC37D980)

namespace offsets {
struct KGPAIBFBADE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68082u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC37D9D0u;
    static constexpr ::std::uintptr_t kRva_DPJAHBLOBOM = 0xC37D980u;
    static constexpr int kSlot_DPJAHBLOBOM = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KGPAIBFBADE_TypeDefinitionIndex = 68082u;
#pragma pack(push, 1)
class KGPAIBFBADE : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC37D9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGPAIBFBADE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGPAIBFBADE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DPJAHBLOBOM = ::RPG::AvatarSystem::IAvatar* (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_DPJAHBLOBOM { static constexpr ::std::uintptr_t rva = 0xC37D980u; static constexpr int slot = 4; static constexpr ::std::string_view name = "DPJAHBLOBOM"; using Fn = Fn_DPJAHBLOBOM; };
    ::RPG::AvatarSystem::IAvatar* DPJAHBLOBOM(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGPAIBFBADE_DPJAHBLOBOM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGPAIBFBADE_DPJAHBLOBOM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::AvatarSystem::IAvatar* CallVirtual_DPJAHBLOBOM(::RPG::Client::GridFightRole* a1) {
        return ::unitysdk::invoke_virtual<::RPG::AvatarSystem::IAvatar*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KGPAIBFBADE) == 0x10, "KGPAIBFBADE size mismatch");
UNITYSDK_DIAG_POP
