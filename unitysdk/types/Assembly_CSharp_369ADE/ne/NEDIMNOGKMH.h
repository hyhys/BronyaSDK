#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NEDIMNOGKMH_GICPIPHKENM_OFFSET UNITYSDK_OFFSET(0xCBD4A40)
#define NEDIMNOGKMH_DJNLDDIJPNG_OFFSET UNITYSDK_OFFSET(0xCBD4D20)
#define NEDIMNOGKMH_ECLGHPGLMPP_OFFSET UNITYSDK_OFFSET(0xCBD58B0)
#define NEDIMNOGKMH_EGJPAJCNCKC_OFFSET UNITYSDK_OFFSET(0xCBD4FA0)
#define NEDIMNOGKMH_NGAABAAOJBB_OFFSET UNITYSDK_OFFSET(0xCBD4E30)
#define NEDIMNOGKMH_JHMILLPKGKF_OFFSET UNITYSDK_OFFSET(0xCBD52E0)
#define NEDIMNOGKMH_HFNEJCEDBOC_OFFSET UNITYSDK_OFFSET(0xCBD55C0)
#define NEDIMNOGKMH_IKENCKHMBKL_OFFSET UNITYSDK_OFFSET(0xCBD4DE0)

namespace offsets {
struct NEDIMNOGKMH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77965u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GICPIPHKENM = 0xCBD4A40u;
    static constexpr ::std::uintptr_t kRva_DJNLDDIJPNG = 0xCBD4D20u;
    static constexpr ::std::uintptr_t kRva_ECLGHPGLMPP = 0xCBD58B0u;
    static constexpr ::std::uintptr_t kRva_EGJPAJCNCKC = 0xCBD4FA0u;
    static constexpr ::std::uintptr_t kRva_NGAABAAOJBB = 0xCBD4E30u;
    static constexpr ::std::uintptr_t kRva_JHMILLPKGKF = 0xCBD52E0u;
    static constexpr ::std::uintptr_t kRva_HFNEJCEDBOC = 0xCBD55C0u;
    static constexpr ::std::uintptr_t kRva_IKENCKHMBKL = 0xCBD4DE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NEDIMNOGKMH_TypeDefinitionIndex = 77965u;
#pragma pack(push, 1)
class NEDIMNOGKMH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GICPIPHKENM = ::System::Boolean (*)(::RPG::Client::NavMap::IMapDataSource*, ::System::UInt32, ::System::UInt32, ::UnityEngine::Vector3*, ::RPG::Client::NavMap::NavPositionTargetType, const ::MethodInfo*);
    struct Hook_GICPIPHKENM { static constexpr ::std::uintptr_t rva = 0xCBD4A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GICPIPHKENM"; using Fn = Fn_GICPIPHKENM; };
    static ::System::Boolean GICPIPHKENM(::RPG::Client::NavMap::IMapDataSource* a1, ::System::UInt32 a2, ::System::UInt32 a3, ::UnityEngine::Vector3* a4, ::RPG::Client::NavMap::NavPositionTargetType a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEDIMNOGKMH_GICPIPHKENM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::NavMap::IMapDataSource*, ::System::UInt32, ::System::UInt32, ::UnityEngine::Vector3*, ::RPG::Client::NavMap::NavPositionTargetType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEDIMNOGKMH_GICPIPHKENM_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_DJNLDDIJPNG = ::System::Boolean (*)(::System::UInt32, ::System::UInt32, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_DJNLDDIJPNG { static constexpr ::std::uintptr_t rva = 0xCBD4D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJNLDDIJPNG"; using Fn = Fn_DJNLDDIJPNG; };
    static ::System::Boolean DJNLDDIJPNG(::System::UInt32 a1, ::System::UInt32 a2, ::UnityEngine::Vector3* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEDIMNOGKMH_DJNLDDIJPNG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::System::UInt32, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEDIMNOGKMH_DJNLDDIJPNG_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ECLGHPGLMPP = ::System::Boolean (*)(::RPG::Client::NavMap::IMapDataSource*, ::System::UInt32, ::System::UInt32, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_ECLGHPGLMPP { static constexpr ::std::uintptr_t rva = 0xCBD58B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECLGHPGLMPP"; using Fn = Fn_ECLGHPGLMPP; };
    static ::System::Boolean ECLGHPGLMPP(::RPG::Client::NavMap::IMapDataSource* a1, ::System::UInt32 a2, ::System::UInt32 a3, ::UnityEngine::Vector3* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEDIMNOGKMH_ECLGHPGLMPP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::NavMap::IMapDataSource*, ::System::UInt32, ::System::UInt32, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEDIMNOGKMH_ECLGHPGLMPP_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_EGJPAJCNCKC = ::System::Boolean (*)(::RPG::Client::NavMap::IMapDataSource*, ::System::UInt32, ::System::UInt32, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_EGJPAJCNCKC { static constexpr ::std::uintptr_t rva = 0xCBD4FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGJPAJCNCKC"; using Fn = Fn_EGJPAJCNCKC; };
    static ::System::Boolean EGJPAJCNCKC(::RPG::Client::NavMap::IMapDataSource* a1, ::System::UInt32 a2, ::System::UInt32 a3, ::UnityEngine::Vector3* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEDIMNOGKMH_EGJPAJCNCKC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::NavMap::IMapDataSource*, ::System::UInt32, ::System::UInt32, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEDIMNOGKMH_EGJPAJCNCKC_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_NGAABAAOJBB = ::System::Boolean (*)(::RPG::Client::NavMap::IMapDataSource*, ::System::UInt32, ::System::UInt32, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_NGAABAAOJBB { static constexpr ::std::uintptr_t rva = 0xCBD4E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGAABAAOJBB"; using Fn = Fn_NGAABAAOJBB; };
    static ::System::Boolean NGAABAAOJBB(::RPG::Client::NavMap::IMapDataSource* a1, ::System::UInt32 a2, ::System::UInt32 a3, ::UnityEngine::Vector3* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEDIMNOGKMH_NGAABAAOJBB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::NavMap::IMapDataSource*, ::System::UInt32, ::System::UInt32, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEDIMNOGKMH_NGAABAAOJBB_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_JHMILLPKGKF = ::System::Boolean (*)(::RPG::Client::NavMap::IMapDataSource*, ::System::UInt32, ::System::UInt32, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_JHMILLPKGKF { static constexpr ::std::uintptr_t rva = 0xCBD52E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHMILLPKGKF"; using Fn = Fn_JHMILLPKGKF; };
    static ::System::Boolean JHMILLPKGKF(::RPG::Client::NavMap::IMapDataSource* a1, ::System::UInt32 a2, ::System::UInt32 a3, ::UnityEngine::Vector3* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEDIMNOGKMH_JHMILLPKGKF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::NavMap::IMapDataSource*, ::System::UInt32, ::System::UInt32, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEDIMNOGKMH_JHMILLPKGKF_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_HFNEJCEDBOC = ::System::Boolean (*)(::RPG::Client::NavMap::IMapDataSource*, ::System::UInt32, ::System::UInt32, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_HFNEJCEDBOC { static constexpr ::std::uintptr_t rva = 0xCBD55C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFNEJCEDBOC"; using Fn = Fn_HFNEJCEDBOC; };
    static ::System::Boolean HFNEJCEDBOC(::RPG::Client::NavMap::IMapDataSource* a1, ::System::UInt32 a2, ::System::UInt32 a3, ::UnityEngine::Vector3* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEDIMNOGKMH_HFNEJCEDBOC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::NavMap::IMapDataSource*, ::System::UInt32, ::System::UInt32, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEDIMNOGKMH_HFNEJCEDBOC_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_IKENCKHMBKL = ::System::Boolean (*)(::RPG::Client::NavMap::NavPositionTargetType, ::RPG::Client::NavMap::NavPositionTargetType, const ::MethodInfo*);
    struct Hook_IKENCKHMBKL { static constexpr ::std::uintptr_t rva = 0xCBD4DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKENCKHMBKL"; using Fn = Fn_IKENCKHMBKL; };
    static ::System::Boolean IKENCKHMBKL(::RPG::Client::NavMap::NavPositionTargetType a1, ::RPG::Client::NavMap::NavPositionTargetType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEDIMNOGKMH_IKENCKHMBKL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::NavMap::NavPositionTargetType, ::RPG::Client::NavMap::NavPositionTargetType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEDIMNOGKMH_IKENCKHMBKL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NEDIMNOGKMH) == 0x10, "NEDIMNOGKMH size mismatch");
UNITYSDK_DIAG_POP
