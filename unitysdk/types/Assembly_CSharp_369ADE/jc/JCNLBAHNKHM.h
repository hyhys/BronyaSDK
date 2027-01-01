#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JCNLBAHNKHM_LMDGCMKDPOC_OFFSET UNITYSDK_OFFSET(0xBFCAE90)
#define JCNLBAHNKHM_FIJLJMGBGPD_OFFSET UNITYSDK_OFFSET(0xBFCB360)
#define JCNLBAHNKHM_CMBMIKLBGHJ_OFFSET UNITYSDK_OFFSET(0xBFCB710)
#define JCNLBAHNKHM_CDBOLNJCFMP_OFFSET UNITYSDK_OFFSET(0xBFCB880)
#define JCNLBAHNKHM_MIDFMCJADHB_OFFSET UNITYSDK_OFFSET(0xBFCBB10)
#define JCNLBAHNKHM_KOMHJKOKEHO_OFFSET UNITYSDK_OFFSET(0xBFCBDE0)
#define JCNLBAHNKHM_HNMEACLOKIA_OFFSET UNITYSDK_OFFSET(0xBFCB610)

namespace offsets {
struct JCNLBAHNKHM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82649u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_LMDGCMKDPOC = 0xBFCAE90u;
    static constexpr ::std::uintptr_t kRva_FIJLJMGBGPD = 0xBFCB360u;
    static constexpr ::std::uintptr_t kRva_CMBMIKLBGHJ = 0xBFCB710u;
    static constexpr ::std::uintptr_t kRva_CDBOLNJCFMP = 0xBFCB880u;
    static constexpr ::std::uintptr_t kRva_MIDFMCJADHB = 0xBFCBB10u;
    static constexpr ::std::uintptr_t kRva_KOMHJKOKEHO = 0xBFCBDE0u;
    static constexpr ::std::uintptr_t kRva_HNMEACLOKIA = 0xBFCB610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JCNLBAHNKHM_TypeDefinitionIndex = 82649u;
#pragma pack(push, 1)
class JCNLBAHNKHM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_LMDGCMKDPOC = ::System::Boolean (*)(::ABDBBKOLMJI*, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LMDGCMKDPOC { static constexpr ::std::uintptr_t rva = 0xBFCAE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMDGCMKDPOC"; using Fn = Fn_LMDGCMKDPOC; };
    static ::System::Boolean LMDGCMKDPOC(::ABDBBKOLMJI* a1, ::Il2CppObject* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCNLBAHNKHM_LMDGCMKDPOC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::ABDBBKOLMJI*, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCNLBAHNKHM_LMDGCMKDPOC_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FIJLJMGBGPD = ::System::Boolean (*)(::ABDBBKOLMJI*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FIJLJMGBGPD { static constexpr ::std::uintptr_t rva = 0xBFCB360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIJLJMGBGPD"; using Fn = Fn_FIJLJMGBGPD; };
    static ::System::Boolean FIJLJMGBGPD(::ABDBBKOLMJI* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCNLBAHNKHM_FIJLJMGBGPD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::ABDBBKOLMJI*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCNLBAHNKHM_FIJLJMGBGPD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CMBMIKLBGHJ = ::System::Boolean (*)(::ABDBBKOLMJI*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CMBMIKLBGHJ { static constexpr ::std::uintptr_t rva = 0xBFCB710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMBMIKLBGHJ"; using Fn = Fn_CMBMIKLBGHJ; };
    static ::System::Boolean CMBMIKLBGHJ(::ABDBBKOLMJI* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCNLBAHNKHM_CMBMIKLBGHJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::ABDBBKOLMJI*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCNLBAHNKHM_CMBMIKLBGHJ_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CDBOLNJCFMP = ::RPG::GameCore::BangbooVsChenlingWaveConfig* (*)(::ABDBBKOLMJI*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CDBOLNJCFMP { static constexpr ::std::uintptr_t rva = 0xBFCB880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDBOLNJCFMP"; using Fn = Fn_CDBOLNJCFMP; };
    static ::RPG::GameCore::BangbooVsChenlingWaveConfig* CDBOLNJCFMP(::ABDBBKOLMJI* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCNLBAHNKHM_CDBOLNJCFMP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BangbooVsChenlingWaveConfig* (*)(::ABDBBKOLMJI*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCNLBAHNKHM_CDBOLNJCFMP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MIDFMCJADHB = ::System::Void (*)(::ABDBBKOLMJI*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MIDFMCJADHB { static constexpr ::std::uintptr_t rva = 0xBFCBB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIDFMCJADHB"; using Fn = Fn_MIDFMCJADHB; };
    static ::System::Void MIDFMCJADHB(::ABDBBKOLMJI* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCNLBAHNKHM_MIDFMCJADHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::ABDBBKOLMJI*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCNLBAHNKHM_MIDFMCJADHB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_KOMHJKOKEHO = ::System::Void (*)(::ABDBBKOLMJI*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KOMHJKOKEHO { static constexpr ::std::uintptr_t rva = 0xBFCBDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOMHJKOKEHO"; using Fn = Fn_KOMHJKOKEHO; };
    static ::System::Void KOMHJKOKEHO(::ABDBBKOLMJI* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCNLBAHNKHM_KOMHJKOKEHO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::ABDBBKOLMJI*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCNLBAHNKHM_KOMHJKOKEHO_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HNMEACLOKIA = ::System::Single (*)(::RPG::GameCore::BangbooVsChenlingCutinConfig*, const ::MethodInfo*);
    struct Hook_HNMEACLOKIA { static constexpr ::std::uintptr_t rva = 0xBFCB610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNMEACLOKIA"; using Fn = Fn_HNMEACLOKIA; };
    static ::System::Single HNMEACLOKIA(::RPG::GameCore::BangbooVsChenlingCutinConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCNLBAHNKHM_HNMEACLOKIA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::GameCore::BangbooVsChenlingCutinConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCNLBAHNKHM_HNMEACLOKIA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JCNLBAHNKHM) == 0x10, "JCNLBAHNKHM size mismatch");
UNITYSDK_DIAG_POP
