#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameObjectPoolUsage.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hm/HMPBAIAPDBE__AssetPreloadState.h"

#define HMPBAIAPDBE_CTOR_OFFSET UNITYSDK_OFFSET(0x17867D40)
#define HMPBAIAPDBE_NNJNDKBKGKG_OFFSET UNITYSDK_OFFSET(0x17867AE0)
#define HMPBAIAPDBE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x17867AF0)
#define HMPBAIAPDBE_CLEAR_OFFSET UNITYSDK_OFFSET(0x17867BF0)
#define HMPBAIAPDBE_LAIBMGMEMHL_OFFSET UNITYSDK_OFFSET(0x17867C50)

namespace offsets {
struct HMPBAIAPDBE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62109u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BDNPHHNGNOC = 0x10u;
    static constexpr ::std::size_t kField_CEFDDDAIMMD = 0x18u;
    static constexpr ::std::size_t kField_PNFLPKJHFMF = 0x20u;
    static constexpr ::std::size_t kField_CDMFNHJGGKF = 0x28u;
    static constexpr ::std::size_t kField_EPGPJMHNBON = 0x30u;
    static constexpr ::std::size_t kField_GMCBFACPNJJ = 0x38u;
    static constexpr ::std::size_t kField_DFHNBODEFNP = 0x3Cu;
    static constexpr ::std::size_t kField_IJPFEBAMFPM = 0x40u;
    static constexpr ::std::size_t kField_HGIEBOMEGPD = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17867D40u;
    static constexpr ::std::uintptr_t kRva_NNJNDKBKGKG = 0x17867AE0u;
    static constexpr int kSlot_NNJNDKBKGKG = 5;
    static constexpr ::std::uintptr_t kRva_ToString = 0x17867AF0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_Clear = 0x17867BF0u;
    static constexpr int kSlot_Clear = 4;
    static constexpr ::std::uintptr_t kRva_LAIBMGMEMHL = 0x17867C50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HMPBAIAPDBE_TypeDefinitionIndex = 62109u;
#pragma pack(push, 1)
class HMPBAIAPDBE : public ::Il2CppObject {
public:
    using AssetPreloadState = ::HMPBAIAPDBE__AssetPreloadState;
    ::Il2CppObject* BDNPHHNGNOC; // 0x10
    ::UnityEngine::Object* CEFDDDAIMMD; // 0x18
    ::RPG::Client::IAssetOperation* PNFLPKJHFMF; // 0x20
    ::System::String* CDMFNHJGGKF; // 0x28
    ::System::Type* EPGPJMHNBON; // 0x30
    ::RPG::Client::GameObjectPoolUsage GMCBFACPNJJ; // 0x38
    ::System::Int32 DFHNBODEFNP; // 0x3C
    ::System::Boolean IJPFEBAMFPM; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::HMPBAIAPDBE__AssetPreloadState HGIEBOMEGPD; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17867D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMPBAIAPDBE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMPBAIAPDBE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NNJNDKBKGKG = ::RPG::Client::IAssetOperation* (*)(void*, const ::MethodInfo*);
    struct Hook_NNJNDKBKGKG { static constexpr ::std::uintptr_t rva = 0x17867AE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "NNJNDKBKGKG"; using Fn = Fn_NNJNDKBKGKG; };
    ::RPG::Client::IAssetOperation* NNJNDKBKGKG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMPBAIAPDBE_NNJNDKBKGKG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IAssetOperation* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMPBAIAPDBE_NNJNDKBKGKG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::IAssetOperation* CallVirtual_NNJNDKBKGKG() {
        return ::unitysdk::invoke_virtual<::RPG::Client::IAssetOperation*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x17867AF0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMPBAIAPDBE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMPBAIAPDBE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x17867BF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMPBAIAPDBE_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMPBAIAPDBE_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_LAIBMGMEMHL = ::System::Void (*)(void*, ::System::Int32, ::RPG::Client::GameObjectPoolUsage, const ::MethodInfo*);
    struct Hook_LAIBMGMEMHL { static constexpr ::std::uintptr_t rva = 0x17867C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LAIBMGMEMHL"; using Fn = Fn_LAIBMGMEMHL; };
    ::System::Void LAIBMGMEMHL(::System::Int32 a1, ::RPG::Client::GameObjectPoolUsage a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMPBAIAPDBE_LAIBMGMEMHL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RPG::Client::GameObjectPoolUsage, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMPBAIAPDBE_LAIBMGMEMHL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HMPBAIAPDBE) == 0x48, "HMPBAIAPDBE size mismatch");
static_assert(offsetof(HMPBAIAPDBE, BDNPHHNGNOC) == 0x10, "HMPBAIAPDBE.BDNPHHNGNOC offset mismatch");
static_assert(offsetof(HMPBAIAPDBE, CEFDDDAIMMD) == 0x18, "HMPBAIAPDBE.CEFDDDAIMMD offset mismatch");
static_assert(offsetof(HMPBAIAPDBE, PNFLPKJHFMF) == 0x20, "HMPBAIAPDBE.PNFLPKJHFMF offset mismatch");
static_assert(offsetof(HMPBAIAPDBE, CDMFNHJGGKF) == 0x28, "HMPBAIAPDBE.CDMFNHJGGKF offset mismatch");
static_assert(offsetof(HMPBAIAPDBE, EPGPJMHNBON) == 0x30, "HMPBAIAPDBE.EPGPJMHNBON offset mismatch");
static_assert(offsetof(HMPBAIAPDBE, GMCBFACPNJJ) == 0x38, "HMPBAIAPDBE.GMCBFACPNJJ offset mismatch");
static_assert(offsetof(HMPBAIAPDBE, DFHNBODEFNP) == 0x3C, "HMPBAIAPDBE.DFHNBODEFNP offset mismatch");
static_assert(offsetof(HMPBAIAPDBE, IJPFEBAMFPM) == 0x40, "HMPBAIAPDBE.IJPFEBAMFPM offset mismatch");
static_assert(offsetof(HMPBAIAPDBE, HGIEBOMEGPD) == 0x44, "HMPBAIAPDBE.HGIEBOMEGPD offset mismatch");
UNITYSDK_DIAG_POP
