#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ef/EffectType.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TriggerEffectCallbackParams.h"

#define LFPOLDCPIGA_CTOR_OFFSET UNITYSDK_OFFSET(0xC674D00)
#define LFPOLDCPIGA_LMCEDCHJKFF_OFFSET UNITYSDK_OFFSET(0xC674D60)
#define LFPOLDCPIGA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC674DD0)
#define LFPOLDCPIGA_NBBNICIENLH_OFFSET UNITYSDK_OFFSET(0xC674E20)
#define LFPOLDCPIGA_EAAKIOGFCGJ_OFFSET UNITYSDK_OFFSET(0xC675060)
#define LFPOLDCPIGA_ONMODELARTLOADED_OFFSET UNITYSDK_OFFSET(0xC675220)
#define LFPOLDCPIGA_ONMODELARTUNLOADED_OFFSET UNITYSDK_OFFSET(0xC675260)
#define LFPOLDCPIGA_MKLOKIHNIMG_OFFSET UNITYSDK_OFFSET(0xC6752B0)
#define LFPOLDCPIGA_KAFACGAIJNJ_OFFSET UNITYSDK_OFFSET(0xC6751A0)

namespace offsets {
struct LFPOLDCPIGA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59673u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LKCGAFENIJG = 0x18u;
    static constexpr ::std::size_t kField_BHCCCKJOCNL = 0x20u;
    static constexpr ::std::size_t kField_EOBPHJFPCFB = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC674D00u;
    static constexpr ::std::uintptr_t kRva_LMCEDCHJKFF = 0xC674D60u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC674DD0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_NBBNICIENLH = 0xC674E20u;
    static constexpr ::std::uintptr_t kRva_EAAKIOGFCGJ = 0xC675060u;
    static constexpr ::std::uintptr_t kRva_OnModelArtLoaded = 0xC675220u;
    static constexpr int kSlot_OnModelArtLoaded = 10;
    static constexpr ::std::uintptr_t kRva_OnModelArtUnloaded = 0xC675260u;
    static constexpr int kSlot_OnModelArtUnloaded = 11;
    static constexpr ::std::uintptr_t kRva_MKLOKIHNIMG = 0xC6752B0u;
    static constexpr ::std::uintptr_t kRva_KAFACGAIJNJ = 0xC6751A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LFPOLDCPIGA_TypeDefinitionIndex = 59673u;
#pragma pack(push, 1)
class LFPOLDCPIGA : public ::RPG::GameCore::GameComponentBase {
public:
    ::PEBBBNOOCFO* LKCGAFENIJG; // 0x18
    ::System::String* BHCCCKJOCNL; // 0x20
    ::RPG::Client::MapRotation::EffectType EOBPHJFPCFB; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC674D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFPOLDCPIGA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFPOLDCPIGA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LMCEDCHJKFF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LMCEDCHJKFF { static constexpr ::std::uintptr_t rva = 0xC674D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMCEDCHJKFF"; using Fn = Fn_LMCEDCHJKFF; };
    ::System::Void LMCEDCHJKFF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFPOLDCPIGA_LMCEDCHJKFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFPOLDCPIGA_LMCEDCHJKFF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC674DD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFPOLDCPIGA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFPOLDCPIGA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_NBBNICIENLH = ::System::Void (*)(void*, ::RPG::Client::MapRotation::EffectType, ::RPG::Client::TriggerEffectParams*, const ::MethodInfo*);
    struct Hook_NBBNICIENLH { static constexpr ::std::uintptr_t rva = 0xC674E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBBNICIENLH"; using Fn = Fn_NBBNICIENLH; };
    ::System::Void NBBNICIENLH(::RPG::Client::MapRotation::EffectType a1, ::RPG::Client::TriggerEffectParams* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFPOLDCPIGA_NBBNICIENLH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapRotation::EffectType, ::RPG::Client::TriggerEffectParams*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFPOLDCPIGA_NBBNICIENLH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EAAKIOGFCGJ = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_EAAKIOGFCGJ { static constexpr ::std::uintptr_t rva = 0xC675060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EAAKIOGFCGJ"; using Fn = Fn_EAAKIOGFCGJ; };
    ::System::Void EAAKIOGFCGJ(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFPOLDCPIGA_EAAKIOGFCGJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFPOLDCPIGA_EAAKIOGFCGJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnModelArtLoaded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnModelArtLoaded { static constexpr ::std::uintptr_t rva = 0xC675220u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnModelArtLoaded"; using Fn = Fn_OnModelArtLoaded; };
    ::System::Void OnModelArtLoaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFPOLDCPIGA_ONMODELARTLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFPOLDCPIGA_ONMODELARTLOADED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnModelArtLoaded() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OnModelArtUnloaded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnModelArtUnloaded { static constexpr ::std::uintptr_t rva = 0xC675260u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OnModelArtUnloaded"; using Fn = Fn_OnModelArtUnloaded; };
    ::System::Void OnModelArtUnloaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFPOLDCPIGA_ONMODELARTUNLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFPOLDCPIGA_ONMODELARTUNLOADED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnModelArtUnloaded() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_MKLOKIHNIMG = ::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*);
    struct Hook_MKLOKIHNIMG { static constexpr ::std::uintptr_t rva = 0xC6752B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKLOKIHNIMG"; using Fn = Fn_MKLOKIHNIMG; };
    ::System::Void MKLOKIHNIMG(::RPG::Client::MonoEffect* a1, ::RPG::Client::TriggerEffectCallbackParams a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFPOLDCPIGA_MKLOKIHNIMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFPOLDCPIGA_MKLOKIHNIMG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KAFACGAIJNJ = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KAFACGAIJNJ { static constexpr ::std::uintptr_t rva = 0xC6751A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAFACGAIJNJ"; using Fn = Fn_KAFACGAIJNJ; };
    ::System::Void KAFACGAIJNJ(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFPOLDCPIGA_KAFACGAIJNJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFPOLDCPIGA_KAFACGAIJNJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LFPOLDCPIGA) == 0x30, "LFPOLDCPIGA size mismatch");
static_assert(offsetof(LFPOLDCPIGA, LKCGAFENIJG) == 0x18, "LFPOLDCPIGA.LKCGAFENIJG offset mismatch");
static_assert(offsetof(LFPOLDCPIGA, BHCCCKJOCNL) == 0x20, "LFPOLDCPIGA.BHCCCKJOCNL offset mismatch");
static_assert(offsetof(LFPOLDCPIGA, EOBPHJFPCFB) == 0x28, "LFPOLDCPIGA.EOBPHJFPCFB offset mismatch");
UNITYSDK_DIAG_POP
