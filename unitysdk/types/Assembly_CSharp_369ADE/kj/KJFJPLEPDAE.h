#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"

#define KJFJPLEPDAE_CTOR_OFFSET UNITYSDK_OFFSET(0xC3DAD60)
#define KJFJPLEPDAE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC3DA3F0)
#define KJFJPLEPDAE_LMCEDCHJKFF_OFFSET UNITYSDK_OFFSET(0xC3DA440)
#define KJFJPLEPDAE_ONMODELARTLOADED_OFFSET UNITYSDK_OFFSET(0xC3DA4C0)
#define KJFJPLEPDAE_ONMODELARTUNLOADED_OFFSET UNITYSDK_OFFSET(0xC3DA760)
#define KJFJPLEPDAE_CEIONHPDNDP_OFFSET UNITYSDK_OFFSET(0xC3DA680)
#define KJFJPLEPDAE_LPJMDKIBPCG_OFFSET UNITYSDK_OFFSET(0xC3DA7A0)
#define KJFJPLEPDAE_EOBPGFDIGOC_OFFSET UNITYSDK_OFFSET(0xC3DABD0)
#define KJFJPLEPDAE_APAJMCAAPEJ_OFFSET UNITYSDK_OFFSET(0xC3DAC90)
#define KJFJPLEPDAE_FMBHJKEDLFC_OFFSET UNITYSDK_OFFSET(0xC3DA6E0)
#define KJFJPLEPDAE_BCLNCJPAKAH_OFFSET UNITYSDK_OFFSET(0xC3DAD00)

