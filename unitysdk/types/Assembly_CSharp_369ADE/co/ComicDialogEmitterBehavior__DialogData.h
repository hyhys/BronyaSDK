#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/co/ComicDialogEmitterBehavior__BackboardType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_COMICDIALOGEMITTERBEHAVIOR_DIALOGDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDE51E70)
#define RPG_CLIENT_COMICDIALOGEMITTERBEHAVIOR_DIALOGDATA_GET_UVRECTLIST_OFFSET UNITYSDK_OFFSET(0xDE511B0)
#define RPG_CLIENT_COMICDIALOGEMITTERBEHAVIOR_DIALOGDATA_GET_OFFSETSCALELIST_OFFSET UNITYSDK_OFFSET(0xDE51250)
#define RPG_CLIENT_COMICDIALOGEMITTERBEHAVIOR_DIALOGDATA_GET_PATTERNCOUNT_OFFSET UNITYSDK_OFFSET(0xDE51CC0)
#define RPG_CLIENT_COMICDIALOGEMITTERBEHAVIOR_DIALOGDATA_SET_PATTERNCOUNT_OFFSET UNITYSDK_OFFSET(0xDE51CD0)
#define RPG_CLIENT_COMICDIALOGEMITTERBEHAVIOR_DIALOGDATA_GET_LIFETIME_OFFSET UNITYSDK_OFFSET(0xDE51CE0)
#define RPG_CLIENT_COMICDIALOGEMITTERBEHAVIOR_DIALOGDATA_SET_LIFETIME_OFFSET UNITYSDK_OFFSET(0xDE51CF0)
#define RPG_CLIENT_COMICDIALOGEMITTERBEHAVIOR_DIALOGDATA_GET_STRIPRECT_OFFSET UNITYSDK_OFFSET(0xDE51D00)
#define RPG_CLIENT_COMICDIALOGEMITTERBEHAVIOR_DIALOGDATA_SET_STRIPRECT_OFFSET UNITYSDK_OFFSET(0xDE51D10)
#define RPG_CLIENT_COMICDIALOGEMITTERBEHAVIOR_DIALOGDATA_GET_AUDIOPLAYERGO_OFFSET UNITYSDK_OFFSET(0xDE51D20)
#define RPG_CLIENT_COMICDIALOGEMITTERBEHAVIOR_DIALOGDATA_SET_AUDIOPLAYERGO_OFFSET UNITYSDK_OFFSET(0xDE51D30)
#define RPG_CLIENT_COMICDIALOGEMITTERBEHAVIOR_DIALOGDATA_JPMPFOJOAMJ_OFFSET UNITYSDK_OFFSET(0xDE51D40)
#define RPG_CLIENT_COMICDIALOGEMITTERBEHAVIOR_DIALOGDATA_NBHCPBBGAKA_OFFSET UNITYSDK_OFFSET(0xDE51DA0)

