#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AFBIFEGDJMM_CTOR_OFFSET UNITYSDK_OFFSET(0xDAA02F0)
#define AFBIFEGDJMM_LMCKAHPJAEE_OFFSET UNITYSDK_OFFSET(0xDAA0360)
#define AFBIFEGDJMM_DKJBEDKEEGH_OFFSET UNITYSDK_OFFSET(0xDAA03C0)
#define AFBIFEGDJMM_JAFGAIMLKGL_OFFSET UNITYSDK_OFFSET(0xDAA0410)

namespace offsets {
struct AFBIFEGDJMM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85431u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LBNAGLIGKIO = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDAA02F0u;
    static constexpr ::std::uintptr_t kRva_LMCKAHPJAEE = 0xDAA0360u;
    static constexpr ::std::uintptr_t kRva_DKJBEDKEEGH = 0xDAA03C0u;
    static constexpr ::std::uintptr_t kRva_JAFGAIMLKGL = 0xDAA0410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AFBIFEGDJMM_TypeDefinitionIndex = 85431u;
#pragma pack(push, 1)
class AFBIFEGDJMM : public ::Il2CppObject {
public:
    ::BOEIAGPENLB* LBNAGLIGKIO; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BOEIAGPENLB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDAA02F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BOEIAGPENLB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFBIFEGDJMM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BOEIAGPENLB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFBIFEGDJMM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LMCKAHPJAEE = ::PHOJHPMLBCJ* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LMCKAHPJAEE { static constexpr ::std::uintptr_t rva = 0xDAA0360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMCKAHPJAEE"; using Fn = Fn_LMCKAHPJAEE; };
    ::PHOJHPMLBCJ* LMCKAHPJAEE(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFBIFEGDJMM_LMCKAHPJAEE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PHOJHPMLBCJ* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFBIFEGDJMM_LMCKAHPJAEE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DKJBEDKEEGH = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_DKJBEDKEEGH { static constexpr ::std::uintptr_t rva = 0xDAA03C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKJBEDKEEGH"; using Fn = Fn_DKJBEDKEEGH; };
    ::System::UInt32 DKJBEDKEEGH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFBIFEGDJMM_DKJBEDKEEGH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFBIFEGDJMM_DKJBEDKEEGH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JAFGAIMLKGL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JAFGAIMLKGL { static constexpr ::std::uintptr_t rva = 0xDAA0410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JAFGAIMLKGL"; using Fn = Fn_JAFGAIMLKGL; };
    ::System::Boolean JAFGAIMLKGL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFBIFEGDJMM_JAFGAIMLKGL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFBIFEGDJMM_JAFGAIMLKGL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AFBIFEGDJMM) == 0x18, "AFBIFEGDJMM size mismatch");
static_assert(offsetof(AFBIFEGDJMM, LBNAGLIGKIO) == 0x10, "AFBIFEGDJMM.LBNAGLIGKIO offset mismatch");
UNITYSDK_DIAG_POP
