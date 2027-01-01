#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DIAGFGAHHKK_CTOR_OFFSET UNITYSDK_OFFSET(0x109D5EE0)
#define DIAGFGAHHKK_HDHKGACLMAN_OFFSET UNITYSDK_OFFSET(0x109D59A0)
#define DIAGFGAHHKK_NLLPCNDOFMC_OFFSET UNITYSDK_OFFSET(0x109D5CD0)

namespace offsets {
struct DIAGFGAHHKK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56415u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x109D5EE0u;
    static constexpr ::std::uintptr_t kRva_HDHKGACLMAN = 0x109D59A0u;
    static constexpr int kSlot_HDHKGACLMAN = 4;
    static constexpr ::std::uintptr_t kRva_NLLPCNDOFMC = 0x109D5CD0u;
    static constexpr int kSlot_NLLPCNDOFMC = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DIAGFGAHHKK_TypeDefinitionIndex = 56415u;
#pragma pack(push, 1)
class DIAGFGAHHKK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x109D5EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIAGFGAHHKK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIAGFGAHHKK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HDHKGACLMAN = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_HDHKGACLMAN { static constexpr ::std::uintptr_t rva = 0x109D59A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HDHKGACLMAN"; using Fn = Fn_HDHKGACLMAN; };
    ::System::Void HDHKGACLMAN(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIAGFGAHHKK_HDHKGACLMAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIAGFGAHHKK_HDHKGACLMAN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_HDHKGACLMAN(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_NLLPCNDOFMC = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_NLLPCNDOFMC { static constexpr ::std::uintptr_t rva = 0x109D5CD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "NLLPCNDOFMC"; using Fn = Fn_NLLPCNDOFMC; };
    ::System::Void NLLPCNDOFMC(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIAGFGAHHKK_NLLPCNDOFMC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIAGFGAHHKK_NLLPCNDOFMC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_NLLPCNDOFMC(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DIAGFGAHHKK) == 0x10, "DIAGFGAHHKK size mismatch");
UNITYSDK_DIAG_POP
