#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HHAJMHBECLJ_CTOR_OFFSET UNITYSDK_OFFSET(0x17773D10)
#define HHAJMHBECLJ_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x17773D20)
#define HHAJMHBECLJ_GET_DELTA_OFFSET UNITYSDK_OFFSET(0x17773D00)

namespace offsets {
struct HHAJMHBECLJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84490u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Delta_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17773D10u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x17773D20u;
    static constexpr ::std::uintptr_t kRva_get_Delta = 0x17773D00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HHAJMHBECLJ_TypeDefinitionIndex = 84490u;
#pragma pack(push, 1)
class HHAJMHBECLJ : public ::Il2CppObject {
public:
    ::HEKHCLACHJE* m_Delta_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17773D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHAJMHBECLJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHAJMHBECLJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::HEKHCLACHJE*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x17773D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::HEKHCLACHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHAJMHBECLJ_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HEKHCLACHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHAJMHBECLJ_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Delta = ::HEKHCLACHJE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Delta { static constexpr ::std::uintptr_t rva = 0x17773D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Delta"; using Fn = Fn_get_Delta; };
    ::HEKHCLACHJE* get_Delta(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHAJMHBECLJ_GET_DELTA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HEKHCLACHJE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHAJMHBECLJ_GET_DELTA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HHAJMHBECLJ) == 0x18, "HHAJMHBECLJ size mismatch");
static_assert(offsetof(HHAJMHBECLJ, m_Delta_k_u_BackingField) == 0x10, "HHAJMHBECLJ.m_Delta_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
