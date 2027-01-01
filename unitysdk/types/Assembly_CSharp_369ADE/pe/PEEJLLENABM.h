#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PEEJLLENABM_CTOR_OFFSET UNITYSDK_OFFSET(0xD18C630)
#define PEEJLLENABM_COCPDAMMKEI_OFFSET UNITYSDK_OFFSET(0xD18C6A0)

namespace offsets {
struct PEEJLLENABM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85815u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FPMAGFFBEDJ = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD18C630u;
    static constexpr ::std::uintptr_t kRva_COCPDAMMKEI = 0xD18C6A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PEEJLLENABM_TypeDefinitionIndex = 85815u;
#pragma pack(push, 1)
class PEEJLLENABM : public ::Il2CppObject {
public:
    ::JCGJEBAIBPL* FPMAGFFBEDJ; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::JCGJEBAIBPL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD18C630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JCGJEBAIBPL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEEJLLENABM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JCGJEBAIBPL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEEJLLENABM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_COCPDAMMKEI = ::COOONBGCCCM* (*)(void*, ::JMECAFJNCOM*, ::BJHMBGLPOLB*, const ::MethodInfo*);
    struct Hook_COCPDAMMKEI { static constexpr ::std::uintptr_t rva = 0xD18C6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COCPDAMMKEI"; using Fn = Fn_COCPDAMMKEI; };
    ::COOONBGCCCM* COCPDAMMKEI(::JMECAFJNCOM* a1, ::BJHMBGLPOLB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEEJLLENABM_COCPDAMMKEI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::COOONBGCCCM* (*)(void*, ::JMECAFJNCOM*, ::BJHMBGLPOLB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEEJLLENABM_COCPDAMMKEI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PEEJLLENABM) == 0x18, "PEEJLLENABM size mismatch");
static_assert(offsetof(PEEJLLENABM, FPMAGFFBEDJ) == 0x10, "PEEJLLENABM.FPMAGFFBEDJ offset mismatch");
UNITYSDK_DIAG_POP
