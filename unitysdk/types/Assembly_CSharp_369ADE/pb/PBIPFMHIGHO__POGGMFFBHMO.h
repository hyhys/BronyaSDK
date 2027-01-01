#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PBIPFMHIGHO_POGGMFFBHMO_CTOR_OFFSET UNITYSDK_OFFSET(0xD103DE0)
#define PBIPFMHIGHO_POGGMFFBHMO_JGJGGEPMFPJ_OFFSET UNITYSDK_OFFSET(0xD103E30)
#define PBIPFMHIGHO_POGGMFFBHMO_LCHLAAJDHHO_OFFSET UNITYSDK_OFFSET(0xD103F60)
#define PBIPFMHIGHO_POGGMFFBHMO_DDKJIMBJBMH_OFFSET UNITYSDK_OFFSET(0xD104C70)

namespace offsets {
struct PBIPFMHIGHO__POGGMFFBHMO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65449u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LIOJKFIGGIJ = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD103DE0u;
    static constexpr ::std::uintptr_t kRva_JGJGGEPMFPJ = 0xD103E30u;
    static constexpr ::std::uintptr_t kRva_LCHLAAJDHHO = 0xD103F60u;
    static constexpr ::std::uintptr_t kRva_DDKJIMBJBMH = 0xD104C70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PBIPFMHIGHO__POGGMFFBHMO_TypeDefinitionIndex = 65449u;
#pragma pack(push, 1)
class PBIPFMHIGHO__POGGMFFBHMO : public ::Il2CppObject {
public:
    ::PBIPFMHIGHO* LIOJKFIGGIJ; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::PBIPFMHIGHO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD103DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PBIPFMHIGHO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBIPFMHIGHO_POGGMFFBHMO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PBIPFMHIGHO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBIPFMHIGHO_POGGMFFBHMO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JGJGGEPMFPJ = ::PBIPFMHIGHO__POGGMFFBHMO* (*)(void*, ::RPG::Client::AvatarUpgradePart, ::BKCGMKLGCGB*, const ::MethodInfo*);
    struct Hook_JGJGGEPMFPJ { static constexpr ::std::uintptr_t rva = 0xD103E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGJGGEPMFPJ"; using Fn = Fn_JGJGGEPMFPJ; };
    ::PBIPFMHIGHO__POGGMFFBHMO* JGJGGEPMFPJ(::RPG::Client::AvatarUpgradePart a1, ::BKCGMKLGCGB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBIPFMHIGHO_POGGMFFBHMO_JGJGGEPMFPJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PBIPFMHIGHO__POGGMFFBHMO* (*)(void*, ::RPG::Client::AvatarUpgradePart, ::BKCGMKLGCGB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBIPFMHIGHO_POGGMFFBHMO_JGJGGEPMFPJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LCHLAAJDHHO = ::PBIPFMHIGHO__POGGMFFBHMO* (*)(void*, ::GIDHOABFFFP*, const ::MethodInfo*);
    struct Hook_LCHLAAJDHHO { static constexpr ::std::uintptr_t rva = 0xD103F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCHLAAJDHHO"; using Fn = Fn_LCHLAAJDHHO; };
    ::PBIPFMHIGHO__POGGMFFBHMO* LCHLAAJDHHO(::GIDHOABFFFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBIPFMHIGHO_POGGMFFBHMO_LCHLAAJDHHO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PBIPFMHIGHO__POGGMFFBHMO* (*)(void*, ::GIDHOABFFFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBIPFMHIGHO_POGGMFFBHMO_LCHLAAJDHHO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DDKJIMBJBMH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DDKJIMBJBMH { static constexpr ::std::uintptr_t rva = 0xD104C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDKJIMBJBMH"; using Fn = Fn_DDKJIMBJBMH; };
    ::System::Void DDKJIMBJBMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBIPFMHIGHO_POGGMFFBHMO_DDKJIMBJBMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBIPFMHIGHO_POGGMFFBHMO_DDKJIMBJBMH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PBIPFMHIGHO__POGGMFFBHMO) == 0x18, "PBIPFMHIGHO__POGGMFFBHMO size mismatch");
static_assert(offsetof(PBIPFMHIGHO__POGGMFFBHMO, LIOJKFIGGIJ) == 0x10, "PBIPFMHIGHO__POGGMFFBHMO.LIOJKFIGGIJ offset mismatch");
UNITYSDK_DIAG_POP
