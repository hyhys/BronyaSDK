#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cm/CMPGEAFHHDC.h"

#define KEGBDNLENHP_CTOR_OFFSET UNITYSDK_OFFSET(0xC2ECB00)
#define KEGBDNLENHP_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC2EC9F0)
#define KEGBDNLENHP_GETSOURCERUNTIMEID_OFFSET UNITYSDK_OFFSET(0xC2ECA40)
#define KEGBDNLENHP_GETEVENTTYPE_OFFSET UNITYSDK_OFFSET(0xC2ECA90)
#define KEGBDNLENHP_GET_SKILLDATA_OFFSET UNITYSDK_OFFSET(0xC2ECAE0)
#define KEGBDNLENHP_SET_SKILLDATA_OFFSET UNITYSDK_OFFSET(0xC2ECAF0)

namespace offsets {
struct KEGBDNLENHP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56380u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SkillData_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2ECB00u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC2EC9F0u;
    static constexpr ::std::uintptr_t kRva_GetSourceRuntimeID = 0xC2ECA40u;
    static constexpr int kSlot_GetSourceRuntimeID = 6;
    static constexpr ::std::uintptr_t kRva_GetEventType = 0xC2ECA90u;
    static constexpr int kSlot_GetEventType = 7;
    static constexpr ::std::uintptr_t kRva_get_SkillData = 0xC2ECAE0u;
    static constexpr ::std::uintptr_t kRva_set_SkillData = 0xC2ECAF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KEGBDNLENHP_TypeDefinitionIndex = 56380u;
#pragma pack(push, 1)
class KEGBDNLENHP : public ::CMPGEAFHHDC {
public:
    ::CENEFPOMFKG* m_SkillData_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2ECB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEGBDNLENHP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEGBDNLENHP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::KEGBDNLENHP* (*)(void*, ::CENEFPOMFKG*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC2EC9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::KEGBDNLENHP* KPJGDHLENIP(::CENEFPOMFKG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEGBDNLENHP_KPJGDHLENIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KEGBDNLENHP* (*)(void*, ::CENEFPOMFKG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEGBDNLENHP_KPJGDHLENIP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSourceRuntimeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSourceRuntimeID { static constexpr ::std::uintptr_t rva = 0xC2ECA40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetSourceRuntimeID"; using Fn = Fn_GetSourceRuntimeID; };
    ::System::UInt32 GetSourceRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEGBDNLENHP_GETSOURCERUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEGBDNLENHP_GETSOURCERUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetSourceRuntimeID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetEventType = ::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*);
    struct Hook_GetEventType { static constexpr ::std::uintptr_t rva = 0xC2ECA90u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetEventType"; using Fn = Fn_GetEventType; };
    ::RPG::GameCore::EventType GetEventType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEGBDNLENHP_GETEVENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEGBDNLENHP_GETEVENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EventType CallVirtual_GetEventType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EventType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_SkillData = ::CENEFPOMFKG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillData { static constexpr ::std::uintptr_t rva = 0xC2ECAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillData"; using Fn = Fn_get_SkillData; };
    ::CENEFPOMFKG* get_SkillData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEGBDNLENHP_GET_SKILLDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CENEFPOMFKG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEGBDNLENHP_GET_SKILLDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkillData = ::System::Void (*)(void*, ::CENEFPOMFKG*, const ::MethodInfo*);
    struct Hook_set_SkillData { static constexpr ::std::uintptr_t rva = 0xC2ECAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillData"; using Fn = Fn_set_SkillData; };
    ::System::Void set_SkillData(::CENEFPOMFKG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEGBDNLENHP_SET_SKILLDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CENEFPOMFKG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEGBDNLENHP_SET_SKILLDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KEGBDNLENHP) == 0x20, "KEGBDNLENHP size mismatch");
static_assert(offsetof(KEGBDNLENHP, m_SkillData_k_u_BackingField) == 0x18, "KEGBDNLENHP.m_SkillData_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
