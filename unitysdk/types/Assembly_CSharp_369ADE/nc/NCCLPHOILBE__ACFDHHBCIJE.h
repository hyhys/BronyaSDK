#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jd/JDMNPLMAKGE.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define NCCLPHOILBE_ACFDHHBCIJE_CTOR_OFFSET UNITYSDK_OFFSET(0xCB69B40)
#define NCCLPHOILBE_ACFDHHBCIJE_MBNOBHBIFMP_OFFSET UNITYSDK_OFFSET(0xCB69570)
#define NCCLPHOILBE_ACFDHHBCIJE_EICNFKBNCKJ_OFFSET UNITYSDK_OFFSET(0xCB6BE80)

namespace offsets {
struct NCCLPHOILBE__ACFDHHBCIJE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74793u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AICEGEHFLKM = 0x10u;
    static constexpr ::std::size_t kField_MEDPKIEKODB = 0x14u;
    static constexpr ::std::size_t kField_OMJGOCKEIBK = 0x1Cu;
    static constexpr ::std::size_t kField_AFOOCLEPIIK = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB69B40u;
    static constexpr ::std::uintptr_t kRva_MBNOBHBIFMP = 0xCB69570u;
    static constexpr ::std::uintptr_t kRva_EICNFKBNCKJ = 0xCB6BE80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NCCLPHOILBE__ACFDHHBCIJE_TypeDefinitionIndex = 74793u;
#pragma pack(push, 1)
class NCCLPHOILBE__ACFDHHBCIJE : public ::Il2CppObject {
public:
    ::System::Single AICEGEHFLKM; // 0x10
    ::UnityEngine::Vector2 MEDPKIEKODB; // 0x14
    ::System::Single OMJGOCKEIBK; // 0x1C
    ::UnityEngine::Vector2 AFOOCLEPIIK; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB69B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCCLPHOILBE_ACFDHHBCIJE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCCLPHOILBE_ACFDHHBCIJE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MBNOBHBIFMP = ::UnityEngine::Vector2 (*)(void*, ::JDMNPLMAKGE, const ::MethodInfo*);
    struct Hook_MBNOBHBIFMP { static constexpr ::std::uintptr_t rva = 0xCB69570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBNOBHBIFMP"; using Fn = Fn_MBNOBHBIFMP; };
    ::UnityEngine::Vector2 MBNOBHBIFMP(::JDMNPLMAKGE a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCCLPHOILBE_ACFDHHBCIJE_MBNOBHBIFMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::JDMNPLMAKGE, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCCLPHOILBE_ACFDHHBCIJE_MBNOBHBIFMP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EICNFKBNCKJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EICNFKBNCKJ { static constexpr ::std::uintptr_t rva = 0xCB6BE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EICNFKBNCKJ"; using Fn = Fn_EICNFKBNCKJ; };
    ::System::Boolean EICNFKBNCKJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCCLPHOILBE_ACFDHHBCIJE_EICNFKBNCKJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCCLPHOILBE_ACFDHHBCIJE_EICNFKBNCKJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NCCLPHOILBE__ACFDHHBCIJE) == 0x28, "NCCLPHOILBE__ACFDHHBCIJE size mismatch");
static_assert(offsetof(NCCLPHOILBE__ACFDHHBCIJE, AICEGEHFLKM) == 0x10, "NCCLPHOILBE__ACFDHHBCIJE.AICEGEHFLKM offset mismatch");
static_assert(offsetof(NCCLPHOILBE__ACFDHHBCIJE, MEDPKIEKODB) == 0x14, "NCCLPHOILBE__ACFDHHBCIJE.MEDPKIEKODB offset mismatch");
static_assert(offsetof(NCCLPHOILBE__ACFDHHBCIJE, OMJGOCKEIBK) == 0x1C, "NCCLPHOILBE__ACFDHHBCIJE.OMJGOCKEIBK offset mismatch");
static_assert(offsetof(NCCLPHOILBE__ACFDHHBCIJE, AFOOCLEPIIK) == 0x20, "NCCLPHOILBE__ACFDHHBCIJE.AFOOCLEPIIK offset mismatch");
UNITYSDK_DIAG_POP
