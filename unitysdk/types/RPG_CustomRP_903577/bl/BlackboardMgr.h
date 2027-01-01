#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CUSTOMRP_BLACKBOARDMGR_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC008A0)
#define RPG_CUSTOMRP_BLACKBOARDMGR_CREATECPP_OFFSET UNITYSDK_OFFSET(0x1EC00810)
#define RPG_CUSTOMRP_BLACKBOARDMGR_RELEASE_OFFSET UNITYSDK_OFFSET(0x1EC008C0)
#define RPG_CUSTOMRP_BLACKBOARDMGR_GET_GLOBALENABLEDOF_OFFSET UNITYSDK_OFFSET(0x1EC008D0)
#define RPG_CUSTOMRP_BLACKBOARDMGR_SET_GLOBALENABLEDOF_OFFSET UNITYSDK_OFFSET(0x1EC008E0)
#define RPG_CUSTOMRP_BLACKBOARDMGR_GET_GLOBALENABLEDIRBLUR_OFFSET UNITYSDK_OFFSET(0x1EC008F0)
#define RPG_CUSTOMRP_BLACKBOARDMGR_SET_GLOBALENABLEDIRBLUR_OFFSET UNITYSDK_OFFSET(0x1EC00900)
#define RPG_CUSTOMRP_BLACKBOARDMGR_GET_GLOBALENABLEGAUSSBLUR_OFFSET UNITYSDK_OFFSET(0x1EC00910)
#define RPG_CUSTOMRP_BLACKBOARDMGR_SET_GLOBALENABLEGAUSSBLUR_OFFSET UNITYSDK_OFFSET(0x1EC00920)
#define RPG_CUSTOMRP_BLACKBOARDMGR_GET_GLOBALENABLEMOTIONBLUR_OFFSET UNITYSDK_OFFSET(0x1EC00930)
#define RPG_CUSTOMRP_BLACKBOARDMGR_SET_GLOBALENABLEMOTIONBLUR_OFFSET UNITYSDK_OFFSET(0x1EC00940)
#define RPG_CUSTOMRP_BLACKBOARDMGR_GET_GLOBALENABLERADIALBLUR_OFFSET UNITYSDK_OFFSET(0x1EC00950)
#define RPG_CUSTOMRP_BLACKBOARDMGR_SET_GLOBALENABLERADIALBLUR_OFFSET UNITYSDK_OFFSET(0x1EC00960)
#define RPG_CUSTOMRP_BLACKBOARDMGR_INITPROFILE_OFFSET UNITYSDK_OFFSET(0x1EC00970)
#define RPG_CUSTOMRP_BLACKBOARDMGR_INITCPP_OFFSET UNITYSDK_OFFSET(0x1EC008B0)