namespace offsets {
struct KJFJPLEPDAE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59357u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CPIIOIPAAKK = 0x18u;
    static constexpr ::std::size_t kField_OFGPBOKLGJJ = 0x20u;
    static constexpr ::std::size_t kField_DKLLIKCJMGH = 0x28u;
    static constexpr ::std::size_t kField_JDMMAAEKFIL = 0x30u;
    static constexpr ::std::size_t kField_MCPGGJGKLGK = 0x38u;
    static constexpr ::std::size_t kField_KPEGOFGDPEA = 0x39u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3DAD60u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC3DA3F0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_LMCEDCHJKFF = 0xC3DA440u;
    static constexpr ::std::uintptr_t kRva_OnModelArtLoaded = 0xC3DA4C0u;
    static constexpr int kSlot_OnModelArtLoaded = 10;
    static constexpr ::std::uintptr_t kRva_OnModelArtUnloaded = 0xC3DA760u;
    static constexpr int kSlot_OnModelArtUnloaded = 11;
    static constexpr ::std::uintptr_t kRva_CEIONHPDNDP = 0xC3DA680u;
    static constexpr ::std::uintptr_t kRva_LPJMDKIBPCG = 0xC3DA7A0u;
    static constexpr ::std::uintptr_t kRva_EOBPGFDIGOC = 0xC3DABD0u;
    static constexpr ::std::uintptr_t kRva_APAJMCAAPEJ = 0xC3DAC90u;
    static constexpr ::std::uintptr_t kRva_FMBHJKEDLFC = 0xC3DA6E0u;
    static constexpr ::std::uintptr_t kRva_BCLNCJPAKAH = 0xC3DAD00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KJFJPLEPDAE_TypeDefinitionIndex = 59357u;
#pragma pack(push, 1)
class KJFJPLEPDAE : public ::RPG::GameCore::GameComponentBase {
public:
    ::RPG::GameCore::AdventureCharacterController* CPIIOIPAAKK; // 0x18
    ::RPG::GameCore::CharacterModelComponent* OFGPBOKLGJJ; // 0x20
    ::System::Action* DKLLIKCJMGH; // 0x28
    ::std::uint8_t JDMMAAEKFIL[0x8]; // 0x30 (opaque: System.Nullable<RPG.GameCore.EAdventureAppearMode>)
    ::System::Boolean MCPGGJGKLGK; // 0x38
    ::System::Boolean KPEGOFGDPEA; // 0x39
    ::std::uint8_t _tail_pad_0x3A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3DAD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJFJPLEPDAE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJFJPLEPDAE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC3DA3F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJFJPLEPDAE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJFJPLEPDAE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_LMCEDCHJKFF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LMCEDCHJKFF { static constexpr ::std::uintptr_t rva = 0xC3DA440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMCEDCHJKFF"; using Fn = Fn_LMCEDCHJKFF; };
    ::System::Void LMCEDCHJKFF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJFJPLEPDAE_LMCEDCHJKFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJFJPLEPDAE_LMCEDCHJKFF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnModelArtLoaded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnModelArtLoaded { static constexpr ::std::uintptr_t rva = 0xC3DA4C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnModelArtLoaded"; using Fn = Fn_OnModelArtLoaded; };
    ::System::Void OnModelArtLoaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJFJPLEPDAE_ONMODELARTLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJFJPLEPDAE_ONMODELARTLOADED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnModelArtLoaded() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OnModelArtUnloaded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnModelArtUnloaded { static constexpr ::std::uintptr_t rva = 0xC3DA760u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OnModelArtUnloaded"; using Fn = Fn_OnModelArtUnloaded; };
    ::System::Void OnModelArtUnloaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJFJPLEPDAE_ONMODELARTUNLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJFJPLEPDAE_ONMODELARTUNLOADED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnModelArtUnloaded() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_CEIONHPDNDP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CEIONHPDNDP { static constexpr ::std::uintptr_t rva = 0xC3DA680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEIONHPDNDP"; using Fn = Fn_CEIONHPDNDP; };
    ::System::Boolean CEIONHPDNDP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJFJPLEPDAE_CEIONHPDNDP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJFJPLEPDAE_CEIONHPDNDP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LPJMDKIBPCG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LPJMDKIBPCG { static constexpr ::std::uintptr_t rva = 0xC3DA7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPJMDKIBPCG"; using Fn = Fn_LPJMDKIBPCG; };
    ::System::Void LPJMDKIBPCG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJFJPLEPDAE_LPJMDKIBPCG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJFJPLEPDAE_LPJMDKIBPCG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EOBPGFDIGOC = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_EOBPGFDIGOC { static constexpr ::std::uintptr_t rva = 0xC3DABD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOBPGFDIGOC"; using Fn = Fn_EOBPGFDIGOC; };
    ::System::Void EOBPGFDIGOC(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJFJPLEPDAE_EOBPGFDIGOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJFJPLEPDAE_EOBPGFDIGOC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_APAJMCAAPEJ = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_APAJMCAAPEJ { static constexpr ::std::uintptr_t rva = 0xC3DAC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APAJMCAAPEJ"; using Fn = Fn_APAJMCAAPEJ; };
    ::System::Void APAJMCAAPEJ(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJFJPLEPDAE_APAJMCAAPEJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJFJPLEPDAE_APAJMCAAPEJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FMBHJKEDLFC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FMBHJKEDLFC { static constexpr ::std::uintptr_t rva = 0xC3DA6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMBHJKEDLFC"; using Fn = Fn_FMBHJKEDLFC; };
    ::System::Void FMBHJKEDLFC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJFJPLEPDAE_FMBHJKEDLFC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJFJPLEPDAE_FMBHJKEDLFC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BCLNCJPAKAH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BCLNCJPAKAH { static constexpr ::std::uintptr_t rva = 0xC3DAD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCLNCJPAKAH"; using Fn = Fn_BCLNCJPAKAH; };
    ::System::Void BCLNCJPAKAH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJFJPLEPDAE_BCLNCJPAKAH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJFJPLEPDAE_BCLNCJPAKAH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KJFJPLEPDAE) == 0x40, "KJFJPLEPDAE size mismatch");
static_assert(offsetof(KJFJPLEPDAE, CPIIOIPAAKK) == 0x18, "KJFJPLEPDAE.CPIIOIPAAKK offset mismatch");
static_assert(offsetof(KJFJPLEPDAE, OFGPBOKLGJJ) == 0x20, "KJFJPLEPDAE.OFGPBOKLGJJ offset mismatch");
static_assert(offsetof(KJFJPLEPDAE, DKLLIKCJMGH) == 0x28, "KJFJPLEPDAE.DKLLIKCJMGH offset mismatch");
static_assert(offsetof(KJFJPLEPDAE, JDMMAAEKFIL) == 0x30, "KJFJPLEPDAE.JDMMAAEKFIL offset mismatch");
static_assert(offsetof(KJFJPLEPDAE, MCPGGJGKLGK) == 0x38, "KJFJPLEPDAE.MCPGGJGKLGK offset mismatch");
static_assert(offsetof(KJFJPLEPDAE, KPEGOFGDPEA) == 0x39, "KJFJPLEPDAE.KPEGOFGDPEA offset mismatch");
UNITYSDK_DIAG_POP
