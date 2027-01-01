#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GDOKHHFLAMN_CTOR_OFFSET UNITYSDK_OFFSET(0x174463A0)
#define GDOKHHFLAMN_GET_AVATARNAME_OFFSET UNITYSDK_OFFSET(0x17446320)
#define GDOKHHFLAMN_SET_AVATARNAME_OFFSET UNITYSDK_OFFSET(0x17446330)
#define GDOKHHFLAMN_GET_TALKTEXT_OFFSET UNITYSDK_OFFSET(0x17446340)
#define GDOKHHFLAMN_SET_TALKTEXT_OFFSET UNITYSDK_OFFSET(0x17446350)
#define GDOKHHFLAMN_GET_AVATARICONPATH_OFFSET UNITYSDK_OFFSET(0x17446360)
#define GDOKHHFLAMN_SET_AVATARICONPATH_OFFSET UNITYSDK_OFFSET(0x17446370)
#define GDOKHHFLAMN_GET_PENDINGTALKID_OFFSET UNITYSDK_OFFSET(0x17446380)
#define GDOKHHFLAMN_SET_PENDINGTALKID_OFFSET UNITYSDK_OFFSET(0x17446390)
#define GDOKHHFLAMN_FNNKGBNIPBL_OFFSET UNITYSDK_OFFSET(0x17446520)
#define GDOKHHFLAMN_NMLPJIEBBHN_OFFSET UNITYSDK_OFFSET(0x17446AD0)
#define GDOKHHFLAMN_IMENBCPGBKF_OFFSET UNITYSDK_OFFSET(0x17446C00)
#define GDOKHHFLAMN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17446D00)
#define GDOKHHFLAMN_BUILDSTREAM_B_20_4_OFFSET UNITYSDK_OFFSET(0x17446E60)
#define GDOKHHFLAMN_GLOBAL_RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOCATALOGCOOPITEMVIEWMODEL_GET_PRESENTATIONSTARTED_B_25_0_OFFSET UNITYSDK_OFFSET(0x17446EA0)

