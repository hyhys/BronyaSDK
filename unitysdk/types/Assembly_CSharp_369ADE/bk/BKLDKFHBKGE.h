#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ll/LLJAOGKDNFD.h"

#define BKLDKFHBKGE_CTOR_OFFSET UNITYSDK_OFFSET(0xC835320)
#define BKLDKFHBKGE_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC8351E0)
#define BKLDKFHBKGE_BPLPBPMEODA_OFFSET_2 UNITYSDK_OFFSET(0xC835220)
#define BKLDKFHBKGE_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC835340)
#define BKLDKFHBKGE_REVERSE_OFFSET UNITYSDK_OFFSET(0xC8353B0)
#define BKLDKFHBKGE_CLONE_OFFSET UNITYSDK_OFFSET(0xC835400)
#define BKLDKFHBKGE_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xC835450)

namespace offsets {
struct BKLDKFHBKGE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76856u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NGFNMEBCAIB = 0x38u;
    static constexpr ::std::size_t kField_IJBBMNNLFMH = 0x39u;
    static constexpr ::std::size_t kField_OPPCPHJGDEF = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC835320u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC8351E0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA_2 = 0xC835220u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC835340u;
    static constexpr ::std::uintptr_t kRva_Reverse = 0xC8353B0u;
    static constexpr int kSlot_Reverse = 11;
    static constexpr ::std::uintptr_t kRva_Clone = 0xC835400u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xC835450u;
    static constexpr int kSlot_PAGKOAEOLKA = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BKLDKFHBKGE_TypeDefinitionIndex = 76856u;
#pragma pack(push, 1)
class BKLDKFHBKGE : public ::LLJAOGKDNFD {
public:
    ::System::Boolean NGFNMEBCAIB; // 0x38
    ::System::Boolean IJBBMNNLFMH; // 0x39
    ::std::uint8_t _pad_0x3A[0x2];
    ::System::Single OPPCPHJGDEF; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC835320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKLDKFHBKGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKLDKFHBKGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::BKLDKFHBKGE* (*)(const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC8351E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::BKLDKFHBKGE* BPLPBPMEODA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKLDKFHBKGE_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BKLDKFHBKGE* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKLDKFHBKGE_BPLPBPMEODA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_BPLPBPMEODA_2 = ::BKLDKFHBKGE* (*)(::System::Single, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA_2 { static constexpr ::std::uintptr_t rva = 0xC835220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA_2; };
    static ::BKLDKFHBKGE* BPLPBPMEODA_2(::System::Single a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKLDKFHBKGE_BPLPBPMEODA_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BKLDKFHBKGE* (*)(::System::Single, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKLDKFHBKGE_BPLPBPMEODA_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Boolean (*)(void*, ::System::Single, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC835340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Boolean KPJGDHLENIP(::System::Single a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKLDKFHBKGE_KPJGDHLENIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKLDKFHBKGE_KPJGDHLENIP_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Reverse = ::CLFIGBPHLHI* (*)(void*, const ::MethodInfo*);
    struct Hook_Reverse { static constexpr ::std::uintptr_t rva = 0xC8353B0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "Reverse"; using Fn = Fn_Reverse; };
    ::CLFIGBPHLHI* Reverse(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKLDKFHBKGE_REVERSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CLFIGBPHLHI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKLDKFHBKGE_REVERSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CLFIGBPHLHI* CallVirtual_Reverse() {
        return ::unitysdk::invoke_virtual<::CLFIGBPHLHI*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_Clone = ::CLFIGBPHLHI* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0xC835400u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::CLFIGBPHLHI* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKLDKFHBKGE_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CLFIGBPHLHI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKLDKFHBKGE_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CLFIGBPHLHI* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::CLFIGBPHLHI*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xC835450u; static constexpr int slot = 12; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKLDKFHBKGE_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKLDKFHBKGE_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PAGKOAEOLKA(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BKLDKFHBKGE) == 0x40, "BKLDKFHBKGE size mismatch");
static_assert(offsetof(BKLDKFHBKGE, NGFNMEBCAIB) == 0x38, "BKLDKFHBKGE.NGFNMEBCAIB offset mismatch");
static_assert(offsetof(BKLDKFHBKGE, IJBBMNNLFMH) == 0x39, "BKLDKFHBKGE.IJBBMNNLFMH offset mismatch");
static_assert(offsetof(BKLDKFHBKGE, OPPCPHJGDEF) == 0x3C, "BKLDKFHBKGE.OPPCPHJGDEF offset mismatch");
UNITYSDK_DIAG_POP
