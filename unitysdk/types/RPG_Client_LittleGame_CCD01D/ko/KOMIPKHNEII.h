#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/dd/DDNCKJLMGMD.h"

#define KOMIPKHNEII_CTOR_OFFSET UNITYSDK_OFFSET(0x1E9078F0)
#define KOMIPKHNEII_NOLLGGBACGD_OFFSET UNITYSDK_OFFSET(0x1E9078B0)

namespace offsets {
struct KOMIPKHNEII_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44983u;
    static constexpr ::std::size_t kSize = 0xF8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BPAPBAFOMCH = 0x10u;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0xF0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E9078F0u;
    static constexpr ::std::uintptr_t kRva_NOLLGGBACGD = 0x1E9078B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KOMIPKHNEII_TypeDefinitionIndex = 44983u;
#pragma pack(push, 1)
class KOMIPKHNEII : public ::Il2CppObject {
public:
    ::DDNCKJLMGMD BPAPBAFOMCH; // 0x10
    ::RPG::GameCore::FiveDimEntryConfig* EABKOHGCHFP; // 0xF0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E9078F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOMIPKHNEII_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOMIPKHNEII_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NOLLGGBACGD = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_NOLLGGBACGD { static constexpr ::std::uintptr_t rva = 0x1E9078B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOLLGGBACGD"; using Fn = Fn_NOLLGGBACGD; };
    ::System::String* NOLLGGBACGD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOMIPKHNEII_NOLLGGBACGD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOMIPKHNEII_NOLLGGBACGD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KOMIPKHNEII) == 0xF8, "KOMIPKHNEII size mismatch");
static_assert(offsetof(KOMIPKHNEII, BPAPBAFOMCH) == 0x10, "KOMIPKHNEII.BPAPBAFOMCH offset mismatch");
static_assert(offsetof(KOMIPKHNEII, EABKOHGCHFP) == 0xF0, "KOMIPKHNEII.EABKOHGCHFP offset mismatch");
UNITYSDK_DIAG_POP
