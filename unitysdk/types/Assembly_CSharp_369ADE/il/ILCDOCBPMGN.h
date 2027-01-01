#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ILCDOCBPMGN_CTOR_OFFSET UNITYSDK_OFFSET(0xBE4FE30)
#define ILCDOCBPMGN_GET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0xBE4F5E0)
#define ILCDOCBPMGN_GET_ISCOMBINEDEPLOYMENT_OFFSET UNITYSDK_OFFSET(0xBE4F5F0)
#define ILCDOCBPMGN_GET_ISRESULTDRAGGING_OFFSET UNITYSDK_OFFSET(0xBE4F600)
#define ILCDOCBPMGN_GET_RESULTBANGBOOID_OFFSET UNITYSDK_OFFSET(0xBE4F610)
#define ILCDOCBPMGN_GET_INSERTINGPRODUCTID_OFFSET UNITYSDK_OFFSET(0xBE4F620)
#define ILCDOCBPMGN_GET_TARGETSTAR_OFFSET UNITYSDK_OFFSET(0xBE4F630)
#define ILCDOCBPMGN_GET_RESULTNAME_OFFSET UNITYSDK_OFFSET(0xBE4F640)
#define ILCDOCBPMGN_GET_RESULTAVATARPATH_OFFSET UNITYSDK_OFFSET(0xBE4F650)
#define ILCDOCBPMGN_GET_RESULTSKILLICONPATH_OFFSET UNITYSDK_OFFSET(0xBE4F660)
#define ILCDOCBPMGN_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xBE4F670)
#define ILCDOCBPMGN_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBE4FC80)

