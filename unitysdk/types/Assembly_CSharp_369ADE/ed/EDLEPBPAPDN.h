#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EDLEPBPAPDN_ODPAPLIIDDD_OFFSET UNITYSDK_OFFSET(0x15D138E0)
#define EDLEPBPAPDN_FFEDKCEDHIL_OFFSET UNITYSDK_OFFSET(0x15D13B50)
#define EDLEPBPAPDN_BEKDECABOKI_OFFSET UNITYSDK_OFFSET(0x15D13BB0)

namespace offsets {
struct EDLEPBPAPDN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71433u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_KGKBIIIAJCL = 0x6C870u;
    static constexpr ::std::uint32_t kStatic_HMPDKCFLOFJ = 0x6C878u;
    static constexpr ::std::uintptr_t kRva_ODPAPLIIDDD = 0x15D138E0u;
    static constexpr ::std::uintptr_t kRva_FFEDKCEDHIL = 0x15D13B50u;
    static constexpr ::std::uintptr_t kRva_BEKDECABOKI = 0x15D13BB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EDLEPBPAPDN_TypeDefinitionIndex = 71433u;
#pragma pack(push, 1)
class EDLEPBPAPDN : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::GameCore::DeviceSettingConfig** StaticGet_KGKBIIIAJCL() noexcept {
        return reinterpret_cast<::RPG::GameCore::DeviceSettingConfig**>(::Il2CppClass::GetStaticFieldFromIndex(EDLEPBPAPDN_TypeDefinitionIndex, 0x6C870u));
    }
    [[nodiscard]] static ::KBDDNMNIHIG** StaticGet_HMPDKCFLOFJ() noexcept {
        return reinterpret_cast<::KBDDNMNIHIG**>(::Il2CppClass::GetStaticFieldFromIndex(EDLEPBPAPDN_TypeDefinitionIndex, 0x6C878u));
    }
    using Fn_ODPAPLIIDDD = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ODPAPLIIDDD { static constexpr ::std::uintptr_t rva = 0x15D138E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODPAPLIIDDD"; using Fn = Fn_ODPAPLIIDDD; };
    static ::System::Void ODPAPLIIDDD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDLEPBPAPDN_ODPAPLIIDDD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDLEPBPAPDN_ODPAPLIIDDD_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_FFEDKCEDHIL = ::RPG::GameCore::DeviceSettingConfig* (*)(const ::MethodInfo*);
    struct Hook_FFEDKCEDHIL { static constexpr ::std::uintptr_t rva = 0x15D13B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFEDKCEDHIL"; using Fn = Fn_FFEDKCEDHIL; };
    static ::RPG::GameCore::DeviceSettingConfig* FFEDKCEDHIL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDLEPBPAPDN_FFEDKCEDHIL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DeviceSettingConfig* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDLEPBPAPDN_FFEDKCEDHIL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_BEKDECABOKI = ::KBDDNMNIHIG* (*)(const ::MethodInfo*);
    struct Hook_BEKDECABOKI { static constexpr ::std::uintptr_t rva = 0x15D13BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEKDECABOKI"; using Fn = Fn_BEKDECABOKI; };
    static ::KBDDNMNIHIG* BEKDECABOKI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDLEPBPAPDN_BEKDECABOKI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KBDDNMNIHIG* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDLEPBPAPDN_BEKDECABOKI_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EDLEPBPAPDN) == 0x10, "EDLEPBPAPDN size mismatch");
UNITYSDK_DIAG_POP
