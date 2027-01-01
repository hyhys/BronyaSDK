#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MLPBHLMGMGP_CTOR_OFFSET UNITYSDK_OFFSET(0x1E482F60)
#define MLPBHLMGMGP_EFMKONMGMNA_OFFSET UNITYSDK_OFFSET(0x1E482D80)
#define MLPBHLMGMGP_LANIHFLKEHH_OFFSET UNITYSDK_OFFSET(0x1E482F10)

namespace offsets {
struct MLPBHLMGMGP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43143u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E482F60u;
    static constexpr ::std::uintptr_t kRva_EFMKONMGMNA = 0x1E482D80u;
    static constexpr ::std::uintptr_t kRva_LANIHFLKEHH = 0x1E482F10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MLPBHLMGMGP_TypeDefinitionIndex = 43143u;
#pragma pack(push, 1)
class MLPBHLMGMGP : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E482F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLPBHLMGMGP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLPBHLMGMGP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EFMKONMGMNA = ::HKPOAGEKMAM* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_EFMKONMGMNA { static constexpr ::std::uintptr_t rva = 0x1E482D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFMKONMGMNA"; using Fn = Fn_EFMKONMGMNA; };
    static ::HKPOAGEKMAM* EFMKONMGMNA(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLPBHLMGMGP_EFMKONMGMNA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HKPOAGEKMAM* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLPBHLMGMGP_EFMKONMGMNA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LANIHFLKEHH = ::System::Void (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LANIHFLKEHH { static constexpr ::std::uintptr_t rva = 0x1E482F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LANIHFLKEHH"; using Fn = Fn_LANIHFLKEHH; };
    static ::System::Void LANIHFLKEHH(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLPBHLMGMGP_LANIHFLKEHH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLPBHLMGMGP_LANIHFLKEHH_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MLPBHLMGMGP) == 0x10, "MLPBHLMGMGP size mismatch");
UNITYSDK_DIAG_POP
