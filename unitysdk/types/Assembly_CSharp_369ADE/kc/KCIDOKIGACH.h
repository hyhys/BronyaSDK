#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define KCIDOKIGACH_CTOR_OFFSET UNITYSDK_OFFSET(0xC2A7440)
#define KCIDOKIGACH_GET_CMTS_OFFSET UNITYSDK_OFFSET(0xC2A7160)
#define KCIDOKIGACH_GET_IMAGEPATH_OFFSET UNITYSDK_OFFSET(0xC2A7170)
#define KCIDOKIGACH_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0xC2A7180)
#define KCIDOKIGACH_GET_LIKECOUNT_OFFSET UNITYSDK_OFFSET(0xC2A7190)
#define KCIDOKIGACH_GET_CMTCOUNT_OFFSET UNITYSDK_OFFSET(0xC2A71A0)
#define KCIDOKIGACH_FICJINGODOM_OFFSET UNITYSDK_OFFSET(0xC2A71B0)
#define KCIDOKIGACH_OGNJAICKAOB_OFFSET UNITYSDK_OFFSET(0xC2A71F0)
#define KCIDOKIGACH_CCHJEFPJBFD_OFFSET UNITYSDK_OFFSET(0xC2A72B0)
#define KCIDOKIGACH_ADD_HANDLEEXIT_OFFSET UNITYSDK_OFFSET(0xC2A7370)
#define KCIDOKIGACH_REMOVE_HANDLEEXIT_OFFSET UNITYSDK_OFFSET(0xC2A73D0)
#define KCIDOKIGACH_GET_REPORTID_OFFSET UNITYSDK_OFFSET(0xC2A7430)
#define KCIDOKIGACH_NMPLHCJKEOI_OFFSET UNITYSDK_OFFSET(0xC2A74D0)
#define KCIDOKIGACH_MNLMDIHJFGF_OFFSET UNITYSDK_OFFSET(0xC2A75B0)
#define KCIDOKIGACH_ONEXIT_B_33_0_OFFSET UNITYSDK_OFFSET(0xC2A7710)

