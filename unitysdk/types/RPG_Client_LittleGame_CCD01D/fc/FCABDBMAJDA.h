#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/pk/PKICACMNNDM.h"

#define FCABDBMAJDA_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA9A4B0)
#define FCABDBMAJDA_PLNCKLJOJME_OFFSET UNITYSDK_OFFSET(0x1EA9A3D0)
#define FCABDBMAJDA_NMCLGOHGBIO_OFFSET UNITYSDK_OFFSET(0x1EA9A410)
#define FCABDBMAJDA_IIIFGGKENLK_OFFSET UNITYSDK_OFFSET(0x1EA9A460)

namespace offsets {
struct FCABDBMAJDA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44893u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x10u;
    static constexpr ::std::size_t kField_BPAPBAFOMCH = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA9A4B0u;
    static constexpr ::std::uintptr_t kRva_PLNCKLJOJME = 0x1EA9A3D0u;
    static constexpr ::std::uintptr_t kRva_NMCLGOHGBIO = 0x1EA9A410u;
    static constexpr ::std::uintptr_t kRva_IIIFGGKENLK = 0x1EA9A460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FCABDBMAJDA_TypeDefinitionIndex = 44893u;
#pragma pack(push, 1)
class FCABDBMAJDA : public ::Il2CppObject {
public:
    ::RPG::GameCore::FiveDimBaseCameraConfig* EABKOHGCHFP; // 0x10
    ::PKICACMNNDM BPAPBAFOMCH; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA9A4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCABDBMAJDA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCABDBMAJDA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PLNCKLJOJME = ::RPG::GameCore::FiveDimCameraPriority (*)(void*, const ::MethodInfo*);
    struct Hook_PLNCKLJOJME { static constexpr ::std::uintptr_t rva = 0x1EA9A3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLNCKLJOJME"; using Fn = Fn_PLNCKLJOJME; };
    ::RPG::GameCore::FiveDimCameraPriority PLNCKLJOJME(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCABDBMAJDA_PLNCKLJOJME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FiveDimCameraPriority (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCABDBMAJDA_PLNCKLJOJME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NMCLGOHGBIO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NMCLGOHGBIO { static constexpr ::std::uintptr_t rva = 0x1EA9A410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMCLGOHGBIO"; using Fn = Fn_NMCLGOHGBIO; };
    ::System::Boolean NMCLGOHGBIO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCABDBMAJDA_NMCLGOHGBIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCABDBMAJDA_NMCLGOHGBIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IIIFGGKENLK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IIIFGGKENLK { static constexpr ::std::uintptr_t rva = 0x1EA9A460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIIFGGKENLK"; using Fn = Fn_IIIFGGKENLK; };
    ::System::Boolean IIIFGGKENLK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCABDBMAJDA_IIIFGGKENLK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCABDBMAJDA_IIIFGGKENLK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FCABDBMAJDA) == 0x30, "FCABDBMAJDA size mismatch");
static_assert(offsetof(FCABDBMAJDA, EABKOHGCHFP) == 0x10, "FCABDBMAJDA.EABKOHGCHFP offset mismatch");
static_assert(offsetof(FCABDBMAJDA, BPAPBAFOMCH) == 0x18, "FCABDBMAJDA.BPAPBAFOMCH offset mismatch");
UNITYSDK_DIAG_POP
