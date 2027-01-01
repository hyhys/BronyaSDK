#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Wwise_AEADAD/ak/AkEventCallbackInfo.h"

#define AKMUSICPLAYLISTCALLBACKINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x2174D890)
#define AKMUSICPLAYLISTCALLBACKINFO_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2174DF60)
#define AKMUSICPLAYLISTCALLBACKINFO_GETCPTR_OFFSET UNITYSDK_OFFSET(0x2174D9A0)
#define AKMUSICPLAYLISTCALLBACKINFO_SETCPTR_OFFSET UNITYSDK_OFFSET(0x2174D9F0)
#define AKMUSICPLAYLISTCALLBACKINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0x2174DAC0)
#define AKMUSICPLAYLISTCALLBACKINFO_GET_PLAYLISTID_OFFSET UNITYSDK_OFFSET(0x2174DCA0)
#define AKMUSICPLAYLISTCALLBACKINFO_GET_UNUMPLAYLISTITEMS_OFFSET UNITYSDK_OFFSET(0x2174DD50)
#define AKMUSICPLAYLISTCALLBACKINFO_GET_UPLAYLISTSELECTION_OFFSET UNITYSDK_OFFSET(0x2174DE00)
#define AKMUSICPLAYLISTCALLBACKINFO_GET_UPLAYLISTITEMDONE_OFFSET UNITYSDK_OFFSET(0x2174DEB0)

namespace offsets {
struct AkMusicPlaylistCallbackInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46670u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_swigCPtr = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2174D890u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2174DF60u;
    static constexpr ::std::uintptr_t kRva_getCPtr = 0x2174D9A0u;
    static constexpr ::std::uintptr_t kRva_setCPtr = 0x2174D9F0u;
    static constexpr int kSlot_setCPtr = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x2174DAC0u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_get_playlistID = 0x2174DCA0u;
    static constexpr ::std::uintptr_t kRva_get_uNumPlaylistItems = 0x2174DD50u;
    static constexpr ::std::uintptr_t kRva_get_uPlaylistSelection = 0x2174DE00u;
    static constexpr ::std::uintptr_t kRva_get_uPlaylistItemDone = 0x2174DEB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkMusicPlaylistCallbackInfo_TypeDefinitionIndex = 46670u;
#pragma pack(push, 1)
class AkMusicPlaylistCallbackInfo : public ::AkEventCallbackInfo {
public:
    ::System::IntPtr swigCPtr; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2174D890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IntPtr a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMUSICPLAYLISTCALLBACKINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMUSICPLAYLISTCALLBACKINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2174DF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMUSICPLAYLISTCALLBACKINFO_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMUSICPLAYLISTCALLBACKINFO_CTOR_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_getCPtr = ::System::IntPtr (*)(::AkMusicPlaylistCallbackInfo*, const ::MethodInfo*);
    struct Hook_getCPtr { static constexpr ::std::uintptr_t rva = 0x2174D9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getCPtr"; using Fn = Fn_getCPtr; };
    static ::System::IntPtr getCPtr(::AkMusicPlaylistCallbackInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMUSICPLAYLISTCALLBACKINFO_GETCPTR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::AkMusicPlaylistCallbackInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMUSICPLAYLISTCALLBACKINFO_GETCPTR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_setCPtr = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_setCPtr { static constexpr ::std::uintptr_t rva = 0x2174D9F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "setCPtr"; using Fn = Fn_setCPtr; };
    ::System::Void setCPtr(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMUSICPLAYLISTCALLBACKINFO_SETCPTR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMUSICPLAYLISTCALLBACKINFO_SETCPTR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_setCPtr(::System::IntPtr a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x2174DAC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMUSICPLAYLISTCALLBACKINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMUSICPLAYLISTCALLBACKINFO_DISPOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_get_playlistID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_playlistID { static constexpr ::std::uintptr_t rva = 0x2174DCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_playlistID"; using Fn = Fn_get_playlistID; };
    ::System::UInt32 get_playlistID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMUSICPLAYLISTCALLBACKINFO_GET_PLAYLISTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMUSICPLAYLISTCALLBACKINFO_GET_PLAYLISTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_uNumPlaylistItems = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_uNumPlaylistItems { static constexpr ::std::uintptr_t rva = 0x2174DD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_uNumPlaylistItems"; using Fn = Fn_get_uNumPlaylistItems; };
    ::System::UInt32 get_uNumPlaylistItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMUSICPLAYLISTCALLBACKINFO_GET_UNUMPLAYLISTITEMS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMUSICPLAYLISTCALLBACKINFO_GET_UNUMPLAYLISTITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_uPlaylistSelection = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_uPlaylistSelection { static constexpr ::std::uintptr_t rva = 0x2174DE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_uPlaylistSelection"; using Fn = Fn_get_uPlaylistSelection; };
    ::System::UInt32 get_uPlaylistSelection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMUSICPLAYLISTCALLBACKINFO_GET_UPLAYLISTSELECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMUSICPLAYLISTCALLBACKINFO_GET_UPLAYLISTSELECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_uPlaylistItemDone = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_uPlaylistItemDone { static constexpr ::std::uintptr_t rva = 0x2174DEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_uPlaylistItemDone"; using Fn = Fn_get_uPlaylistItemDone; };
    ::System::UInt32 get_uPlaylistItemDone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMUSICPLAYLISTCALLBACKINFO_GET_UPLAYLISTITEMDONE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMUSICPLAYLISTCALLBACKINFO_GET_UPLAYLISTITEMDONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkMusicPlaylistCallbackInfo) == 0x30, "AkMusicPlaylistCallbackInfo size mismatch");
static_assert(offsetof(AkMusicPlaylistCallbackInfo, swigCPtr) == 0x28, "AkMusicPlaylistCallbackInfo.swigCPtr offset mismatch");
UNITYSDK_DIAG_POP
