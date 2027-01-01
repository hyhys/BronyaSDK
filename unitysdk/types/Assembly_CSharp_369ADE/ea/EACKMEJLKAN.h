#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ml/MLKDDLHNNHH.h"

#define EACKMEJLKAN_CTOR_OFFSET UNITYSDK_OFFSET(0x14AFB0E0)
#define EACKMEJLKAN_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x14AFAD60)
#define EACKMEJLKAN_ONEXECUTE_OFFSET UNITYSDK_OFFSET(0x14AFAE00)
#define EACKMEJLKAN_EPJFIHHDMAK_OFFSET UNITYSDK_OFFSET(0x14AFAFD0)
#define EACKMEJLKAN_ONCLEAR_OFFSET UNITYSDK_OFFSET(0x14AFB030)
#define EACKMEJLKAN_GKMCBGNAJFH_OFFSET UNITYSDK_OFFSET(0x14AFB080)

namespace offsets {
struct EACKMEJLKAN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85555u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ADIGLGPDGGH = 0x20u;
    static constexpr ::std::size_t kField_LDNLKDCNEBJ = 0x28u;
    static constexpr ::std::size_t kField_BEMMCKLJICI = 0x30u;
    static constexpr ::std::size_t kField_HBDJCFFDGDD = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x14AFB0E0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x14AFAD60u;
    static constexpr ::std::uintptr_t kRva_OnExecute = 0x14AFAE00u;
    static constexpr int kSlot_OnExecute = 8;
    static constexpr ::std::uintptr_t kRva_EPJFIHHDMAK = 0x14AFAFD0u;
    static constexpr int kSlot_EPJFIHHDMAK = 10;
    static constexpr ::std::uintptr_t kRva_OnClear = 0x14AFB030u;
    static constexpr int kSlot_OnClear = 9;
    static constexpr ::std::uintptr_t kRva_GKMCBGNAJFH = 0x14AFB080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EACKMEJLKAN_TypeDefinitionIndex = 85555u;
#pragma pack(push, 1)
class EACKMEJLKAN : public ::MLKDDLHNNHH {
public:
    ::RPG::Client::FateRin::View::Card::FateRinCardPosControlView* ADIGLGPDGGH; // 0x20
    ::System::String* LDNLKDCNEBJ; // 0x28
    ::System::Boolean BEMMCKLJICI; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::System::Single HBDJCFFDGDD; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x14AFB0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EACKMEJLKAN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EACKMEJLKAN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::EACKMEJLKAN* (*)(::RPG::Client::FateRin::View::Card::FateRinCardPosControlView*, ::System::Single, ::System::String*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x14AFAD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::EACKMEJLKAN* BPLPBPMEODA(::RPG::Client::FateRin::View::Card::FateRinCardPosControlView* a1, ::System::Single a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EACKMEJLKAN_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EACKMEJLKAN* (*)(::RPG::Client::FateRin::View::Card::FateRinCardPosControlView*, ::System::Single, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EACKMEJLKAN_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_OnExecute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExecute { static constexpr ::std::uintptr_t rva = 0x14AFAE00u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnExecute"; using Fn = Fn_OnExecute; };
    ::System::Void OnExecute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EACKMEJLKAN_ONEXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EACKMEJLKAN_ONEXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExecute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_EPJFIHHDMAK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EPJFIHHDMAK { static constexpr ::std::uintptr_t rva = 0x14AFAFD0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "EPJFIHHDMAK"; using Fn = Fn_EPJFIHHDMAK; };
    ::System::Void EPJFIHHDMAK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EACKMEJLKAN_EPJFIHHDMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EACKMEJLKAN_EPJFIHHDMAK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EPJFIHHDMAK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OnClear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnClear { static constexpr ::std::uintptr_t rva = 0x14AFB030u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnClear"; using Fn = Fn_OnClear; };
    ::System::Void OnClear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EACKMEJLKAN_ONCLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EACKMEJLKAN_ONCLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnClear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_GKMCBGNAJFH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GKMCBGNAJFH { static constexpr ::std::uintptr_t rva = 0x14AFB080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKMCBGNAJFH"; using Fn = Fn_GKMCBGNAJFH; };
    ::System::Void GKMCBGNAJFH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EACKMEJLKAN_GKMCBGNAJFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EACKMEJLKAN_GKMCBGNAJFH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EACKMEJLKAN) == 0x38, "EACKMEJLKAN size mismatch");
static_assert(offsetof(EACKMEJLKAN, ADIGLGPDGGH) == 0x20, "EACKMEJLKAN.ADIGLGPDGGH offset mismatch");
static_assert(offsetof(EACKMEJLKAN, LDNLKDCNEBJ) == 0x28, "EACKMEJLKAN.LDNLKDCNEBJ offset mismatch");
static_assert(offsetof(EACKMEJLKAN, BEMMCKLJICI) == 0x30, "EACKMEJLKAN.BEMMCKLJICI offset mismatch");
static_assert(offsetof(EACKMEJLKAN, HBDJCFFDGDD) == 0x34, "EACKMEJLKAN.HBDJCFFDGDD offset mismatch");
UNITYSDK_DIAG_POP
