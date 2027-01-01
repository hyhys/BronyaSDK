#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EFKCHNCGGIO_CTOR_OFFSET UNITYSDK_OFFSET(0x162ECE50)
#define EFKCHNCGGIO_GGBLHEHJBDO_OFFSET UNITYSDK_OFFSET(0x162ECDB0)
#define EFKCHNCGGIO_IJDBKJANJGD_OFFSET UNITYSDK_OFFSET(0x162ED350)

namespace offsets {
struct EFKCHNCGGIO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67577u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_APPIAANONPF = 0x10u;
    static constexpr ::std::uint32_t kStatic_FLMODBLFAGD = 0x6DD20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x162ECE50u;
    static constexpr ::std::uintptr_t kRva_GGBLHEHJBDO = 0x162ECDB0u;
    static constexpr ::std::uintptr_t kRva_IJDBKJANJGD = 0x162ED350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EFKCHNCGGIO_TypeDefinitionIndex = 67577u;
#pragma pack(push, 1)
class EFKCHNCGGIO : public ::Il2CppObject {
public:
    ::Il2CppList<::EBMFAGKJIIM*>* APPIAANONPF; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::EFKCHNCGGIO** StaticGet_FLMODBLFAGD() noexcept {
        return reinterpret_cast<::EFKCHNCGGIO**>(::Il2CppClass::GetStaticFieldFromIndex(EFKCHNCGGIO_TypeDefinitionIndex, 0x6DD20u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x162ECE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFKCHNCGGIO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFKCHNCGGIO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GGBLHEHJBDO = ::EFKCHNCGGIO* (*)(const ::MethodInfo*);
    struct Hook_GGBLHEHJBDO { static constexpr ::std::uintptr_t rva = 0x162ECDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGBLHEHJBDO"; using Fn = Fn_GGBLHEHJBDO; };
    static ::EFKCHNCGGIO* GGBLHEHJBDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFKCHNCGGIO_GGBLHEHJBDO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EFKCHNCGGIO* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFKCHNCGGIO_GGBLHEHJBDO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IJDBKJANJGD = ::System::Void (*)(void*, ::RPG::Client::GridFightGameSession*, const ::MethodInfo*);
    struct Hook_IJDBKJANJGD { static constexpr ::std::uintptr_t rva = 0x162ED350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJDBKJANJGD"; using Fn = Fn_IJDBKJANJGD; };
    ::System::Void IJDBKJANJGD(::RPG::Client::GridFightGameSession* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFKCHNCGGIO_IJDBKJANJGD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightGameSession*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFKCHNCGGIO_IJDBKJANJGD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EFKCHNCGGIO) == 0x18, "EFKCHNCGGIO size mismatch");
static_assert(offsetof(EFKCHNCGGIO, APPIAANONPF) == 0x10, "EFKCHNCGGIO.APPIAANONPF offset mismatch");
UNITYSDK_DIAG_POP
