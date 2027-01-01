#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define EDEHCKDJFAF_CTOR_OFFSET UNITYSDK_OFFSET(0x15246490)
#define EDEHCKDJFAF_BDEIIAINBOJ_OFFSET UNITYSDK_OFFSET(0x15245AB0)
#define EDEHCKDJFAF_JAGPJGOOALH_OFFSET UNITYSDK_OFFSET(0x15245B00)
#define EDEHCKDJFAF_HFIDHKKOEOA_OFFSET UNITYSDK_OFFSET(0x15245C70)
#define EDEHCKDJFAF_DEJELHMEDMN_OFFSET UNITYSDK_OFFSET(0x15245B70)
#define EDEHCKDJFAF_ECNMBCBIEBM_OFFSET UNITYSDK_OFFSET(0x152460B0)
#define EDEHCKDJFAF_BBDBNBPJIMA_OFFSET UNITYSDK_OFFSET(0x152462B0)

namespace offsets {
struct EDEHCKDJFAF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68702u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KGJMCHOPFPC = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15246490u;
    static constexpr ::std::uintptr_t kRva_BDEIIAINBOJ = 0x15245AB0u;
    static constexpr ::std::uintptr_t kRva_JAGPJGOOALH = 0x15245B00u;
    static constexpr int kSlot_JAGPJGOOALH = 4;
    static constexpr ::std::uintptr_t kRva_HFIDHKKOEOA = 0x15245C70u;
    static constexpr int kSlot_HFIDHKKOEOA = 5;
    static constexpr ::std::uintptr_t kRva_DEJELHMEDMN = 0x15245B70u;
    static constexpr ::std::uintptr_t kRva_ECNMBCBIEBM = 0x152460B0u;
    static constexpr ::std::uintptr_t kRva_BBDBNBPJIMA = 0x152462B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EDEHCKDJFAF_TypeDefinitionIndex = 68702u;
#pragma pack(push, 1)
class EDEHCKDJFAF : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass2_0 = ::EDEHCKDJFAF__u_u_c_u_DisplayClass2_0;
    ::RPG::GameCore::AvatarSkillTreeRow* KGJMCHOPFPC; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15246490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDEHCKDJFAF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDEHCKDJFAF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BDEIIAINBOJ = ::System::Void (*)(void*, ::RPG::GameCore::AvatarSkillTreeRow*, const ::MethodInfo*);
    struct Hook_BDEIIAINBOJ { static constexpr ::std::uintptr_t rva = 0x15245AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDEIIAINBOJ"; using Fn = Fn_BDEIIAINBOJ; };
    ::System::Void BDEIIAINBOJ(::RPG::GameCore::AvatarSkillTreeRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDEHCKDJFAF_BDEIIAINBOJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AvatarSkillTreeRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDEHCKDJFAF_BDEIIAINBOJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JAGPJGOOALH = ::System::Boolean (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_JAGPJGOOALH { static constexpr ::std::uintptr_t rva = 0x15245B00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JAGPJGOOALH"; using Fn = Fn_JAGPJGOOALH; };
    ::System::Boolean JAGPJGOOALH(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDEHCKDJFAF_JAGPJGOOALH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDEHCKDJFAF_JAGPJGOOALH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_JAGPJGOOALH(::RPG::AvatarSystem::IAvatar* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_HFIDHKKOEOA = ::NHPAANINLPK* (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_HFIDHKKOEOA { static constexpr ::std::uintptr_t rva = 0x15245C70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HFIDHKKOEOA"; using Fn = Fn_HFIDHKKOEOA; };
    ::NHPAANINLPK* HFIDHKKOEOA(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDEHCKDJFAF_HFIDHKKOEOA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NHPAANINLPK* (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDEHCKDJFAF_HFIDHKKOEOA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::NHPAANINLPK* CallVirtual_HFIDHKKOEOA(::RPG::AvatarSystem::IAvatar* a1) {
        return ::unitysdk::invoke_virtual<::NHPAANINLPK*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_DEJELHMEDMN = ::System::UInt32 (*)(void*, ::RPG::GameCore::AvatarSkillTreeRow*, const ::MethodInfo*);
    struct Hook_DEJELHMEDMN { static constexpr ::std::uintptr_t rva = 0x15245B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEJELHMEDMN"; using Fn = Fn_DEJELHMEDMN; };
    ::System::UInt32 DEJELHMEDMN(::RPG::GameCore::AvatarSkillTreeRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDEHCKDJFAF_DEJELHMEDMN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::AvatarSkillTreeRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDEHCKDJFAF_DEJELHMEDMN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ECNMBCBIEBM = ::System::String* (*)(void*, ::RPG::Client::TextID, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ECNMBCBIEBM { static constexpr ::std::uintptr_t rva = 0x152460B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECNMBCBIEBM"; using Fn = Fn_ECNMBCBIEBM; };
    ::System::String* ECNMBCBIEBM(::RPG::Client::TextID a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDEHCKDJFAF_ECNMBCBIEBM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::Client::TextID, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDEHCKDJFAF_ECNMBCBIEBM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BBDBNBPJIMA = ::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BBDBNBPJIMA { static constexpr ::std::uintptr_t rva = 0x152462B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBDBNBPJIMA"; using Fn = Fn_BBDBNBPJIMA; };
    ::System::String* BBDBNBPJIMA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDEHCKDJFAF_BBDBNBPJIMA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDEHCKDJFAF_BBDBNBPJIMA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EDEHCKDJFAF) == 0x18, "EDEHCKDJFAF size mismatch");
static_assert(offsetof(EDEHCKDJFAF, KGJMCHOPFPC) == 0x10, "EDEHCKDJFAF.KGJMCHOPFPC offset mismatch");
UNITYSDK_DIAG_POP
