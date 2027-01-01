#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PKHDFPFPOEA_CTOR_OFFSET UNITYSDK_OFFSET(0xD40B2D0)
#define PKHDFPFPOEA_ACJMKBDMOFM_OFFSET UNITYSDK_OFFSET(0xD40B210)

namespace offsets {
struct PKHDFPFPOEA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75790u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CNBLKCIPEMA = 0x10u;
    static constexpr ::std::size_t kField_ECJAFCIFGNJ = 0x18u;
    static constexpr ::std::size_t kField_JEPECKPOBNI = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD40B2D0u;
    static constexpr ::std::uintptr_t kRva_ACJMKBDMOFM = 0xD40B210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PKHDFPFPOEA_TypeDefinitionIndex = 75790u;
#pragma pack(push, 1)
class PKHDFPFPOEA : public ::Il2CppObject {
public:
    ::System::String* CNBLKCIPEMA; // 0x10
    ::System::String* ECJAFCIFGNJ; // 0x18
    ::System::String* JEPECKPOBNI; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD40B2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKHDFPFPOEA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKHDFPFPOEA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ACJMKBDMOFM = ::System::Void (*)(void*, ::UnityEngine::Animator*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ACJMKBDMOFM { static constexpr ::std::uintptr_t rva = 0xD40B210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACJMKBDMOFM"; using Fn = Fn_ACJMKBDMOFM; };
    ::System::Void ACJMKBDMOFM(::UnityEngine::Animator* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKHDFPFPOEA_ACJMKBDMOFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKHDFPFPOEA_ACJMKBDMOFM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PKHDFPFPOEA) == 0x28, "PKHDFPFPOEA size mismatch");
static_assert(offsetof(PKHDFPFPOEA, CNBLKCIPEMA) == 0x10, "PKHDFPFPOEA.CNBLKCIPEMA offset mismatch");
static_assert(offsetof(PKHDFPFPOEA, ECJAFCIFGNJ) == 0x18, "PKHDFPFPOEA.ECJAFCIFGNJ offset mismatch");
static_assert(offsetof(PKHDFPFPOEA, JEPECKPOBNI) == 0x20, "PKHDFPFPOEA.JEPECKPOBNI offset mismatch");
UNITYSDK_DIAG_POP
