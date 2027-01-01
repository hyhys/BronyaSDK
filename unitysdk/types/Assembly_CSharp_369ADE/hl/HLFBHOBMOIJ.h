#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HLFBHOBMOIJ_CTOR_OFFSET UNITYSDK_OFFSET(0x17834600)
#define HLFBHOBMOIJ_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x17834650)
#define HLFBHOBMOIJ_GCEKIMKEBDC_OFFSET UNITYSDK_OFFSET(0x17834D60)
#define HLFBHOBMOIJ_DHEJNJPHKOE_OFFSET UNITYSDK_OFFSET(0x17834ED0)

namespace offsets {
struct HLFBHOBMOIJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65303u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KAFJPAPINMP = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17834600u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x17834650u;
    static constexpr ::std::uintptr_t kRva_GCEKIMKEBDC = 0x17834D60u;
    static constexpr ::std::uintptr_t kRva_DHEJNJPHKOE = 0x17834ED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HLFBHOBMOIJ_TypeDefinitionIndex = 65303u;
#pragma pack(push, 1)
class HLFBHOBMOIJ : public ::Il2CppObject {
public:
    ::OKEPDOHEGME* KAFJPAPINMP; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OKEPDOHEGME*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17834600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OKEPDOHEGME* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLFBHOBMOIJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OKEPDOHEGME*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLFBHOBMOIJ_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::LBNENBNFPAD* (*)(void*, ::HHGEPOFOLMB**, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x17834650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::LBNENBNFPAD* BPLPBPMEODA(::HHGEPOFOLMB** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLFBHOBMOIJ_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LBNENBNFPAD* (*)(void*, ::HHGEPOFOLMB**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLFBHOBMOIJ_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GCEKIMKEBDC = ::LCJIAMCDDFL* (*)(::RPG::GameCore::AttackDamageType, const ::MethodInfo*);
    struct Hook_GCEKIMKEBDC { static constexpr ::std::uintptr_t rva = 0x17834D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCEKIMKEBDC"; using Fn = Fn_GCEKIMKEBDC; };
    static ::LCJIAMCDDFL* GCEKIMKEBDC(::RPG::GameCore::AttackDamageType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLFBHOBMOIJ_GCEKIMKEBDC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LCJIAMCDDFL* (*)(::RPG::GameCore::AttackDamageType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLFBHOBMOIJ_GCEKIMKEBDC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DHEJNJPHKOE = ::RPG::AvatarSystem::AvatarPath* (*)(::RPG::GameCore::AvatarBaseType, const ::MethodInfo*);
    struct Hook_DHEJNJPHKOE { static constexpr ::std::uintptr_t rva = 0x17834ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHEJNJPHKOE"; using Fn = Fn_DHEJNJPHKOE; };
    static ::RPG::AvatarSystem::AvatarPath* DHEJNJPHKOE(::RPG::GameCore::AvatarBaseType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLFBHOBMOIJ_DHEJNJPHKOE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::AvatarPath* (*)(::RPG::GameCore::AvatarBaseType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLFBHOBMOIJ_DHEJNJPHKOE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HLFBHOBMOIJ) == 0x18, "HLFBHOBMOIJ size mismatch");
static_assert(offsetof(HLFBHOBMOIJ, KAFJPAPINMP) == 0x10, "HLFBHOBMOIJ.KAFJPAPINMP offset mismatch");
UNITYSDK_DIAG_POP
