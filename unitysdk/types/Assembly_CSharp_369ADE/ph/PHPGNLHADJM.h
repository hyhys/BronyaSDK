#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PHPGNLHADJM_CTOR_OFFSET UNITYSDK_OFFSET(0xD39C090)
#define PHPGNLHADJM_LNJAMPLHFKO_OFFSET UNITYSDK_OFFSET(0xD39C0A0)
#define PHPGNLHADJM_ODPBNICJFPF_OFFSET UNITYSDK_OFFSET(0xD39CFB0)
#define PHPGNLHADJM_GKBBPCLJHIE_OFFSET UNITYSDK_OFFSET(0xD39D050)
#define PHPGNLHADJM_IICMOFIDKMD_OFFSET UNITYSDK_OFFSET(0xD39CDF0)
#define PHPGNLHADJM_LEINDCJHJAH_OFFSET UNITYSDK_OFFSET(0xD39D2F0)
#define PHPGNLHADJM_FMBLOHELADF_OFFSET UNITYSDK_OFFSET(0xD39CBD0)
#define PHPGNLHADJM_KJOLLIAOHOO_OFFSET UNITYSDK_OFFSET(0xD39CA50)

namespace offsets {
struct PHPGNLHADJM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81464u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD39C090u;
    static constexpr ::std::uintptr_t kRva_LNJAMPLHFKO = 0xD39C0A0u;
    static constexpr ::std::uintptr_t kRva_ODPBNICJFPF = 0xD39CFB0u;
    static constexpr ::std::uintptr_t kRva_GKBBPCLJHIE = 0xD39D050u;
    static constexpr ::std::uintptr_t kRva_IICMOFIDKMD = 0xD39CDF0u;
    static constexpr ::std::uintptr_t kRva_LEINDCJHJAH = 0xD39D2F0u;
    static constexpr ::std::uintptr_t kRva_FMBLOHELADF = 0xD39CBD0u;
    static constexpr ::std::uintptr_t kRva_KJOLLIAOHOO = 0xD39CA50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PHPGNLHADJM_TypeDefinitionIndex = 81464u;
#pragma pack(push, 1)
class PHPGNLHADJM : public ::Il2CppObject {
public:
    ::HLJNBBHKKMI* PDENFEFCAGN; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HLJNBBHKKMI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD39C090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HLJNBBHKKMI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHPGNLHADJM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HLJNBBHKKMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHPGNLHADJM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LNJAMPLHFKO = ::System::Void (*)(void*, ::LPHINGPIEAJ*, const ::MethodInfo*);
    struct Hook_LNJAMPLHFKO { static constexpr ::std::uintptr_t rva = 0xD39C0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNJAMPLHFKO"; using Fn = Fn_LNJAMPLHFKO; };
    ::System::Void LNJAMPLHFKO(::LPHINGPIEAJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHPGNLHADJM_LNJAMPLHFKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LPHINGPIEAJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHPGNLHADJM_LNJAMPLHFKO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ODPBNICJFPF = ::System::Void (*)(void*, ::LPHINGPIEAJ*, const ::MethodInfo*);
    struct Hook_ODPBNICJFPF { static constexpr ::std::uintptr_t rva = 0xD39CFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODPBNICJFPF"; using Fn = Fn_ODPBNICJFPF; };
    ::System::Void ODPBNICJFPF(::LPHINGPIEAJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHPGNLHADJM_ODPBNICJFPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LPHINGPIEAJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHPGNLHADJM_ODPBNICJFPF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GKBBPCLJHIE = ::System::Void (*)(void*, ::LPHINGPIEAJ*, const ::MethodInfo*);
    struct Hook_GKBBPCLJHIE { static constexpr ::std::uintptr_t rva = 0xD39D050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKBBPCLJHIE"; using Fn = Fn_GKBBPCLJHIE; };
    ::System::Void GKBBPCLJHIE(::LPHINGPIEAJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHPGNLHADJM_GKBBPCLJHIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LPHINGPIEAJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHPGNLHADJM_GKBBPCLJHIE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IICMOFIDKMD = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_IICMOFIDKMD { static constexpr ::std::uintptr_t rva = 0xD39CDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IICMOFIDKMD"; using Fn = Fn_IICMOFIDKMD; };
    ::System::Void IICMOFIDKMD(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHPGNLHADJM_IICMOFIDKMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHPGNLHADJM_IICMOFIDKMD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LEINDCJHJAH = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_LEINDCJHJAH { static constexpr ::std::uintptr_t rva = 0xD39D2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEINDCJHJAH"; using Fn = Fn_LEINDCJHJAH; };
    ::System::Void LEINDCJHJAH(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHPGNLHADJM_LEINDCJHJAH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHPGNLHADJM_LEINDCJHJAH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FMBLOHELADF = ::UnityEngine::Transform* (*)(void*, ::LPHINGPIEAJ*, ::LPHINGPIEAJ*, const ::MethodInfo*);
    struct Hook_FMBLOHELADF { static constexpr ::std::uintptr_t rva = 0xD39CBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMBLOHELADF"; using Fn = Fn_FMBLOHELADF; };
    ::UnityEngine::Transform* FMBLOHELADF(::LPHINGPIEAJ* a1, ::LPHINGPIEAJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHPGNLHADJM_FMBLOHELADF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, ::LPHINGPIEAJ*, ::LPHINGPIEAJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHPGNLHADJM_FMBLOHELADF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KJOLLIAOHOO = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ComicDessertProductView*, ::LPHINGPIEAJ*, const ::MethodInfo*);
    struct Hook_KJOLLIAOHOO { static constexpr ::std::uintptr_t rva = 0xD39CA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJOLLIAOHOO"; using Fn = Fn_KJOLLIAOHOO; };
    ::System::Void KJOLLIAOHOO(::RPG::Client::LittleGame::ComicDessert::ComicDessertProductView* a1, ::LPHINGPIEAJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHPGNLHADJM_KJOLLIAOHOO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ComicDessertProductView*, ::LPHINGPIEAJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHPGNLHADJM_KJOLLIAOHOO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PHPGNLHADJM) == 0x18, "PHPGNLHADJM size mismatch");
static_assert(offsetof(PHPGNLHADJM, PDENFEFCAGN) == 0x10, "PHPGNLHADJM.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
