#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DFKLDJIBPAN_CTOR_OFFSET UNITYSDK_OFFSET(0xFE1D9A0)
#define DFKLDJIBPAN_MOKHFPHKAMI_OFFSET UNITYSDK_OFFSET(0xFE1DA80)
#define DFKLDJIBPAN_PAMKOLICNOL_OFFSET UNITYSDK_OFFSET(0xFE1E170)

namespace offsets {
struct DFKLDJIBPAN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68363u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IAFNNMFIMOI = 0x10u;
    static constexpr ::std::size_t kField_GFCOCDCKNLD = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE1D9A0u;
    static constexpr ::std::uintptr_t kRva_MOKHFPHKAMI = 0xFE1DA80u;
    static constexpr ::std::uintptr_t kRva_PAMKOLICNOL = 0xFE1E170u;
    static constexpr int kSlot_PAMKOLICNOL = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DFKLDJIBPAN_TypeDefinitionIndex = 68363u;
#pragma pack(push, 1)
class DFKLDJIBPAN : public ::Il2CppObject {
public:
    ::CIEEHMBGEIF* IAFNNMFIMOI; // 0x10
    ::RPG::Client::GridFightElationTraitEquipComponent* GFCOCDCKNLD; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::GridFightElationTraitEquipComponent*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE1D9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::GridFightElationTraitEquipComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFKLDJIBPAN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightElationTraitEquipComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFKLDJIBPAN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MOKHFPHKAMI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MOKHFPHKAMI { static constexpr ::std::uintptr_t rva = 0xFE1DA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOKHFPHKAMI"; using Fn = Fn_MOKHFPHKAMI; };
    ::System::Void MOKHFPHKAMI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFKLDJIBPAN_MOKHFPHKAMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFKLDJIBPAN_MOKHFPHKAMI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PAMKOLICNOL = ::OFAKEFLLHNP* (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*);
    struct Hook_PAMKOLICNOL { static constexpr ::std::uintptr_t rva = 0xFE1E170u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PAMKOLICNOL"; using Fn = Fn_PAMKOLICNOL; };
    ::OFAKEFLLHNP* PAMKOLICNOL(::RPG::GameCore::AvatarPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFKLDJIBPAN_PAMKOLICNOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OFAKEFLLHNP* (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFKLDJIBPAN_PAMKOLICNOL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::OFAKEFLLHNP* CallVirtual_PAMKOLICNOL(::RPG::GameCore::AvatarPropertyType a1) {
        return ::unitysdk::invoke_virtual<::OFAKEFLLHNP*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DFKLDJIBPAN) == 0x20, "DFKLDJIBPAN size mismatch");
static_assert(offsetof(DFKLDJIBPAN, IAFNNMFIMOI) == 0x10, "DFKLDJIBPAN.IAFNNMFIMOI offset mismatch");
static_assert(offsetof(DFKLDJIBPAN, GFCOCDCKNLD) == 0x18, "DFKLDJIBPAN.GFCOCDCKNLD offset mismatch");
UNITYSDK_DIAG_POP
