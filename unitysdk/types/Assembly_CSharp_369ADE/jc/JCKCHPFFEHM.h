#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define JCKCHPFFEHM_CTOR_OFFSET UNITYSDK_OFFSET(0xBFB91B0)
#define JCKCHPFFEHM_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xBFB9210)
#define JCKCHPFFEHM_EOAGKKAIAGM_OFFSET UNITYSDK_OFFSET(0xBFB9240)

namespace offsets {
struct JCKCHPFFEHM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49266u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NIDAPHBEMDE = 0x10u;
    static constexpr ::std::size_t kField_ECKAIJLHEEM = 0x14u;
    static constexpr ::std::size_t kField_COIHCPBGBPA = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBFB91B0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xBFB9210u;
    static constexpr ::std::uintptr_t kRva_EOAGKKAIAGM = 0xBFB9240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JCKCHPFFEHM_TypeDefinitionIndex = 49266u;
#pragma pack(push, 1)
class JCKCHPFFEHM : public ::Il2CppObject {
public:
    ::System::Single NIDAPHBEMDE; // 0x10
    ::UnityEngine::Vector3 ECKAIJLHEEM; // 0x14
    ::UnityEngine::Vector3 COIHCPBGBPA; // 0x20
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::DLOJKAIBPBI*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBFB91B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::DLOJKAIBPBI* a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCKCHPFFEHM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DLOJKAIBPBI*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCKCHPFFEHM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xBFB9210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::UnityEngine::Vector2 a1, ::UnityEngine::Vector2 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCKCHPFFEHM_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCKCHPFFEHM_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_EOAGKKAIAGM = ::Il2CppArray<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*);
    struct Hook_EOAGKKAIAGM { static constexpr ::std::uintptr_t rva = 0xBFB9240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOAGKKAIAGM"; using Fn = Fn_EOAGKKAIAGM; };
    ::Il2CppArray<::UnityEngine::Vector3>* EOAGKKAIAGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCKCHPFFEHM_EOAGKKAIAGM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCKCHPFFEHM_EOAGKKAIAGM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JCKCHPFFEHM) == 0x30, "JCKCHPFFEHM size mismatch");
static_assert(offsetof(JCKCHPFFEHM, NIDAPHBEMDE) == 0x10, "JCKCHPFFEHM.NIDAPHBEMDE offset mismatch");
static_assert(offsetof(JCKCHPFFEHM, ECKAIJLHEEM) == 0x14, "JCKCHPFFEHM.ECKAIJLHEEM offset mismatch");
static_assert(offsetof(JCKCHPFFEHM, COIHCPBGBPA) == 0x20, "JCKCHPFFEHM.COIHCPBGBPA offset mismatch");
UNITYSDK_DIAG_POP
