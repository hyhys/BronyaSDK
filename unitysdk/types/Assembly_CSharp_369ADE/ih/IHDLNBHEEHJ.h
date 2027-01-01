#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/je/JEDLNCLNLEE.h"

#define IHDLNBHEEHJ_KHJHHICLMLP_OFFSET UNITYSDK_OFFSET(0xBD851D0)
#define IHDLNBHEEHJ_LONELABGIKF_OFFSET UNITYSDK_OFFSET(0xBD85250)
#define IHDLNBHEEHJ_NJFJPEFAFCK_OFFSET UNITYSDK_OFFSET(0xBD856F0)
#define IHDLNBHEEHJ_BALMBDPCAKI_OFFSET UNITYSDK_OFFSET(0xBD859D0)
#define IHDLNBHEEHJ_KDJANOAPAFO_OFFSET UNITYSDK_OFFSET(0xBD85BA0)

namespace offsets {
struct IHDLNBHEEHJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77246u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_KHJHHICLMLP = 0xBD851D0u;
    static constexpr ::std::uintptr_t kRva_LONELABGIKF = 0xBD85250u;
    static constexpr ::std::uintptr_t kRva_NJFJPEFAFCK = 0xBD856F0u;
    static constexpr ::std::uintptr_t kRva_BALMBDPCAKI = 0xBD859D0u;
    static constexpr ::std::uintptr_t kRva_KDJANOAPAFO = 0xBD85BA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IHDLNBHEEHJ_TypeDefinitionIndex = 77246u;
#pragma pack(push, 1)
class IHDLNBHEEHJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_KHJHHICLMLP = ::System::Boolean (*)(::JEDLNCLNLEE, const ::MethodInfo*);
    struct Hook_KHJHHICLMLP { static constexpr ::std::uintptr_t rva = 0xBD851D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHJHHICLMLP"; using Fn = Fn_KHJHHICLMLP; };
    static ::System::Boolean KHJHHICLMLP(::JEDLNCLNLEE a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHDLNBHEEHJ_KHJHHICLMLP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::JEDLNCLNLEE, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHDLNBHEEHJ_KHJHHICLMLP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LONELABGIKF = ::System::Boolean (*)(::JEDLNCLNLEE, ::System::Int32, ::System::String**, const ::MethodInfo*);
    struct Hook_LONELABGIKF { static constexpr ::std::uintptr_t rva = 0xBD85250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LONELABGIKF"; using Fn = Fn_LONELABGIKF; };
    static ::System::Boolean LONELABGIKF(::JEDLNCLNLEE a1, ::System::Int32 a2, ::System::String** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHDLNBHEEHJ_LONELABGIKF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::JEDLNCLNLEE, ::System::Int32, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHDLNBHEEHJ_LONELABGIKF_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_NJFJPEFAFCK = ::System::Boolean (*)(::UnityEngine::Transform*, ::UnityEngine::Transform*, ::RPG::GameCore::DriftComponentData*, ::Il2CppObject*, ::System::String**, const ::MethodInfo*);
    struct Hook_NJFJPEFAFCK { static constexpr ::std::uintptr_t rva = 0xBD856F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJFJPEFAFCK"; using Fn = Fn_NJFJPEFAFCK; };
    static ::System::Boolean NJFJPEFAFCK(::UnityEngine::Transform* a1, ::UnityEngine::Transform* a2, ::RPG::GameCore::DriftComponentData* a3, ::Il2CppObject* a4, ::System::String** a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHDLNBHEEHJ_NJFJPEFAFCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Transform*, ::UnityEngine::Transform*, ::RPG::GameCore::DriftComponentData*, ::Il2CppObject*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHDLNBHEEHJ_NJFJPEFAFCK_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_BALMBDPCAKI = ::System::Boolean (*)(::RPG::GameCore::DriftComponentData*, ::System::Boolean*, ::System::Boolean*, ::System::String**, const ::MethodInfo*);
    struct Hook_BALMBDPCAKI { static constexpr ::std::uintptr_t rva = 0xBD859D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BALMBDPCAKI"; using Fn = Fn_BALMBDPCAKI; };
    static ::System::Boolean BALMBDPCAKI(::RPG::GameCore::DriftComponentData* a1, ::System::Boolean* a2, ::System::Boolean* a3, ::System::String** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHDLNBHEEHJ_BALMBDPCAKI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::DriftComponentData*, ::System::Boolean*, ::System::Boolean*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHDLNBHEEHJ_BALMBDPCAKI_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_KDJANOAPAFO = ::System::String* (*)(::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_KDJANOAPAFO { static constexpr ::std::uintptr_t rva = 0xBD85BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDJANOAPAFO"; using Fn = Fn_KDJANOAPAFO; };
    static ::System::String* KDJANOAPAFO(::UnityEngine::Transform* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHDLNBHEEHJ_KDJANOAPAFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHDLNBHEEHJ_KDJANOAPAFO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IHDLNBHEEHJ) == 0x10, "IHDLNBHEEHJ size mismatch");
UNITYSDK_DIAG_POP
