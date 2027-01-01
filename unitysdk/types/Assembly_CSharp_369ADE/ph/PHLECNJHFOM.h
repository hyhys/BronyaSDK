#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PHLECNJHFOM_CTOR_OFFSET UNITYSDK_OFFSET(0xD3972E0)
#define PHLECNJHFOM_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xD397290)
#define PHLECNJHFOM_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xD3972F0)

namespace offsets {
struct PHLECNJHFOM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65148u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BPJMOAEDGOM = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3972E0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xD397290u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xD3972F0u;
    static constexpr int kSlot_PAGKOAEOLKA = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PHLECNJHFOM_TypeDefinitionIndex = 65148u;
#pragma pack(push, 1)
class PHLECNJHFOM : public ::Il2CppObject {
public:
    ::RPG::Client::RoguePickAvatarInfo* BPJMOAEDGOM; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::RoguePickAvatarInfo*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3972E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::RoguePickAvatarInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHLECNJHFOM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RoguePickAvatarInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHLECNJHFOM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::PHLECNJHFOM* (*)(::RPG::Client::RoguePickAvatarInfo*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xD397290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::PHLECNJHFOM* BPLPBPMEODA(::RPG::Client::RoguePickAvatarInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHLECNJHFOM_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PHLECNJHFOM* (*)(::RPG::Client::RoguePickAvatarInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHLECNJHFOM_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xD3972F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::Il2CppList<::RPG::AvatarSystem::IAvatar*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHLECNJHFOM_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHLECNJHFOM_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PAGKOAEOLKA(::Il2CppList<::RPG::AvatarSystem::IAvatar*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PHLECNJHFOM) == 0x18, "PHLECNJHFOM size mismatch");
static_assert(offsetof(PHLECNJHFOM, BPJMOAEDGOM) == 0x10, "PHLECNJHFOM.BPJMOAEDGOM offset mismatch");
UNITYSDK_DIAG_POP
