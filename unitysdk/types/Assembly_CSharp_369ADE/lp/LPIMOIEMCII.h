#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ll/LLJAOGKDNFD.h"

#define LPIMOIEMCII_CTOR_OFFSET UNITYSDK_OFFSET(0xC7F0C40)
#define LPIMOIEMCII_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC7F0BC0)
#define LPIMOIEMCII_OJKBPPHNOIP_OFFSET UNITYSDK_OFFSET(0xC7F0C60)
#define LPIMOIEMCII_REVERSE_OFFSET UNITYSDK_OFFSET(0xC7F0CF0)
#define LPIMOIEMCII_CLONE_OFFSET UNITYSDK_OFFSET(0xC7F0DB0)
#define LPIMOIEMCII_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xC7F0E70)

namespace offsets {
struct LPIMOIEMCII_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76854u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKJHPLCMJPI = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7F0C40u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC7F0BC0u;
    static constexpr ::std::uintptr_t kRva_OJKBPPHNOIP = 0xC7F0C60u;
    static constexpr ::std::uintptr_t kRva_Reverse = 0xC7F0CF0u;
    static constexpr int kSlot_Reverse = 11;
    static constexpr ::std::uintptr_t kRva_Clone = 0xC7F0DB0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xC7F0E70u;
    static constexpr int kSlot_PAGKOAEOLKA = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LPIMOIEMCII_TypeDefinitionIndex = 76854u;
#pragma pack(push, 1)
class LPIMOIEMCII : public ::LLJAOGKDNFD {
public:
    ::UnityEngine::Behaviour* FKJHPLCMJPI; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7F0C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPIMOIEMCII_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPIMOIEMCII_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::LPIMOIEMCII* (*)(const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC7F0BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::LPIMOIEMCII* BPLPBPMEODA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPIMOIEMCII_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LPIMOIEMCII* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPIMOIEMCII_BPLPBPMEODA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_OJKBPPHNOIP = ::CLFIGBPHLHI* (*)(void*, ::UnityEngine::Behaviour*, const ::MethodInfo*);
    struct Hook_OJKBPPHNOIP { static constexpr ::std::uintptr_t rva = 0xC7F0C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJKBPPHNOIP"; using Fn = Fn_OJKBPPHNOIP; };
    ::CLFIGBPHLHI* OJKBPPHNOIP(::UnityEngine::Behaviour* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPIMOIEMCII_OJKBPPHNOIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CLFIGBPHLHI* (*)(void*, ::UnityEngine::Behaviour*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPIMOIEMCII_OJKBPPHNOIP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Reverse = ::CLFIGBPHLHI* (*)(void*, const ::MethodInfo*);
    struct Hook_Reverse { static constexpr ::std::uintptr_t rva = 0xC7F0CF0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "Reverse"; using Fn = Fn_Reverse; };
    ::CLFIGBPHLHI* Reverse(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPIMOIEMCII_REVERSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CLFIGBPHLHI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPIMOIEMCII_REVERSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CLFIGBPHLHI* CallVirtual_Reverse() {
        return ::unitysdk::invoke_virtual<::CLFIGBPHLHI*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_Clone = ::CLFIGBPHLHI* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0xC7F0DB0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::CLFIGBPHLHI* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPIMOIEMCII_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CLFIGBPHLHI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPIMOIEMCII_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CLFIGBPHLHI* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::CLFIGBPHLHI*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xC7F0E70u; static constexpr int slot = 12; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPIMOIEMCII_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPIMOIEMCII_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PAGKOAEOLKA(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LPIMOIEMCII) == 0x40, "LPIMOIEMCII size mismatch");
static_assert(offsetof(LPIMOIEMCII, FKJHPLCMJPI) == 0x38, "LPIMOIEMCII.FKJHPLCMJPI offset mismatch");
UNITYSDK_DIAG_POP
