#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define APDMIIEDMLI_CTOR_OFFSET UNITYSDK_OFFSET(0x1767D760)
#define APDMIIEDMLI_CCTOR_OFFSET UNITYSDK_OFFSET(0x1767D770)

namespace offsets {
struct APDMIIEDMLI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62358u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_IBLOPKIDEBE = 0x3E20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1767D760u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1767D770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t APDMIIEDMLI_TypeDefinitionIndex = 62358u;
#pragma pack(push, 1)
class APDMIIEDMLI : public ::Il2CppObject {
public:
    using CBCAJHAHHNI = ::APDMIIEDMLI__CBCAJHAHHNI;
    using OIKKMNDLMIL = ::APDMIIEDMLI__OIKKMNDLMIL;
    using AOCIBPNLCJA = ::APDMIIEDMLI__AOCIBPNLCJA;
    using NFIBKDEPGFM = ::APDMIIEDMLI__NFIBKDEPGFM;
    using CIHIDOAANMD = ::APDMIIEDMLI__CIHIDOAANMD;
    using IKKPJKPJEGK = ::APDMIIEDMLI__IKKPJKPJEGK;
    using DMAMAHBBADH = ::APDMIIEDMLI__DMAMAHBBADH;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::APDMIIEDMLI__CBCAJHAHHNI** StaticGet_IBLOPKIDEBE() noexcept {
        return reinterpret_cast<::APDMIIEDMLI__CBCAJHAHHNI**>(::Il2CppClass::GetStaticFieldFromIndex(APDMIIEDMLI_TypeDefinitionIndex, 0x3E20u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1767D760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APDMIIEDMLI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APDMIIEDMLI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1767D770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APDMIIEDMLI_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APDMIIEDMLI_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(APDMIIEDMLI) == 0x10, "APDMIIEDMLI size mismatch");
UNITYSDK_DIAG_POP
