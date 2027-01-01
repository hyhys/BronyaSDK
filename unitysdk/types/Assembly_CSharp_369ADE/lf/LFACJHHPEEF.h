#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LFACJHHPEEF_CTOR_OFFSET UNITYSDK_OFFSET(0xC642D50)
#define LFACJHHPEEF_DGJLPOLHKLN_OFFSET UNITYSDK_OFFSET(0xC642D70)
#define LFACJHHPEEF_DJPOOEOFGFF_OFFSET UNITYSDK_OFFSET(0xC643030)
#define LFACJHHPEEF_HKKPPEKIIEJ_OFFSET UNITYSDK_OFFSET(0xC642F30)
#define LFACJHHPEEF_FOIEPBGNABP_OFFSET UNITYSDK_OFFSET(0xC642FB0)

namespace offsets {
struct LFACJHHPEEF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85932u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LIIFJAEMFDP = 0x10u;
    static constexpr ::std::size_t kField_MOHKEEEHFOB = 0x18u;
    static constexpr ::std::size_t kField_CKHDGEHELHN = 0x20u;
    static constexpr ::std::size_t kField_DADFMAKONCJ = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC642D50u;
    static constexpr ::std::uintptr_t kRva_DGJLPOLHKLN = 0xC642D70u;
    static constexpr ::std::uintptr_t kRva_DJPOOEOFGFF = 0xC643030u;
    static constexpr ::std::uintptr_t kRva_HKKPPEKIIEJ = 0xC642F30u;
    static constexpr ::std::uintptr_t kRva_FOIEPBGNABP = 0xC642FB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LFACJHHPEEF_TypeDefinitionIndex = 85932u;
#pragma pack(push, 1)
class LFACJHHPEEF : public ::Il2CppObject {
public:
    ::ICONDBACCHJ* LIIFJAEMFDP; // 0x10
    ::AJHEFPNNKKC* MOHKEEEHFOB; // 0x18
    ::KNOOGHJPPBL* CKHDGEHELHN; // 0x20
    ::RPG::Client::FateRin::Logging::ILoggerFactory* DADFMAKONCJ; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::KNOOGHJPPBL*, ::ICONDBACCHJ*, ::AJHEFPNNKKC*, ::RPG::Client::FateRin::Logging::ILoggerFactory*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC642D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::KNOOGHJPPBL* a1, ::ICONDBACCHJ* a2, ::AJHEFPNNKKC* a3, ::RPG::Client::FateRin::Logging::ILoggerFactory* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFACJHHPEEF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KNOOGHJPPBL*, ::ICONDBACCHJ*, ::AJHEFPNNKKC*, ::RPG::Client::FateRin::Logging::ILoggerFactory*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFACJHHPEEF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DGJLPOLHKLN = ::RPG::AvatarSystem::IAvatar* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DGJLPOLHKLN { static constexpr ::std::uintptr_t rva = 0xC642D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGJLPOLHKLN"; using Fn = Fn_DGJLPOLHKLN; };
    ::RPG::AvatarSystem::IAvatar* DGJLPOLHKLN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFACJHHPEEF_DGJLPOLHKLN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFACJHHPEEF_DGJLPOLHKLN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DJPOOEOFGFF = ::RPG::AvatarSystem::IAvatar* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DJPOOEOFGFF { static constexpr ::std::uintptr_t rva = 0xC643030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJPOOEOFGFF"; using Fn = Fn_DJPOOEOFGFF; };
    ::RPG::AvatarSystem::IAvatar* DJPOOEOFGFF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFACJHHPEEF_DJPOOEOFGFF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFACJHHPEEF_DJPOOEOFGFF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HKKPPEKIIEJ = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HKKPPEKIIEJ { static constexpr ::std::uintptr_t rva = 0xC642F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKKPPEKIIEJ"; using Fn = Fn_HKKPPEKIIEJ; };
    ::System::UInt32 HKKPPEKIIEJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFACJHHPEEF_HKKPPEKIIEJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFACJHHPEEF_HKKPPEKIIEJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FOIEPBGNABP = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FOIEPBGNABP { static constexpr ::std::uintptr_t rva = 0xC642FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOIEPBGNABP"; using Fn = Fn_FOIEPBGNABP; };
    ::System::UInt32 FOIEPBGNABP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFACJHHPEEF_FOIEPBGNABP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFACJHHPEEF_FOIEPBGNABP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LFACJHHPEEF) == 0x30, "LFACJHHPEEF size mismatch");
static_assert(offsetof(LFACJHHPEEF, LIIFJAEMFDP) == 0x10, "LFACJHHPEEF.LIIFJAEMFDP offset mismatch");
static_assert(offsetof(LFACJHHPEEF, MOHKEEEHFOB) == 0x18, "LFACJHHPEEF.MOHKEEEHFOB offset mismatch");
static_assert(offsetof(LFACJHHPEEF, CKHDGEHELHN) == 0x20, "LFACJHHPEEF.CKHDGEHELHN offset mismatch");
static_assert(offsetof(LFACJHHPEEF, DADFMAKONCJ) == 0x28, "LFACJHHPEEF.DADFMAKONCJ offset mismatch");
UNITYSDK_DIAG_POP
