#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriAtomExPlayback.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriAtomSourceBase.h"

#define CRIWARE_CRIATOMSOURCE_CTOR_OFFSET UNITYSDK_OFFSET(0x17E47560)
#define CRIWARE_CRIATOMSOURCE_GET_CUENAME_OFFSET UNITYSDK_OFFSET(0x17E472B0)
#define CRIWARE_CRIATOMSOURCE_SET_CUENAME_OFFSET UNITYSDK_OFFSET(0x17E472C0)
#define CRIWARE_CRIATOMSOURCE_GET_CUESHEET_OFFSET UNITYSDK_OFFSET(0x17E472D0)
#define CRIWARE_CRIATOMSOURCE_SET_CUESHEET_OFFSET UNITYSDK_OFFSET(0x17E472E0)
#define CRIWARE_CRIATOMSOURCE_PLAY_OFFSET UNITYSDK_OFFSET(0x17E472F0)
#define CRIWARE_CRIATOMSOURCE_GETACB_OFFSET UNITYSDK_OFFSET(0x17E47460)
#define CRIWARE_CRIATOMSOURCE_PLAYONSTART_OFFSET UNITYSDK_OFFSET(0x17E47480)
#define CRIWARE_CRIATOMSOURCE_PLAYASYNC_OFFSET UNITYSDK_OFFSET(0x17E47500)

namespace CriWare {
namespace offsets {
struct CriAtomSource_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41574u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__cueName = 0xA0u;
    static constexpr ::std::size_t kField__cueSheet = 0xA8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E47560u;
    static constexpr ::std::uintptr_t kRva_get_cueName = 0x17E472B0u;
    static constexpr ::std::uintptr_t kRva_set_cueName = 0x17E472C0u;
    static constexpr ::std::uintptr_t kRva_get_cueSheet = 0x17E472D0u;
    static constexpr ::std::uintptr_t kRva_set_cueSheet = 0x17E472E0u;
    static constexpr ::std::uintptr_t kRva_Play = 0x17E472F0u;
    static constexpr int kSlot_Play = 12;
    static constexpr ::std::uintptr_t kRva_GetAcb = 0x17E47460u;
    static constexpr int kSlot_GetAcb = 13;
    static constexpr ::std::uintptr_t kRva_PlayOnStart = 0x17E47480u;
    static constexpr int kSlot_PlayOnStart = 14;
    static constexpr ::std::uintptr_t kRva_PlayAsync = 0x17E47500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomSource_TypeDefinitionIndex = 41574u;
#pragma pack(push, 1)
class CriAtomSource : public ::CriWare::CriAtomSourceBase {
public:
    using m_PlayAsync_d_u_11 = ::CriWare::CriAtomSource__m_PlayAsync_d_u_11;
    ::System::String* _cueName; // 0xA0
    ::System::String* _cueSheet; // 0xA8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E47560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMSOURCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMSOURCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_cueName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_cueName { static constexpr ::std::uintptr_t rva = 0x17E472B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_cueName"; using Fn = Fn_get_cueName; };
    ::System::String* get_cueName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMSOURCE_GET_CUENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMSOURCE_GET_CUENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_cueName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_cueName { static constexpr ::std::uintptr_t rva = 0x17E472C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_cueName"; using Fn = Fn_set_cueName; };
    ::System::Void set_cueName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMSOURCE_SET_CUENAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMSOURCE_SET_CUENAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_cueSheet = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_cueSheet { static constexpr ::std::uintptr_t rva = 0x17E472D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_cueSheet"; using Fn = Fn_get_cueSheet; };
    ::System::String* get_cueSheet(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMSOURCE_GET_CUESHEET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMSOURCE_GET_CUESHEET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_cueSheet = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_cueSheet { static constexpr ::std::uintptr_t rva = 0x17E472E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_cueSheet"; using Fn = Fn_set_cueSheet; };
    ::System::Void set_cueSheet(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMSOURCE_SET_CUESHEET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMSOURCE_SET_CUESHEET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Play = ::CriWare::CriAtomExPlayback (*)(void*, const ::MethodInfo*);
    struct Hook_Play { static constexpr ::std::uintptr_t rva = 0x17E472F0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "Play"; using Fn = Fn_Play; };
    ::CriWare::CriAtomExPlayback Play(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMSOURCE_PLAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriAtomExPlayback (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMSOURCE_PLAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CriWare::CriAtomExPlayback CallVirtual_Play() {
        return ::unitysdk::invoke_virtual<::CriWare::CriAtomExPlayback>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_GetAcb = ::CriWare::CriAtomExAcb* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAcb { static constexpr ::std::uintptr_t rva = 0x17E47460u; static constexpr int slot = 13; static constexpr ::std::string_view name = "GetAcb"; using Fn = Fn_GetAcb; };
    ::CriWare::CriAtomExAcb* GetAcb(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMSOURCE_GETACB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriAtomExAcb* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMSOURCE_GETACB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CriWare::CriAtomExAcb* CallVirtual_GetAcb() {
        return ::unitysdk::invoke_virtual<::CriWare::CriAtomExAcb*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_PlayOnStart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PlayOnStart { static constexpr ::std::uintptr_t rva = 0x17E47480u; static constexpr int slot = 14; static constexpr ::std::string_view name = "PlayOnStart"; using Fn = Fn_PlayOnStart; };
    ::System::Void PlayOnStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMSOURCE_PLAYONSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMSOURCE_PLAYONSTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PlayOnStart() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_PlayAsync = ::System::Collections::IEnumerator* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_PlayAsync { static constexpr ::std::uintptr_t rva = 0x17E47500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayAsync"; using Fn = Fn_PlayAsync; };
    ::System::Collections::IEnumerator* PlayAsync(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMSOURCE_PLAYASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMSOURCE_PLAYASYNC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomSource) == 0xB0, "CriAtomSource size mismatch");
static_assert(offsetof(CriAtomSource, _cueName) == 0xA0, "CriAtomSource._cueName offset mismatch");
static_assert(offsetof(CriAtomSource, _cueSheet) == 0xA8, "CriAtomSource._cueSheet offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