namespace offsets {
struct ILCDOCBPMGN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87840u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ResultBangbooID_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsResultDragging_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_TargetStar_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_InsertingProductID_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_IsCombineDeployment_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_ResultName_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_IsActive_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_ResultSkillIconPath_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_ResultAvatarPath_k_u_BackingField = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE4FE30u;
    static constexpr ::std::uintptr_t kRva_get_IsActive = 0xBE4F5E0u;
    static constexpr ::std::uintptr_t kRva_get_IsCombineDeployment = 0xBE4F5F0u;
    static constexpr ::std::uintptr_t kRva_get_IsResultDragging = 0xBE4F600u;
    static constexpr ::std::uintptr_t kRva_get_ResultBangbooID = 0xBE4F610u;
    static constexpr ::std::uintptr_t kRva_get_InsertingProductID = 0xBE4F620u;
    static constexpr ::std::uintptr_t kRva_get_TargetStar = 0xBE4F630u;
    static constexpr ::std::uintptr_t kRva_get_ResultName = 0xBE4F640u;
    static constexpr ::std::uintptr_t kRva_get_ResultAvatarPath = 0xBE4F650u;
    static constexpr ::std::uintptr_t kRva_get_ResultSkillIconPath = 0xBE4F660u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xBE4F670u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBE4FC80u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ILCDOCBPMGN_TypeDefinitionIndex = 87840u;
#pragma pack(push, 1)
class ILCDOCBPMGN : public ::Il2CppObject {
public:
    ::Il2CppObject* m_ResultBangbooID_k_u_BackingField; // 0x10
    ::Il2CppObject* m_IsResultDragging_k_u_BackingField; // 0x18
    ::Il2CppObject* m_TargetStar_k_u_BackingField; // 0x20
    ::Il2CppObject* m_InsertingProductID_k_u_BackingField; // 0x28
    ::Il2CppObject* m_IsCombineDeployment_k_u_BackingField; // 0x30
    ::Il2CppObject* m_ResultName_k_u_BackingField; // 0x38
    ::Il2CppObject* m_IsActive_k_u_BackingField; // 0x40
    ::Il2CppObject* m_ResultSkillIconPath_k_u_BackingField; // 0x48
    ::Il2CppObject* m_ResultAvatarPath_k_u_BackingField; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE4FE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILCDOCBPMGN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILCDOCBPMGN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsActive = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsActive { static constexpr ::std::uintptr_t rva = 0xBE4F5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsActive"; using Fn = Fn_get_IsActive; };
    ::Il2CppObject* get_IsActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILCDOCBPMGN_GET_ISACTIVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILCDOCBPMGN_GET_ISACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsCombineDeployment = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCombineDeployment { static constexpr ::std::uintptr_t rva = 0xBE4F5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCombineDeployment"; using Fn = Fn_get_IsCombineDeployment; };
    ::Il2CppObject* get_IsCombineDeployment(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILCDOCBPMGN_GET_ISCOMBINEDEPLOYMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILCDOCBPMGN_GET_ISCOMBINEDEPLOYMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsResultDragging = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsResultDragging { static constexpr ::std::uintptr_t rva = 0xBE4F600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsResultDragging"; using Fn = Fn_get_IsResultDragging; };
    ::Il2CppObject* get_IsResultDragging(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILCDOCBPMGN_GET_ISRESULTDRAGGING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILCDOCBPMGN_GET_ISRESULTDRAGGING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ResultBangbooID = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ResultBangbooID { static constexpr ::std::uintptr_t rva = 0xBE4F610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ResultBangbooID"; using Fn = Fn_get_ResultBangbooID; };
    ::Il2CppObject* get_ResultBangbooID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILCDOCBPMGN_GET_RESULTBANGBOOID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILCDOCBPMGN_GET_RESULTBANGBOOID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InsertingProductID = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InsertingProductID { static constexpr ::std::uintptr_t rva = 0xBE4F620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InsertingProductID"; using Fn = Fn_get_InsertingProductID; };
    ::Il2CppObject* get_InsertingProductID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILCDOCBPMGN_GET_INSERTINGPRODUCTID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILCDOCBPMGN_GET_INSERTINGPRODUCTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TargetStar = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetStar { static constexpr ::std::uintptr_t rva = 0xBE4F630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetStar"; using Fn = Fn_get_TargetStar; };
    ::Il2CppObject* get_TargetStar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILCDOCBPMGN_GET_TARGETSTAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILCDOCBPMGN_GET_TARGETSTAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ResultName = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ResultName { static constexpr ::std::uintptr_t rva = 0xBE4F640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ResultName"; using Fn = Fn_get_ResultName; };
    ::Il2CppObject* get_ResultName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILCDOCBPMGN_GET_RESULTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILCDOCBPMGN_GET_RESULTNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ResultAvatarPath = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ResultAvatarPath { static constexpr ::std::uintptr_t rva = 0xBE4F650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ResultAvatarPath"; using Fn = Fn_get_ResultAvatarPath; };
    ::Il2CppObject* get_ResultAvatarPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILCDOCBPMGN_GET_RESULTAVATARPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILCDOCBPMGN_GET_RESULTAVATARPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ResultSkillIconPath = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ResultSkillIconPath { static constexpr ::std::uintptr_t rva = 0xBE4F660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ResultSkillIconPath"; using Fn = Fn_get_ResultSkillIconPath; };
    ::Il2CppObject* get_ResultSkillIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILCDOCBPMGN_GET_RESULTSKILLICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILCDOCBPMGN_GET_RESULTSKILLICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xBE4F670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILCDOCBPMGN_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILCDOCBPMGN_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBE4FC80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILCDOCBPMGN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILCDOCBPMGN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ILCDOCBPMGN) == 0x58, "ILCDOCBPMGN size mismatch");
static_assert(offsetof(ILCDOCBPMGN, m_ResultBangbooID_k_u_BackingField) == 0x10, "ILCDOCBPMGN.m_ResultBangbooID_k_u_BackingField offset mismatch");
static_assert(offsetof(ILCDOCBPMGN, m_IsResultDragging_k_u_BackingField) == 0x18, "ILCDOCBPMGN.m_IsResultDragging_k_u_BackingField offset mismatch");
static_assert(offsetof(ILCDOCBPMGN, m_TargetStar_k_u_BackingField) == 0x20, "ILCDOCBPMGN.m_TargetStar_k_u_BackingField offset mismatch");
static_assert(offsetof(ILCDOCBPMGN, m_InsertingProductID_k_u_BackingField) == 0x28, "ILCDOCBPMGN.m_InsertingProductID_k_u_BackingField offset mismatch");
static_assert(offsetof(ILCDOCBPMGN, m_IsCombineDeployment_k_u_BackingField) == 0x30, "ILCDOCBPMGN.m_IsCombineDeployment_k_u_BackingField offset mismatch");
static_assert(offsetof(ILCDOCBPMGN, m_ResultName_k_u_BackingField) == 0x38, "ILCDOCBPMGN.m_ResultName_k_u_BackingField offset mismatch");
static_assert(offsetof(ILCDOCBPMGN, m_IsActive_k_u_BackingField) == 0x40, "ILCDOCBPMGN.m_IsActive_k_u_BackingField offset mismatch");
static_assert(offsetof(ILCDOCBPMGN, m_ResultSkillIconPath_k_u_BackingField) == 0x48, "ILCDOCBPMGN.m_ResultSkillIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(ILCDOCBPMGN, m_ResultAvatarPath_k_u_BackingField) == 0x50, "ILCDOCBPMGN.m_ResultAvatarPath_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
