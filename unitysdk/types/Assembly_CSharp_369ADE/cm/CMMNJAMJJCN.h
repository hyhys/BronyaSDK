#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define CMMNJAMJJCN_CTOR_OFFSET UNITYSDK_OFFSET(0xEFDD060)
#define CMMNJAMJJCN_DISPOSE_OFFSET UNITYSDK_OFFSET(0xEFDCAB0)
#define CMMNJAMJJCN_TICK_OFFSET UNITYSDK_OFFSET(0xEFDCC00)
#define CMMNJAMJJCN_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xEFDCD20)
#define CMMNJAMJJCN_BNHOEGMIPDL_OFFSET UNITYSDK_OFFSET(0xEFDCD60)
#define CMMNJAMJJCN_FDEFNMJBGML_OFFSET UNITYSDK_OFFSET(0xEFDCBB0)
#define CMMNJAMJJCN_BLBGBLLHDAB_OFFSET UNITYSDK_OFFSET(0xEFDCE00)
#define CMMNJAMJJCN_KOHOGMCJHBH_OFFSET UNITYSDK_OFFSET(0xEFDCFC0)
#define CMMNJAMJJCN_LKIFDCACLOK_OFFSET UNITYSDK_OFFSET(0xEFDD000)

namespace offsets {
struct CMMNJAMJJCN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61235u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ALDDFNIAIKP = 0x18u;
    static constexpr ::std::size_t kField_IBBDBCCMBII = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEFDD060u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xEFDCAB0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0xEFDCC00u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xEFDCD20u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_BNHOEGMIPDL = 0xEFDCD60u;
    static constexpr ::std::uintptr_t kRva_FDEFNMJBGML = 0xEFDCBB0u;
    static constexpr ::std::uintptr_t kRva_BLBGBLLHDAB = 0xEFDCE00u;
    static constexpr ::std::uintptr_t kRva_KOHOGMCJHBH = 0xEFDCFC0u;
    static constexpr int kSlot_KOHOGMCJHBH = 10;
    static constexpr ::std::uintptr_t kRva_LKIFDCACLOK = 0xEFDD000u;
    static constexpr int kSlot_LKIFDCACLOK = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CMMNJAMJJCN_TypeDefinitionIndex = 61235u;
#pragma pack(push, 1)
class CMMNJAMJJCN : public ::GELIALJDFBL {
public:
    ::KKIJDPKIIKL* ALDDFNIAIKP; // 0x18
    ::System::Boolean IBBDBCCMBII; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEFDD060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMMNJAMJJCN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMMNJAMJJCN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xEFDCAB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMMNJAMJJCN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMMNJAMJJCN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xEFDCC00u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMMNJAMJJCN_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMMNJAMJJCN_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xEFDCD20u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMMNJAMJJCN_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMMNJAMJJCN_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_BNHOEGMIPDL = ::System::Void (*)(void*, ::ECCKLFIHNOH*, const ::MethodInfo*);
    struct Hook_BNHOEGMIPDL { static constexpr ::std::uintptr_t rva = 0xEFDCD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNHOEGMIPDL"; using Fn = Fn_BNHOEGMIPDL; };
    ::System::Void BNHOEGMIPDL(::ECCKLFIHNOH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMMNJAMJJCN_BNHOEGMIPDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ECCKLFIHNOH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMMNJAMJJCN_BNHOEGMIPDL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FDEFNMJBGML = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FDEFNMJBGML { static constexpr ::std::uintptr_t rva = 0xEFDCBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDEFNMJBGML"; using Fn = Fn_FDEFNMJBGML; };
    ::System::Void FDEFNMJBGML(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMMNJAMJJCN_FDEFNMJBGML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMMNJAMJJCN_FDEFNMJBGML_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BLBGBLLHDAB = ::System::Void (*)(void*, ::RPG::GameCore::TaskState, const ::MethodInfo*);
    struct Hook_BLBGBLLHDAB { static constexpr ::std::uintptr_t rva = 0xEFDCE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLBGBLLHDAB"; using Fn = Fn_BLBGBLLHDAB; };
    ::System::Void BLBGBLLHDAB(::RPG::GameCore::TaskState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMMNJAMJJCN_BLBGBLLHDAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMMNJAMJJCN_BLBGBLLHDAB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KOHOGMCJHBH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KOHOGMCJHBH { static constexpr ::std::uintptr_t rva = 0xEFDCFC0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "KOHOGMCJHBH"; using Fn = Fn_KOHOGMCJHBH; };
    ::System::Void KOHOGMCJHBH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMMNJAMJJCN_KOHOGMCJHBH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMMNJAMJJCN_KOHOGMCJHBH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KOHOGMCJHBH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_LKIFDCACLOK = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LKIFDCACLOK { static constexpr ::std::uintptr_t rva = 0xEFDD000u; static constexpr int slot = 11; static constexpr ::std::string_view name = "LKIFDCACLOK"; using Fn = Fn_LKIFDCACLOK; };
    ::System::Void LKIFDCACLOK(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMMNJAMJJCN_LKIFDCACLOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMMNJAMJJCN_LKIFDCACLOK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LKIFDCACLOK(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CMMNJAMJJCN) == 0x28, "CMMNJAMJJCN size mismatch");
static_assert(offsetof(CMMNJAMJJCN, ALDDFNIAIKP) == 0x18, "CMMNJAMJJCN.ALDDFNIAIKP offset mismatch");
static_assert(offsetof(CMMNJAMJJCN, IBBDBCCMBII) == 0x20, "CMMNJAMJJCN.IBBDBCCMBII offset mismatch");
UNITYSDK_DIAG_POP
