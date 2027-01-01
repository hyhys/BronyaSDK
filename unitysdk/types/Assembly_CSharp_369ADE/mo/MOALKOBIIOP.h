#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MOALKOBIIOP_CTOR_OFFSET UNITYSDK_OFFSET(0xCA71C20)
#define MOALKOBIIOP_GGBLHEHJBDO_OFFSET UNITYSDK_OFFSET(0xCA71B80)
#define MOALKOBIIOP_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xCA71CF0)

namespace offsets {
struct MOALKOBIIOP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68150u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FPJJCBDIAHD = 0x10u;
    static constexpr ::std::uint32_t kStatic_HPEJFCFEBOC = 0x10B50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA71C20u;
    static constexpr ::std::uintptr_t kRva_GGBLHEHJBDO = 0xCA71B80u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xCA71CF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MOALKOBIIOP_TypeDefinitionIndex = 68150u;
#pragma pack(push, 1)
class MOALKOBIIOP : public ::Il2CppObject {
public:
    ::Il2CppList<::CKHDLEHPOGJ*>* FPJJCBDIAHD; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MOALKOBIIOP** StaticGet_HPEJFCFEBOC() noexcept {
        return reinterpret_cast<::MOALKOBIIOP**>(::Il2CppClass::GetStaticFieldFromIndex(MOALKOBIIOP_TypeDefinitionIndex, 0x10B50u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA71C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOALKOBIIOP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOALKOBIIOP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GGBLHEHJBDO = ::MOALKOBIIOP* (*)(const ::MethodInfo*);
    struct Hook_GGBLHEHJBDO { static constexpr ::std::uintptr_t rva = 0xCA71B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGBLHEHJBDO"; using Fn = Fn_GGBLHEHJBDO; };
    static ::MOALKOBIIOP* GGBLHEHJBDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOALKOBIIOP_GGBLHEHJBDO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MOALKOBIIOP* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOALKOBIIOP_GGBLHEHJBDO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::RPG::Client::GridFightGameSession*, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xCA71CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::RPG::Client::GridFightGameSession* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOALKOBIIOP_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightGameSession*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOALKOBIIOP_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MOALKOBIIOP) == 0x18, "MOALKOBIIOP size mismatch");
static_assert(offsetof(MOALKOBIIOP, FPJJCBDIAHD) == 0x10, "MOALKOBIIOP.FPJJCBDIAHD offset mismatch");
UNITYSDK_DIAG_POP
