#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jd/JDMNPLMAKGE.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define NINPCAHNCBJ_PABMNNKJPAO_CTOR_OFFSET UNITYSDK_OFFSET(0xCC94220)
#define NINPCAHNCBJ_PABMNNKJPAO_MBNOBHBIFMP_OFFSET UNITYSDK_OFFSET(0xCC93C90)
#define NINPCAHNCBJ_PABMNNKJPAO_EICNFKBNCKJ_OFFSET UNITYSDK_OFFSET(0xCC95980)

namespace offsets {
struct NINPCAHNCBJ__PABMNNKJPAO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74923u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MEDPKIEKODB = 0x10u;
    static constexpr ::std::size_t kField_OMJGOCKEIBK = 0x18u;
    static constexpr ::std::size_t kField_AICEGEHFLKM = 0x1Cu;
    static constexpr ::std::size_t kField_AFOOCLEPIIK = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC94220u;
    static constexpr ::std::uintptr_t kRva_MBNOBHBIFMP = 0xCC93C90u;
    static constexpr ::std::uintptr_t kRva_EICNFKBNCKJ = 0xCC95980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NINPCAHNCBJ__PABMNNKJPAO_TypeDefinitionIndex = 74923u;
#pragma pack(push, 1)
class NINPCAHNCBJ__PABMNNKJPAO : public ::Il2CppObject {
public:
    ::UnityEngine::Vector2 MEDPKIEKODB; // 0x10
    ::System::Single OMJGOCKEIBK; // 0x18
    ::System::Single AICEGEHFLKM; // 0x1C
    ::UnityEngine::Vector2 AFOOCLEPIIK; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC94220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NINPCAHNCBJ_PABMNNKJPAO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NINPCAHNCBJ_PABMNNKJPAO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MBNOBHBIFMP = ::UnityEngine::Vector2 (*)(void*, ::JDMNPLMAKGE, const ::MethodInfo*);
    struct Hook_MBNOBHBIFMP { static constexpr ::std::uintptr_t rva = 0xCC93C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBNOBHBIFMP"; using Fn = Fn_MBNOBHBIFMP; };
    ::UnityEngine::Vector2 MBNOBHBIFMP(::JDMNPLMAKGE a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NINPCAHNCBJ_PABMNNKJPAO_MBNOBHBIFMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::JDMNPLMAKGE, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NINPCAHNCBJ_PABMNNKJPAO_MBNOBHBIFMP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EICNFKBNCKJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EICNFKBNCKJ { static constexpr ::std::uintptr_t rva = 0xCC95980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EICNFKBNCKJ"; using Fn = Fn_EICNFKBNCKJ; };
    ::System::Boolean EICNFKBNCKJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NINPCAHNCBJ_PABMNNKJPAO_EICNFKBNCKJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NINPCAHNCBJ_PABMNNKJPAO_EICNFKBNCKJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NINPCAHNCBJ__PABMNNKJPAO) == 0x28, "NINPCAHNCBJ__PABMNNKJPAO size mismatch");
static_assert(offsetof(NINPCAHNCBJ__PABMNNKJPAO, MEDPKIEKODB) == 0x10, "NINPCAHNCBJ__PABMNNKJPAO.MEDPKIEKODB offset mismatch");
static_assert(offsetof(NINPCAHNCBJ__PABMNNKJPAO, OMJGOCKEIBK) == 0x18, "NINPCAHNCBJ__PABMNNKJPAO.OMJGOCKEIBK offset mismatch");
static_assert(offsetof(NINPCAHNCBJ__PABMNNKJPAO, AICEGEHFLKM) == 0x1C, "NINPCAHNCBJ__PABMNNKJPAO.AICEGEHFLKM offset mismatch");
static_assert(offsetof(NINPCAHNCBJ__PABMNNKJPAO, AFOOCLEPIIK) == 0x20, "NINPCAHNCBJ__PABMNNKJPAO.AFOOCLEPIIK offset mismatch");
UNITYSDK_DIAG_POP
