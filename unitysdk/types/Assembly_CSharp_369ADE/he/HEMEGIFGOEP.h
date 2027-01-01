#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HEMEGIFGOEP_CTOR_OFFSET UNITYSDK_OFFSET(0x177103E0)
#define HEMEGIFGOEP_ANALOEDDDHD_OFFSET UNITYSDK_OFFSET(0x177102E0)
#define HEMEGIFGOEP_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x17710350)

namespace offsets {
struct HEMEGIFGOEP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65239u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BBBMGEAKHEB = 0x10u;
    static constexpr ::std::size_t kField_APPIHABBCGK = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x177103E0u;
    static constexpr ::std::uintptr_t kRva_ANALOEDDDHD = 0x177102E0u;
    static constexpr int kSlot_ANALOEDDDHD = 4;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x17710350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEMEGIFGOEP_TypeDefinitionIndex = 65239u;
#pragma pack(push, 1)
class HEMEGIFGOEP : public ::Il2CppObject {
public:
    ::RPG::AvatarSystem::IAvatar* BBBMGEAKHEB; // 0x10
    ::RPG::GameCore::AvatarRowData* APPIHABBCGK; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x177103E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEMEGIFGOEP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEMEGIFGOEP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ANALOEDDDHD = ::RPG::GameCore::AvatarRowData* (*)(void*, const ::MethodInfo*);
    struct Hook_ANALOEDDDHD { static constexpr ::std::uintptr_t rva = 0x177102E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ANALOEDDDHD"; using Fn = Fn_ANALOEDDDHD; };
    ::RPG::GameCore::AvatarRowData* ANALOEDDDHD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEMEGIFGOEP_ANALOEDDDHD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AvatarRowData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEMEGIFGOEP_ANALOEDDDHD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::AvatarRowData* CallVirtual_ANALOEDDDHD() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::AvatarRowData*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x17710350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEMEGIFGOEP_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEMEGIFGOEP_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEMEGIFGOEP) == 0x20, "HEMEGIFGOEP size mismatch");
static_assert(offsetof(HEMEGIFGOEP, BBBMGEAKHEB) == 0x10, "HEMEGIFGOEP.BBBMGEAKHEB offset mismatch");
static_assert(offsetof(HEMEGIFGOEP, APPIHABBCGK) == 0x18, "HEMEGIFGOEP.APPIHABBCGK offset mismatch");
UNITYSDK_DIAG_POP
