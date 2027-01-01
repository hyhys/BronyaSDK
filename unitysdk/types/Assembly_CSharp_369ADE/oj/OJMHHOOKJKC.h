#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OJMHHOOKJKC_PMENEIBBMNA_OFFSET UNITYSDK_OFFSET(0xCFB5550)
#define OJMHHOOKJKC_JDBFHECCPFF_OFFSET UNITYSDK_OFFSET(0xCFB56A0)
#define OJMHHOOKJKC_CPEIFCKCPEH_OFFSET UNITYSDK_OFFSET(0xCFB5740)

namespace offsets {
struct OJMHHOOKJKC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73354u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_PMENEIBBMNA = 0xCFB5550u;
    static constexpr ::std::uintptr_t kRva_JDBFHECCPFF = 0xCFB56A0u;
    static constexpr ::std::uintptr_t kRva_CPEIFCKCPEH = 0xCFB5740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OJMHHOOKJKC_TypeDefinitionIndex = 73354u;
#pragma pack(push, 1)
class OJMHHOOKJKC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_PMENEIBBMNA = ::System::Void (*)(::UnityEngine::Renderer*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_PMENEIBBMNA { static constexpr ::std::uintptr_t rva = 0xCFB5550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMENEIBBMNA"; using Fn = Fn_PMENEIBBMNA; };
    static ::System::Void PMENEIBBMNA(::UnityEngine::Renderer* a1, ::UnityEngine::Material* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJMHHOOKJKC_PMENEIBBMNA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Renderer*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJMHHOOKJKC_PMENEIBBMNA_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_JDBFHECCPFF = ::System::Boolean (*)(::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_JDBFHECCPFF { static constexpr ::std::uintptr_t rva = 0xCFB56A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDBFHECCPFF"; using Fn = Fn_JDBFHECCPFF; };
    static ::System::Boolean JDBFHECCPFF(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJMHHOOKJKC_JDBFHECCPFF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJMHHOOKJKC_JDBFHECCPFF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CPEIFCKCPEH = ::System::Void (*)(::UnityEngine::Renderer*, const ::MethodInfo*);
    struct Hook_CPEIFCKCPEH { static constexpr ::std::uintptr_t rva = 0xCFB5740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPEIFCKCPEH"; using Fn = Fn_CPEIFCKCPEH; };
    static ::System::Void CPEIFCKCPEH(::UnityEngine::Renderer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJMHHOOKJKC_CPEIFCKCPEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Renderer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJMHHOOKJKC_CPEIFCKCPEH_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OJMHHOOKJKC) == 0x10, "OJMHHOOKJKC size mismatch");
UNITYSDK_DIAG_POP
