#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NMMNJLDKJMD_KFNEKDECDPM_CTOR_OFFSET UNITYSDK_OFFSET(0xCD2DBE0)
#define NMMNJLDKJMD_KFNEKDECDPM_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0xCD2DBF0)
#define NMMNJLDKJMD_KFNEKDECDPM_HFKFNFKIEON_OFFSET UNITYSDK_OFFSET(0xCD2CBF0)

namespace offsets {
struct NMMNJLDKJMD__KFNEKDECDPM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79040u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD2DBE0u;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0xCD2DBF0u;
    static constexpr ::std::uintptr_t kRva_HFKFNFKIEON = 0xCD2CBF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NMMNJLDKJMD__KFNEKDECDPM_TypeDefinitionIndex = 79040u;
#pragma pack(push, 1)
class NMMNJLDKJMD__KFNEKDECDPM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD2DBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMMNJLDKJMD_KFNEKDECDPM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMMNJLDKJMD_KFNEKDECDPM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0xCD2DBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMMNJLDKJMD_KFNEKDECDPM_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMMNJLDKJMD_KFNEKDECDPM_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HFKFNFKIEON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HFKFNFKIEON { static constexpr ::std::uintptr_t rva = 0xCD2CBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFKFNFKIEON"; using Fn = Fn_HFKFNFKIEON; };
    ::System::Void HFKFNFKIEON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMMNJLDKJMD_KFNEKDECDPM_HFKFNFKIEON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMMNJLDKJMD_KFNEKDECDPM_HFKFNFKIEON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NMMNJLDKJMD__KFNEKDECDPM) == 0x10, "NMMNJLDKJMD__KFNEKDECDPM size mismatch");
UNITYSDK_DIAG_POP
