#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define FPMGNALPHAG_CTOR_OFFSET UNITYSDK_OFFSET(0x17351310)
#define FPMGNALPHAG_BHODBHGCDAM_OFFSET UNITYSDK_OFFSET(0x17351320)
#define FPMGNALPHAG_EAONACNGONC_OFFSET UNITYSDK_OFFSET(0x17351390)
#define FPMGNALPHAG_LEAFDECAGPG_OFFSET UNITYSDK_OFFSET(0x17351400)
#define FPMGNALPHAG_GHBAOILNBJP_OFFSET UNITYSDK_OFFSET(0x17351470)

namespace offsets {
struct FPMGNALPHAG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65299u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IHDDOFNEOFM = 0x10u;
    static constexpr ::std::size_t kField_ECPGNFAMGBB = 0x18u;
    static constexpr ::std::size_t kField_NMOFDCOMEOD = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17351310u;
    static constexpr ::std::uintptr_t kRva_BHODBHGCDAM = 0x17351320u;
    static constexpr int kSlot_BHODBHGCDAM = 4;
    static constexpr ::std::uintptr_t kRva_EAONACNGONC = 0x17351390u;
    static constexpr int kSlot_EAONACNGONC = 5;
    static constexpr ::std::uintptr_t kRva_LEAFDECAGPG = 0x17351400u;
    static constexpr int kSlot_LEAFDECAGPG = 6;
    static constexpr ::std::uintptr_t kRva_GHBAOILNBJP = 0x17351470u;
    static constexpr int kSlot_GHBAOILNBJP = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FPMGNALPHAG_TypeDefinitionIndex = 65299u;
#pragma pack(push, 1)
class FPMGNALPHAG : public ::Il2CppObject {
public:
    ::CFIHNPKOEMD* IHDDOFNEOFM; // 0x10
    ::IJIKGJLLLBK* ECPGNFAMGBB; // 0x18
    ::NOBCAKJMGPH* NMOFDCOMEOD; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CFIHNPKOEMD*, ::NOBCAKJMGPH*, ::IJIKGJLLLBK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17351310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CFIHNPKOEMD* a1, ::NOBCAKJMGPH* a2, ::IJIKGJLLLBK* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPMGNALPHAG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CFIHNPKOEMD*, ::NOBCAKJMGPH*, ::IJIKGJLLLBK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPMGNALPHAG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BHODBHGCDAM = ::LCJIAMCDDFL* (*)(void*, ::RPG::GameCore::AttackDamageType, const ::MethodInfo*);
    struct Hook_BHODBHGCDAM { static constexpr ::std::uintptr_t rva = 0x17351320u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BHODBHGCDAM"; using Fn = Fn_BHODBHGCDAM; };
    ::LCJIAMCDDFL* BHODBHGCDAM(::RPG::GameCore::AttackDamageType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPMGNALPHAG_BHODBHGCDAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LCJIAMCDDFL* (*)(void*, ::RPG::GameCore::AttackDamageType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPMGNALPHAG_BHODBHGCDAM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::LCJIAMCDDFL* CallVirtual_BHODBHGCDAM(::RPG::GameCore::AttackDamageType a1) {
        return ::unitysdk::invoke_virtual<::LCJIAMCDDFL*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_EAONACNGONC = ::RPG::AvatarSystem::AvatarPath* (*)(void*, ::RPG::GameCore::AvatarBaseType, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EAONACNGONC { static constexpr ::std::uintptr_t rva = 0x17351390u; static constexpr int slot = 5; static constexpr ::std::string_view name = "EAONACNGONC"; using Fn = Fn_EAONACNGONC; };
    ::RPG::AvatarSystem::AvatarPath* EAONACNGONC(::RPG::GameCore::AvatarBaseType a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPMGNALPHAG_EAONACNGONC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::AvatarPath* (*)(void*, ::RPG::GameCore::AvatarBaseType, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPMGNALPHAG_EAONACNGONC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::RPG::AvatarSystem::AvatarPath* CallVirtual_EAONACNGONC(::RPG::GameCore::AvatarBaseType a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::RPG::AvatarSystem::AvatarPath*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_LEAFDECAGPG = ::RPG::AvatarSystem::AvatarPath* (*)(void*, ::RPG::GameCore::AvatarBaseType, const ::MethodInfo*);
    struct Hook_LEAFDECAGPG { static constexpr ::std::uintptr_t rva = 0x17351400u; static constexpr int slot = 6; static constexpr ::std::string_view name = "LEAFDECAGPG"; using Fn = Fn_LEAFDECAGPG; };
    ::RPG::AvatarSystem::AvatarPath* LEAFDECAGPG(::RPG::GameCore::AvatarBaseType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPMGNALPHAG_LEAFDECAGPG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::AvatarPath* (*)(void*, ::RPG::GameCore::AvatarBaseType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPMGNALPHAG_LEAFDECAGPG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::AvatarSystem::AvatarPath* CallVirtual_LEAFDECAGPG(::RPG::GameCore::AvatarBaseType a1) {
        return ::unitysdk::invoke_virtual<::RPG::AvatarSystem::AvatarPath*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_GHBAOILNBJP = ::RPG::Client::TextID (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GHBAOILNBJP { static constexpr ::std::uintptr_t rva = 0x17351470u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GHBAOILNBJP"; using Fn = Fn_GHBAOILNBJP; };
    ::RPG::Client::TextID GHBAOILNBJP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPMGNALPHAG_GHBAOILNBJP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPMGNALPHAG_GHBAOILNBJP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_GHBAOILNBJP(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FPMGNALPHAG) == 0x28, "FPMGNALPHAG size mismatch");
static_assert(offsetof(FPMGNALPHAG, IHDDOFNEOFM) == 0x10, "FPMGNALPHAG.IHDDOFNEOFM offset mismatch");
static_assert(offsetof(FPMGNALPHAG, ECPGNFAMGBB) == 0x18, "FPMGNALPHAG.ECPGNFAMGBB offset mismatch");
static_assert(offsetof(FPMGNALPHAG, NMOFDCOMEOD) == 0x20, "FPMGNALPHAG.NMOFDCOMEOD offset mismatch");
UNITYSDK_DIAG_POP
