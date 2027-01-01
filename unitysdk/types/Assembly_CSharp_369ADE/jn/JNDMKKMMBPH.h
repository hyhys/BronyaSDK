#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/se/SealState.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define JNDMKKMMBPH_CTOR_OFFSET UNITYSDK_OFFSET(0xC196E80)

namespace offsets {
struct JNDMKKMMBPH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62870u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KLPCBAHLDBA = 0x10u;
    static constexpr ::std::size_t kField_EJEHJHNJJBK = 0x18u;
    static constexpr ::std::size_t kField_MEPFOEEGBEA = 0x1Cu;
    static constexpr ::std::size_t kField_BBFOLEOPPPL = 0x20u;
    static constexpr ::std::size_t kField_HHGPIAFJNDL = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC196E80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JNDMKKMMBPH_TypeDefinitionIndex = 62870u;
#pragma pack(push, 1)
class JNDMKKMMBPH : public ::Il2CppObject {
public:
    ::UnityEngine::Vector2 KLPCBAHLDBA; // 0x10
    ::System::Single EJEHJHNJJBK; // 0x18
    ::RPG::Client::SealState MEPFOEEGBEA; // 0x1C
    ::UnityEngine::Vector2 BBFOLEOPPPL; // 0x20
    ::UnityEngine::Vector2 HHGPIAFJNDL; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC196E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNDMKKMMBPH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNDMKKMMBPH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JNDMKKMMBPH) == 0x30, "JNDMKKMMBPH size mismatch");
static_assert(offsetof(JNDMKKMMBPH, KLPCBAHLDBA) == 0x10, "JNDMKKMMBPH.KLPCBAHLDBA offset mismatch");
static_assert(offsetof(JNDMKKMMBPH, EJEHJHNJJBK) == 0x18, "JNDMKKMMBPH.EJEHJHNJJBK offset mismatch");
static_assert(offsetof(JNDMKKMMBPH, MEPFOEEGBEA) == 0x1C, "JNDMKKMMBPH.MEPFOEEGBEA offset mismatch");
static_assert(offsetof(JNDMKKMMBPH, BBFOLEOPPPL) == 0x20, "JNDMKKMMBPH.BBFOLEOPPPL offset mismatch");
static_assert(offsetof(JNDMKKMMBPH, HHGPIAFJNDL) == 0x28, "JNDMKKMMBPH.HHGPIAFJNDL offset mismatch");
UNITYSDK_DIAG_POP
