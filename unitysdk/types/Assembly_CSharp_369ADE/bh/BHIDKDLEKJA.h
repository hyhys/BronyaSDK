#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bh/BHIDKDLEKJA__InnerState.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define BHIDKDLEKJA_CTOR_OFFSET UNITYSDK_OFFSET(0xC536250)
#define BHIDKDLEKJA_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC536260)
#define BHIDKDLEKJA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC536680)
#define BHIDKDLEKJA_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC5366C0)
#define BHIDKDLEKJA_TICK_OFFSET UNITYSDK_OFFSET(0xC536710)
#define BHIDKDLEKJA_MKABIFOMCAO_OFFSET UNITYSDK_OFFSET(0xC5364F0)
#define BHIDKDLEKJA_CBIBKBILMAA_OFFSET UNITYSDK_OFFSET(0xC536BA0)
#define BHIDKDLEKJA_LLBFBLIGNDG_OFFSET UNITYSDK_OFFSET(0xC536AC0)
#define BHIDKDLEKJA_MAKLFCBAKBO_OFFSET UNITYSDK_OFFSET(0xC536A30)
#define BHIDKDLEKJA_GBMNHHNKCDG_OFFSET UNITYSDK_OFFSET(0xC5369A0)
#define BHIDKDLEKJA_ECNAOKJMHEB_OFFSET UNITYSDK_OFFSET(0xC536430)

namespace offsets {
struct BHIDKDLEKJA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58824u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_EKNDOJDMBPM = 0x20u;
    static constexpr ::std::size_t kField_CBBKMNEHIMB = 0x28u;
    static constexpr ::std::size_t kField_ONIACPBDNMH = 0x30u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x38u;
    static constexpr ::std::size_t kField_DLNIGFGLPLJ = 0x40u;
    static constexpr ::std::size_t kField_DHEOFFACDEK = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC536250u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC536260u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC536680u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC5366C0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC536710u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_MKABIFOMCAO = 0xC5364F0u;
    static constexpr ::std::uintptr_t kRva_CBIBKBILMAA = 0xC536BA0u;
    static constexpr ::std::uintptr_t kRva_LLBFBLIGNDG = 0xC536AC0u;
    static constexpr ::std::uintptr_t kRva_MAKLFCBAKBO = 0xC536A30u;
    static constexpr ::std::uintptr_t kRva_GBMNHHNKCDG = 0xC5369A0u;
    static constexpr ::std::uintptr_t kRva_ECNAOKJMHEB = 0xC536430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BHIDKDLEKJA_TypeDefinitionIndex = 58824u;
#pragma pack(push, 1)
class BHIDKDLEKJA : public ::GELIALJDFBL {
public:
    using InnerState = ::BHIDKDLEKJA__InnerState;
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::System::String* EKNDOJDMBPM; // 0x20
    ::System::String* CBBKMNEHIMB; // 0x28
    ::RPG::GameCore::GameEntity* ONIACPBDNMH; // 0x30
    ::RPG::GameCore::SynchronouslyTriggerSound* OFKGLJOAMLD; // 0x38
    ::BHIDKDLEKJA__InnerState DLNIGFGLPLJ; // 0x40
    ::System::UInt32 DHEOFFACDEK; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SynchronouslyTriggerSound*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC536250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::SynchronouslyTriggerSound* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHIDKDLEKJA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SynchronouslyTriggerSound*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHIDKDLEKJA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC536260u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHIDKDLEKJA_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHIDKDLEKJA_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC536680u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHIDKDLEKJA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHIDKDLEKJA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC5366C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHIDKDLEKJA_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHIDKDLEKJA_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC536710u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHIDKDLEKJA_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHIDKDLEKJA_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_MKABIFOMCAO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MKABIFOMCAO { static constexpr ::std::uintptr_t rva = 0xC5364F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKABIFOMCAO"; using Fn = Fn_MKABIFOMCAO; };
    ::System::Void MKABIFOMCAO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHIDKDLEKJA_MKABIFOMCAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHIDKDLEKJA_MKABIFOMCAO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CBIBKBILMAA = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CBIBKBILMAA { static constexpr ::std::uintptr_t rva = 0xC536BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBIBKBILMAA"; using Fn = Fn_CBIBKBILMAA; };
    ::System::Void CBIBKBILMAA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHIDKDLEKJA_CBIBKBILMAA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHIDKDLEKJA_CBIBKBILMAA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LLBFBLIGNDG = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LLBFBLIGNDG { static constexpr ::std::uintptr_t rva = 0xC536AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLBFBLIGNDG"; using Fn = Fn_LLBFBLIGNDG; };
    ::System::Void LLBFBLIGNDG(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHIDKDLEKJA_LLBFBLIGNDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHIDKDLEKJA_LLBFBLIGNDG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MAKLFCBAKBO = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_MAKLFCBAKBO { static constexpr ::std::uintptr_t rva = 0xC536A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAKLFCBAKBO"; using Fn = Fn_MAKLFCBAKBO; };
    ::System::Int32 MAKLFCBAKBO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHIDKDLEKJA_MAKLFCBAKBO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHIDKDLEKJA_MAKLFCBAKBO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GBMNHHNKCDG = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GBMNHHNKCDG { static constexpr ::std::uintptr_t rva = 0xC5369A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBMNHHNKCDG"; using Fn = Fn_GBMNHHNKCDG; };
    ::System::Int32 GBMNHHNKCDG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHIDKDLEKJA_GBMNHHNKCDG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHIDKDLEKJA_GBMNHHNKCDG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ECNAOKJMHEB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ECNAOKJMHEB { static constexpr ::std::uintptr_t rva = 0xC536430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECNAOKJMHEB"; using Fn = Fn_ECNAOKJMHEB; };
    ::System::Boolean ECNAOKJMHEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHIDKDLEKJA_ECNAOKJMHEB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHIDKDLEKJA_ECNAOKJMHEB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BHIDKDLEKJA) == 0x48, "BHIDKDLEKJA size mismatch");
static_assert(offsetof(BHIDKDLEKJA, DDDNLILNMKA) == 0x18, "BHIDKDLEKJA.DDDNLILNMKA offset mismatch");
static_assert(offsetof(BHIDKDLEKJA, EKNDOJDMBPM) == 0x20, "BHIDKDLEKJA.EKNDOJDMBPM offset mismatch");
static_assert(offsetof(BHIDKDLEKJA, CBBKMNEHIMB) == 0x28, "BHIDKDLEKJA.CBBKMNEHIMB offset mismatch");
static_assert(offsetof(BHIDKDLEKJA, ONIACPBDNMH) == 0x30, "BHIDKDLEKJA.ONIACPBDNMH offset mismatch");
static_assert(offsetof(BHIDKDLEKJA, OFKGLJOAMLD) == 0x38, "BHIDKDLEKJA.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(BHIDKDLEKJA, DLNIGFGLPLJ) == 0x40, "BHIDKDLEKJA.DLNIGFGLPLJ offset mismatch");
static_assert(offsetof(BHIDKDLEKJA, DHEOFFACDEK) == 0x44, "BHIDKDLEKJA.DHEOFFACDEK offset mismatch");
UNITYSDK_DIAG_POP
