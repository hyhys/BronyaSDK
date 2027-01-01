#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KPHFNLMNPFC_CTOR_OFFSET UNITYSDK_OFFSET(0xC57D430)
#define KPHFNLMNPFC_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC57D3D0)
#define KPHFNLMNPFC_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0xC57D440)
#define KPHFNLMNPFC_SET_GROUPID_OFFSET UNITYSDK_OFFSET(0xC57D450)
#define KPHFNLMNPFC_NHONNHCIOOJ_OFFSET UNITYSDK_OFFSET(0xC57D460)
#define KPHFNLMNPFC_PDAENODHFCM_OFFSET UNITYSDK_OFFSET(0xC57D500)

namespace offsets {
struct KPHFNLMNPFC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66111u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GroupID_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC57D430u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC57D3D0u;
    static constexpr ::std::uintptr_t kRva_get_GroupID = 0xC57D440u;
    static constexpr ::std::uintptr_t kRva_set_GroupID = 0xC57D450u;
    static constexpr ::std::uintptr_t kRva_NHONNHCIOOJ = 0xC57D460u;
    static constexpr ::std::uintptr_t kRva_PDAENODHFCM = 0xC57D500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KPHFNLMNPFC_TypeDefinitionIndex = 66111u;
#pragma pack(push, 1)
class KPHFNLMNPFC : public ::Il2CppObject {
public:
    ::System::UInt32 m_GroupID_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC57D430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPHFNLMNPFC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPHFNLMNPFC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::KPHFNLMNPFC* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC57D3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::KPHFNLMNPFC* BPLPBPMEODA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPHFNLMNPFC_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KPHFNLMNPFC* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPHFNLMNPFC_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_GroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupID { static constexpr ::std::uintptr_t rva = 0xC57D440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupID"; using Fn = Fn_get_GroupID; };
    ::System::UInt32 get_GroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPHFNLMNPFC_GET_GROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPHFNLMNPFC_GET_GROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GroupID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_GroupID { static constexpr ::std::uintptr_t rva = 0xC57D450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GroupID"; using Fn = Fn_set_GroupID; };
    ::System::Void set_GroupID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPHFNLMNPFC_SET_GROUPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPHFNLMNPFC_SET_GROUPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NHONNHCIOOJ = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_NHONNHCIOOJ { static constexpr ::std::uintptr_t rva = 0xC57D460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHONNHCIOOJ"; using Fn = Fn_NHONNHCIOOJ; };
    ::System::UInt32 NHONNHCIOOJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPHFNLMNPFC_NHONNHCIOOJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPHFNLMNPFC_NHONNHCIOOJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PDAENODHFCM = ::RPG::GameCore::ChimeraEvaluationGroupRow* (*)(void*, const ::MethodInfo*);
    struct Hook_PDAENODHFCM { static constexpr ::std::uintptr_t rva = 0xC57D500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDAENODHFCM"; using Fn = Fn_PDAENODHFCM; };
    ::RPG::GameCore::ChimeraEvaluationGroupRow* PDAENODHFCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPHFNLMNPFC_PDAENODHFCM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChimeraEvaluationGroupRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPHFNLMNPFC_PDAENODHFCM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KPHFNLMNPFC) == 0x18, "KPHFNLMNPFC size mismatch");
static_assert(offsetof(KPHFNLMNPFC, m_GroupID_k_u_BackingField) == 0x10, "KPHFNLMNPFC.m_GroupID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
