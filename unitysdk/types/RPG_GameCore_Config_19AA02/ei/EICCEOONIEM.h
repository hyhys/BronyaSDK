#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EICCEOONIEM_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EDD3B70)
#define EICCEOONIEM_OCDAEECDMCF_OFFSET UNITYSDK_OFFSET(0x1EDD3850)
#define EICCEOONIEM_HFBAFEEPOLN_OFFSET UNITYSDK_OFFSET(0x1EDD39E0)

namespace offsets {
struct EICCEOONIEM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15990u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_OAFDNADLKAO = 0x593A0u;
    static constexpr ::std::uint32_t kStatic_DCNMPCPPHJO = 0x593A8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1EDD3B70u;
    static constexpr ::std::uintptr_t kRva_OCDAEECDMCF = 0x1EDD3850u;
    static constexpr ::std::uintptr_t kRva_HFBAFEEPOLN = 0x1EDD39E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EICCEOONIEM_TypeDefinitionIndex = 15990u;
#pragma pack(push, 1)
class EICCEOONIEM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::System::Action*>** StaticGet_OAFDNADLKAO() noexcept {
        return reinterpret_cast<::Il2CppList<::System::Action*>**>(::Il2CppClass::GetStaticFieldFromIndex(EICCEOONIEM_TypeDefinitionIndex, 0x593A0u));
    }
    [[nodiscard]] static ::Il2CppList<::System::Action*>** StaticGet_DCNMPCPPHJO() noexcept {
        return reinterpret_cast<::Il2CppList<::System::Action*>**>(::Il2CppClass::GetStaticFieldFromIndex(EICCEOONIEM_TypeDefinitionIndex, 0x593A8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1EDD3B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EICCEOONIEM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EICCEOONIEM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OCDAEECDMCF = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_OCDAEECDMCF { static constexpr ::std::uintptr_t rva = 0x1EDD3850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCDAEECDMCF"; using Fn = Fn_OCDAEECDMCF; };
    static ::System::Void OCDAEECDMCF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EICCEOONIEM_OCDAEECDMCF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EICCEOONIEM_OCDAEECDMCF_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_HFBAFEEPOLN = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_HFBAFEEPOLN { static constexpr ::std::uintptr_t rva = 0x1EDD39E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFBAFEEPOLN"; using Fn = Fn_HFBAFEEPOLN; };
    static ::System::Void HFBAFEEPOLN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EICCEOONIEM_HFBAFEEPOLN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EICCEOONIEM_HFBAFEEPOLN_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EICCEOONIEM) == 0x10, "EICCEOONIEM size mismatch");
UNITYSDK_DIAG_POP
