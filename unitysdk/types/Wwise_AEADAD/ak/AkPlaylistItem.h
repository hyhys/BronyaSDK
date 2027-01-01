#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AKPLAYLISTITEM_CTOR_OFFSET UNITYSDK_OFFSET(0x217563C0)
#define AKPLAYLISTITEM_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x217577A0)
#define AKPLAYLISTITEM_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x21757820)
#define AKPLAYLISTITEM_GETCPTR_OFFSET UNITYSDK_OFFSET(0x21755B60)
#define AKPLAYLISTITEM_SETCPTR_OFFSET UNITYSDK_OFFSET(0x21757390)
#define AKPLAYLISTITEM_FINALIZE_OFFSET UNITYSDK_OFFSET(0x21757500)
#define AKPLAYLISTITEM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x217573F0)
#define AKPLAYLISTITEM_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x217575D0)
#define AKPLAYLISTITEM_ASSIGN_OFFSET UNITYSDK_OFFSET(0x21757900)
#define AKPLAYLISTITEM_ISEQUALTO_OFFSET UNITYSDK_OFFSET(0x21757A60)
#define AKPLAYLISTITEM_SETEXTERNALSOURCES_OFFSET UNITYSDK_OFFSET(0x21757B80)
#define AKPLAYLISTITEM_SET_AUDIONODEID_OFFSET UNITYSDK_OFFSET(0x21757C60)
#define AKPLAYLISTITEM_GET_AUDIONODEID_OFFSET UNITYSDK_OFFSET(0x21757D20)
#define AKPLAYLISTITEM_SET_MSDELAY_OFFSET UNITYSDK_OFFSET(0x21757DD0)
#define AKPLAYLISTITEM_GET_MSDELAY_OFFSET UNITYSDK_OFFSET(0x21757E90)
#define AKPLAYLISTITEM_SET_PCUSTOMINFO_OFFSET UNITYSDK_OFFSET(0x21757F40)
#define AKPLAYLISTITEM_GET_PCUSTOMINFO_OFFSET UNITYSDK_OFFSET(0x21758000)

