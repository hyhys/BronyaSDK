#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BDFBNCDCFIM_CTOR_OFFSET UNITYSDK_OFFSET(0xBB282E0)
#define BDFBNCDCFIM_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xBB28370)

namespace offsets {
struct BDFBNCDCFIM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65480u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MLOBHABHCGB = 0x10u;
    static constexpr ::std::size_t kField_AMKEOCMECDM = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBB282E0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xBB28370u;
    static constexpr int kSlot_BPLPBPMEODA = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BDFBNCDCFIM_TypeDefinitionIndex = 65480u;
#pragma pack(push, 1)
class BDFBNCDCFIM : public ::Il2CppObject {
public:
    ::IHOAIJMMOEF* MLOBHABHCGB; // 0x10
    ::CBMGEIGCPHG* AMKEOCMECDM; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::IHOAIJMMOEF*, ::CBMGEIGCPHG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBB282E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::IHOAIJMMOEF* a1, ::CBMGEIGCPHG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDFBNCDCFIM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IHOAIJMMOEF*, ::CBMGEIGCPHG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDFBNCDCFIM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::RPG::Client::UpgradeAvatarProxy* (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::FHJJGNMOELH*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xBB28370u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::RPG::Client::UpgradeAvatarProxy* BPLPBPMEODA(::RPG::AvatarSystem::IAvatar* a1, ::FHJJGNMOELH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDFBNCDCFIM_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UpgradeAvatarProxy* (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::FHJJGNMOELH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDFBNCDCFIM_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::RPG::Client::UpgradeAvatarProxy* CallVirtual_BPLPBPMEODA(::RPG::AvatarSystem::IAvatar* a1, ::FHJJGNMOELH* a2) {
        return ::unitysdk::invoke_virtual<::RPG::Client::UpgradeAvatarProxy*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BDFBNCDCFIM) == 0x20, "BDFBNCDCFIM size mismatch");
static_assert(offsetof(BDFBNCDCFIM, MLOBHABHCGB) == 0x10, "BDFBNCDCFIM.MLOBHABHCGB offset mismatch");
static_assert(offsetof(BDFBNCDCFIM, AMKEOCMECDM) == 0x18, "BDFBNCDCFIM.AMKEOCMECDM offset mismatch");
UNITYSDK_DIAG_POP
