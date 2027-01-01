#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DPDPDOIKOAG_CTOR_OFFSET UNITYSDK_OFFSET(0x144BE430)
#define DPDPDOIKOAG_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x144BE510)
#define DPDPDOIKOAG_LGAHHFJDAJD_OFFSET UNITYSDK_OFFSET(0x144BE630)

namespace offsets {
struct DPDPDOIKOAG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65128u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LIOJKFIGGIJ = 0x10u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x144BE430u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x144BE510u;
    static constexpr ::std::uintptr_t kRva_LGAHHFJDAJD = 0x144BE630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DPDPDOIKOAG_TypeDefinitionIndex = 65128u;
#pragma pack(push, 1)
class DPDPDOIKOAG : public ::Il2CppObject {
public:
    ::JAANHJGOINJ* LIOJKFIGGIJ; // 0x10
    ::AHEFENOJHLH* EEFMDEHLLFI; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::PDCNJEMOOID*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x144BE430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PDCNJEMOOID* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPDPDOIKOAG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PDCNJEMOOID*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPDPDOIKOAG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::RPG::AvatarSystem::Avatar* (*)(void*, ::AHHNGJGLOKA*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x144BE510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::RPG::AvatarSystem::Avatar* BPLPBPMEODA(::AHHNGJGLOKA* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPDPDOIKOAG_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::Avatar* (*)(void*, ::AHHNGJGLOKA*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPDPDOIKOAG_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LGAHHFJDAJD = ::System::Void (*)(void*, ::AHHNGJGLOKA*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LGAHHFJDAJD { static constexpr ::std::uintptr_t rva = 0x144BE630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGAHHFJDAJD"; using Fn = Fn_LGAHHFJDAJD; };
    ::System::Void LGAHHFJDAJD(::AHHNGJGLOKA* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPDPDOIKOAG_LGAHHFJDAJD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AHHNGJGLOKA*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPDPDOIKOAG_LGAHHFJDAJD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DPDPDOIKOAG) == 0x20, "DPDPDOIKOAG size mismatch");
static_assert(offsetof(DPDPDOIKOAG, LIOJKFIGGIJ) == 0x10, "DPDPDOIKOAG.LIOJKFIGGIJ offset mismatch");
static_assert(offsetof(DPDPDOIKOAG, EEFMDEHLLFI) == 0x18, "DPDPDOIKOAG.EEFMDEHLLFI offset mismatch");
UNITYSDK_DIAG_POP
