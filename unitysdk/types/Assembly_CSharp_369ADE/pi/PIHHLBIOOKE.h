#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PIHHLBIOOKE_CTOR_OFFSET UNITYSDK_OFFSET(0xD3A6C90)
#define PIHHLBIOOKE_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xD3A6C20)
#define PIHHLBIOOKE_GCBPLGBAOCH_OFFSET UNITYSDK_OFFSET(0xD3A6CA0)
#define PIHHLBIOOKE_HINPHILFFLB_OFFSET UNITYSDK_OFFSET(0xD3A6CF0)

namespace offsets {
struct PIHHLBIOOKE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75311u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KAKEIDJDNHJ = 0x10u;
    static constexpr ::std::size_t kField_MMCJKLFGIMB = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3A6C90u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xD3A6C20u;
    static constexpr ::std::uintptr_t kRva_GCBPLGBAOCH = 0xD3A6CA0u;
    static constexpr ::std::uintptr_t kRva_HINPHILFFLB = 0xD3A6CF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PIHHLBIOOKE_TypeDefinitionIndex = 75311u;
#pragma pack(push, 1)
class PIHHLBIOOKE : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* KAKEIDJDNHJ; // 0x10
    ::CLKHCMABFLO* MMCJKLFGIMB; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3A6C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIHHLBIOOKE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIHHLBIOOKE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::PIHHLBIOOKE* (*)(::CLKHCMABFLO*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xD3A6C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::PIHHLBIOOKE* BPLPBPMEODA(::CLKHCMABFLO* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIHHLBIOOKE_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PIHHLBIOOKE* (*)(::CLKHCMABFLO*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIHHLBIOOKE_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GCBPLGBAOCH = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GCBPLGBAOCH { static constexpr ::std::uintptr_t rva = 0xD3A6CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCBPLGBAOCH"; using Fn = Fn_GCBPLGBAOCH; };
    ::System::Void GCBPLGBAOCH(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIHHLBIOOKE_GCBPLGBAOCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIHHLBIOOKE_GCBPLGBAOCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HINPHILFFLB = ::EANJILGOKBE* (*)(void*, const ::MethodInfo*);
    struct Hook_HINPHILFFLB { static constexpr ::std::uintptr_t rva = 0xD3A6CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HINPHILFFLB"; using Fn = Fn_HINPHILFFLB; };
    ::EANJILGOKBE* HINPHILFFLB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIHHLBIOOKE_HINPHILFFLB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EANJILGOKBE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIHHLBIOOKE_HINPHILFFLB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PIHHLBIOOKE) == 0x20, "PIHHLBIOOKE size mismatch");
static_assert(offsetof(PIHHLBIOOKE, KAKEIDJDNHJ) == 0x10, "PIHHLBIOOKE.KAKEIDJDNHJ offset mismatch");
static_assert(offsetof(PIHHLBIOOKE, MMCJKLFGIMB) == 0x18, "PIHHLBIOOKE.MMCJKLFGIMB offset mismatch");
UNITYSDK_DIAG_POP
