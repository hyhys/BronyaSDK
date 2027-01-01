#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hd/HDJIGMBHENE.h"

#define CKEOCDCAMDC_CTOR_OFFSET UNITYSDK_OFFSET(0xEAA1A10)
#define CKEOCDCAMDC_DBPODDAKAJO_OFFSET UNITYSDK_OFFSET(0xEAA1A30)
#define CKEOCDCAMDC_DDCKBMBLMLP_OFFSET UNITYSDK_OFFSET(0xEAA1BD0)
#define CKEOCDCAMDC_PHASEEXIT_B_1_0_OFFSET UNITYSDK_OFFSET(0xEAA1D10)
#define CKEOCDCAMDC_EXITTOTOWNBYSERVERQUITNOTIFY_B_2_0_OFFSET UNITYSDK_OFFSET(0xEAA1D60)

namespace offsets {
struct CKEOCDCAMDC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63718u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEAA1A10u;
    static constexpr ::std::uintptr_t kRva_DBPODDAKAJO = 0xEAA1A30u;
    static constexpr int kSlot_DBPODDAKAJO = 8;
    static constexpr ::std::uintptr_t kRva_DDCKBMBLMLP = 0xEAA1BD0u;
    static constexpr ::std::uintptr_t kRva_m_PhaseExit_b_u_1_0 = 0xEAA1D10u;
    static constexpr ::std::uintptr_t kRva_u_u_ExitToTownByServerQuitNotify_b_u_2_0 = 0xEAA1D60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CKEOCDCAMDC_TypeDefinitionIndex = 63718u;
#pragma pack(push, 1)
class CKEOCDCAMDC : public ::HDJIGMBHENE {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEAA1A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKEOCDCAMDC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKEOCDCAMDC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DBPODDAKAJO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DBPODDAKAJO { static constexpr ::std::uintptr_t rva = 0xEAA1A30u; static constexpr int slot = 8; static constexpr ::std::string_view name = "DBPODDAKAJO"; using Fn = Fn_DBPODDAKAJO; };
    ::System::Void DBPODDAKAJO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKEOCDCAMDC_DBPODDAKAJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKEOCDCAMDC_DBPODDAKAJO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DBPODDAKAJO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_DDCKBMBLMLP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DDCKBMBLMLP { static constexpr ::std::uintptr_t rva = 0xEAA1BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDCKBMBLMLP"; using Fn = Fn_DDCKBMBLMLP; };
    ::System::Void DDCKBMBLMLP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKEOCDCAMDC_DDCKBMBLMLP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKEOCDCAMDC_DDCKBMBLMLP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PhaseExit_b_u_1_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PhaseExit_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0xEAA1D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PhaseExit>b__1_0"; using Fn = Fn_m_PhaseExit_b_u_1_0; };
    ::System::Void m_PhaseExit_b_u_1_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKEOCDCAMDC_PHASEEXIT_B_1_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKEOCDCAMDC_PHASEEXIT_B_1_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ExitToTownByServerQuitNotify_b_u_2_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ExitToTownByServerQuitNotify_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0xEAA1D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ExitToTownByServerQuitNotify>b__2_0"; using Fn = Fn_u_u_ExitToTownByServerQuitNotify_b_u_2_0; };
    ::System::Void u_u_ExitToTownByServerQuitNotify_b_u_2_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKEOCDCAMDC_EXITTOTOWNBYSERVERQUITNOTIFY_B_2_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKEOCDCAMDC_EXITTOTOWNBYSERVERQUITNOTIFY_B_2_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CKEOCDCAMDC) == 0x20, "CKEOCDCAMDC size mismatch");
UNITYSDK_DIAG_POP
