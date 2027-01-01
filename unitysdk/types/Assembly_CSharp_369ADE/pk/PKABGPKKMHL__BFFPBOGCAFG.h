#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PKABGPKKMHL_BFFPBOGCAFG_CTOR_OFFSET UNITYSDK_OFFSET(0xD3EDCA0)
#define PKABGPKKMHL_BFFPBOGCAFG_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xD3F02D0)
#define PKABGPKKMHL_BFFPBOGCAFG_FIPDBFMPEKH_OFFSET UNITYSDK_OFFSET(0xD3EEE10)
#define PKABGPKKMHL_BFFPBOGCAFG_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xD3EDED0)
#define PKABGPKKMHL_BFFPBOGCAFG_NAGADEEMABM_OFFSET UNITYSDK_OFFSET(0xD3EF490)

namespace offsets {
struct PKABGPKKMHL__BFFPBOGCAFG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77211u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PMBENGEOJLN = 0x10u;
    static constexpr ::std::size_t kField_CODINANPDLG = 0x18u;
    static constexpr ::std::size_t kField_ADHEMNOPMIM = 0x20u;
    static constexpr ::std::size_t kField_EJHOLDPPAEE = 0x24u;
    static constexpr ::std::size_t kField_EMNAKHEHDPG = 0x28u;
    static constexpr ::std::size_t kField_PLBAAHBFELH = 0x2Cu;
    static constexpr ::std::size_t kField_FANAHCMOOMJ = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3EDCA0u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xD3F02D0u;
    static constexpr ::std::uintptr_t kRva_FIPDBFMPEKH = 0xD3EEE10u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xD3EDED0u;
    static constexpr ::std::uintptr_t kRva_NAGADEEMABM = 0xD3EF490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PKABGPKKMHL__BFFPBOGCAFG_TypeDefinitionIndex = 77211u;
#pragma pack(push, 1)
class PKABGPKKMHL__BFFPBOGCAFG : public ::Il2CppObject {
public:
    ::Il2CppList<::Il2CppList<::LPHOEFFEOBD*>*>* PMBENGEOJLN; // 0x10
    ::Il2CppDictionary<::LPHOEFFEOBD*, ::System::Int32>* CODINANPDLG; // 0x18
    ::System::Single ADHEMNOPMIM; // 0x20
    ::System::Single EJHOLDPPAEE; // 0x24
    ::System::Single EMNAKHEHDPG; // 0x28
    ::System::Single PLBAAHBFELH; // 0x2C
    ::System::Int32 FANAHCMOOMJ; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3EDCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKABGPKKMHL_BFFPBOGCAFG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKABGPKKMHL_BFFPBOGCAFG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Boolean (*)(void*, ::System::Single, ::PKABGPKKMHL*, ::Il2CppObject*, ::UnityEngine::GameObject*, ::Il2CppDictionary<::RPG::Client::OpenWorld::StreamingItemData*, ::UnityEngine::GameObject*>*, ::PKABGPKKMHL__BFFPBOGCAFG*, ::PKABGPKKMHL__BFFPBOGCAFG*, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xD3F02D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Boolean PAGKOAEOLKA(::System::Single a1, ::PKABGPKKMHL* a2, ::Il2CppObject* a3, ::UnityEngine::GameObject* a4, ::Il2CppDictionary<::RPG::Client::OpenWorld::StreamingItemData*, ::UnityEngine::GameObject*>* a5, ::PKABGPKKMHL__BFFPBOGCAFG* a6, ::PKABGPKKMHL__BFFPBOGCAFG* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKABGPKKMHL_BFFPBOGCAFG_PAGKOAEOLKA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, ::PKABGPKKMHL*, ::Il2CppObject*, ::UnityEngine::GameObject*, ::Il2CppDictionary<::RPG::Client::OpenWorld::StreamingItemData*, ::UnityEngine::GameObject*>*, ::PKABGPKKMHL__BFFPBOGCAFG*, ::PKABGPKKMHL__BFFPBOGCAFG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKABGPKKMHL_BFFPBOGCAFG_PAGKOAEOLKA_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_FIPDBFMPEKH = ::System::Void (*)(void*, ::LPHOEFFEOBD*, const ::MethodInfo*);
    struct Hook_FIPDBFMPEKH { static constexpr ::std::uintptr_t rva = 0xD3EEE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIPDBFMPEKH"; using Fn = Fn_FIPDBFMPEKH; };
    ::System::Void FIPDBFMPEKH(::LPHOEFFEOBD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKABGPKKMHL_BFFPBOGCAFG_FIPDBFMPEKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LPHOEFFEOBD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKABGPKKMHL_BFFPBOGCAFG_FIPDBFMPEKH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xD3EDED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKABGPKKMHL_BFFPBOGCAFG_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKABGPKKMHL_BFFPBOGCAFG_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NAGADEEMABM = ::System::Boolean (*)(void*, ::LPHOEFFEOBD*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NAGADEEMABM { static constexpr ::std::uintptr_t rva = 0xD3EF490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAGADEEMABM"; using Fn = Fn_NAGADEEMABM; };
    ::System::Boolean NAGADEEMABM(::LPHOEFFEOBD* a1, ::System::Int32 a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKABGPKKMHL_BFFPBOGCAFG_NAGADEEMABM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LPHOEFFEOBD*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKABGPKKMHL_BFFPBOGCAFG_NAGADEEMABM_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PKABGPKKMHL__BFFPBOGCAFG) == 0x38, "PKABGPKKMHL__BFFPBOGCAFG size mismatch");
static_assert(offsetof(PKABGPKKMHL__BFFPBOGCAFG, PMBENGEOJLN) == 0x10, "PKABGPKKMHL__BFFPBOGCAFG.PMBENGEOJLN offset mismatch");
static_assert(offsetof(PKABGPKKMHL__BFFPBOGCAFG, CODINANPDLG) == 0x18, "PKABGPKKMHL__BFFPBOGCAFG.CODINANPDLG offset mismatch");
static_assert(offsetof(PKABGPKKMHL__BFFPBOGCAFG, ADHEMNOPMIM) == 0x20, "PKABGPKKMHL__BFFPBOGCAFG.ADHEMNOPMIM offset mismatch");
static_assert(offsetof(PKABGPKKMHL__BFFPBOGCAFG, EJHOLDPPAEE) == 0x24, "PKABGPKKMHL__BFFPBOGCAFG.EJHOLDPPAEE offset mismatch");
static_assert(offsetof(PKABGPKKMHL__BFFPBOGCAFG, EMNAKHEHDPG) == 0x28, "PKABGPKKMHL__BFFPBOGCAFG.EMNAKHEHDPG offset mismatch");
static_assert(offsetof(PKABGPKKMHL__BFFPBOGCAFG, PLBAAHBFELH) == 0x2C, "PKABGPKKMHL__BFFPBOGCAFG.PLBAAHBFELH offset mismatch");
static_assert(offsetof(PKABGPKKMHL__BFFPBOGCAFG, FANAHCMOOMJ) == 0x30, "PKABGPKKMHL__BFFPBOGCAFG.FANAHCMOOMJ offset mismatch");
UNITYSDK_DIAG_POP
