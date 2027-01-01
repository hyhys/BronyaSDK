#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ADBBHNFONMF_CTOR_OFFSET UNITYSDK_OFFSET(0xBAE90B0)
#define ADBBHNFONMF_ILBDBIENLPH_OFFSET UNITYSDK_OFFSET(0xBAE91B0)
#define ADBBHNFONMF_MIPAFMAAHJO_OFFSET UNITYSDK_OFFSET(0xBAE9370)
#define ADBBHNFONMF_GLMOCBPNAME_OFFSET UNITYSDK_OFFSET(0xBAE9420)
#define ADBBHNFONMF_BMLMKGAMBFL_OFFSET UNITYSDK_OFFSET(0xBAE9480)

namespace offsets {
struct ADBBHNFONMF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65482u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CGJIHBHGGJJ = 0x10u;
    static constexpr ::std::size_t kField_EHPIMMAHHLH = 0x18u;
    static constexpr ::std::size_t kField_MLOBHABHCGB = 0x20u;
    static constexpr ::std::size_t kField_OIHFGHCBPFI = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBAE90B0u;
    static constexpr ::std::uintptr_t kRva_ILBDBIENLPH = 0xBAE91B0u;
    static constexpr int kSlot_ILBDBIENLPH = 4;
    static constexpr ::std::uintptr_t kRva_MIPAFMAAHJO = 0xBAE9370u;
    static constexpr int kSlot_MIPAFMAAHJO = 5;
    static constexpr ::std::uintptr_t kRva_GLMOCBPNAME = 0xBAE9420u;
    static constexpr int kSlot_GLMOCBPNAME = 6;
    static constexpr ::std::uintptr_t kRva_BMLMKGAMBFL = 0xBAE9480u;
    static constexpr int kSlot_BMLMKGAMBFL = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ADBBHNFONMF_TypeDefinitionIndex = 65482u;
#pragma pack(push, 1)
class ADBBHNFONMF : public ::Il2CppObject {
public:
    ::DHLKKKGKJKA* CGJIHBHGGJJ; // 0x10
    ::DEIFNAIGBLO* EHPIMMAHHLH; // 0x18
    ::IHOAIJMMOEF* MLOBHABHCGB; // 0x20
    ::GICKPAPJDBE* OIHFGHCBPFI; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::GICKPAPJDBE*, ::DEIFNAIGBLO*, ::IHOAIJMMOEF*, ::DHLKKKGKJKA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBAE90B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::GICKPAPJDBE* a1, ::DEIFNAIGBLO* a2, ::IHOAIJMMOEF* a3, ::DHLKKKGKJKA* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADBBHNFONMF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GICKPAPJDBE*, ::DEIFNAIGBLO*, ::IHOAIJMMOEF*, ::DHLKKKGKJKA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADBBHNFONMF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ILBDBIENLPH = ::System::Boolean (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::RPG::Client::AvatarUpgradePart, const ::MethodInfo*);
    struct Hook_ILBDBIENLPH { static constexpr ::std::uintptr_t rva = 0xBAE91B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ILBDBIENLPH"; using Fn = Fn_ILBDBIENLPH; };
    ::System::Boolean ILBDBIENLPH(::RPG::AvatarSystem::IAvatar* a1, ::RPG::Client::AvatarUpgradePart a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADBBHNFONMF_ILBDBIENLPH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::RPG::Client::AvatarUpgradePart, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADBBHNFONMF_ILBDBIENLPH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ILBDBIENLPH(::RPG::AvatarSystem::IAvatar* a1, ::RPG::Client::AvatarUpgradePart a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_MIPAFMAAHJO = ::System::Boolean (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::KCLIKAPODAD*, ::RPG::Client::AvatarUpgradePart, const ::MethodInfo*);
    struct Hook_MIPAFMAAHJO { static constexpr ::std::uintptr_t rva = 0xBAE9370u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MIPAFMAAHJO"; using Fn = Fn_MIPAFMAAHJO; };
    ::System::Boolean MIPAFMAAHJO(::RPG::AvatarSystem::IAvatar* a1, ::KCLIKAPODAD* a2, ::RPG::Client::AvatarUpgradePart a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADBBHNFONMF_MIPAFMAAHJO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::KCLIKAPODAD*, ::RPG::Client::AvatarUpgradePart, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADBBHNFONMF_MIPAFMAAHJO_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MIPAFMAAHJO(::RPG::AvatarSystem::IAvatar* a1, ::KCLIKAPODAD* a2, ::RPG::Client::AvatarUpgradePart a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_GLMOCBPNAME = ::RPG::AvatarSystem::IAvatar* (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_GLMOCBPNAME { static constexpr ::std::uintptr_t rva = 0xBAE9420u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GLMOCBPNAME"; using Fn = Fn_GLMOCBPNAME; };
    ::RPG::AvatarSystem::IAvatar* GLMOCBPNAME(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADBBHNFONMF_GLMOCBPNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADBBHNFONMF_GLMOCBPNAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::AvatarSystem::IAvatar* CallVirtual_GLMOCBPNAME(::RPG::AvatarSystem::IAvatar* a1) {
        return ::unitysdk::invoke_virtual<::RPG::AvatarSystem::IAvatar*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_BMLMKGAMBFL = ::RPG::AvatarSystem::IAvatar* (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::KCLIKAPODAD*, const ::MethodInfo*);
    struct Hook_BMLMKGAMBFL { static constexpr ::std::uintptr_t rva = 0xBAE9480u; static constexpr int slot = 7; static constexpr ::std::string_view name = "BMLMKGAMBFL"; using Fn = Fn_BMLMKGAMBFL; };
    ::RPG::AvatarSystem::IAvatar* BMLMKGAMBFL(::RPG::AvatarSystem::IAvatar* a1, ::KCLIKAPODAD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADBBHNFONMF_BMLMKGAMBFL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::KCLIKAPODAD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADBBHNFONMF_BMLMKGAMBFL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::RPG::AvatarSystem::IAvatar* CallVirtual_BMLMKGAMBFL(::RPG::AvatarSystem::IAvatar* a1, ::KCLIKAPODAD* a2) {
        return ::unitysdk::invoke_virtual<::RPG::AvatarSystem::IAvatar*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ADBBHNFONMF) == 0x30, "ADBBHNFONMF size mismatch");
static_assert(offsetof(ADBBHNFONMF, CGJIHBHGGJJ) == 0x10, "ADBBHNFONMF.CGJIHBHGGJJ offset mismatch");
static_assert(offsetof(ADBBHNFONMF, EHPIMMAHHLH) == 0x18, "ADBBHNFONMF.EHPIMMAHHLH offset mismatch");
static_assert(offsetof(ADBBHNFONMF, MLOBHABHCGB) == 0x20, "ADBBHNFONMF.MLOBHABHCGB offset mismatch");
static_assert(offsetof(ADBBHNFONMF, OIHFGHCBPFI) == 0x28, "ADBBHNFONMF.OIHFGHCBPFI offset mismatch");
UNITYSDK_DIAG_POP
