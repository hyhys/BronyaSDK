#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/dh/DHKBPAGJIHF.h"

#define MNNMECAGEJG_CTOR_OFFSET UNITYSDK_OFFSET(0xCA6E890)
#define MNNMECAGEJG_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCA6E780)
#define MNNMECAGEJG_EJLDDHIMBEM_OFFSET UNITYSDK_OFFSET(0xCA6E8F0)
#define MNNMECAGEJG_CLONE_OFFSET UNITYSDK_OFFSET(0xCA6E9C0)
#define MNNMECAGEJG_REVERSE_OFFSET UNITYSDK_OFFSET(0xCA6EA10)
#define MNNMECAGEJG_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xCA6EA70)

namespace offsets {
struct MNNMECAGEJG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76866u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HFPBGMJOCAG = 0x48u;
    static constexpr ::std::size_t kField_NIBPNKMLGPM = 0x50u;
    static constexpr ::std::size_t kField_MHGFGPNIJFG = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA6E890u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xCA6E780u;
    static constexpr ::std::uintptr_t kRva_EJLDDHIMBEM = 0xCA6E8F0u;
    static constexpr ::std::uintptr_t kRva_Clone = 0xCA6E9C0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_Reverse = 0xCA6EA10u;
    static constexpr int kSlot_Reverse = 11;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xCA6EA70u;
    static constexpr int kSlot_PAGKOAEOLKA = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MNNMECAGEJG_TypeDefinitionIndex = 76866u;
#pragma pack(push, 1)
class MNNMECAGEJG : public ::DHKBPAGJIHF {
public:
    ::NJFANBADGMB* HFPBGMJOCAG; // 0x48
    ::System::String* NIBPNKMLGPM; // 0x50
    ::HGDBKOHKGBI* MHGFGPNIJFG; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA6E890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNNMECAGEJG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNNMECAGEJG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::MNNMECAGEJG* (*)(::MOGBNBGMIHF*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xCA6E780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::MNNMECAGEJG* BPLPBPMEODA(::MOGBNBGMIHF* a1, ::System::String* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNNMECAGEJG_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MNNMECAGEJG* (*)(::MOGBNBGMIHF*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNNMECAGEJG_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_EJLDDHIMBEM = ::System::Boolean (*)(void*, ::MOGBNBGMIHF*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_EJLDDHIMBEM { static constexpr ::std::uintptr_t rva = 0xCA6E8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJLDDHIMBEM"; using Fn = Fn_EJLDDHIMBEM; };
    ::System::Boolean EJLDDHIMBEM(::MOGBNBGMIHF* a1, ::System::String* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNNMECAGEJG_EJLDDHIMBEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MOGBNBGMIHF*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNNMECAGEJG_EJLDDHIMBEM_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Clone = ::CLFIGBPHLHI* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0xCA6E9C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::CLFIGBPHLHI* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNNMECAGEJG_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CLFIGBPHLHI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNNMECAGEJG_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CLFIGBPHLHI* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::CLFIGBPHLHI*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_Reverse = ::CLFIGBPHLHI* (*)(void*, const ::MethodInfo*);
    struct Hook_Reverse { static constexpr ::std::uintptr_t rva = 0xCA6EA10u; static constexpr int slot = 11; static constexpr ::std::string_view name = "Reverse"; using Fn = Fn_Reverse; };
    ::CLFIGBPHLHI* Reverse(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNNMECAGEJG_REVERSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CLFIGBPHLHI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNNMECAGEJG_REVERSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CLFIGBPHLHI* CallVirtual_Reverse() {
        return ::unitysdk::invoke_virtual<::CLFIGBPHLHI*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xCA6EA70u; static constexpr int slot = 12; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNNMECAGEJG_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNNMECAGEJG_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PAGKOAEOLKA(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MNNMECAGEJG) == 0x60, "MNNMECAGEJG size mismatch");
static_assert(offsetof(MNNMECAGEJG, HFPBGMJOCAG) == 0x48, "MNNMECAGEJG.HFPBGMJOCAG offset mismatch");
static_assert(offsetof(MNNMECAGEJG, NIBPNKMLGPM) == 0x50, "MNNMECAGEJG.NIBPNKMLGPM offset mismatch");
static_assert(offsetof(MNNMECAGEJG, MHGFGPNIJFG) == 0x58, "MNNMECAGEJG.MHGFGPNIJFG offset mismatch");
UNITYSDK_DIAG_POP
