#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KNKFLMOILNP_CTOR_OFFSET UNITYSDK_OFFSET(0xC4DF130)
#define KNKFLMOILNP_GGBLHEHJBDO_OFFSET UNITYSDK_OFFSET(0xC4DF140)
#define KNKFLMOILNP_NHNKBKHNDKA_OFFSET UNITYSDK_OFFSET(0xC4DF1B0)

namespace offsets {
struct KNKFLMOILNP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53991u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_EMLNOINPICJ = 0x48CF0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4DF130u;
    static constexpr ::std::uintptr_t kRva_GGBLHEHJBDO = 0xC4DF140u;
    static constexpr ::std::uintptr_t kRva_NHNKBKHNDKA = 0xC4DF1B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KNKFLMOILNP_TypeDefinitionIndex = 53991u;
#pragma pack(push, 1)
class KNKFLMOILNP : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::KNKFLMOILNP** StaticGet_EMLNOINPICJ() noexcept {
        return reinterpret_cast<::KNKFLMOILNP**>(::Il2CppClass::GetStaticFieldFromIndex(KNKFLMOILNP_TypeDefinitionIndex, 0x48CF0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4DF130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNKFLMOILNP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNKFLMOILNP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GGBLHEHJBDO = ::KNKFLMOILNP* (*)(const ::MethodInfo*);
    struct Hook_GGBLHEHJBDO { static constexpr ::std::uintptr_t rva = 0xC4DF140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGBLHEHJBDO"; using Fn = Fn_GGBLHEHJBDO; };
    static ::KNKFLMOILNP* GGBLHEHJBDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNKFLMOILNP_GGBLHEHJBDO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KNKFLMOILNP* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNKFLMOILNP_GGBLHEHJBDO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_NHNKBKHNDKA = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_NHNKBKHNDKA { static constexpr ::std::uintptr_t rva = 0xC4DF1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHNKBKHNDKA"; using Fn = Fn_NHNKBKHNDKA; };
    ::System::Int32 NHNKBKHNDKA(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNKFLMOILNP_NHNKBKHNDKA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNKFLMOILNP_NHNKBKHNDKA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KNKFLMOILNP) == 0x10, "KNKFLMOILNP size mismatch");
UNITYSDK_DIAG_POP
