#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KMAOPFJGIIJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC489E60)
#define KMAOPFJGIIJ_CLJEBKODGHK_OFFSET UNITYSDK_OFFSET(0xC489B20)
#define KMAOPFJGIIJ_AHEEAFKFALM_OFFSET UNITYSDK_OFFSET(0xC489D10)
#define KMAOPFJGIIJ_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xC489D60)
#define KMAOPFJGIIJ_PBDNAIDEIPK_OFFSET UNITYSDK_OFFSET(0xC489DD0)

namespace offsets {
struct KMAOPFJGIIJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82273u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PNKIFDPDKPL = 0x10u;
    static constexpr ::std::size_t kField_JEKECACFIDP = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC489E60u;
    static constexpr ::std::uintptr_t kRva_CLJEBKODGHK = 0xC489B20u;
    static constexpr int kSlot_CLJEBKODGHK = 4;
    static constexpr ::std::uintptr_t kRva_AHEEAFKFALM = 0xC489D10u;
    static constexpr int kSlot_AHEEAFKFALM = 5;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xC489D60u;
    static constexpr int kSlot_JLANKNHFKCN = 6;
    static constexpr ::std::uintptr_t kRva_PBDNAIDEIPK = 0xC489DD0u;
    static constexpr int kSlot_PBDNAIDEIPK = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KMAOPFJGIIJ_TypeDefinitionIndex = 82273u;
#pragma pack(push, 1)
class KMAOPFJGIIJ : public ::Il2CppObject {
public:
    ::System::Single PNKIFDPDKPL; // 0x10
    ::System::Single JEKECACFIDP; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC489E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMAOPFJGIIJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMAOPFJGIIJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CLJEBKODGHK = ::System::Void (*)(void*, ::OMNJCDDMLHI*, const ::MethodInfo*);
    struct Hook_CLJEBKODGHK { static constexpr ::std::uintptr_t rva = 0xC489B20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CLJEBKODGHK"; using Fn = Fn_CLJEBKODGHK; };
    ::System::Void CLJEBKODGHK(::OMNJCDDMLHI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMAOPFJGIIJ_CLJEBKODGHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OMNJCDDMLHI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMAOPFJGIIJ_CLJEBKODGHK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CLJEBKODGHK(::OMNJCDDMLHI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_AHEEAFKFALM = ::System::Void (*)(void*, ::OMNJCDDMLHI*, const ::MethodInfo*);
    struct Hook_AHEEAFKFALM { static constexpr ::std::uintptr_t rva = 0xC489D10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "AHEEAFKFALM"; using Fn = Fn_AHEEAFKFALM; };
    ::System::Void AHEEAFKFALM(::OMNJCDDMLHI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMAOPFJGIIJ_AHEEAFKFALM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OMNJCDDMLHI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMAOPFJGIIJ_AHEEAFKFALM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AHEEAFKFALM(::OMNJCDDMLHI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, ::OMNJCDDMLHI*, ::LMFOOOLDECA*, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xC489D60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, ::OMNJCDDMLHI* a2, ::LMFOOOLDECA* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMAOPFJGIIJ_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::OMNJCDDMLHI*, ::LMFOOOLDECA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMAOPFJGIIJ_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1, ::OMNJCDDMLHI* a2, ::LMFOOOLDECA* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2, a3);
    }
    using Fn_PBDNAIDEIPK = ::KMMMFMMGLAN* (*)(void*, ::OMNJCDDMLHI*, const ::MethodInfo*);
    struct Hook_PBDNAIDEIPK { static constexpr ::std::uintptr_t rva = 0xC489DD0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "PBDNAIDEIPK"; using Fn = Fn_PBDNAIDEIPK; };
    ::KMMMFMMGLAN* PBDNAIDEIPK(::OMNJCDDMLHI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMAOPFJGIIJ_PBDNAIDEIPK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KMMMFMMGLAN* (*)(void*, ::OMNJCDDMLHI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMAOPFJGIIJ_PBDNAIDEIPK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::KMMMFMMGLAN* CallVirtual_PBDNAIDEIPK(::OMNJCDDMLHI* a1) {
        return ::unitysdk::invoke_virtual<::KMMMFMMGLAN*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KMAOPFJGIIJ) == 0x18, "KMAOPFJGIIJ size mismatch");
static_assert(offsetof(KMAOPFJGIIJ, PNKIFDPDKPL) == 0x10, "KMAOPFJGIIJ.PNKIFDPDKPL offset mismatch");
static_assert(offsetof(KMAOPFJGIIJ, JEKECACFIDP) == 0x14, "KMAOPFJGIIJ.JEKECACFIDP offset mismatch");
UNITYSDK_DIAG_POP