namespace offsets {
struct GDOKHHFLAMN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87936u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AvatarIconPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_PendingTalkID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_TalkText_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_LKAABAFJAHA = 0x28u;
    static constexpr ::std::size_t kField_m_AvatarName_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_JLOAGDPKCOE = 0x38u;
    static constexpr ::std::size_t kField_ODKDCMINNAC = 0x40u;
    static constexpr ::std::size_t kField_DOEMLBEFKEC = 0x48u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x49u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174463A0u;
    static constexpr ::std::uintptr_t kRva_get_AvatarName = 0x17446320u;
    static constexpr int kSlot_get_AvatarName = 4;
    static constexpr ::std::uintptr_t kRva_set_AvatarName = 0x17446330u;
    static constexpr ::std::uintptr_t kRva_get_TalkText = 0x17446340u;
    static constexpr int kSlot_get_TalkText = 5;
    static constexpr ::std::uintptr_t kRva_set_TalkText = 0x17446350u;
    static constexpr ::std::uintptr_t kRva_get_AvatarIconPath = 0x17446360u;
    static constexpr int kSlot_get_AvatarIconPath = 6;
    static constexpr ::std::uintptr_t kRva_set_AvatarIconPath = 0x17446370u;
    static constexpr ::std::uintptr_t kRva_get_PendingTalkID = 0x17446380u;
    static constexpr int kSlot_get_PendingTalkID = 7;
    static constexpr ::std::uintptr_t kRva_set_PendingTalkID = 0x17446390u;
    static constexpr ::std::uintptr_t kRva_FNNKGBNIPBL = 0x17446520u;
    static constexpr ::std::uintptr_t kRva_NMLPJIEBBHN = 0x17446AD0u;
    static constexpr ::std::uintptr_t kRva_IMENBCPGBKF = 0x17446C00u;
    static constexpr int kSlot_IMENBCPGBKF = 8;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17446D00u;
    static constexpr int kSlot_Dispose = 9;
    static constexpr ::std::uintptr_t kRva_u_u_BuildStream_b_u_20_4 = 0x17446E60u;
    static constexpr ::std::uintptr_t kRva__global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooCatalogCoopItemViewModel_get_PresentationStarted_b_u_25_0 = 0x17446EA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GDOKHHFLAMN_TypeDefinitionIndex = 87936u;
#pragma pack(push, 1)
class GDOKHHFLAMN : public ::Il2CppObject {
public:
    using u_u_c = ::GDOKHHFLAMN__u_u_c;
    ::Il2CppObject* m_AvatarIconPath_k_u_BackingField; // 0x10
    ::Il2CppObject* m_PendingTalkID_k_u_BackingField; // 0x18
    ::Il2CppObject* m_TalkText_k_u_BackingField; // 0x20
    ::Il2CppObject* LKAABAFJAHA; // 0x28
    ::Il2CppObject* m_AvatarName_k_u_BackingField; // 0x30
    ::GFJLJCGAJLA* JLOAGDPKCOE; // 0x38
    ::Il2CppObject* ODKDCMINNAC; // 0x40
    ::System::Boolean DOEMLBEFKEC; // 0x48
    ::System::Boolean GFAMGLFOMGI; // 0x49
    ::std::uint8_t _tail_pad_0x4A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::GFJLJCGAJLA*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174463A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::Il2CppObject* a2, ::GFJLJCGAJLA* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDOKHHFLAMN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::GFJLJCGAJLA*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDOKHHFLAMN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_AvatarName = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarName { static constexpr ::std::uintptr_t rva = 0x17446320u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_AvatarName"; using Fn = Fn_get_AvatarName; };
    ::Il2CppObject* get_AvatarName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDOKHHFLAMN_GET_AVATARNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDOKHHFLAMN_GET_AVATARNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_AvatarName() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_AvatarName = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_AvatarName { static constexpr ::std::uintptr_t rva = 0x17446330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarName"; using Fn = Fn_set_AvatarName; };
    ::System::Void set_AvatarName(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDOKHHFLAMN_SET_AVATARNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDOKHHFLAMN_SET_AVATARNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TalkText = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TalkText { static constexpr ::std::uintptr_t rva = 0x17446340u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_TalkText"; using Fn = Fn_get_TalkText; };
    ::Il2CppObject* get_TalkText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDOKHHFLAMN_GET_TALKTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDOKHHFLAMN_GET_TALKTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_TalkText() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_TalkText = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_TalkText { static constexpr ::std::uintptr_t rva = 0x17446350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TalkText"; using Fn = Fn_set_TalkText; };
    ::System::Void set_TalkText(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDOKHHFLAMN_SET_TALKTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDOKHHFLAMN_SET_TALKTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvatarIconPath = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarIconPath { static constexpr ::std::uintptr_t rva = 0x17446360u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_AvatarIconPath"; using Fn = Fn_get_AvatarIconPath; };
    ::Il2CppObject* get_AvatarIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDOKHHFLAMN_GET_AVATARICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDOKHHFLAMN_GET_AVATARICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_AvatarIconPath() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_AvatarIconPath = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_AvatarIconPath { static constexpr ::std::uintptr_t rva = 0x17446370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarIconPath"; using Fn = Fn_set_AvatarIconPath; };
    ::System::Void set_AvatarIconPath(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDOKHHFLAMN_SET_AVATARICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDOKHHFLAMN_SET_AVATARICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PendingTalkID = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PendingTalkID { static constexpr ::std::uintptr_t rva = 0x17446380u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_PendingTalkID"; using Fn = Fn_get_PendingTalkID; };
    ::Il2CppObject* get_PendingTalkID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDOKHHFLAMN_GET_PENDINGTALKID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDOKHHFLAMN_GET_PENDINGTALKID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_PendingTalkID() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_PendingTalkID = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_PendingTalkID { static constexpr ::std::uintptr_t rva = 0x17446390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PendingTalkID"; using Fn = Fn_set_PendingTalkID; };
    ::System::Void set_PendingTalkID(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDOKHHFLAMN_SET_PENDINGTALKID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDOKHHFLAMN_SET_PENDINGTALKID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FNNKGBNIPBL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FNNKGBNIPBL { static constexpr ::std::uintptr_t rva = 0x17446520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNNKGBNIPBL"; using Fn = Fn_FNNKGBNIPBL; };
    ::System::Void FNNKGBNIPBL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDOKHHFLAMN_FNNKGBNIPBL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDOKHHFLAMN_FNNKGBNIPBL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NMLPJIEBBHN = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NMLPJIEBBHN { static constexpr ::std::uintptr_t rva = 0x17446AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMLPJIEBBHN"; using Fn = Fn_NMLPJIEBBHN; };
    ::System::Void NMLPJIEBBHN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDOKHHFLAMN_NMLPJIEBBHN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDOKHHFLAMN_NMLPJIEBBHN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IMENBCPGBKF = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_IMENBCPGBKF { static constexpr ::std::uintptr_t rva = 0x17446C00u; static constexpr int slot = 8; static constexpr ::std::string_view name = "IMENBCPGBKF"; using Fn = Fn_IMENBCPGBKF; };
    ::Il2CppObject* IMENBCPGBKF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDOKHHFLAMN_IMENBCPGBKF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDOKHHFLAMN_IMENBCPGBKF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_IMENBCPGBKF() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17446D00u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDOKHHFLAMN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDOKHHFLAMN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_u_u_BuildStream_b_u_20_4 = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_BuildStream_b_u_20_4 { static constexpr ::std::uintptr_t rva = 0x17446E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BuildStream>b__20_4"; using Fn = Fn_u_u_BuildStream_b_u_20_4; };
    ::System::UInt32 u_u_BuildStream_b_u_20_4(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDOKHHFLAMN_BUILDSTREAM_B_20_4_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDOKHHFLAMN_BUILDSTREAM_B_20_4_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooCatalogCoopItemViewModel_get_PresentationStarted_b_u_25_0 = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooCatalogCoopItemViewModel_get_PresentationStarted_b_u_25_0 { static constexpr ::std::uintptr_t rva = 0x17446EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<global::RPG.Client.ActivityBangboo.ViewModel.IBangbooCatalogCoopItemViewModel.get_PresentationStarted>b__25_0"; using Fn = Fn__global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooCatalogCoopItemViewModel_get_PresentationStarted_b_u_25_0; };
    ::System::Void _global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooCatalogCoopItemViewModel_get_PresentationStarted_b_u_25_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDOKHHFLAMN_GLOBAL_RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOCATALOGCOOPITEMVIEWMODEL_GET_PRESENTATIONSTARTED_B_25_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDOKHHFLAMN_GLOBAL_RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOCATALOGCOOPITEMVIEWMODEL_GET_PRESENTATIONSTARTED_B_25_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GDOKHHFLAMN) == 0x50, "GDOKHHFLAMN size mismatch");
static_assert(offsetof(GDOKHHFLAMN, m_AvatarIconPath_k_u_BackingField) == 0x10, "GDOKHHFLAMN.m_AvatarIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(GDOKHHFLAMN, m_PendingTalkID_k_u_BackingField) == 0x18, "GDOKHHFLAMN.m_PendingTalkID_k_u_BackingField offset mismatch");
static_assert(offsetof(GDOKHHFLAMN, m_TalkText_k_u_BackingField) == 0x20, "GDOKHHFLAMN.m_TalkText_k_u_BackingField offset mismatch");
static_assert(offsetof(GDOKHHFLAMN, LKAABAFJAHA) == 0x28, "GDOKHHFLAMN.LKAABAFJAHA offset mismatch");
static_assert(offsetof(GDOKHHFLAMN, m_AvatarName_k_u_BackingField) == 0x30, "GDOKHHFLAMN.m_AvatarName_k_u_BackingField offset mismatch");
static_assert(offsetof(GDOKHHFLAMN, JLOAGDPKCOE) == 0x38, "GDOKHHFLAMN.JLOAGDPKCOE offset mismatch");
static_assert(offsetof(GDOKHHFLAMN, ODKDCMINNAC) == 0x40, "GDOKHHFLAMN.ODKDCMINNAC offset mismatch");
static_assert(offsetof(GDOKHHFLAMN, DOEMLBEFKEC) == 0x48, "GDOKHHFLAMN.DOEMLBEFKEC offset mismatch");
static_assert(offsetof(GDOKHHFLAMN, GFAMGLFOMGI) == 0x49, "GDOKHHFLAMN.GFAMGLFOMGI offset mismatch");
UNITYSDK_DIAG_POP
