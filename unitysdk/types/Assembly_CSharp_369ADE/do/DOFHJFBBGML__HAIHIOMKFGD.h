#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DOFHJFBBGML_HAIHIOMKFGD_CTOR_OFFSET UNITYSDK_OFFSET(0x13E95000)
#define DOFHJFBBGML_HAIHIOMKFGD_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x13E97640)

namespace offsets {
struct DOFHJFBBGML__HAIHIOMKFGD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49299u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DMMJMJKIFAL = 0x10u;
    static constexpr ::std::size_t kField_PAIJIEBIPIO = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x13E95000u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0x13E97640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DOFHJFBBGML__HAIHIOMKFGD_TypeDefinitionIndex = 49299u;
#pragma pack(push, 1)
class DOFHJFBBGML__HAIHIOMKFGD : public ::Il2CppObject {
public:
    ::Il2CppList<::SerializedWarmupPSO*>* DMMJMJKIFAL; // 0x10
    ::UnityEngine::Shader* PAIJIEBIPIO; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x13E95000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOFHJFBBGML_HAIHIOMKFGD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOFHJFBBGML_HAIHIOMKFGD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0x13E97640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOFHJFBBGML_HAIHIOMKFGD_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOFHJFBBGML_HAIHIOMKFGD_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DOFHJFBBGML__HAIHIOMKFGD) == 0x20, "DOFHJFBBGML__HAIHIOMKFGD size mismatch");
static_assert(offsetof(DOFHJFBBGML__HAIHIOMKFGD, DMMJMJKIFAL) == 0x10, "DOFHJFBBGML__HAIHIOMKFGD.DMMJMJKIFAL offset mismatch");
static_assert(offsetof(DOFHJFBBGML__HAIHIOMKFGD, PAIJIEBIPIO) == 0x18, "DOFHJFBBGML__HAIHIOMKFGD.PAIJIEBIPIO offset mismatch");
UNITYSDK_DIAG_POP
