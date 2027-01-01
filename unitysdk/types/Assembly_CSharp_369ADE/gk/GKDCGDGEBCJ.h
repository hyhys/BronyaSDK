#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/R3_BD2728/Unit.h"

#define GKDCGDGEBCJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1752DFB0)
#define GKDCGDGEBCJ_GET_SKILLVIDEOID_OFFSET UNITYSDK_OFFSET(0x1752DFA0)
#define GKDCGDGEBCJ_OLMHNPNMACN_OFFSET UNITYSDK_OFFSET(0x1752E050)
#define GKDCGDGEBCJ_OGCMJPCBEMG_OFFSET UNITYSDK_OFFSET(0x1752E0E0)
#define GKDCGDGEBCJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1752E1E0)
#define GKDCGDGEBCJ_GLOBAL_RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOCATALOGPREVIEWVIDEOVIEWMODEL_GET_CLOSE_B_9_0_OFFSET UNITYSDK_OFFSET(0x1752E2D0)

namespace offsets {
struct GKDCGDGEBCJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87947u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MPFFGNPIDOA = 0x10u;
    static constexpr ::std::size_t kField_m_SkillVideoID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_GDFKILNCNBC = 0x20u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1752DFB0u;
    static constexpr ::std::uintptr_t kRva_get_SkillVideoID = 0x1752DFA0u;
    static constexpr int kSlot_get_SkillVideoID = 4;
    static constexpr ::std::uintptr_t kRva_OLMHNPNMACN = 0x1752E050u;
    static constexpr ::std::uintptr_t kRva_OGCMJPCBEMG = 0x1752E0E0u;
    static constexpr int kSlot_OGCMJPCBEMG = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1752E1E0u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva__global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooCatalogPreviewVideoViewModel_get_Close_b_u_9_0 = 0x1752E2D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GKDCGDGEBCJ_TypeDefinitionIndex = 87947u;
#pragma pack(push, 1)
class GKDCGDGEBCJ : public ::Il2CppObject {
public:
    ::BICOIIAPJKC* MPFFGNPIDOA; // 0x10
    ::Il2CppObject* m_SkillVideoID_k_u_BackingField; // 0x18
    ::Il2CppObject* GDFKILNCNBC; // 0x20
    ::System::Boolean GFAMGLFOMGI; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::BICOIIAPJKC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1752DFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::BICOIIAPJKC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKDCGDGEBCJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::BICOIIAPJKC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKDCGDGEBCJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_SkillVideoID = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillVideoID { static constexpr ::std::uintptr_t rva = 0x1752DFA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_SkillVideoID"; using Fn = Fn_get_SkillVideoID; };
    ::Il2CppObject* get_SkillVideoID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKDCGDGEBCJ_GET_SKILLVIDEOID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKDCGDGEBCJ_GET_SKILLVIDEOID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_SkillVideoID() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OLMHNPNMACN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OLMHNPNMACN { static constexpr ::std::uintptr_t rva = 0x1752E050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLMHNPNMACN"; using Fn = Fn_OLMHNPNMACN; };
    ::System::Void OLMHNPNMACN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKDCGDGEBCJ_OLMHNPNMACN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKDCGDGEBCJ_OLMHNPNMACN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OGCMJPCBEMG = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_OGCMJPCBEMG { static constexpr ::std::uintptr_t rva = 0x1752E0E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OGCMJPCBEMG"; using Fn = Fn_OGCMJPCBEMG; };
    ::Il2CppObject* OGCMJPCBEMG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKDCGDGEBCJ_OGCMJPCBEMG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKDCGDGEBCJ_OGCMJPCBEMG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_OGCMJPCBEMG() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1752E1E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKDCGDGEBCJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKDCGDGEBCJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn__global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooCatalogPreviewVideoViewModel_get_Close_b_u_9_0 = ::System::Void (*)(void*, ::R3::Unit, const ::MethodInfo*);
    struct Hook__global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooCatalogPreviewVideoViewModel_get_Close_b_u_9_0 { static constexpr ::std::uintptr_t rva = 0x1752E2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<global::RPG.Client.ActivityBangboo.ViewModel.IBangbooCatalogPreviewVideoViewModel.get_Close>b__9_0"; using Fn = Fn__global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooCatalogPreviewVideoViewModel_get_Close_b_u_9_0; };
    ::System::Void _global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooCatalogPreviewVideoViewModel_get_Close_b_u_9_0(::R3::Unit a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKDCGDGEBCJ_GLOBAL_RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOCATALOGPREVIEWVIDEOVIEWMODEL_GET_CLOSE_B_9_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::R3::Unit, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKDCGDGEBCJ_GLOBAL_RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOCATALOGPREVIEWVIDEOVIEWMODEL_GET_CLOSE_B_9_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GKDCGDGEBCJ) == 0x30, "GKDCGDGEBCJ size mismatch");
static_assert(offsetof(GKDCGDGEBCJ, MPFFGNPIDOA) == 0x10, "GKDCGDGEBCJ.MPFFGNPIDOA offset mismatch");
static_assert(offsetof(GKDCGDGEBCJ, m_SkillVideoID_k_u_BackingField) == 0x18, "GKDCGDGEBCJ.m_SkillVideoID_k_u_BackingField offset mismatch");
static_assert(offsetof(GKDCGDGEBCJ, GDFKILNCNBC) == 0x20, "GKDCGDGEBCJ.GDFKILNCNBC offset mismatch");
static_assert(offsetof(GKDCGDGEBCJ, GFAMGLFOMGI) == 0x28, "GKDCGDGEBCJ.GFAMGLFOMGI offset mismatch");
UNITYSDK_DIAG_POP
