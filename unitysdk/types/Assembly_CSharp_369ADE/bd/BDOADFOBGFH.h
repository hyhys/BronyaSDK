#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define BDOADFOBGFH_AEBCGOOEMLG_OFFSET UNITYSDK_OFFSET(0xBB3EA10)
#define BDOADFOBGFH_EJHEGGLDPKI_OFFSET UNITYSDK_OFFSET(0xBB3F5E0)

namespace offsets {
struct BDOADFOBGFH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49267u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_AEBCGOOEMLG = 0xBB3EA10u;
    static constexpr ::std::uintptr_t kRva_EJHEGGLDPKI = 0xBB3F5E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BDOADFOBGFH_TypeDefinitionIndex = 49267u;
#pragma pack(push, 1)
class BDOADFOBGFH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_AEBCGOOEMLG = ::System::Boolean (*)(::JCKCHPFFEHM*, ::JCKCHPFFEHM*, const ::MethodInfo*);
    struct Hook_AEBCGOOEMLG { static constexpr ::std::uintptr_t rva = 0xBB3EA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEBCGOOEMLG"; using Fn = Fn_AEBCGOOEMLG; };
    static ::System::Boolean AEBCGOOEMLG(::JCKCHPFFEHM* a1, ::JCKCHPFFEHM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDOADFOBGFH_AEBCGOOEMLG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::JCKCHPFFEHM*, ::JCKCHPFFEHM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDOADFOBGFH_AEBCGOOEMLG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EJHEGGLDPKI = ::System::Boolean (*)(::Il2CppArray<::UnityEngine::Vector3>*, ::Il2CppArray<::UnityEngine::Vector3>*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_EJHEGGLDPKI { static constexpr ::std::uintptr_t rva = 0xBB3F5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJHEGGLDPKI"; using Fn = Fn_EJHEGGLDPKI; };
    static ::System::Boolean EJHEGGLDPKI(::Il2CppArray<::UnityEngine::Vector3>* a1, ::Il2CppArray<::UnityEngine::Vector3>* a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDOADFOBGFH_EJHEGGLDPKI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::UnityEngine::Vector3>*, ::Il2CppArray<::UnityEngine::Vector3>*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDOADFOBGFH_EJHEGGLDPKI_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BDOADFOBGFH) == 0x10, "BDOADFOBGFH size mismatch");
UNITYSDK_DIAG_POP
