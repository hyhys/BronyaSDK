#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BACGJKIKHEO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5052E0)
#define BACGJKIKHEO_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x1E5052F0)

namespace offsets {
struct BACGJKIKHEO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43487u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IDJNMDGBKKI = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5052E0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x1E5052F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BACGJKIKHEO_TypeDefinitionIndex = 43487u;
#pragma pack(push, 1)
class BACGJKIKHEO : public ::Il2CppObject {
public:
    ::MPHJECLHDKJ* IDJNMDGBKKI; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MPHJECLHDKJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5052E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MPHJECLHDKJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BACGJKIKHEO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MPHJECLHDKJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BACGJKIKHEO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::NBILAHJEBCL* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x1E5052F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::NBILAHJEBCL* BPLPBPMEODA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BACGJKIKHEO_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NBILAHJEBCL* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BACGJKIKHEO_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BACGJKIKHEO) == 0x18, "BACGJKIKHEO size mismatch");
static_assert(offsetof(BACGJKIKHEO, IDJNMDGBKKI) == 0x10, "BACGJKIKHEO.IDJNMDGBKKI offset mismatch");
UNITYSDK_DIAG_POP
