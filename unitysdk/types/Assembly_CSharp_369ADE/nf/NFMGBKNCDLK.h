#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NFMGBKNCDLK_CTOR_OFFSET UNITYSDK_OFFSET(0xCC1B560)
#define NFMGBKNCDLK_PAMKOLICNOL_OFFSET UNITYSDK_OFFSET(0xCC1B630)

namespace offsets {
struct NFMGBKNCDLK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68383u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IAFNNMFIMOI = 0x10u;
    static constexpr ::std::size_t kField_LBNBPMIFDHI = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC1B560u;
    static constexpr ::std::uintptr_t kRva_PAMKOLICNOL = 0xCC1B630u;
    static constexpr int kSlot_PAMKOLICNOL = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NFMGBKNCDLK_TypeDefinitionIndex = 68383u;
#pragma pack(push, 1)
class NFMGBKNCDLK : public ::Il2CppObject {
public:
    ::CIEEHMBGEIF* IAFNNMFIMOI; // 0x10
    ::RPG::Client::GridFightTraitElationLaughPointEffect* LBNBPMIFDHI; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::GridFightTraitElationLaughPointEffect*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC1B560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::GridFightTraitElationLaughPointEffect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFMGBKNCDLK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightTraitElationLaughPointEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFMGBKNCDLK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PAMKOLICNOL = ::OFAKEFLLHNP* (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*);
    struct Hook_PAMKOLICNOL { static constexpr ::std::uintptr_t rva = 0xCC1B630u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PAMKOLICNOL"; using Fn = Fn_PAMKOLICNOL; };
    ::OFAKEFLLHNP* PAMKOLICNOL(::RPG::GameCore::AvatarPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFMGBKNCDLK_PAMKOLICNOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OFAKEFLLHNP* (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFMGBKNCDLK_PAMKOLICNOL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::OFAKEFLLHNP* CallVirtual_PAMKOLICNOL(::RPG::GameCore::AvatarPropertyType a1) {
        return ::unitysdk::invoke_virtual<::OFAKEFLLHNP*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NFMGBKNCDLK) == 0x20, "NFMGBKNCDLK size mismatch");
static_assert(offsetof(NFMGBKNCDLK, IAFNNMFIMOI) == 0x10, "NFMGBKNCDLK.IAFNNMFIMOI offset mismatch");
static_assert(offsetof(NFMGBKNCDLK, LBNBPMIFDHI) == 0x18, "NFMGBKNCDLK.LBNBPMIFDHI offset mismatch");
UNITYSDK_DIAG_POP