namespace offsets {
struct AkPlaylistItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46679u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_swigCMemOwn = 0x10u;
    static constexpr ::std::size_t kField_swigCPtr = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x217563C0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x217577A0u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x21757820u;
    static constexpr ::std::uintptr_t kRva_getCPtr = 0x21755B60u;
    static constexpr ::std::uintptr_t kRva_setCPtr = 0x21757390u;
    static constexpr int kSlot_setCPtr = 5;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x21757500u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x217573F0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x217575D0u;
    static constexpr int kSlot_Dispose_2 = 6;
    static constexpr ::std::uintptr_t kRva_Assign = 0x21757900u;
    static constexpr ::std::uintptr_t kRva_IsEqualTo = 0x21757A60u;
    static constexpr ::std::uintptr_t kRva_SetExternalSources = 0x21757B80u;
    static constexpr ::std::uintptr_t kRva_set_audioNodeID = 0x21757C60u;
    static constexpr ::std::uintptr_t kRva_get_audioNodeID = 0x21757D20u;
    static constexpr ::std::uintptr_t kRva_set_msDelay = 0x21757DD0u;
    static constexpr ::std::uintptr_t kRva_get_msDelay = 0x21757E90u;
    static constexpr ::std::uintptr_t kRva_set_pCustomInfo = 0x21757F40u;
    static constexpr ::std::uintptr_t kRva_get_pCustomInfo = 0x21758000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkPlaylistItem_TypeDefinitionIndex = 46679u;
#pragma pack(push, 1)
class AkPlaylistItem : public ::Il2CppObject {
public:
    ::System::Boolean swigCMemOwn; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::System::IntPtr swigCPtr; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x217563C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IntPtr a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPLAYLISTITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPLAYLISTITEM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x217577A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPLAYLISTITEM_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPLAYLISTITEM_CTOR_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::AkPlaylistItem*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x21757820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::AkPlaylistItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPLAYLISTITEM_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AkPlaylistItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPLAYLISTITEM_CTOR_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_getCPtr = ::System::IntPtr (*)(::AkPlaylistItem*, const ::MethodInfo*);
    struct Hook_getCPtr { static constexpr ::std::uintptr_t rva = 0x21755B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getCPtr"; using Fn = Fn_getCPtr; };
    static ::System::IntPtr getCPtr(::AkPlaylistItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPLAYLISTITEM_GETCPTR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::AkPlaylistItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPLAYLISTITEM_GETCPTR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_setCPtr = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_setCPtr { static constexpr ::std::uintptr_t rva = 0x21757390u; static constexpr int slot = 5; static constexpr ::std::string_view name = "setCPtr"; using Fn = Fn_setCPtr; };
    ::System::Void setCPtr(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPLAYLISTITEM_SETCPTR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPLAYLISTITEM_SETCPTR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_setCPtr(::System::IntPtr a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x21757500u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPLAYLISTITEM_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPLAYLISTITEM_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x217573F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPLAYLISTITEM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPLAYLISTITEM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x217575D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPLAYLISTITEM_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPLAYLISTITEM_DISPOSE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose_2(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_Assign = ::AkPlaylistItem* (*)(void*, ::AkPlaylistItem*, const ::MethodInfo*);
    struct Hook_Assign { static constexpr ::std::uintptr_t rva = 0x21757900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Assign"; using Fn = Fn_Assign; };
    ::AkPlaylistItem* Assign(::AkPlaylistItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPLAYLISTITEM_ASSIGN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AkPlaylistItem* (*)(void*, ::AkPlaylistItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPLAYLISTITEM_ASSIGN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsEqualTo = ::System::Boolean (*)(void*, ::AkPlaylistItem*, const ::MethodInfo*);
    struct Hook_IsEqualTo { static constexpr ::std::uintptr_t rva = 0x21757A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEqualTo"; using Fn = Fn_IsEqualTo; };
    ::System::Boolean IsEqualTo(::AkPlaylistItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPLAYLISTITEM_ISEQUALTO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AkPlaylistItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPLAYLISTITEM_ISEQUALTO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetExternalSources = ::AKRESULT (*)(void*, ::System::UInt32, ::AkExternalSourceInfoArray*, const ::MethodInfo*);
    struct Hook_SetExternalSources { static constexpr ::std::uintptr_t rva = 0x21757B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetExternalSources"; using Fn = Fn_SetExternalSources; };
    ::AKRESULT SetExternalSources(::System::UInt32 a1, ::AkExternalSourceInfoArray* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPLAYLISTITEM_SETEXTERNALSOURCES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AKRESULT (*)(void*, ::System::UInt32, ::AkExternalSourceInfoArray*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPLAYLISTITEM_SETEXTERNALSOURCES_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_set_audioNodeID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_audioNodeID { static constexpr ::std::uintptr_t rva = 0x21757C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_audioNodeID"; using Fn = Fn_set_audioNodeID; };
    ::System::Void set_audioNodeID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPLAYLISTITEM_SET_AUDIONODEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPLAYLISTITEM_SET_AUDIONODEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_audioNodeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_audioNodeID { static constexpr ::std::uintptr_t rva = 0x21757D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_audioNodeID"; using Fn = Fn_get_audioNodeID; };
    ::System::UInt32 get_audioNodeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPLAYLISTITEM_GET_AUDIONODEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPLAYLISTITEM_GET_AUDIONODEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_msDelay = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_msDelay { static constexpr ::std::uintptr_t rva = 0x21757DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_msDelay"; using Fn = Fn_set_msDelay; };
    ::System::Void set_msDelay(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPLAYLISTITEM_SET_MSDELAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPLAYLISTITEM_SET_MSDELAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_msDelay = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_msDelay { static constexpr ::std::uintptr_t rva = 0x21757E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_msDelay"; using Fn = Fn_get_msDelay; };
    ::System::Int32 get_msDelay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPLAYLISTITEM_GET_MSDELAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPLAYLISTITEM_GET_MSDELAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_pCustomInfo = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_set_pCustomInfo { static constexpr ::std::uintptr_t rva = 0x21757F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_pCustomInfo"; using Fn = Fn_set_pCustomInfo; };
    ::System::Void set_pCustomInfo(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPLAYLISTITEM_SET_PCUSTOMINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPLAYLISTITEM_SET_PCUSTOMINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_pCustomInfo = ::System::IntPtr (*)(void*, const ::MethodInfo*);
    struct Hook_get_pCustomInfo { static constexpr ::std::uintptr_t rva = 0x21758000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_pCustomInfo"; using Fn = Fn_get_pCustomInfo; };
    ::System::IntPtr get_pCustomInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPLAYLISTITEM_GET_PCUSTOMINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPLAYLISTITEM_GET_PCUSTOMINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkPlaylistItem) == 0x20, "AkPlaylistItem size mismatch");
static_assert(offsetof(AkPlaylistItem, swigCMemOwn) == 0x10, "AkPlaylistItem.swigCMemOwn offset mismatch");
static_assert(offsetof(AkPlaylistItem, swigCPtr) == 0x18, "AkPlaylistItem.swigCPtr offset mismatch");
UNITYSDK_DIAG_POP
