#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DBLIGELPPIA_CTOR_OFFSET UNITYSDK_OFFSET(0xF848F60)
#define DBLIGELPPIA_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xF849080)
#define DBLIGELPPIA_LGAHHFJDAJD_OFFSET UNITYSDK_OFFSET(0xF849180)

namespace offsets {
struct DBLIGELPPIA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65438u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LIOJKFIGGIJ = 0x10u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x18u;
    static constexpr ::std::size_t kField_IIGOMJPLLBD = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF848F60u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xF849080u;
    static constexpr ::std::uintptr_t kRva_LGAHHFJDAJD = 0xF849180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DBLIGELPPIA_TypeDefinitionIndex = 65438u;
#pragma pack(push, 1)
class DBLIGELPPIA : public ::Il2CppObject {
public:
    ::JAANHJGOINJ* LIOJKFIGGIJ; // 0x10
    ::AHEFENOJHLH* EEFMDEHLLFI; // 0x18
    ::ICHBMEFJIHP* IIGOMJPLLBD; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::ICHBMEFJIHP*, ::AHAODIJBKGG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF848F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::ICHBMEFJIHP* a1, ::AHAODIJBKGG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBLIGELPPIA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ICHBMEFJIHP*, ::AHAODIJBKGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBLIGELPPIA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::RPG::AvatarSystem::Avatar* (*)(void*, ::AHHNGJGLOKA*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xF849080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::RPG::AvatarSystem::Avatar* BPLPBPMEODA(::AHHNGJGLOKA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBLIGELPPIA_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::Avatar* (*)(void*, ::AHHNGJGLOKA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBLIGELPPIA_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LGAHHFJDAJD = ::System::Void (*)(void*, ::AHHNGJGLOKA*, const ::MethodInfo*);
    struct Hook_LGAHHFJDAJD { static constexpr ::std::uintptr_t rva = 0xF849180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGAHHFJDAJD"; using Fn = Fn_LGAHHFJDAJD; };
    ::System::Void LGAHHFJDAJD(::AHHNGJGLOKA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBLIGELPPIA_LGAHHFJDAJD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AHHNGJGLOKA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBLIGELPPIA_LGAHHFJDAJD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DBLIGELPPIA) == 0x28, "DBLIGELPPIA size mismatch");
static_assert(offsetof(DBLIGELPPIA, LIOJKFIGGIJ) == 0x10, "DBLIGELPPIA.LIOJKFIGGIJ offset mismatch");
static_assert(offsetof(DBLIGELPPIA, EEFMDEHLLFI) == 0x18, "DBLIGELPPIA.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(DBLIGELPPIA, IIGOMJPLLBD) == 0x20, "DBLIGELPPIA.IIGOMJPLLBD offset mismatch");
UNITYSDK_DIAG_POP
