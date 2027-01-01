#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ah/AHHNGJGLOKA.h"

#define JJNNAGMLCIC_CTOR_OFFSET UNITYSDK_OFFSET(0xC115450)
#define JJNNAGMLCIC_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC115530)
#define JJNNAGMLCIC_FIPOHANBOMM_OFFSET UNITYSDK_OFFSET(0xC115860)

namespace offsets {
struct JJNNAGMLCIC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85923u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LIOJKFIGGIJ = 0x10u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC115450u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC115530u;
    static constexpr ::std::uintptr_t kRva_FIPOHANBOMM = 0xC115860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JJNNAGMLCIC_TypeDefinitionIndex = 85923u;
#pragma pack(push, 1)
class JJNNAGMLCIC : public ::Il2CppObject {
public:
    ::JAANHJGOINJ* LIOJKFIGGIJ; // 0x10
    ::AHEFENOJHLH* EEFMDEHLLFI; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NEEGEMFMEAJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC115450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NEEGEMFMEAJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJNNAGMLCIC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NEEGEMFMEAJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJNNAGMLCIC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::RPG::AvatarSystem::IAvatar* (*)(void*, ::CEKGGHILKPC*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC115530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::RPG::AvatarSystem::IAvatar* BPLPBPMEODA(::CEKGGHILKPC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJNNAGMLCIC_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, ::CEKGGHILKPC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJNNAGMLCIC_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FIPOHANBOMM = ::AHHNGJGLOKA (*)(::CEKGGHILKPC*, const ::MethodInfo*);
    struct Hook_FIPOHANBOMM { static constexpr ::std::uintptr_t rva = 0xC115860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIPOHANBOMM"; using Fn = Fn_FIPOHANBOMM; };
    static ::AHHNGJGLOKA FIPOHANBOMM(::CEKGGHILKPC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJNNAGMLCIC_FIPOHANBOMM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AHHNGJGLOKA (*)(::CEKGGHILKPC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJNNAGMLCIC_FIPOHANBOMM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JJNNAGMLCIC) == 0x20, "JJNNAGMLCIC size mismatch");
static_assert(offsetof(JJNNAGMLCIC, LIOJKFIGGIJ) == 0x10, "JJNNAGMLCIC.LIOJKFIGGIJ offset mismatch");
static_assert(offsetof(JJNNAGMLCIC, EEFMDEHLLFI) == 0x18, "JJNNAGMLCIC.EEFMDEHLLFI offset mismatch");
UNITYSDK_DIAG_POP
