#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_PhysicsModule_4E7323/RaycastHit.h"

#define AAKKBPEKHMI_PHEODABLPGO_OFFSET UNITYSDK_OFFSET(0xF280)
#define AAKKBPEKHMI_CGIIIAGIDCN_OFFSET UNITYSDK_OFFSET(0xF2D0)
#define AAKKBPEKHMI_JKOCKAONAOF_OFFSET UNITYSDK_OFFSET(0xF320)
#define AAKKBPEKHMI_PKDCLKNJPBO_OFFSET UNITYSDK_OFFSET(0xF370)

namespace offsets {
struct AAKKBPEKHMI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59371u;
    static constexpr ::std::size_t kSize = 0xD8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NMGFKGDBCKE = 0x0u;
    static constexpr ::std::size_t kField_FHCCCCIGMIF = 0x30u;
    static constexpr ::std::size_t kField_DNBLIDFGJIG = 0x60u;
    static constexpr ::std::size_t kField_BDAIMJBFKCL = 0x90u;
    static constexpr ::std::size_t kField_CPFJCKCGEIC = 0xC0u;
    static constexpr ::std::size_t kField_ABKDOCOEELA = 0xCCu;
    static constexpr ::std::uintptr_t kRva_PHEODABLPGO = 0xF280u;
    static constexpr ::std::uintptr_t kRva_CGIIIAGIDCN = 0xF2D0u;
    static constexpr ::std::uintptr_t kRva_JKOCKAONAOF = 0xF320u;
    static constexpr ::std::uintptr_t kRva_PKDCLKNJPBO = 0xF370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AAKKBPEKHMI_TypeDefinitionIndex = 59371u;
#pragma pack(push, 1)
struct AAKKBPEKHMI {
    ::UnityEngine::RaycastHit NMGFKGDBCKE; // 0x0
    ::UnityEngine::RaycastHit FHCCCCIGMIF; // 0x30
    ::UnityEngine::RaycastHit DNBLIDFGJIG; // 0x60
    ::UnityEngine::RaycastHit BDAIMJBFKCL; // 0x90
    ::UnityEngine::Vector3 CPFJCKCGEIC; // 0xC0
    ::UnityEngine::Vector3 ABKDOCOEELA; // 0xCC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_PHEODABLPGO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PHEODABLPGO { static constexpr ::std::uintptr_t rva = 0xF280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHEODABLPGO"; using Fn = Fn_PHEODABLPGO; };
    ::System::Boolean PHEODABLPGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAKKBPEKHMI_PHEODABLPGO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAKKBPEKHMI_PHEODABLPGO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CGIIIAGIDCN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CGIIIAGIDCN { static constexpr ::std::uintptr_t rva = 0xF2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGIIIAGIDCN"; using Fn = Fn_CGIIIAGIDCN; };
    ::System::Boolean CGIIIAGIDCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAKKBPEKHMI_CGIIIAGIDCN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAKKBPEKHMI_CGIIIAGIDCN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JKOCKAONAOF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JKOCKAONAOF { static constexpr ::std::uintptr_t rva = 0xF320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKOCKAONAOF"; using Fn = Fn_JKOCKAONAOF; };
    ::System::Boolean JKOCKAONAOF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAKKBPEKHMI_JKOCKAONAOF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAKKBPEKHMI_JKOCKAONAOF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PKDCLKNJPBO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PKDCLKNJPBO { static constexpr ::std::uintptr_t rva = 0xF370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKDCLKNJPBO"; using Fn = Fn_PKDCLKNJPBO; };
    ::System::Boolean PKDCLKNJPBO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAKKBPEKHMI_PKDCLKNJPBO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAKKBPEKHMI_PKDCLKNJPBO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AAKKBPEKHMI) == 0xD8, "AAKKBPEKHMI size mismatch");
static_assert(offsetof(AAKKBPEKHMI, NMGFKGDBCKE) == 0x0, "AAKKBPEKHMI.NMGFKGDBCKE offset mismatch");
static_assert(offsetof(AAKKBPEKHMI, FHCCCCIGMIF) == 0x30, "AAKKBPEKHMI.FHCCCCIGMIF offset mismatch");
static_assert(offsetof(AAKKBPEKHMI, DNBLIDFGJIG) == 0x60, "AAKKBPEKHMI.DNBLIDFGJIG offset mismatch");
static_assert(offsetof(AAKKBPEKHMI, BDAIMJBFKCL) == 0x90, "AAKKBPEKHMI.BDAIMJBFKCL offset mismatch");
static_assert(offsetof(AAKKBPEKHMI, CPFJCKCGEIC) == 0xC0, "AAKKBPEKHMI.CPFJCKCGEIC offset mismatch");
static_assert(offsetof(AAKKBPEKHMI, ABKDOCOEELA) == 0xCC, "AAKKBPEKHMI.ABKDOCOEELA offset mismatch");
UNITYSDK_DIAG_POP
