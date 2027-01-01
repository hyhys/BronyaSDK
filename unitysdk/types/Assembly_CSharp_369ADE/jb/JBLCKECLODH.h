#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"

#define JBLCKECLODH_CTOR_OFFSET UNITYSDK_OFFSET(0xBF81180)
#define JBLCKECLODH_EVALUATE_OFFSET UNITYSDK_OFFSET(0xBF81060)

namespace offsets {
struct JBLCKECLODH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71749u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF81180u;
    static constexpr ::std::uintptr_t kRva_Evaluate = 0xBF81060u;
    static constexpr int kSlot_Evaluate = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JBLCKECLODH_TypeDefinitionIndex = 71749u;
#pragma pack(push, 1)
class JBLCKECLODH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF81180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBLCKECLODH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBLCKECLODH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Evaluate = ::UnityEngine::Quaternion (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_Evaluate { static constexpr ::std::uintptr_t rva = 0xBF81060u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Evaluate"; using Fn = Fn_Evaluate; };
    ::UnityEngine::Quaternion Evaluate(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBLCKECLODH_EVALUATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBLCKECLODH_EVALUATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::Quaternion CallVirtual_Evaluate(::UnityEngine::Quaternion a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Quaternion>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
