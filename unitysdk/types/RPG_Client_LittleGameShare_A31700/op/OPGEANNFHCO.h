#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OPGEANNFHCO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E7AB170)
#define OPGEANNFHCO_MDFBIBCHPPC_OFFSET UNITYSDK_OFFSET(0x1E7AB180)
#define OPGEANNFHCO_FEHOCMLLMEB_OFFSET UNITYSDK_OFFSET(0x1E7AB1D0)

namespace offsets {
struct OPGEANNFHCO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38100u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IBPBJBOKKMF = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E7AB170u;
    static constexpr ::std::uintptr_t kRva_MDFBIBCHPPC = 0x1E7AB180u;
    static constexpr ::std::uintptr_t kRva_FEHOCMLLMEB = 0x1E7AB1D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OPGEANNFHCO_TypeDefinitionIndex = 38100u;
#pragma pack(push, 1)
class OPGEANNFHCO : public ::Il2CppObject {
public:
    ::MLEHLBPAAKM* IBPBJBOKKMF; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MLEHLBPAAKM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E7AB170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MLEHLBPAAKM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPGEANNFHCO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MLEHLBPAAKM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPGEANNFHCO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MDFBIBCHPPC = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_MDFBIBCHPPC { static constexpr ::std::uintptr_t rva = 0x1E7AB180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDFBIBCHPPC"; using Fn = Fn_MDFBIBCHPPC; };
    ::System::UInt32 MDFBIBCHPPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPGEANNFHCO_MDFBIBCHPPC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPGEANNFHCO_MDFBIBCHPPC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FEHOCMLLMEB = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_FEHOCMLLMEB { static constexpr ::std::uintptr_t rva = 0x1E7AB1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEHOCMLLMEB"; using Fn = Fn_FEHOCMLLMEB; };
    ::System::UInt32 FEHOCMLLMEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPGEANNFHCO_FEHOCMLLMEB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPGEANNFHCO_FEHOCMLLMEB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OPGEANNFHCO) == 0x18, "OPGEANNFHCO size mismatch");
static_assert(offsetof(OPGEANNFHCO, IBPBJBOKKMF) == 0x10, "OPGEANNFHCO.IBPBJBOKKMF offset mismatch");
UNITYSDK_DIAG_POP