namespace RPG::Client {
namespace offsets {
struct ComicDialogEmitterBehavior__DialogData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74071u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ContentText = 0x10u;
    static constexpr ::std::size_t kField_BackboardMode = 0x18u;
    static constexpr ::std::size_t kField_BackboardIndex = 0x1Cu;
    static constexpr ::std::size_t kField_LocalPos = 0x20u;
    static constexpr ::std::size_t kField_LocalRotate = 0x2Cu;
    static constexpr ::std::size_t kField_IfUseBillboard = 0x3Cu;
    static constexpr ::std::size_t kField_IfSelected = 0x3Du;
    static constexpr ::std::size_t kField_AudioEventName = 0x40u;
    static constexpr ::std::size_t kField_IfSetAudioPerDialog = 0x48u;
    static constexpr ::std::size_t kField_m_UVRectList = 0x50u;
    static constexpr ::std::size_t kField_m_OffsetScaleList = 0x58u;
    static constexpr ::std::size_t kField_m_PatternCount = 0x60u;
    static constexpr ::std::size_t kField_m_LifeTime = 0x64u;
    static constexpr ::std::size_t kField_m_StripRect = 0x68u;
    static constexpr ::std::size_t kField_m_PatternCount_k_u_BackingField = 0x78u;
    static constexpr ::std::size_t kField_m_LifeTime_k_u_BackingField = 0x7Cu;
    static constexpr ::std::size_t kField_m_StripRect_k_u_BackingField = 0x80u;
    static constexpr ::std::size_t kField_m_AudioPlayerGO_k_u_BackingField = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE51E70u;
    static constexpr ::std::uintptr_t kRva_get_UVRectList = 0xDE511B0u;
    static constexpr ::std::uintptr_t kRva_get_OffsetScaleList = 0xDE51250u;
    static constexpr ::std::uintptr_t kRva_get_PatternCount = 0xDE51CC0u;
    static constexpr ::std::uintptr_t kRva_set_PatternCount = 0xDE51CD0u;
    static constexpr ::std::uintptr_t kRva_get_LifeTime = 0xDE51CE0u;
    static constexpr ::std::uintptr_t kRva_set_LifeTime = 0xDE51CF0u;
    static constexpr ::std::uintptr_t kRva_get_StripRect = 0xDE51D00u;
    static constexpr ::std::uintptr_t kRva_set_StripRect = 0xDE51D10u;
    static constexpr ::std::uintptr_t kRva_get_AudioPlayerGO = 0xDE51D20u;
    static constexpr ::std::uintptr_t kRva_set_AudioPlayerGO = 0xDE51D30u;
    static constexpr ::std::uintptr_t kRva_JPMPFOJOAMJ = 0xDE51D40u;
    static constexpr ::std::uintptr_t kRva_NBHCPBBGAKA = 0xDE51DA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComicDialogEmitterBehavior__DialogData_TypeDefinitionIndex = 74071u;
#pragma pack(push, 1)
class ComicDialogEmitterBehavior__DialogData : public ::Il2CppObject {
public:
    ::System::String* ContentText; // 0x10
    ::RPG::Client::ComicDialogEmitterBehavior__BackboardType BackboardMode; // 0x18
    ::System::Int32 BackboardIndex; // 0x1C
    ::UnityEngine::Vector3 LocalPos; // 0x20
    ::UnityEngine::Quaternion LocalRotate; // 0x2C
    ::System::Boolean IfUseBillboard; // 0x3C
    ::System::Boolean IfSelected; // 0x3D
    ::std::uint8_t _pad_0x3E[0x2];
    ::System::String* AudioEventName; // 0x40
    ::System::Boolean IfSetAudioPerDialog; // 0x48
    ::std::uint8_t _pad_0x49[0x7];
    ::Il2CppList<::UnityEngine::Vector4>* m_UVRectList; // 0x50
    ::Il2CppList<::UnityEngine::Vector4>* m_OffsetScaleList; // 0x58
    ::System::Int32 m_PatternCount; // 0x60
    ::System::Single m_LifeTime; // 0x64
    ::UnityEngine::Rect m_StripRect; // 0x68
    ::System::Int32 m_PatternCount_k_u_BackingField; // 0x78
    ::System::Single m_LifeTime_k_u_BackingField; // 0x7C
    ::UnityEngine::Rect m_StripRect_k_u_BackingField; // 0x80
    ::UnityEngine::GameObject* m_AudioPlayerGO_k_u_BackingField; // 0x90
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE51E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDIALOGEMITTERBEHAVIOR_DIALOGDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDIALOGEMITTERBEHAVIOR_DIALOGDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UVRectList = ::Il2CppList<::UnityEngine::Vector4>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UVRectList { static constexpr ::std::uintptr_t rva = 0xDE511B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UVRectList"; using Fn = Fn_get_UVRectList; };
    ::Il2CppList<::UnityEngine::Vector4>* get_UVRectList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDIALOGEMITTERBEHAVIOR_DIALOGDATA_GET_UVRECTLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::Vector4>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDIALOGEMITTERBEHAVIOR_DIALOGDATA_GET_UVRECTLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OffsetScaleList = ::Il2CppList<::UnityEngine::Vector4>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OffsetScaleList { static constexpr ::std::uintptr_t rva = 0xDE51250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OffsetScaleList"; using Fn = Fn_get_OffsetScaleList; };
    ::Il2CppList<::UnityEngine::Vector4>* get_OffsetScaleList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDIALOGEMITTERBEHAVIOR_DIALOGDATA_GET_OFFSETSCALELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::Vector4>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDIALOGEMITTERBEHAVIOR_DIALOGDATA_GET_OFFSETSCALELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PatternCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PatternCount { static constexpr ::std::uintptr_t rva = 0xDE51CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PatternCount"; using Fn = Fn_get_PatternCount; };
    ::System::Int32 get_PatternCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDIALOGEMITTERBEHAVIOR_DIALOGDATA_GET_PATTERNCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDIALOGEMITTERBEHAVIOR_DIALOGDATA_GET_PATTERNCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PatternCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_PatternCount { static constexpr ::std::uintptr_t rva = 0xDE51CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PatternCount"; using Fn = Fn_set_PatternCount; };
    ::System::Void set_PatternCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDIALOGEMITTERBEHAVIOR_DIALOGDATA_SET_PATTERNCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDIALOGEMITTERBEHAVIOR_DIALOGDATA_SET_PATTERNCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LifeTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_LifeTime { static constexpr ::std::uintptr_t rva = 0xDE51CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LifeTime"; using Fn = Fn_get_LifeTime; };
    ::System::Single get_LifeTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDIALOGEMITTERBEHAVIOR_DIALOGDATA_GET_LIFETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDIALOGEMITTERBEHAVIOR_DIALOGDATA_GET_LIFETIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LifeTime = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_LifeTime { static constexpr ::std::uintptr_t rva = 0xDE51CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LifeTime"; using Fn = Fn_set_LifeTime; };
    ::System::Void set_LifeTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDIALOGEMITTERBEHAVIOR_DIALOGDATA_SET_LIFETIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDIALOGEMITTERBEHAVIOR_DIALOGDATA_SET_LIFETIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StripRect = ::UnityEngine::Rect (*)(void*, const ::MethodInfo*);
    struct Hook_get_StripRect { static constexpr ::std::uintptr_t rva = 0xDE51D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StripRect"; using Fn = Fn_get_StripRect; };
    ::UnityEngine::Rect get_StripRect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDIALOGEMITTERBEHAVIOR_DIALOGDATA_GET_STRIPRECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDIALOGEMITTERBEHAVIOR_DIALOGDATA_GET_STRIPRECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StripRect = ::System::Void (*)(void*, ::UnityEngine::Rect, const ::MethodInfo*);
    struct Hook_set_StripRect { static constexpr ::std::uintptr_t rva = 0xDE51D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StripRect"; using Fn = Fn_set_StripRect; };
    ::System::Void set_StripRect(::UnityEngine::Rect a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDIALOGEMITTERBEHAVIOR_DIALOGDATA_SET_STRIPRECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rect, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDIALOGEMITTERBEHAVIOR_DIALOGDATA_SET_STRIPRECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AudioPlayerGO = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AudioPlayerGO { static constexpr ::std::uintptr_t rva = 0xDE51D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AudioPlayerGO"; using Fn = Fn_get_AudioPlayerGO; };
    ::UnityEngine::GameObject* get_AudioPlayerGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDIALOGEMITTERBEHAVIOR_DIALOGDATA_GET_AUDIOPLAYERGO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDIALOGEMITTERBEHAVIOR_DIALOGDATA_GET_AUDIOPLAYERGO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AudioPlayerGO = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_set_AudioPlayerGO { static constexpr ::std::uintptr_t rva = 0xDE51D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AudioPlayerGO"; using Fn = Fn_set_AudioPlayerGO; };
    ::System::Void set_AudioPlayerGO(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDIALOGEMITTERBEHAVIOR_DIALOGDATA_SET_AUDIOPLAYERGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDIALOGEMITTERBEHAVIOR_DIALOGDATA_SET_AUDIOPLAYERGO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JPMPFOJOAMJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JPMPFOJOAMJ { static constexpr ::std::uintptr_t rva = 0xDE51D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPMPFOJOAMJ"; using Fn = Fn_JPMPFOJOAMJ; };
    ::System::Void JPMPFOJOAMJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDIALOGEMITTERBEHAVIOR_DIALOGDATA_JPMPFOJOAMJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDIALOGEMITTERBEHAVIOR_DIALOGDATA_JPMPFOJOAMJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NBHCPBBGAKA = ::RPG::Client::ComicDialogEmitterBehavior__DialogData* (*)(void*, const ::MethodInfo*);
    struct Hook_NBHCPBBGAKA { static constexpr ::std::uintptr_t rva = 0xDE51DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBHCPBBGAKA"; using Fn = Fn_NBHCPBBGAKA; };
    ::RPG::Client::ComicDialogEmitterBehavior__DialogData* NBHCPBBGAKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDIALOGEMITTERBEHAVIOR_DIALOGDATA_NBHCPBBGAKA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ComicDialogEmitterBehavior__DialogData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDIALOGEMITTERBEHAVIOR_DIALOGDATA_NBHCPBBGAKA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComicDialogEmitterBehavior__DialogData) == 0x98, "ComicDialogEmitterBehavior__DialogData size mismatch");
static_assert(offsetof(ComicDialogEmitterBehavior__DialogData, ContentText) == 0x10, "ComicDialogEmitterBehavior__DialogData.ContentText offset mismatch");
static_assert(offsetof(ComicDialogEmitterBehavior__DialogData, BackboardMode) == 0x18, "ComicDialogEmitterBehavior__DialogData.BackboardMode offset mismatch");
static_assert(offsetof(ComicDialogEmitterBehavior__DialogData, BackboardIndex) == 0x1C, "ComicDialogEmitterBehavior__DialogData.BackboardIndex offset mismatch");
static_assert(offsetof(ComicDialogEmitterBehavior__DialogData, LocalPos) == 0x20, "ComicDialogEmitterBehavior__DialogData.LocalPos offset mismatch");
static_assert(offsetof(ComicDialogEmitterBehavior__DialogData, LocalRotate) == 0x2C, "ComicDialogEmitterBehavior__DialogData.LocalRotate offset mismatch");
static_assert(offsetof(ComicDialogEmitterBehavior__DialogData, IfUseBillboard) == 0x3C, "ComicDialogEmitterBehavior__DialogData.IfUseBillboard offset mismatch");
static_assert(offsetof(ComicDialogEmitterBehavior__DialogData, IfSelected) == 0x3D, "ComicDialogEmitterBehavior__DialogData.IfSelected offset mismatch");
static_assert(offsetof(ComicDialogEmitterBehavior__DialogData, AudioEventName) == 0x40, "ComicDialogEmitterBehavior__DialogData.AudioEventName offset mismatch");
static_assert(offsetof(ComicDialogEmitterBehavior__DialogData, IfSetAudioPerDialog) == 0x48, "ComicDialogEmitterBehavior__DialogData.IfSetAudioPerDialog offset mismatch");
static_assert(offsetof(ComicDialogEmitterBehavior__DialogData, m_UVRectList) == 0x50, "ComicDialogEmitterBehavior__DialogData.m_UVRectList offset mismatch");
static_assert(offsetof(ComicDialogEmitterBehavior__DialogData, m_OffsetScaleList) == 0x58, "ComicDialogEmitterBehavior__DialogData.m_OffsetScaleList offset mismatch");
static_assert(offsetof(ComicDialogEmitterBehavior__DialogData, m_PatternCount) == 0x60, "ComicDialogEmitterBehavior__DialogData.m_PatternCount offset mismatch");
static_assert(offsetof(ComicDialogEmitterBehavior__DialogData, m_LifeTime) == 0x64, "ComicDialogEmitterBehavior__DialogData.m_LifeTime offset mismatch");
static_assert(offsetof(ComicDialogEmitterBehavior__DialogData, m_StripRect) == 0x68, "ComicDialogEmitterBehavior__DialogData.m_StripRect offset mismatch");
static_assert(offsetof(ComicDialogEmitterBehavior__DialogData, m_PatternCount_k_u_BackingField) == 0x78, "ComicDialogEmitterBehavior__DialogData.m_PatternCount_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDialogEmitterBehavior__DialogData, m_LifeTime_k_u_BackingField) == 0x7C, "ComicDialogEmitterBehavior__DialogData.m_LifeTime_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDialogEmitterBehavior__DialogData, m_StripRect_k_u_BackingField) == 0x80, "ComicDialogEmitterBehavior__DialogData.m_StripRect_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDialogEmitterBehavior__DialogData, m_AudioPlayerGO_k_u_BackingField) == 0x90, "ComicDialogEmitterBehavior__DialogData.m_AudioPlayerGO_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
