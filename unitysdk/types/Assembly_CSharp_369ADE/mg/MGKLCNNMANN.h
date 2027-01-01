#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kh/KHEFLMCICBH.h"

#define MGKLCNNMANN_BKJGMFOKKKN_OFFSET UNITYSDK_OFFSET(0xC961E00)
#define MGKLCNNMANN_BKJGMFOKKKN_OFFSET_2 UNITYSDK_OFFSET(0xC961FC0)
#define MGKLCNNMANN_GNCJAGHKEPO_OFFSET UNITYSDK_OFFSET(0xC9620D0)
#define MGKLCNNMANN_EJGHFLLHEOI_OFFSET UNITYSDK_OFFSET(0xC961F10)

namespace offsets {
struct MGKLCNNMANN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53967u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_BKJGMFOKKKN = 0xC961E00u;
    static constexpr ::std::uintptr_t kRva_BKJGMFOKKKN_2 = 0xC961FC0u;
    static constexpr ::std::uintptr_t kRva_GNCJAGHKEPO = 0xC9620D0u;
    static constexpr ::std::uintptr_t kRva_EJGHFLLHEOI = 0xC961F10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MGKLCNNMANN_TypeDefinitionIndex = 53967u;
#pragma pack(push, 1)
class MGKLCNNMANN : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BKJGMFOKKKN = ::KHEFLMCICBH (*)(::System::String*, ::NPMDJEBMAOM*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_BKJGMFOKKKN { static constexpr ::std::uintptr_t rva = 0xC961E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKJGMFOKKKN"; using Fn = Fn_BKJGMFOKKKN; };
    static ::KHEFLMCICBH BKJGMFOKKKN(::System::String* a1, ::NPMDJEBMAOM* a2, ::UnityEngine::Transform* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGKLCNNMANN_BKJGMFOKKKN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::KHEFLMCICBH (*)(::System::String*, ::NPMDJEBMAOM*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGKLCNNMANN_BKJGMFOKKKN_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_BKJGMFOKKKN_2 = ::KHEFLMCICBH (*)(::RPG::SimpRTX::BakedSimpRTXAsset*, ::NPMDJEBMAOM*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_BKJGMFOKKKN_2 { static constexpr ::std::uintptr_t rva = 0xC961FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKJGMFOKKKN"; using Fn = Fn_BKJGMFOKKKN_2; };
    static ::KHEFLMCICBH BKJGMFOKKKN_2(::RPG::SimpRTX::BakedSimpRTXAsset* a1, ::NPMDJEBMAOM* a2, ::UnityEngine::Transform* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGKLCNNMANN_BKJGMFOKKKN_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::KHEFLMCICBH (*)(::RPG::SimpRTX::BakedSimpRTXAsset*, ::NPMDJEBMAOM*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGKLCNNMANN_BKJGMFOKKKN_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GNCJAGHKEPO = ::System::Void (*)(::KHEFLMCICBH, const ::MethodInfo*);
    struct Hook_GNCJAGHKEPO { static constexpr ::std::uintptr_t rva = 0xC9620D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNCJAGHKEPO"; using Fn = Fn_GNCJAGHKEPO; };
    static ::System::Void GNCJAGHKEPO(::KHEFLMCICBH a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGKLCNNMANN_GNCJAGHKEPO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::KHEFLMCICBH, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGKLCNNMANN_GNCJAGHKEPO_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_EJGHFLLHEOI = ::System::Void (*)(::KHEFLMCICBH, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_EJGHFLLHEOI { static constexpr ::std::uintptr_t rva = 0xC961F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJGHFLLHEOI"; using Fn = Fn_EJGHFLLHEOI; };
    static ::System::Void EJGHFLLHEOI(::KHEFLMCICBH a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGKLCNNMANN_EJGHFLLHEOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::KHEFLMCICBH, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGKLCNNMANN_EJGHFLLHEOI_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MGKLCNNMANN) == 0x10, "MGKLCNNMANN size mismatch");
UNITYSDK_DIAG_POP
