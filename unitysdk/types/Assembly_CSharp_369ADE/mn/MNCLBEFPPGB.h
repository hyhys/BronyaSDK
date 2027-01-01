#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define MNCLBEFPPGB_CTOR_OFFSET UNITYSDK_OFFSET(0xCA3AC00)
#define MNCLBEFPPGB_KKEJDPBPKBC_OFFSET UNITYSDK_OFFSET(0xCA3AA90)
#define MNCLBEFPPGB_EAOIFEDPNMJ_OFFSET UNITYSDK_OFFSET(0xCA3AB20)

namespace offsets {
struct MNCLBEFPPGB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59992u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LOCFAFEMJEH = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA3AC00u;
    static constexpr ::std::uintptr_t kRva_KKEJDPBPKBC = 0xCA3AA90u;
    static constexpr ::std::uintptr_t kRva_EAOIFEDPNMJ = 0xCA3AB20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MNCLBEFPPGB_TypeDefinitionIndex = 59992u;
#pragma pack(push, 1)
class MNCLBEFPPGB : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::FixPoint>* LOCFAFEMJEH; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA3AC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNCLBEFPPGB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNCLBEFPPGB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KKEJDPBPKBC = ::RPG::GameCore::FixPoint (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KKEJDPBPKBC { static constexpr ::std::uintptr_t rva = 0xCA3AA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKEJDPBPKBC"; using Fn = Fn_KKEJDPBPKBC; };
    ::RPG::GameCore::FixPoint KKEJDPBPKBC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNCLBEFPPGB_KKEJDPBPKBC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNCLBEFPPGB_KKEJDPBPKBC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EAOIFEDPNMJ = ::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_EAOIFEDPNMJ { static constexpr ::std::uintptr_t rva = 0xCA3AB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EAOIFEDPNMJ"; using Fn = Fn_EAOIFEDPNMJ; };
    ::System::Void EAOIFEDPNMJ(::System::UInt32 a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNCLBEFPPGB_EAOIFEDPNMJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNCLBEFPPGB_EAOIFEDPNMJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MNCLBEFPPGB) == 0x18, "MNCLBEFPPGB size mismatch");
static_assert(offsetof(MNCLBEFPPGB, LOCFAFEMJEH) == 0x10, "MNCLBEFPPGB.LOCFAFEMJEH offset mismatch");
UNITYSDK_DIAG_POP
