#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DEHBFNOEMIF_CTOR_OFFSET UNITYSDK_OFFSET(0xFB9B810)
#define DEHBFNOEMIF_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0xFB9B8D0)
#define DEHBFNOEMIF_HGLDMFDHEBF_OFFSET UNITYSDK_OFFSET(0xFB9BA20)

namespace offsets {
struct DEHBFNOEMIF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65357u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MIPFIEOKNAM = 0x10u;
    static constexpr ::std::size_t kField_CEFLLELKFOP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB9B810u;
    static constexpr ::std::uintptr_t kRva_ACMKLFOMPFC = 0xFB9B8D0u;
    static constexpr ::std::uintptr_t kRva_HGLDMFDHEBF = 0xFB9BA20u;
    static constexpr int kSlot_HGLDMFDHEBF = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DEHBFNOEMIF_TypeDefinitionIndex = 65357u;
#pragma pack(push, 1)
class DEHBFNOEMIF : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::IJIMDIILCBF, ::RPG::AvatarSystem::AvatarSkin*>* MIPFIEOKNAM; // 0x10
    ::BEFIOALJIMP* CEFLLELKFOP; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BEFIOALJIMP*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB9B810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BEFIOALJIMP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEHBFNOEMIF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BEFIOALJIMP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEHBFNOEMIF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ACMKLFOMPFC = ::RPG::AvatarSystem::AvatarSkin* (*)(void*, ::IJIMDIILCBF*, const ::MethodInfo*);
    struct Hook_ACMKLFOMPFC { static constexpr ::std::uintptr_t rva = 0xFB9B8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACMKLFOMPFC"; using Fn = Fn_ACMKLFOMPFC; };
    ::RPG::AvatarSystem::AvatarSkin* ACMKLFOMPFC(::IJIMDIILCBF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEHBFNOEMIF_ACMKLFOMPFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::AvatarSkin* (*)(void*, ::IJIMDIILCBF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEHBFNOEMIF_ACMKLFOMPFC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HGLDMFDHEBF = ::RPG::AvatarSystem::AvatarSkin* (*)(void*, ::IJIMDIILCBF*, const ::MethodInfo*);
    struct Hook_HGLDMFDHEBF { static constexpr ::std::uintptr_t rva = 0xFB9BA20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HGLDMFDHEBF"; using Fn = Fn_HGLDMFDHEBF; };
    ::RPG::AvatarSystem::AvatarSkin* HGLDMFDHEBF(::IJIMDIILCBF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEHBFNOEMIF_HGLDMFDHEBF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::AvatarSkin* (*)(void*, ::IJIMDIILCBF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEHBFNOEMIF_HGLDMFDHEBF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::AvatarSystem::AvatarSkin* CallVirtual_HGLDMFDHEBF(::IJIMDIILCBF* a1) {
        return ::unitysdk::invoke_virtual<::RPG::AvatarSystem::AvatarSkin*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DEHBFNOEMIF) == 0x20, "DEHBFNOEMIF size mismatch");
static_assert(offsetof(DEHBFNOEMIF, MIPFIEOKNAM) == 0x10, "DEHBFNOEMIF.MIPFIEOKNAM offset mismatch");
static_assert(offsetof(DEHBFNOEMIF, CEFLLELKFOP) == 0x18, "DEHBFNOEMIF.CEFLLELKFOP offset mismatch");
UNITYSDK_DIAG_POP