namespace RPG::CustomRP {
namespace offsets {
struct BlackboardMgr_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39119u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GlobalEnableDOF_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_GlobalEnableRadialBlur_k_u_BackingField = 0x11u;
    static constexpr ::std::size_t kField_m_GlobalEnableMotionBlur_k_u_BackingField = 0x12u;
    static constexpr ::std::size_t kField_m_GlobalEnableGaussBlur_k_u_BackingField = 0x13u;
    static constexpr ::std::size_t kField_m_GlobalEnableDirBlur_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC008A0u;
    static constexpr ::std::uintptr_t kRva_CreateCPP = 0x1EC00810u;
    static constexpr ::std::uintptr_t kRva_Release = 0x1EC008C0u;
    static constexpr ::std::uintptr_t kRva_get_GlobalEnableDOF = 0x1EC008D0u;
    static constexpr ::std::uintptr_t kRva_set_GlobalEnableDOF = 0x1EC008E0u;
    static constexpr ::std::uintptr_t kRva_get_GlobalEnableDirBlur = 0x1EC008F0u;
    static constexpr ::std::uintptr_t kRva_set_GlobalEnableDirBlur = 0x1EC00900u;
    static constexpr ::std::uintptr_t kRva_get_GlobalEnableGaussBlur = 0x1EC00910u;
    static constexpr ::std::uintptr_t kRva_set_GlobalEnableGaussBlur = 0x1EC00920u;
    static constexpr ::std::uintptr_t kRva_get_GlobalEnableMotionBlur = 0x1EC00930u;
    static constexpr ::std::uintptr_t kRva_set_GlobalEnableMotionBlur = 0x1EC00940u;
    static constexpr ::std::uintptr_t kRva_get_GlobalEnableRadialBlur = 0x1EC00950u;
    static constexpr ::std::uintptr_t kRva_set_GlobalEnableRadialBlur = 0x1EC00960u;
    static constexpr ::std::uintptr_t kRva_m_InitProfile = 0x1EC00970u;
    static constexpr ::std::uintptr_t kRva_m_InitCpp = 0x1EC008B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BlackboardMgr_TypeDefinitionIndex = 39119u;
#pragma pack(push, 1)
class BlackboardMgr : public ::Il2CppObject {
public:
    ::System::Boolean m_GlobalEnableDOF_k_u_BackingField; // 0x10
    ::System::Boolean m_GlobalEnableRadialBlur_k_u_BackingField; // 0x11
    ::System::Boolean m_GlobalEnableMotionBlur_k_u_BackingField; // 0x12
    ::System::Boolean m_GlobalEnableGaussBlur_k_u_BackingField; // 0x13
    ::System::Boolean m_GlobalEnableDirBlur_k_u_BackingField; // 0x14
    ::std::uint8_t _tail_pad_0x15[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC008A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_BLACKBOARDMGR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_BLACKBOARDMGR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateCPP = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_CreateCPP { static constexpr ::std::uintptr_t rva = 0x1EC00810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateCPP"; using Fn = Fn_CreateCPP; };
    static ::System::Void CreateCPP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_BLACKBOARDMGR_CREATECPP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_BLACKBOARDMGR_CREATECPP_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Release = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Release { static constexpr ::std::uintptr_t rva = 0x1EC008C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Release"; using Fn = Fn_Release; };
    ::System::Void Release(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_BLACKBOARDMGR_RELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_BLACKBOARDMGR_RELEASE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GlobalEnableDOF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_GlobalEnableDOF { static constexpr ::std::uintptr_t rva = 0x1EC008D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GlobalEnableDOF"; using Fn = Fn_get_GlobalEnableDOF; };
    ::System::Boolean get_GlobalEnableDOF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_BLACKBOARDMGR_GET_GLOBALENABLEDOF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_BLACKBOARDMGR_GET_GLOBALENABLEDOF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GlobalEnableDOF = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_GlobalEnableDOF { static constexpr ::std::uintptr_t rva = 0x1EC008E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GlobalEnableDOF"; using Fn = Fn_set_GlobalEnableDOF; };
    ::System::Void set_GlobalEnableDOF(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_BLACKBOARDMGR_SET_GLOBALENABLEDOF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_BLACKBOARDMGR_SET_GLOBALENABLEDOF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GlobalEnableDirBlur = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_GlobalEnableDirBlur { static constexpr ::std::uintptr_t rva = 0x1EC008F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GlobalEnableDirBlur"; using Fn = Fn_get_GlobalEnableDirBlur; };
    ::System::Boolean get_GlobalEnableDirBlur(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_BLACKBOARDMGR_GET_GLOBALENABLEDIRBLUR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_BLACKBOARDMGR_GET_GLOBALENABLEDIRBLUR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GlobalEnableDirBlur = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_GlobalEnableDirBlur { static constexpr ::std::uintptr_t rva = 0x1EC00900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GlobalEnableDirBlur"; using Fn = Fn_set_GlobalEnableDirBlur; };
    ::System::Void set_GlobalEnableDirBlur(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_BLACKBOARDMGR_SET_GLOBALENABLEDIRBLUR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_BLACKBOARDMGR_SET_GLOBALENABLEDIRBLUR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GlobalEnableGaussBlur = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_GlobalEnableGaussBlur { static constexpr ::std::uintptr_t rva = 0x1EC00910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GlobalEnableGaussBlur"; using Fn = Fn_get_GlobalEnableGaussBlur; };
    ::System::Boolean get_GlobalEnableGaussBlur(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_BLACKBOARDMGR_GET_GLOBALENABLEGAUSSBLUR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_BLACKBOARDMGR_GET_GLOBALENABLEGAUSSBLUR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GlobalEnableGaussBlur = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_GlobalEnableGaussBlur { static constexpr ::std::uintptr_t rva = 0x1EC00920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GlobalEnableGaussBlur"; using Fn = Fn_set_GlobalEnableGaussBlur; };
    ::System::Void set_GlobalEnableGaussBlur(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_BLACKBOARDMGR_SET_GLOBALENABLEGAUSSBLUR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_BLACKBOARDMGR_SET_GLOBALENABLEGAUSSBLUR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GlobalEnableMotionBlur = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_GlobalEnableMotionBlur { static constexpr ::std::uintptr_t rva = 0x1EC00930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GlobalEnableMotionBlur"; using Fn = Fn_get_GlobalEnableMotionBlur; };
    ::System::Boolean get_GlobalEnableMotionBlur(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_BLACKBOARDMGR_GET_GLOBALENABLEMOTIONBLUR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_BLACKBOARDMGR_GET_GLOBALENABLEMOTIONBLUR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GlobalEnableMotionBlur = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_GlobalEnableMotionBlur { static constexpr ::std::uintptr_t rva = 0x1EC00940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GlobalEnableMotionBlur"; using Fn = Fn_set_GlobalEnableMotionBlur; };
    ::System::Void set_GlobalEnableMotionBlur(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_BLACKBOARDMGR_SET_GLOBALENABLEMOTIONBLUR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_BLACKBOARDMGR_SET_GLOBALENABLEMOTIONBLUR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GlobalEnableRadialBlur = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_GlobalEnableRadialBlur { static constexpr ::std::uintptr_t rva = 0x1EC00950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GlobalEnableRadialBlur"; using Fn = Fn_get_GlobalEnableRadialBlur; };
    ::System::Boolean get_GlobalEnableRadialBlur(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_BLACKBOARDMGR_GET_GLOBALENABLERADIALBLUR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_BLACKBOARDMGR_GET_GLOBALENABLERADIALBLUR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GlobalEnableRadialBlur = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_GlobalEnableRadialBlur { static constexpr ::std::uintptr_t rva = 0x1EC00960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GlobalEnableRadialBlur"; using Fn = Fn_set_GlobalEnableRadialBlur; };
    ::System::Void set_GlobalEnableRadialBlur(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_BLACKBOARDMGR_SET_GLOBALENABLERADIALBLUR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_BLACKBOARDMGR_SET_GLOBALENABLERADIALBLUR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitProfile = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitProfile { static constexpr ::std::uintptr_t rva = 0x1EC00970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitProfile"; using Fn = Fn_m_InitProfile; };
    ::System::Void m_InitProfile(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_BLACKBOARDMGR_INITPROFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_BLACKBOARDMGR_INITPROFILE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitCpp = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitCpp { static constexpr ::std::uintptr_t rva = 0x1EC008B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitCpp"; using Fn = Fn_m_InitCpp; };
    ::System::Void m_InitCpp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_BLACKBOARDMGR_INITCPP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_BLACKBOARDMGR_INITCPP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BlackboardMgr) == 0x18, "BlackboardMgr size mismatch");
static_assert(offsetof(BlackboardMgr, m_GlobalEnableDOF_k_u_BackingField) == 0x10, "BlackboardMgr.m_GlobalEnableDOF_k_u_BackingField offset mismatch");
static_assert(offsetof(BlackboardMgr, m_GlobalEnableRadialBlur_k_u_BackingField) == 0x11, "BlackboardMgr.m_GlobalEnableRadialBlur_k_u_BackingField offset mismatch");
static_assert(offsetof(BlackboardMgr, m_GlobalEnableMotionBlur_k_u_BackingField) == 0x12, "BlackboardMgr.m_GlobalEnableMotionBlur_k_u_BackingField offset mismatch");
static_assert(offsetof(BlackboardMgr, m_GlobalEnableGaussBlur_k_u_BackingField) == 0x13, "BlackboardMgr.m_GlobalEnableGaussBlur_k_u_BackingField offset mismatch");
static_assert(offsetof(BlackboardMgr, m_GlobalEnableDirBlur_k_u_BackingField) == 0x14, "BlackboardMgr.m_GlobalEnableDirBlur_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