namespace offsets {
struct KCIDOKIGACH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84372u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ImagePath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Cmts_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_IIDIJLNGJNM = 0x20u;
    static constexpr ::std::size_t kField_HandleExit = 0x28u;
    static constexpr ::std::size_t kField_GJALMBBNNOF = 0x30u;
    static constexpr ::std::size_t kField_MDHOFBGIMIG = 0x38u;
    static constexpr ::std::size_t kField_LJJADGBEGGC = 0x40u;
    static constexpr ::std::size_t kField_m_CmtCount_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_LikeCount_k_u_BackingField = 0x4Cu;
    static constexpr ::std::size_t kField_m_ReportID_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_FOFDKHPKNDH = 0x54u;
    static constexpr ::std::size_t kField_m_Content_k_u_BackingField = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2A7440u;
    static constexpr ::std::uintptr_t kRva_get_Cmts = 0xC2A7160u;
    static constexpr int kSlot_get_Cmts = 4;
    static constexpr ::std::uintptr_t kRva_get_ImagePath = 0xC2A7170u;
    static constexpr int kSlot_get_ImagePath = 5;
    static constexpr ::std::uintptr_t kRva_get_Content = 0xC2A7180u;
    static constexpr int kSlot_get_Content = 6;
    static constexpr ::std::uintptr_t kRva_get_LikeCount = 0xC2A7190u;
    static constexpr int kSlot_get_LikeCount = 7;
    static constexpr ::std::uintptr_t kRva_get_CmtCount = 0xC2A71A0u;
    static constexpr int kSlot_get_CmtCount = 8;
    static constexpr ::std::uintptr_t kRva_FICJINGODOM = 0xC2A71B0u;
    static constexpr int kSlot_FICJINGODOM = 9;
    static constexpr ::std::uintptr_t kRva_OGNJAICKAOB = 0xC2A71F0u;
    static constexpr int kSlot_OGNJAICKAOB = 10;
    static constexpr ::std::uintptr_t kRva_CCHJEFPJBFD = 0xC2A72B0u;
    static constexpr int kSlot_CCHJEFPJBFD = 11;
    static constexpr ::std::uintptr_t kRva_add_HandleExit = 0xC2A7370u;
    static constexpr int kSlot_add_HandleExit = 12;
    static constexpr ::std::uintptr_t kRva_remove_HandleExit = 0xC2A73D0u;
    static constexpr int kSlot_remove_HandleExit = 13;
    static constexpr ::std::uintptr_t kRva_get_ReportID = 0xC2A7430u;
    static constexpr ::std::uintptr_t kRva_NMPLHCJKEOI = 0xC2A74D0u;
    static constexpr ::std::uintptr_t kRva_MNLMDIHJFGF = 0xC2A75B0u;
    static constexpr ::std::uintptr_t kRva_u_u_OnExit_b_u_33_0 = 0xC2A7710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KCIDOKIGACH_TypeDefinitionIndex = 84372u;
#pragma pack(push, 1)
class KCIDOKIGACH : public ::Il2CppObject {
public:
    ::System::String* m_ImagePath_k_u_BackingField; // 0x10
    ::Il2CppObject* m_Cmts_k_u_BackingField; // 0x18
    ::MGFNPLKAALN* IIDIJLNGJNM; // 0x20
    ::System::Action* HandleExit; // 0x28
    ::OBJANKHLNGO* GJALMBBNNOF; // 0x30
    ::System::Action* MDHOFBGIMIG; // 0x38
    ::Il2CppObject* LJJADGBEGGC; // 0x40
    ::System::Int32 m_CmtCount_k_u_BackingField; // 0x48
    ::System::Single m_LikeCount_k_u_BackingField; // 0x4C
    ::System::UInt32 m_ReportID_k_u_BackingField; // 0x50
    ::System::Boolean FOFDKHPKNDH; // 0x54
    ::std::uint8_t _pad_0x55[0x3];
    ::RPG::Client::TextID m_Content_k_u_BackingField; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OBJANKHLNGO*, ::MGFNPLKAALN*, ::System::UInt32, ::System::Boolean, ::Il2CppObject*, ::System::String*, ::RPG::Client::TextID, ::System::Single, ::System::Int32, ::System::Action*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2A7440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OBJANKHLNGO* a1, ::MGFNPLKAALN* a2, ::System::UInt32 a3, ::System::Boolean a4, ::Il2CppObject* a5, ::System::String* a6, ::RPG::Client::TextID a7, ::System::Single a8, ::System::Int32 a9, ::System::Action* a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCIDOKIGACH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OBJANKHLNGO*, ::MGFNPLKAALN*, ::System::UInt32, ::System::Boolean, ::Il2CppObject*, ::System::String*, ::RPG::Client::TextID, ::System::Single, ::System::Int32, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCIDOKIGACH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
    using Fn_get_Cmts = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Cmts { static constexpr ::std::uintptr_t rva = 0xC2A7160u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Cmts"; using Fn = Fn_get_Cmts; };
    ::Il2CppObject* get_Cmts(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCIDOKIGACH_GET_CMTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCIDOKIGACH_GET_CMTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Cmts() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_ImagePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ImagePath { static constexpr ::std::uintptr_t rva = 0xC2A7170u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_ImagePath"; using Fn = Fn_get_ImagePath; };
    ::System::String* get_ImagePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCIDOKIGACH_GET_IMAGEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCIDOKIGACH_GET_IMAGEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_ImagePath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Content = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Content { static constexpr ::std::uintptr_t rva = 0xC2A7180u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Content"; using Fn = Fn_get_Content; };
    ::RPG::Client::TextID get_Content(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCIDOKIGACH_GET_CONTENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCIDOKIGACH_GET_CONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_Content() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_LikeCount = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_LikeCount { static constexpr ::std::uintptr_t rva = 0xC2A7190u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_LikeCount"; using Fn = Fn_get_LikeCount; };
    ::System::Single get_LikeCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCIDOKIGACH_GET_LIKECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCIDOKIGACH_GET_LIKECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_LikeCount() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_CmtCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CmtCount { static constexpr ::std::uintptr_t rva = 0xC2A71A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_CmtCount"; using Fn = Fn_get_CmtCount; };
    ::System::Int32 get_CmtCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCIDOKIGACH_GET_CMTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCIDOKIGACH_GET_CMTCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_CmtCount() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_FICJINGODOM = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_FICJINGODOM { static constexpr ::std::uintptr_t rva = 0xC2A71B0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "FICJINGODOM"; using Fn = Fn_FICJINGODOM; };
    ::Il2CppObject* FICJINGODOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCIDOKIGACH_FICJINGODOM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCIDOKIGACH_FICJINGODOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_FICJINGODOM() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_OGNJAICKAOB = ::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*);
    struct Hook_OGNJAICKAOB { static constexpr ::std::uintptr_t rva = 0xC2A71F0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OGNJAICKAOB"; using Fn = Fn_OGNJAICKAOB; };
    ::CEEGMMCFCBG* OGNJAICKAOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCIDOKIGACH_OGNJAICKAOB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCIDOKIGACH_OGNJAICKAOB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CEEGMMCFCBG* CallVirtual_OGNJAICKAOB() {
        return ::unitysdk::invoke_virtual<::CEEGMMCFCBG*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_CCHJEFPJBFD = ::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*);
    struct Hook_CCHJEFPJBFD { static constexpr ::std::uintptr_t rva = 0xC2A72B0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "CCHJEFPJBFD"; using Fn = Fn_CCHJEFPJBFD; };
    ::CEEGMMCFCBG* CCHJEFPJBFD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCIDOKIGACH_CCHJEFPJBFD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCIDOKIGACH_CCHJEFPJBFD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CEEGMMCFCBG* CallVirtual_CCHJEFPJBFD() {
        return ::unitysdk::invoke_virtual<::CEEGMMCFCBG*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_add_HandleExit = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_HandleExit { static constexpr ::std::uintptr_t rva = 0xC2A7370u; static constexpr int slot = 12; static constexpr ::std::string_view name = "add_HandleExit"; using Fn = Fn_add_HandleExit; };
    ::System::Void add_HandleExit(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCIDOKIGACH_ADD_HANDLEEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCIDOKIGACH_ADD_HANDLEEXIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_HandleExit(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_remove_HandleExit = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_HandleExit { static constexpr ::std::uintptr_t rva = 0xC2A73D0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "remove_HandleExit"; using Fn = Fn_remove_HandleExit; };
    ::System::Void remove_HandleExit(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCIDOKIGACH_REMOVE_HANDLEEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCIDOKIGACH_REMOVE_HANDLEEXIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_HandleExit(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_get_ReportID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReportID { static constexpr ::std::uintptr_t rva = 0xC2A7430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReportID"; using Fn = Fn_get_ReportID; };
    ::System::UInt32 get_ReportID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCIDOKIGACH_GET_REPORTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCIDOKIGACH_GET_REPORTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NMPLHCJKEOI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NMPLHCJKEOI { static constexpr ::std::uintptr_t rva = 0xC2A74D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMPLHCJKEOI"; using Fn = Fn_NMPLHCJKEOI; };
    ::System::Void NMPLHCJKEOI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCIDOKIGACH_NMPLHCJKEOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCIDOKIGACH_NMPLHCJKEOI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MNLMDIHJFGF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MNLMDIHJFGF { static constexpr ::std::uintptr_t rva = 0xC2A75B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNLMDIHJFGF"; using Fn = Fn_MNLMDIHJFGF; };
    ::System::Void MNLMDIHJFGF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCIDOKIGACH_MNLMDIHJFGF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCIDOKIGACH_MNLMDIHJFGF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnExit_b_u_33_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnExit_b_u_33_0 { static constexpr ::std::uintptr_t rva = 0xC2A7710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnExit>b__33_0"; using Fn = Fn_u_u_OnExit_b_u_33_0; };
    ::System::Void u_u_OnExit_b_u_33_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCIDOKIGACH_ONEXIT_B_33_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCIDOKIGACH_ONEXIT_B_33_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KCIDOKIGACH) == 0x68, "KCIDOKIGACH size mismatch");
static_assert(offsetof(KCIDOKIGACH, m_ImagePath_k_u_BackingField) == 0x10, "KCIDOKIGACH.m_ImagePath_k_u_BackingField offset mismatch");
static_assert(offsetof(KCIDOKIGACH, m_Cmts_k_u_BackingField) == 0x18, "KCIDOKIGACH.m_Cmts_k_u_BackingField offset mismatch");
static_assert(offsetof(KCIDOKIGACH, IIDIJLNGJNM) == 0x20, "KCIDOKIGACH.IIDIJLNGJNM offset mismatch");
static_assert(offsetof(KCIDOKIGACH, HandleExit) == 0x28, "KCIDOKIGACH.HandleExit offset mismatch");
static_assert(offsetof(KCIDOKIGACH, GJALMBBNNOF) == 0x30, "KCIDOKIGACH.GJALMBBNNOF offset mismatch");
static_assert(offsetof(KCIDOKIGACH, MDHOFBGIMIG) == 0x38, "KCIDOKIGACH.MDHOFBGIMIG offset mismatch");
static_assert(offsetof(KCIDOKIGACH, LJJADGBEGGC) == 0x40, "KCIDOKIGACH.LJJADGBEGGC offset mismatch");
static_assert(offsetof(KCIDOKIGACH, m_CmtCount_k_u_BackingField) == 0x48, "KCIDOKIGACH.m_CmtCount_k_u_BackingField offset mismatch");
static_assert(offsetof(KCIDOKIGACH, m_LikeCount_k_u_BackingField) == 0x4C, "KCIDOKIGACH.m_LikeCount_k_u_BackingField offset mismatch");
static_assert(offsetof(KCIDOKIGACH, m_ReportID_k_u_BackingField) == 0x50, "KCIDOKIGACH.m_ReportID_k_u_BackingField offset mismatch");
static_assert(offsetof(KCIDOKIGACH, FOFDKHPKNDH) == 0x54, "KCIDOKIGACH.FOFDKHPKNDH offset mismatch");
static_assert(offsetof(KCIDOKIGACH, m_Content_k_u_BackingField) == 0x58, "KCIDOKIGACH.m_Content_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
