#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OOIKBOEFNFN_FJBIOOBJGGG_OFFSET UNITYSDK_OFFSET(0x1E4926D0)
#define OOIKBOEFNFN_MONGBEMJDBO_OFFSET UNITYSDK_OFFSET(0x1E492660)
#define OOIKBOEFNFN_IILBIBBMGEP_OFFSET UNITYSDK_OFFSET(0x1E495EC0)

namespace offsets {
struct OOIKBOEFNFN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43048u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_FJBIOOBJGGG = 0x1E4926D0u;
    static constexpr ::std::uintptr_t kRva_MONGBEMJDBO = 0x1E492660u;
    static constexpr ::std::uintptr_t kRva_IILBIBBMGEP = 0x1E495EC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OOIKBOEFNFN_TypeDefinitionIndex = 43048u;
#pragma pack(push, 1)
class OOIKBOEFNFN : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_FJBIOOBJGGG = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_FJBIOOBJGGG { static constexpr ::std::uintptr_t rva = 0x1E4926D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJBIOOBJGGG"; using Fn = Fn_FJBIOOBJGGG; };
    static ::System::String* FJBIOOBJGGG(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOIKBOEFNFN_FJBIOOBJGGG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOIKBOEFNFN_FJBIOOBJGGG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MONGBEMJDBO = ::System::String* (*)(::DDENCEMCKLN*, const ::MethodInfo*);
    struct Hook_MONGBEMJDBO { static constexpr ::std::uintptr_t rva = 0x1E492660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MONGBEMJDBO"; using Fn = Fn_MONGBEMJDBO; };
    static ::System::String* MONGBEMJDBO(::DDENCEMCKLN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOIKBOEFNFN_MONGBEMJDBO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::DDENCEMCKLN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOIKBOEFNFN_MONGBEMJDBO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IILBIBBMGEP = ::System::Void (*)(::DDENCEMCKLN*, ::System::String*, const ::MethodInfo*);
    struct Hook_IILBIBBMGEP { static constexpr ::std::uintptr_t rva = 0x1E495EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IILBIBBMGEP"; using Fn = Fn_IILBIBBMGEP; };
    static ::System::Void IILBIBBMGEP(::DDENCEMCKLN* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOIKBOEFNFN_IILBIBBMGEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::DDENCEMCKLN*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOIKBOEFNFN_IILBIBBMGEP_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OOIKBOEFNFN) == 0x10, "OOIKBOEFNFN size mismatch");
UNITYSDK_DIAG_POP
