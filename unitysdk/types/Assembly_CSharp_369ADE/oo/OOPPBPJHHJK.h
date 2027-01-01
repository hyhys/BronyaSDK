#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OOPPBPJHHJK_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x30740)
#define OOPPBPJHHJK_CIHFGJDCHIA_OFFSET UNITYSDK_OFFSET(0x30750)
#define OOPPBPJHHJK_MDOKMJDKIMF_OFFSET UNITYSDK_OFFSET(0x307A0)

namespace offsets {
struct OOPPBPJHHJK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59260u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PIDMDPCMHKE = 0x0u;
    static constexpr ::std::size_t kField_MHHIPFFPKBP = 0x4u;
    static constexpr ::std::size_t kField_CEFFDPAOGAA = 0x8u;
    static constexpr ::std::size_t kField_NJEPANHBDNB = 0xCu;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x30740u;
    static constexpr ::std::uintptr_t kRva_CIHFGJDCHIA = 0x30750u;
    static constexpr ::std::uintptr_t kRva_MDOKMJDKIMF = 0x307A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OOPPBPJHHJK_TypeDefinitionIndex = 59260u;
#pragma pack(push, 1)
struct OOPPBPJHHJK {
    ::System::Single PIDMDPCMHKE; // 0x0
    ::System::Single MHHIPFFPKBP; // 0x4
    ::System::Int32 CEFFDPAOGAA; // 0x8
    ::System::Single NJEPANHBDNB; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_JLANKNHFKCN = ::System::Single (*)(void*, ::System::Single, ::RPG::GameCore::ModifierBehaviorVisual*, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x30740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Single JLANKNHFKCN(::System::Single a1, ::RPG::GameCore::ModifierBehaviorVisual* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOPPBPJHHJK_JLANKNHFKCN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::RPG::GameCore::ModifierBehaviorVisual*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOPPBPJHHJK_JLANKNHFKCN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CIHFGJDCHIA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CIHFGJDCHIA { static constexpr ::std::uintptr_t rva = 0x30750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIHFGJDCHIA"; using Fn = Fn_CIHFGJDCHIA; };
    ::System::Void CIHFGJDCHIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOPPBPJHHJK_CIHFGJDCHIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOPPBPJHHJK_CIHFGJDCHIA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MDOKMJDKIMF = ::System::Void (*)(void*, ::RPG::GameCore::ModifierBehaviorVisual*, const ::MethodInfo*);
    struct Hook_MDOKMJDKIMF { static constexpr ::std::uintptr_t rva = 0x307A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDOKMJDKIMF"; using Fn = Fn_MDOKMJDKIMF; };
    ::System::Void MDOKMJDKIMF(::RPG::GameCore::ModifierBehaviorVisual* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOPPBPJHHJK_MDOKMJDKIMF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ModifierBehaviorVisual*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOPPBPJHHJK_MDOKMJDKIMF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OOPPBPJHHJK) == 0x10, "OOPPBPJHHJK size mismatch");
static_assert(offsetof(OOPPBPJHHJK, PIDMDPCMHKE) == 0x0, "OOPPBPJHHJK.PIDMDPCMHKE offset mismatch");
static_assert(offsetof(OOPPBPJHHJK, MHHIPFFPKBP) == 0x4, "OOPPBPJHHJK.MHHIPFFPKBP offset mismatch");
static_assert(offsetof(OOPPBPJHHJK, CEFFDPAOGAA) == 0x8, "OOPPBPJHHJK.CEFFDPAOGAA offset mismatch");
static_assert(offsetof(OOPPBPJHHJK, NJEPANHBDNB) == 0xC, "OOPPBPJHHJK.NJEPANHBDNB offset mismatch");
UNITYSDK_DIAG_POP
