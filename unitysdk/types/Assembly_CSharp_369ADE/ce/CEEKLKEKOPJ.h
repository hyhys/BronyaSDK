#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CEEKLKEKOPJ_CTOR_OFFSET UNITYSDK_OFFSET(0xDB0CA10)
#define CEEKLKEKOPJ_OGPCBOFHLPI_OFFSET UNITYSDK_OFFSET(0xDB0C630)
#define CEEKLKEKOPJ_BFNODBLADGH_OFFSET UNITYSDK_OFFSET(0xDB0C780)
#define CEEKLKEKOPJ_NKKOKCJDEJM_OFFSET UNITYSDK_OFFSET(0xDB0C840)
#define CEEKLKEKOPJ_IBHHKLMDAMF_OFFSET UNITYSDK_OFFSET(0xDB0C930)
#define CEEKLKEKOPJ_JONAFIMDHJL_OFFSET UNITYSDK_OFFSET(0xDB0C9A0)

namespace offsets {
struct CEEKLKEKOPJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54286u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB0CA10u;
    static constexpr ::std::uintptr_t kRva_OGPCBOFHLPI = 0xDB0C630u;
    static constexpr ::std::uintptr_t kRva_BFNODBLADGH = 0xDB0C780u;
    static constexpr ::std::uintptr_t kRva_NKKOKCJDEJM = 0xDB0C840u;
    static constexpr ::std::uintptr_t kRva_IBHHKLMDAMF = 0xDB0C930u;
    static constexpr ::std::uintptr_t kRva_JONAFIMDHJL = 0xDB0C9A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CEEKLKEKOPJ_TypeDefinitionIndex = 54286u;
#pragma pack(push, 1)
class CEEKLKEKOPJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB0CA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEEKLKEKOPJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEEKLKEKOPJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OGPCBOFHLPI = ::RPG::GameCore::VCameraConfig* (*)(::System::Single, const ::MethodInfo*);
    struct Hook_OGPCBOFHLPI { static constexpr ::std::uintptr_t rva = 0xDB0C630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGPCBOFHLPI"; using Fn = Fn_OGPCBOFHLPI; };
    static ::RPG::GameCore::VCameraConfig* OGPCBOFHLPI(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEEKLKEKOPJ_OGPCBOFHLPI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::VCameraConfig* (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEEKLKEKOPJ_OGPCBOFHLPI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BFNODBLADGH = ::RPG::GameCore::VCameraConfig* (*)(const ::MethodInfo*);
    struct Hook_BFNODBLADGH { static constexpr ::std::uintptr_t rva = 0xDB0C780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFNODBLADGH"; using Fn = Fn_BFNODBLADGH; };
    static ::RPG::GameCore::VCameraConfig* BFNODBLADGH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEEKLKEKOPJ_BFNODBLADGH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::VCameraConfig* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEEKLKEKOPJ_BFNODBLADGH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_NKKOKCJDEJM = ::RPG::GameCore::VCameraConfig* (*)(const ::MethodInfo*);
    struct Hook_NKKOKCJDEJM { static constexpr ::std::uintptr_t rva = 0xDB0C840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKKOKCJDEJM"; using Fn = Fn_NKKOKCJDEJM; };
    static ::RPG::GameCore::VCameraConfig* NKKOKCJDEJM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEEKLKEKOPJ_NKKOKCJDEJM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::VCameraConfig* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEEKLKEKOPJ_NKKOKCJDEJM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IBHHKLMDAMF = ::System::Void (*)(::RPG::GameCore::VCameraConfig*, const ::MethodInfo*);
    struct Hook_IBHHKLMDAMF { static constexpr ::std::uintptr_t rva = 0xDB0C930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBHHKLMDAMF"; using Fn = Fn_IBHHKLMDAMF; };
    static ::System::Void IBHHKLMDAMF(::RPG::GameCore::VCameraConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEEKLKEKOPJ_IBHHKLMDAMF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::VCameraConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEEKLKEKOPJ_IBHHKLMDAMF_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_JONAFIMDHJL = ::System::Void (*)(::RPG::GameCore::CRPVirtualCameraConfig*, const ::MethodInfo*);
    struct Hook_JONAFIMDHJL { static constexpr ::std::uintptr_t rva = 0xDB0C9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JONAFIMDHJL"; using Fn = Fn_JONAFIMDHJL; };
    static ::System::Void JONAFIMDHJL(::RPG::GameCore::CRPVirtualCameraConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEEKLKEKOPJ_JONAFIMDHJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::CRPVirtualCameraConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEEKLKEKOPJ_JONAFIMDHJL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CEEKLKEKOPJ) == 0x10, "CEEKLKEKOPJ size mismatch");
UNITYSDK_DIAG_POP
