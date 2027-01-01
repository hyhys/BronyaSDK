#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ll/LLJAOGKDNFD.h"

#define HOKEANMCFFM_CTOR_OFFSET UNITYSDK_OFFSET(0x1789DD10)
#define HOKEANMCFFM_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x1789DC50)
#define HOKEANMCFFM_BPLPBPMEODA_OFFSET_2 UNITYSDK_OFFSET(0x1789DD80)
#define HOKEANMCFFM_BPLPBPMEODA_OFFSET_3 UNITYSDK_OFFSET(0x1789DEB0)
#define HOKEANMCFFM_NGACOHFLPNM_OFFSET UNITYSDK_OFFSET(0x1789DD30)
#define HOKEANMCFFM_NGACOHFLPNM_OFFSET_2 UNITYSDK_OFFSET(0x1789DE50)
#define HOKEANMCFFM_NGACOHFLPNM_OFFSET_3 UNITYSDK_OFFSET(0x1789DF70)
#define HOKEANMCFFM_HKKFFCBJOKM_OFFSET UNITYSDK_OFFSET(0x1789DFC0)
#define HOKEANMCFFM_REVERSE_OFFSET UNITYSDK_OFFSET(0x1789E050)
#define HOKEANMCFFM_CLONE_OFFSET UNITYSDK_OFFSET(0x1789E1B0)
#define HOKEANMCFFM_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0x1789E310)

namespace offsets {
struct HOKEANMCFFM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76852u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PLPNNBHIFOI = 0x38u;
    static constexpr ::std::size_t kField_EOMKEOMNLAO = 0x40u;
    static constexpr ::std::size_t kField_DIKDIDJBNIC = 0x48u;
    static constexpr ::std::size_t kField_GGFMCKDBDLJ = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1789DD10u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x1789DC50u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA_2 = 0x1789DD80u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA_3 = 0x1789DEB0u;
    static constexpr ::std::uintptr_t kRva_NGACOHFLPNM = 0x1789DD30u;
    static constexpr ::std::uintptr_t kRva_NGACOHFLPNM_2 = 0x1789DE50u;
    static constexpr ::std::uintptr_t kRva_NGACOHFLPNM_3 = 0x1789DF70u;
    static constexpr ::std::uintptr_t kRva_HKKFFCBJOKM = 0x1789DFC0u;
    static constexpr int kSlot_HKKFFCBJOKM = 13;
    static constexpr ::std::uintptr_t kRva_Reverse = 0x1789E050u;
    static constexpr int kSlot_Reverse = 11;
    static constexpr ::std::uintptr_t kRva_Clone = 0x1789E1B0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0x1789E310u;
    static constexpr int kSlot_PAGKOAEOLKA = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HOKEANMCFFM_TypeDefinitionIndex = 76852u;
#pragma pack(push, 1)
class HOKEANMCFFM : public ::LLJAOGKDNFD {
public:
    ::System::Action* PLPNNBHIFOI; // 0x38
    ::Il2CppObject* EOMKEOMNLAO; // 0x40
    ::Il2CppObject* DIKDIDJBNIC; // 0x48
    ::Il2CppObject* GGFMCKDBDLJ; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1789DD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOKEANMCFFM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOKEANMCFFM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::HOKEANMCFFM* (*)(::System::Action*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x1789DC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::HOKEANMCFFM* BPLPBPMEODA(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOKEANMCFFM_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HOKEANMCFFM* (*)(::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOKEANMCFFM_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA_2 = ::HOKEANMCFFM* (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA_2 { static constexpr ::std::uintptr_t rva = 0x1789DD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA_2; };
    static ::HOKEANMCFFM* BPLPBPMEODA_2(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOKEANMCFFM_BPLPBPMEODA_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HOKEANMCFFM* (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOKEANMCFFM_BPLPBPMEODA_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BPLPBPMEODA_3 = ::HOKEANMCFFM* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA_3 { static constexpr ::std::uintptr_t rva = 0x1789DEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA_3; };
    static ::HOKEANMCFFM* BPLPBPMEODA_3(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOKEANMCFFM_BPLPBPMEODA_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HOKEANMCFFM* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOKEANMCFFM_BPLPBPMEODA_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NGACOHFLPNM = ::System::Boolean (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_NGACOHFLPNM { static constexpr ::std::uintptr_t rva = 0x1789DD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGACOHFLPNM"; using Fn = Fn_NGACOHFLPNM; };
    ::System::Boolean NGACOHFLPNM(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOKEANMCFFM_NGACOHFLPNM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOKEANMCFFM_NGACOHFLPNM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NGACOHFLPNM_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NGACOHFLPNM_2 { static constexpr ::std::uintptr_t rva = 0x1789DE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGACOHFLPNM"; using Fn = Fn_NGACOHFLPNM_2; };
    ::System::Boolean NGACOHFLPNM_2(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOKEANMCFFM_NGACOHFLPNM_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOKEANMCFFM_NGACOHFLPNM_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NGACOHFLPNM_3 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NGACOHFLPNM_3 { static constexpr ::std::uintptr_t rva = 0x1789DF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGACOHFLPNM"; using Fn = Fn_NGACOHFLPNM_3; };
    ::System::Boolean NGACOHFLPNM_3(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOKEANMCFFM_NGACOHFLPNM_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOKEANMCFFM_NGACOHFLPNM_OFFSET_3);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HKKFFCBJOKM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HKKFFCBJOKM { static constexpr ::std::uintptr_t rva = 0x1789DFC0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "HKKFFCBJOKM"; using Fn = Fn_HKKFFCBJOKM; };
    ::System::Void HKKFFCBJOKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOKEANMCFFM_HKKFFCBJOKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOKEANMCFFM_HKKFFCBJOKM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HKKFFCBJOKM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_Reverse = ::CLFIGBPHLHI* (*)(void*, const ::MethodInfo*);
    struct Hook_Reverse { static constexpr ::std::uintptr_t rva = 0x1789E050u; static constexpr int slot = 11; static constexpr ::std::string_view name = "Reverse"; using Fn = Fn_Reverse; };
    ::CLFIGBPHLHI* Reverse(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOKEANMCFFM_REVERSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CLFIGBPHLHI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOKEANMCFFM_REVERSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CLFIGBPHLHI* CallVirtual_Reverse() {
        return ::unitysdk::invoke_virtual<::CLFIGBPHLHI*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_Clone = ::CLFIGBPHLHI* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x1789E1B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::CLFIGBPHLHI* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOKEANMCFFM_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CLFIGBPHLHI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOKEANMCFFM_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CLFIGBPHLHI* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::CLFIGBPHLHI*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0x1789E310u; static constexpr int slot = 12; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOKEANMCFFM_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOKEANMCFFM_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PAGKOAEOLKA(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HOKEANMCFFM) == 0x58, "HOKEANMCFFM size mismatch");
static_assert(offsetof(HOKEANMCFFM, PLPNNBHIFOI) == 0x38, "HOKEANMCFFM.PLPNNBHIFOI offset mismatch");
static_assert(offsetof(HOKEANMCFFM, EOMKEOMNLAO) == 0x40, "HOKEANMCFFM.EOMKEOMNLAO offset mismatch");
static_assert(offsetof(HOKEANMCFFM, DIKDIDJBNIC) == 0x48, "HOKEANMCFFM.DIKDIDJBNIC offset mismatch");
static_assert(offsetof(HOKEANMCFFM, GGFMCKDBDLJ) == 0x50, "HOKEANMCFFM.GGFMCKDBDLJ offset mismatch");
UNITYSDK_DIAG_POP
