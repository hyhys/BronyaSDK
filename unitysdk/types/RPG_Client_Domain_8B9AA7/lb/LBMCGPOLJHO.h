#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LBMCGPOLJHO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E532B70)
#define LBMCGPOLJHO_GLBFBDCCDIN_OFFSET UNITYSDK_OFFSET(0x1E532970)
#define LBMCGPOLJHO_EIHKDBFDKON_OFFSET UNITYSDK_OFFSET(0x1E5329F0)
#define LBMCGPOLJHO_FGIEJBPGGNF_OFFSET UNITYSDK_OFFSET(0x1E532A70)
#define LBMCGPOLJHO_PEGGENCMGJC_OFFSET UNITYSDK_OFFSET(0x1E532AF0)

namespace offsets {
struct LBMCGPOLJHO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43354u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E532B70u;
    static constexpr ::std::uintptr_t kRva_GLBFBDCCDIN = 0x1E532970u;
    static constexpr ::std::uintptr_t kRva_EIHKDBFDKON = 0x1E5329F0u;
    static constexpr ::std::uintptr_t kRva_FGIEJBPGGNF = 0x1E532A70u;
    static constexpr ::std::uintptr_t kRva_PEGGENCMGJC = 0x1E532AF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LBMCGPOLJHO_TypeDefinitionIndex = 43354u;
#pragma pack(push, 1)
class LBMCGPOLJHO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E532B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBMCGPOLJHO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBMCGPOLJHO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GLBFBDCCDIN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GLBFBDCCDIN { static constexpr ::std::uintptr_t rva = 0x1E532970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLBFBDCCDIN"; using Fn = Fn_GLBFBDCCDIN; };
    ::System::Boolean GLBFBDCCDIN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBMCGPOLJHO_GLBFBDCCDIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBMCGPOLJHO_GLBFBDCCDIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EIHKDBFDKON = ::CHMKEEOCPAB* (*)(void*, const ::MethodInfo*);
    struct Hook_EIHKDBFDKON { static constexpr ::std::uintptr_t rva = 0x1E5329F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIHKDBFDKON"; using Fn = Fn_EIHKDBFDKON; };
    ::CHMKEEOCPAB* EIHKDBFDKON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBMCGPOLJHO_EIHKDBFDKON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CHMKEEOCPAB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBMCGPOLJHO_EIHKDBFDKON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FGIEJBPGGNF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FGIEJBPGGNF { static constexpr ::std::uintptr_t rva = 0x1E532A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGIEJBPGGNF"; using Fn = Fn_FGIEJBPGGNF; };
    ::System::Boolean FGIEJBPGGNF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBMCGPOLJHO_FGIEJBPGGNF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBMCGPOLJHO_FGIEJBPGGNF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PEGGENCMGJC = ::BJFENMHNNEP* (*)(void*, const ::MethodInfo*);
    struct Hook_PEGGENCMGJC { static constexpr ::std::uintptr_t rva = 0x1E532AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEGGENCMGJC"; using Fn = Fn_PEGGENCMGJC; };
    ::BJFENMHNNEP* PEGGENCMGJC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBMCGPOLJHO_PEGGENCMGJC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BJFENMHNNEP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBMCGPOLJHO_PEGGENCMGJC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LBMCGPOLJHO) == 0x10, "LBMCGPOLJHO size mismatch");
UNITYSDK_DIAG_POP
