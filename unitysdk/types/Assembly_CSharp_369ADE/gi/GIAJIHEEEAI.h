#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GIAJIHEEEAI_CTOR_OFFSET UNITYSDK_OFFSET(0x174BD5B0)
#define GIAJIHEEEAI_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x174BD5C0)

namespace offsets {
struct GIAJIHEEEAI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84337u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GJALMBBNNOF = 0x10u;
    static constexpr ::std::size_t kField_INDNOJDKNJM = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174BD5B0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x174BD5C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GIAJIHEEEAI_TypeDefinitionIndex = 84337u;
#pragma pack(push, 1)
class GIAJIHEEEAI : public ::Il2CppObject {
public:
    ::OBJANKHLNGO* GJALMBBNNOF; // 0x10
    ::BICOIIAPJKC* INDNOJDKNJM; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OBJANKHLNGO*, ::BICOIIAPJKC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174BD5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OBJANKHLNGO* a1, ::BICOIIAPJKC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIAJIHEEEAI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OBJANKHLNGO*, ::BICOIIAPJKC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIAJIHEEEAI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::HHLOEMDFFMG* (*)(void*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x174BD5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::HHLOEMDFFMG* BPLPBPMEODA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIAJIHEEEAI_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HHLOEMDFFMG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIAJIHEEEAI_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GIAJIHEEEAI) == 0x20, "GIAJIHEEEAI size mismatch");
static_assert(offsetof(GIAJIHEEEAI, GJALMBBNNOF) == 0x10, "GIAJIHEEEAI.GJALMBBNNOF offset mismatch");
static_assert(offsetof(GIAJIHEEEAI, INDNOJDKNJM) == 0x18, "GIAJIHEEEAI.INDNOJDKNJM offset mismatch");
UNITYSDK_DIAG_POP
