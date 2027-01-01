#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"

#define AHMPJOJCNJA_CTOR_OFFSET UNITYSDK_OFFSET(0xF591B40)
#define AHMPJOJCNJA_LMCEDCHJKFF_OFFSET UNITYSDK_OFFSET(0xF5918D0)
#define AHMPJOJCNJA_EPHPOJNAABH_OFFSET UNITYSDK_OFFSET(0xF591940)
#define AHMPJOJCNJA_JBACAJDGFMD_OFFSET UNITYSDK_OFFSET(0xF5919B0)
#define AHMPJOJCNJA_LCHDEPNMOOF_OFFSET UNITYSDK_OFFSET(0xF591A20)
#define AHMPJOJCNJA_DIHELALOJIM_OFFSET UNITYSDK_OFFSET(0xF591A80)
#define AHMPJOJCNJA_IMLCEFIENLA_OFFSET UNITYSDK_OFFSET(0xF591AD0)
#define AHMPJOJCNJA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF591AF0)

namespace offsets {
struct AHMPJOJCNJA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59895u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CKJJCNCOCKB = 0x18u;
    static constexpr ::std::size_t kField_BBBMGEAKHEB = 0x20u;
    static constexpr ::std::size_t kField_GHBANBOFIOH = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF591B40u;
    static constexpr ::std::uintptr_t kRva_LMCEDCHJKFF = 0xF5918D0u;
    static constexpr ::std::uintptr_t kRva_EPHPOJNAABH = 0xF591940u;
    static constexpr ::std::uintptr_t kRva_JBACAJDGFMD = 0xF5919B0u;
    static constexpr ::std::uintptr_t kRva_LCHDEPNMOOF = 0xF591A20u;
    static constexpr ::std::uintptr_t kRva_DIHELALOJIM = 0xF591A80u;
    static constexpr ::std::uintptr_t kRva_IMLCEFIENLA = 0xF591AD0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF591AF0u;
    static constexpr int kSlot_Dispose = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AHMPJOJCNJA_TypeDefinitionIndex = 59895u;
#pragma pack(push, 1)
class AHMPJOJCNJA : public ::RPG::GameCore::GameComponentBase {
public:
    ::RPG::GameCore::AdventureCharacterConfig* CKJJCNCOCKB; // 0x18
    ::RPG::AvatarSystem::IAvatar* BBBMGEAKHEB; // 0x20
    ::System::UInt32 GHBANBOFIOH; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF591B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHMPJOJCNJA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHMPJOJCNJA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LMCEDCHJKFF = ::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LMCEDCHJKFF { static constexpr ::std::uintptr_t rva = 0xF5918D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMCEDCHJKFF"; using Fn = Fn_LMCEDCHJKFF; };
    ::System::Void LMCEDCHJKFF(::RPG::AvatarSystem::IAvatar* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHMPJOJCNJA_LMCEDCHJKFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHMPJOJCNJA_LMCEDCHJKFF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EPHPOJNAABH = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_EPHPOJNAABH { static constexpr ::std::uintptr_t rva = 0xF591940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPHPOJNAABH"; using Fn = Fn_EPHPOJNAABH; };
    ::System::UInt32 EPHPOJNAABH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHMPJOJCNJA_EPHPOJNAABH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHMPJOJCNJA_EPHPOJNAABH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JBACAJDGFMD = ::RPG::Client::IAvatarSkinData* (*)(void*, const ::MethodInfo*);
    struct Hook_JBACAJDGFMD { static constexpr ::std::uintptr_t rva = 0xF5919B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBACAJDGFMD"; using Fn = Fn_JBACAJDGFMD; };
    ::RPG::Client::IAvatarSkinData* JBACAJDGFMD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHMPJOJCNJA_JBACAJDGFMD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IAvatarSkinData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHMPJOJCNJA_JBACAJDGFMD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LCHDEPNMOOF = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_LCHDEPNMOOF { static constexpr ::std::uintptr_t rva = 0xF591A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCHDEPNMOOF"; using Fn = Fn_LCHDEPNMOOF; };
    ::System::String* LCHDEPNMOOF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHMPJOJCNJA_LCHDEPNMOOF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHMPJOJCNJA_LCHDEPNMOOF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DIHELALOJIM = ::RPG::GameCore::BodySize (*)(void*, const ::MethodInfo*);
    struct Hook_DIHELALOJIM { static constexpr ::std::uintptr_t rva = 0xF591A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIHELALOJIM"; using Fn = Fn_DIHELALOJIM; };
    ::RPG::GameCore::BodySize DIHELALOJIM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHMPJOJCNJA_DIHELALOJIM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BodySize (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHMPJOJCNJA_DIHELALOJIM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IMLCEFIENLA = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_IMLCEFIENLA { static constexpr ::std::uintptr_t rva = 0xF591AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMLCEFIENLA"; using Fn = Fn_IMLCEFIENLA; };
    ::System::String* IMLCEFIENLA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHMPJOJCNJA_IMLCEFIENLA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHMPJOJCNJA_IMLCEFIENLA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF591AF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHMPJOJCNJA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHMPJOJCNJA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AHMPJOJCNJA) == 0x30, "AHMPJOJCNJA size mismatch");
static_assert(offsetof(AHMPJOJCNJA, CKJJCNCOCKB) == 0x18, "AHMPJOJCNJA.CKJJCNCOCKB offset mismatch");
static_assert(offsetof(AHMPJOJCNJA, BBBMGEAKHEB) == 0x20, "AHMPJOJCNJA.BBBMGEAKHEB offset mismatch");
static_assert(offsetof(AHMPJOJCNJA, GHBANBOFIOH) == 0x28, "AHMPJOJCNJA.GHBANBOFIOH offset mismatch");
UNITYSDK_DIAG_POP
