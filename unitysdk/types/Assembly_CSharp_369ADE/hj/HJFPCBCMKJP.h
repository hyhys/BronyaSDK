#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HJFPCBCMKJP_CTOR_OFFSET UNITYSDK_OFFSET(0x177EC520)
#define HJFPCBCMKJP_CCTOR_OFFSET UNITYSDK_OFFSET(0x177ED500)
#define HJFPCBCMKJP_TICK_OFFSET UNITYSDK_OFFSET(0x177EC640)
#define HJFPCBCMKJP_DISPOSE_OFFSET UNITYSDK_OFFSET(0x177ECB80)
#define HJFPCBCMKJP_JMEMLOMFOFE_OFFSET UNITYSDK_OFFSET(0x177ECDC0)
#define HJFPCBCMKJP_AHNEBBAONDG_OFFSET UNITYSDK_OFFSET(0x177ECE10)
#define HJFPCBCMKJP_FPNKGECHCEN_OFFSET UNITYSDK_OFFSET(0x177EC6A0)
#define HJFPCBCMKJP_DOKGOKCOOCJ_OFFSET UNITYSDK_OFFSET(0x177ED3E0)
#define HJFPCBCMKJP_MNDMOLBCKBI_OFFSET UNITYSDK_OFFSET(0x177ED490)

namespace offsets {
struct HJFPCBCMKJP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71432u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IMMBMILPPFB = 0x10u;
    static constexpr ::std::size_t kField_EHEHGMDHNGP = 0x18u;
    static constexpr ::std::size_t kField_OGGKEINNCFD = 0x20u;
    static constexpr ::std::size_t kField_DPPOMJHENPM = 0x28u;
    static constexpr ::std::size_t kField_EKJCECJEIFP = 0x30u;
    static constexpr ::std::size_t kField_PODMJJANGML = 0x38u;
    static constexpr ::std::size_t kField_FFDNCNPILJP = 0x40u;
    static constexpr ::std::uint32_t kStatic_PFMGGKEBLCC = 0xEB20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x177EC520u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x177ED500u;
    static constexpr ::std::uintptr_t kRva_Tick = 0x177EC640u;
    static constexpr int kSlot_Tick = 4;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x177ECB80u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_JMEMLOMFOFE = 0x177ECDC0u;
    static constexpr ::std::uintptr_t kRva_AHNEBBAONDG = 0x177ECE10u;
    static constexpr ::std::uintptr_t kRva_FPNKGECHCEN = 0x177EC6A0u;
    static constexpr ::std::uintptr_t kRva_DOKGOKCOOCJ = 0x177ED3E0u;
    static constexpr ::std::uintptr_t kRva_MNDMOLBCKBI = 0x177ED490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HJFPCBCMKJP_TypeDefinitionIndex = 71432u;
#pragma pack(push, 1)
class HJFPCBCMKJP : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameWorld* IMMBMILPPFB; // 0x10
    ::Il2CppList<::RPG::GameCore::GameEntity*>* EHEHGMDHNGP; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::GameEntity*>* OGGKEINNCFD; // 0x20
    ::Il2CppList<::RPG::GameCore::GameEntity*>* DPPOMJHENPM; // 0x28
    ::Il2CppList<::RPG::GameCore::GameEntity*>* EKJCECJEIFP; // 0x30
    ::Il2CppList<::RPG::GameCore::GameEntity*>* PODMJJANGML; // 0x38
    ::System::Boolean FFDNCNPILJP; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Single* StaticGet_PFMGGKEBLCC() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(HJFPCBCMKJP_TypeDefinitionIndex, 0xEB20u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameWorld*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x177EC520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameWorld* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJFPCBCMKJP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameWorld*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJFPCBCMKJP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x177ED500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJFPCBCMKJP_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJFPCBCMKJP_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x177EC640u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJFPCBCMKJP_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJFPCBCMKJP_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x177ECB80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJFPCBCMKJP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJFPCBCMKJP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_JMEMLOMFOFE = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JMEMLOMFOFE { static constexpr ::std::uintptr_t rva = 0x177ECDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMEMLOMFOFE"; using Fn = Fn_JMEMLOMFOFE; };
    ::System::Void JMEMLOMFOFE(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJFPCBCMKJP_JMEMLOMFOFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJFPCBCMKJP_JMEMLOMFOFE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AHNEBBAONDG = ::System::Void (*)(void*, ::System::Boolean, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::System::Single, const ::MethodInfo*);
    struct Hook_AHNEBBAONDG { static constexpr ::std::uintptr_t rva = 0x177ECE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHNEBBAONDG"; using Fn = Fn_AHNEBBAONDG; };
    ::System::Void AHNEBBAONDG(::System::Boolean a1, ::Il2CppList<::RPG::GameCore::GameEntity*>* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJFPCBCMKJP_AHNEBBAONDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJFPCBCMKJP_AHNEBBAONDG_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FPNKGECHCEN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FPNKGECHCEN { static constexpr ::std::uintptr_t rva = 0x177EC6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPNKGECHCEN"; using Fn = Fn_FPNKGECHCEN; };
    ::System::Void FPNKGECHCEN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJFPCBCMKJP_FPNKGECHCEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJFPCBCMKJP_FPNKGECHCEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DOKGOKCOOCJ = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_DOKGOKCOOCJ { static constexpr ::std::uintptr_t rva = 0x177ED3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOKGOKCOOCJ"; using Fn = Fn_DOKGOKCOOCJ; };
    ::System::Void DOKGOKCOOCJ(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJFPCBCMKJP_DOKGOKCOOCJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJFPCBCMKJP_DOKGOKCOOCJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MNDMOLBCKBI = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_MNDMOLBCKBI { static constexpr ::std::uintptr_t rva = 0x177ED490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNDMOLBCKBI"; using Fn = Fn_MNDMOLBCKBI; };
    ::System::Void MNDMOLBCKBI(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJFPCBCMKJP_MNDMOLBCKBI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJFPCBCMKJP_MNDMOLBCKBI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HJFPCBCMKJP) == 0x48, "HJFPCBCMKJP size mismatch");
static_assert(offsetof(HJFPCBCMKJP, IMMBMILPPFB) == 0x10, "HJFPCBCMKJP.IMMBMILPPFB offset mismatch");
static_assert(offsetof(HJFPCBCMKJP, EHEHGMDHNGP) == 0x18, "HJFPCBCMKJP.EHEHGMDHNGP offset mismatch");
static_assert(offsetof(HJFPCBCMKJP, OGGKEINNCFD) == 0x20, "HJFPCBCMKJP.OGGKEINNCFD offset mismatch");
static_assert(offsetof(HJFPCBCMKJP, DPPOMJHENPM) == 0x28, "HJFPCBCMKJP.DPPOMJHENPM offset mismatch");
static_assert(offsetof(HJFPCBCMKJP, EKJCECJEIFP) == 0x30, "HJFPCBCMKJP.EKJCECJEIFP offset mismatch");
static_assert(offsetof(HJFPCBCMKJP, PODMJJANGML) == 0x38, "HJFPCBCMKJP.PODMJJANGML offset mismatch");
static_assert(offsetof(HJFPCBCMKJP, FFDNCNPILJP) == 0x40, "HJFPCBCMKJP.FFDNCNPILJP offset mismatch");
UNITYSDK_DIAG_POP
