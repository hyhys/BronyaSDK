#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ti/TimeRewindView.h"

#define PNPGHECNGHN_CTOR_OFFSET UNITYSDK_OFFSET(0xD4B5180)
#define PNPGHECNGHN_LMCEDCHJKFF_OFFSET UNITYSDK_OFFSET(0xD4B48D0)
#define PNPGHECNGHN_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD4B4A50)
#define PNPGHECNGHN_ONMODELARTLOADED_OFFSET UNITYSDK_OFFSET(0xD4B4BB0)
#define PNPGHECNGHN_ONMODELARTUNLOADED_OFFSET UNITYSDK_OFFSET(0xD4B4C60)
#define PNPGHECNGHN_TICK_OFFSET UNITYSDK_OFFSET(0xD4B4CD0)
#define PNPGHECNGHN_MJDGLEAGCDD_OFFSET UNITYSDK_OFFSET(0xD4B4D40)
#define PNPGHECNGHN_HIJBFOMCKMI_OFFSET UNITYSDK_OFFSET(0xD4B4F70)
#define PNPGHECNGHN_CEGKAKBNMGK_OFFSET UNITYSDK_OFFSET(0xD4B4FD0)
#define PNPGHECNGHN_FEKHNFNGLNO_OFFSET UNITYSDK_OFFSET(0xD4B5090)

namespace offsets {
struct PNPGHECNGHN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59839u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IJKJPKMMOIG = 0x18u;
    static constexpr ::std::size_t kField_BNBNOMCAEPN = 0x20u;
    static constexpr ::std::size_t kField_OPNIIHNGONC = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4B5180u;
    static constexpr ::std::uintptr_t kRva_LMCEDCHJKFF = 0xD4B48D0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD4B4A50u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnModelArtLoaded = 0xD4B4BB0u;
    static constexpr int kSlot_OnModelArtLoaded = 10;
    static constexpr ::std::uintptr_t kRva_OnModelArtUnloaded = 0xD4B4C60u;
    static constexpr int kSlot_OnModelArtUnloaded = 11;
    static constexpr ::std::uintptr_t kRva_Tick = 0xD4B4CD0u;
    static constexpr int kSlot_Tick = 6;
    static constexpr ::std::uintptr_t kRva_MJDGLEAGCDD = 0xD4B4D40u;
    static constexpr ::std::uintptr_t kRva_HIJBFOMCKMI = 0xD4B4F70u;
    static constexpr ::std::uintptr_t kRva_CEGKAKBNMGK = 0xD4B4FD0u;
    static constexpr ::std::uintptr_t kRva_FEKHNFNGLNO = 0xD4B5090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PNPGHECNGHN_TypeDefinitionIndex = 59839u;
#pragma pack(push, 1)
class PNPGHECNGHN : public ::RPG::GameCore::GameComponentBase {
public:
    ::RPG::GameCore::EntityTimeRewindComponent* IJKJPKMMOIG; // 0x18
    ::GPPAJJILOHB* BNBNOMCAEPN; // 0x20
    ::RPG::GameCore::TimeRewindView OPNIIHNGONC; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4B5180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNPGHECNGHN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNPGHECNGHN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LMCEDCHJKFF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LMCEDCHJKFF { static constexpr ::std::uintptr_t rva = 0xD4B48D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMCEDCHJKFF"; using Fn = Fn_LMCEDCHJKFF; };
    ::System::Void LMCEDCHJKFF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNPGHECNGHN_LMCEDCHJKFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNPGHECNGHN_LMCEDCHJKFF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD4B4A50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNPGHECNGHN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNPGHECNGHN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnModelArtLoaded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnModelArtLoaded { static constexpr ::std::uintptr_t rva = 0xD4B4BB0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnModelArtLoaded"; using Fn = Fn_OnModelArtLoaded; };
    ::System::Void OnModelArtLoaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNPGHECNGHN_ONMODELARTLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNPGHECNGHN_ONMODELARTLOADED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnModelArtLoaded() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OnModelArtUnloaded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnModelArtUnloaded { static constexpr ::std::uintptr_t rva = 0xD4B4C60u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OnModelArtUnloaded"; using Fn = Fn_OnModelArtUnloaded; };
    ::System::Void OnModelArtUnloaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNPGHECNGHN_ONMODELARTUNLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNPGHECNGHN_ONMODELARTUNLOADED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnModelArtUnloaded() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xD4B4CD0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNPGHECNGHN_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNPGHECNGHN_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_MJDGLEAGCDD = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_MJDGLEAGCDD { static constexpr ::std::uintptr_t rva = 0xD4B4D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJDGLEAGCDD"; using Fn = Fn_MJDGLEAGCDD; };
    ::System::Void MJDGLEAGCDD(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNPGHECNGHN_MJDGLEAGCDD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNPGHECNGHN_MJDGLEAGCDD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HIJBFOMCKMI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HIJBFOMCKMI { static constexpr ::std::uintptr_t rva = 0xD4B4F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIJBFOMCKMI"; using Fn = Fn_HIJBFOMCKMI; };
    ::System::Void HIJBFOMCKMI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNPGHECNGHN_HIJBFOMCKMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNPGHECNGHN_HIJBFOMCKMI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CEGKAKBNMGK = ::System::Void (*)(void*, ::RPG::GameCore::TimeRewindView, const ::MethodInfo*);
    struct Hook_CEGKAKBNMGK { static constexpr ::std::uintptr_t rva = 0xD4B4FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEGKAKBNMGK"; using Fn = Fn_CEGKAKBNMGK; };
    ::System::Void CEGKAKBNMGK(::RPG::GameCore::TimeRewindView a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNPGHECNGHN_CEGKAKBNMGK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TimeRewindView, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNPGHECNGHN_CEGKAKBNMGK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FEKHNFNGLNO = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_FEKHNFNGLNO { static constexpr ::std::uintptr_t rva = 0xD4B5090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEKHNFNGLNO"; using Fn = Fn_FEKHNFNGLNO; };
    ::System::Void FEKHNFNGLNO(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNPGHECNGHN_FEKHNFNGLNO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNPGHECNGHN_FEKHNFNGLNO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PNPGHECNGHN) == 0x30, "PNPGHECNGHN size mismatch");
static_assert(offsetof(PNPGHECNGHN, IJKJPKMMOIG) == 0x18, "PNPGHECNGHN.IJKJPKMMOIG offset mismatch");
static_assert(offsetof(PNPGHECNGHN, BNBNOMCAEPN) == 0x20, "PNPGHECNGHN.BNBNOMCAEPN offset mismatch");
static_assert(offsetof(PNPGHECNGHN, OPNIIHNGONC) == 0x28, "PNPGHECNGHN.OPNIIHNGONC offset mismatch");
UNITYSDK_DIAG_POP
