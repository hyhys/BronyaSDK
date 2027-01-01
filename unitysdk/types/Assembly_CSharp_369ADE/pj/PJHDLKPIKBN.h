#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hb/HBPNHCICJGF.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/ho/HOIMPNMCBEI.h"

#define PJHDLKPIKBN_CTOR_OFFSET UNITYSDK_OFFSET(0xD3CC2F0)
#define PJHDLKPIKBN_KIGBILLGNOH_OFFSET UNITYSDK_OFFSET(0xD3CC300)
#define PJHDLKPIKBN_CHAHBFGGIDL_OFFSET UNITYSDK_OFFSET(0xD3CCDD0)
#define PJHDLKPIKBN_TICK_OFFSET UNITYSDK_OFFSET(0xD3CCFA0)
#define PJHDLKPIKBN_INOMGFMHLDO_OFFSET UNITYSDK_OFFSET(0xD3CD020)
#define PJHDLKPIKBN_NICNEMHHKFG_OFFSET UNITYSDK_OFFSET(0xD3CC7F0)
#define PJHDLKPIKBN_GHCLHCKMGMB_OFFSET UNITYSDK_OFFSET(0xD3CD0F0)

namespace offsets {
struct PJHDLKPIKBN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58598u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LDIMEFMNHKK = 0x28u;
    static constexpr ::std::size_t kField_CHNEONHCDAH = 0x30u;
    static constexpr ::std::size_t kField_LLIMPJFCMKF = 0x38u;
    static constexpr ::std::size_t kField_GNFNLBPFEII = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3CC2F0u;
    static constexpr ::std::uintptr_t kRva_KIGBILLGNOH = 0xD3CC300u;
    static constexpr int kSlot_KIGBILLGNOH = 7;
    static constexpr ::std::uintptr_t kRva_CHAHBFGGIDL = 0xD3CCDD0u;
    static constexpr int kSlot_CHAHBFGGIDL = 9;
    static constexpr ::std::uintptr_t kRva_Tick = 0xD3CCFA0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_INOMGFMHLDO = 0xD3CD020u;
    static constexpr int kSlot_INOMGFMHLDO = 10;
    static constexpr ::std::uintptr_t kRva_NICNEMHHKFG = 0xD3CC7F0u;
    static constexpr ::std::uintptr_t kRva_GHCLHCKMGMB = 0xD3CD0F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PJHDLKPIKBN_TypeDefinitionIndex = 58598u;
#pragma pack(push, 1)
class PJHDLKPIKBN : public ::HBPNHCICJGF {
public:
    ::KPGICHGAMPJ* LDIMEFMNHKK; // 0x28
    ::AAIKGGJKMID* CHNEONHCDAH; // 0x30
    ::RPG::GameCore::GameEntity* LLIMPJFCMKF; // 0x38
    ::System::UInt32 GNFNLBPFEII; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedGameMode*, ::EBBJGCKIBAA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3CC2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TurnBasedGameMode* a1, ::EBBJGCKIBAA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJHDLKPIKBN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedGameMode*, ::EBBJGCKIBAA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJHDLKPIKBN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KIGBILLGNOH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KIGBILLGNOH { static constexpr ::std::uintptr_t rva = 0xD3CC300u; static constexpr int slot = 7; static constexpr ::std::string_view name = "KIGBILLGNOH"; using Fn = Fn_KIGBILLGNOH; };
    ::System::Void KIGBILLGNOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJHDLKPIKBN_KIGBILLGNOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJHDLKPIKBN_KIGBILLGNOH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KIGBILLGNOH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_CHAHBFGGIDL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CHAHBFGGIDL { static constexpr ::std::uintptr_t rva = 0xD3CCDD0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "CHAHBFGGIDL"; using Fn = Fn_CHAHBFGGIDL; };
    ::System::Void CHAHBFGGIDL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJHDLKPIKBN_CHAHBFGGIDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJHDLKPIKBN_CHAHBFGGIDL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CHAHBFGGIDL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xD3CCFA0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJHDLKPIKBN_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJHDLKPIKBN_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_INOMGFMHLDO = ::HOIMPNMCBEI (*)(void*, const ::MethodInfo*);
    struct Hook_INOMGFMHLDO { static constexpr ::std::uintptr_t rva = 0xD3CD020u; static constexpr int slot = 10; static constexpr ::std::string_view name = "INOMGFMHLDO"; using Fn = Fn_INOMGFMHLDO; };
    ::HOIMPNMCBEI INOMGFMHLDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJHDLKPIKBN_INOMGFMHLDO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HOIMPNMCBEI (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJHDLKPIKBN_INOMGFMHLDO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HOIMPNMCBEI CallVirtual_INOMGFMHLDO() {
        return ::unitysdk::invoke_virtual<::HOIMPNMCBEI>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_NICNEMHHKFG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NICNEMHHKFG { static constexpr ::std::uintptr_t rva = 0xD3CC7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NICNEMHHKFG"; using Fn = Fn_NICNEMHHKFG; };
    ::System::Void NICNEMHHKFG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJHDLKPIKBN_NICNEMHHKFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJHDLKPIKBN_NICNEMHHKFG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GHCLHCKMGMB = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_GHCLHCKMGMB { static constexpr ::std::uintptr_t rva = 0xD3CD0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHCLHCKMGMB"; using Fn = Fn_GHCLHCKMGMB; };
    ::System::Void GHCLHCKMGMB(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJHDLKPIKBN_GHCLHCKMGMB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJHDLKPIKBN_GHCLHCKMGMB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PJHDLKPIKBN) == 0x48, "PJHDLKPIKBN size mismatch");
static_assert(offsetof(PJHDLKPIKBN, LDIMEFMNHKK) == 0x28, "PJHDLKPIKBN.LDIMEFMNHKK offset mismatch");
static_assert(offsetof(PJHDLKPIKBN, CHNEONHCDAH) == 0x30, "PJHDLKPIKBN.CHNEONHCDAH offset mismatch");
static_assert(offsetof(PJHDLKPIKBN, LLIMPJFCMKF) == 0x38, "PJHDLKPIKBN.LLIMPJFCMKF offset mismatch");
static_assert(offsetof(PJHDLKPIKBN, GNFNLBPFEII) == 0x40, "PJHDLKPIKBN.GNFNLBPFEII offset mismatch");
UNITYSDK_DIAG_POP
