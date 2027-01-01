#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define KBPPKMAJGCG_ANIMATEDINSTANCE_CTOR_OFFSET UNITYSDK_OFFSET(0xC29BF50)
#define KBPPKMAJGCG_ANIMATEDINSTANCE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xC29BFA0)
#define KBPPKMAJGCG_ANIMATEDINSTANCE_GET_RANDOMVALUE_OFFSET UNITYSDK_OFFSET(0xC29BEF0)

namespace offsets {
struct KBPPKMAJGCG__AnimatedInstance_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73508u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PercentageOfLine = 0x10u;
    static constexpr ::std::size_t kField_RelativeTranslation = 0x14u;
    static constexpr ::std::size_t kField_RelativeRotation = 0x20u;
    static constexpr ::std::size_t kField_RelativeScale = 0x2Cu;
    static constexpr ::std::size_t kField_RelativeSpeed = 0x38u;
    static constexpr ::std::size_t kField_m_RandomValue = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC29BF50u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xC29BFA0u;
    static constexpr ::std::uintptr_t kRva_get_RandomValue = 0xC29BEF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KBPPKMAJGCG__AnimatedInstance_TypeDefinitionIndex = 73508u;
#pragma pack(push, 1)
class KBPPKMAJGCG__AnimatedInstance : public ::Il2CppObject {
public:
    ::System::Single PercentageOfLine; // 0x10
    ::UnityEngine::Vector3 RelativeTranslation; // 0x14
    ::UnityEngine::Vector3 RelativeRotation; // 0x20
    ::UnityEngine::Vector3 RelativeScale; // 0x2C
    ::System::Single RelativeSpeed; // 0x38
    ::System::Single m_RandomValue; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC29BF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Vector3 a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBPPKMAJGCG_ANIMATEDINSTANCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBPPKMAJGCG_ANIMATEDINSTANCE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xC29BFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBPPKMAJGCG_ANIMATEDINSTANCE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBPPKMAJGCG_ANIMATEDINSTANCE_CTOR_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RandomValue = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_RandomValue { static constexpr ::std::uintptr_t rva = 0xC29BEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RandomValue"; using Fn = Fn_get_RandomValue; };
    ::System::Single get_RandomValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBPPKMAJGCG_ANIMATEDINSTANCE_GET_RANDOMVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBPPKMAJGCG_ANIMATEDINSTANCE_GET_RANDOMVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KBPPKMAJGCG__AnimatedInstance) == 0x40, "KBPPKMAJGCG__AnimatedInstance size mismatch");
static_assert(offsetof(KBPPKMAJGCG__AnimatedInstance, PercentageOfLine) == 0x10, "KBPPKMAJGCG__AnimatedInstance.PercentageOfLine offset mismatch");
static_assert(offsetof(KBPPKMAJGCG__AnimatedInstance, RelativeTranslation) == 0x14, "KBPPKMAJGCG__AnimatedInstance.RelativeTranslation offset mismatch");
static_assert(offsetof(KBPPKMAJGCG__AnimatedInstance, RelativeRotation) == 0x20, "KBPPKMAJGCG__AnimatedInstance.RelativeRotation offset mismatch");
static_assert(offsetof(KBPPKMAJGCG__AnimatedInstance, RelativeScale) == 0x2C, "KBPPKMAJGCG__AnimatedInstance.RelativeScale offset mismatch");
static_assert(offsetof(KBPPKMAJGCG__AnimatedInstance, RelativeSpeed) == 0x38, "KBPPKMAJGCG__AnimatedInstance.RelativeSpeed offset mismatch");
static_assert(offsetof(KBPPKMAJGCG__AnimatedInstance, m_RandomValue) == 0x3C, "KBPPKMAJGCG__AnimatedInstance.m_RandomValue offset mismatch");
UNITYSDK_DIAG_POP
