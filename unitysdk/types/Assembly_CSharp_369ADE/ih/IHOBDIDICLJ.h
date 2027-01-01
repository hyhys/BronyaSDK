#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IHOBDIDICLJ_CTOR_OFFSET UNITYSDK_OFFSET(0xBD9A100)
#define IHOBDIDICLJ_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xBD9A1A0)

namespace offsets {
struct IHOBDIDICLJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65213u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KEPIDNONLIE = 0x10u;
    static constexpr ::std::size_t kField_LDNELHFOJON = 0x18u;
    static constexpr ::std::size_t kField_HDEODDGJPIK = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBD9A100u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xBD9A1A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IHOBDIDICLJ_TypeDefinitionIndex = 65213u;
#pragma pack(push, 1)
class IHOBDIDICLJ : public ::Il2CppObject {
public:
    ::ALDGGLFIIBC* KEPIDNONLIE; // 0x10
    ::CJGJPBCDINJ* LDNELHFOJON; // 0x18
    ::LINOLDCHLNE* HDEODDGJPIK; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CJGJPBCDINJ*, ::LINOLDCHLNE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBD9A100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CJGJPBCDINJ* a1, ::LINOLDCHLNE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHOBDIDICLJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CJGJPBCDINJ*, ::LINOLDCHLNE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHOBDIDICLJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::CAHOAFEBCJC* (*)(void*, ::AHHNGJGLOKA*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xBD9A1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::CAHOAFEBCJC* BPLPBPMEODA(::AHHNGJGLOKA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHOBDIDICLJ_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CAHOAFEBCJC* (*)(void*, ::AHHNGJGLOKA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHOBDIDICLJ_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IHOBDIDICLJ) == 0x28, "IHOBDIDICLJ size mismatch");
static_assert(offsetof(IHOBDIDICLJ, KEPIDNONLIE) == 0x10, "IHOBDIDICLJ.KEPIDNONLIE offset mismatch");
static_assert(offsetof(IHOBDIDICLJ, LDNELHFOJON) == 0x18, "IHOBDIDICLJ.LDNELHFOJON offset mismatch");
static_assert(offsetof(IHOBDIDICLJ, HDEODDGJPIK) == 0x20, "IHOBDIDICLJ.HDEODDGJPIK offset mismatch");
UNITYSDK_DIAG_POP
