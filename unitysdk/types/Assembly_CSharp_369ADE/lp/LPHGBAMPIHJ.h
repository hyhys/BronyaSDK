#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/dl/DLKIJPKFOFO.h"

#define LPHGBAMPIHJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC7F03F0)
#define LPHGBAMPIHJ_DPJAHBLOBOM_OFFSET UNITYSDK_OFFSET(0xC7F0400)

namespace offsets {
struct LPHGBAMPIHJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68083u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GDCKBJKFJEH = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7F03F0u;
    static constexpr ::std::uintptr_t kRva_DPJAHBLOBOM = 0xC7F0400u;
    static constexpr int kSlot_DPJAHBLOBOM = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LPHGBAMPIHJ_TypeDefinitionIndex = 68083u;
#pragma pack(push, 1)
class LPHGBAMPIHJ : public ::DLKIJPKFOFO {
public:
    ::RPG::Client::GridFightBattleGameContext* GDCKBJKFJEH; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::GridFightBattleGameContext*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7F03F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::GridFightBattleGameContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPHGBAMPIHJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightBattleGameContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPHGBAMPIHJ_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DPJAHBLOBOM = ::RPG::AvatarSystem::IAvatar* (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_DPJAHBLOBOM { static constexpr ::std::uintptr_t rva = 0xC7F0400u; static constexpr int slot = 5; static constexpr ::std::string_view name = "DPJAHBLOBOM"; using Fn = Fn_DPJAHBLOBOM; };
    ::RPG::AvatarSystem::IAvatar* DPJAHBLOBOM(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPHGBAMPIHJ_DPJAHBLOBOM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPHGBAMPIHJ_DPJAHBLOBOM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::AvatarSystem::IAvatar* CallVirtual_DPJAHBLOBOM(::RPG::Client::GridFightRole* a1) {
        return ::unitysdk::invoke_virtual<::RPG::AvatarSystem::IAvatar*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LPHGBAMPIHJ) == 0x18, "LPHGBAMPIHJ size mismatch");
static_assert(offsetof(LPHGBAMPIHJ, GDCKBJKFJEH) == 0x10, "LPHGBAMPIHJ.GDCKBJKFJEH offset mismatch");
UNITYSDK_DIAG_POP
