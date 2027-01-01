#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OIIFFJPMINO_CTOR_OFFSET UNITYSDK_OFFSET(0xCF84440)
#define OIIFFJPMINO_KFGJEKJHIMB_OFFSET UNITYSDK_OFFSET(0xCF803F0)
#define OIIFFJPMINO_JKPBHIIBCCO_OFFSET UNITYSDK_OFFSET(0xCF80FA0)
#define OIIFFJPMINO_AOMLLDOPEMI_OFFSET UNITYSDK_OFFSET(0xCF829F0)

namespace offsets {
struct OIIFFJPMINO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76837u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF84440u;
    static constexpr ::std::uintptr_t kRva_KFGJEKJHIMB = 0xCF803F0u;
    static constexpr ::std::uintptr_t kRva_JKPBHIIBCCO = 0xCF80FA0u;
    static constexpr ::std::uintptr_t kRva_AOMLLDOPEMI = 0xCF829F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OIIFFJPMINO_TypeDefinitionIndex = 76837u;
#pragma pack(push, 1)
class OIIFFJPMINO : public ::Il2CppObject {
public:
    using u_u_c = ::OIIFFJPMINO__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF84440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIIFFJPMINO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIIFFJPMINO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KFGJEKJHIMB = ::System::Single (*)(::RPG::Client::Tween::Ease, ::System::Single, ::System::Single, ::MNCLEOJGFEO*, const ::MethodInfo*);
    struct Hook_KFGJEKJHIMB { static constexpr ::std::uintptr_t rva = 0xCF803F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFGJEKJHIMB"; using Fn = Fn_KFGJEKJHIMB; };
    static ::System::Single KFGJEKJHIMB(::RPG::Client::Tween::Ease a1, ::System::Single a2, ::System::Single a3, ::MNCLEOJGFEO* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIIFFJPMINO_KFGJEKJHIMB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::Client::Tween::Ease, ::System::Single, ::System::Single, ::MNCLEOJGFEO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIIFFJPMINO_KFGJEKJHIMB_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_JKPBHIIBCCO = ::MNCLEOJGFEO* (*)(::RPG::Client::Tween::Ease, const ::MethodInfo*);
    struct Hook_JKPBHIIBCCO { static constexpr ::std::uintptr_t rva = 0xCF80FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKPBHIIBCCO"; using Fn = Fn_JKPBHIIBCCO; };
    static ::MNCLEOJGFEO* JKPBHIIBCCO(::RPG::Client::Tween::Ease a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIIFFJPMINO_JKPBHIIBCCO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MNCLEOJGFEO* (*)(::RPG::Client::Tween::Ease, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIIFFJPMINO_JKPBHIIBCCO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AOMLLDOPEMI = ::NJFANBADGMB* (*)(::RPG::Client::Tween::Ease, const ::MethodInfo*);
    struct Hook_AOMLLDOPEMI { static constexpr ::std::uintptr_t rva = 0xCF829F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOMLLDOPEMI"; using Fn = Fn_AOMLLDOPEMI; };
    static ::NJFANBADGMB* AOMLLDOPEMI(::RPG::Client::Tween::Ease a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIIFFJPMINO_AOMLLDOPEMI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NJFANBADGMB* (*)(::RPG::Client::Tween::Ease, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIIFFJPMINO_AOMLLDOPEMI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OIIFFJPMINO) == 0x10, "OIIFFJPMINO size mismatch");
UNITYSDK_DIAG_POP
