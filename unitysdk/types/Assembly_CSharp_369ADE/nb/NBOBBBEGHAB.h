#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ma/ManaVideoSourceType.h"

#define NBOBBBEGHAB_CTOR_OFFSET UNITYSDK_OFFSET(0xCB5A2E0)
#define NBOBBBEGHAB_GET_PLAYER_OFFSET UNITYSDK_OFFSET(0xCB5A3C0)
#define NBOBBBEGHAB_GET_VIDEOIDSELECTOR_OFFSET UNITYSDK_OFFSET(0xCB5A3D0)
#define NBOBBBEGHAB_GET_SOURCETYPE_OFFSET UNITYSDK_OFFSET(0xCB5A3E0)
#define NBOBBBEGHAB_GET_ISLOOP_OFFSET UNITYSDK_OFFSET(0xCB5A3F0)
#define NBOBBBEGHAB_GET_ENDPAUSE_OFFSET UNITYSDK_OFFSET(0xCB5A400)
#define NBOBBBEGHAB_GET_DISABLECAMERAIFVIDEOPLAYING_OFFSET UNITYSDK_OFFSET(0xCB5A410)
#define NBOBBBEGHAB_GET_STARTFRAME_OFFSET UNITYSDK_OFFSET(0xCB5A420)
#define NBOBBBEGHAB_MAMEOAJHLIH_OFFSET UNITYSDK_OFFSET(0xCB5A430)

namespace offsets {
struct NBOBBBEGHAB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51663u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Player_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_VideoIdSelector_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_StartFrame_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_IsLoop_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_EndPause_k_u_BackingField = 0x25u;
    static constexpr ::std::size_t kField_m_DisableCameraIfVideoPlaying_k_u_BackingField = 0x26u;
    static constexpr ::std::size_t kField_m_SourceType_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB5A2E0u;
    static constexpr ::std::uintptr_t kRva_get_Player = 0xCB5A3C0u;
    static constexpr ::std::uintptr_t kRva_get_VideoIdSelector = 0xCB5A3D0u;
    static constexpr ::std::uintptr_t kRva_get_SourceType = 0xCB5A3E0u;
    static constexpr ::std::uintptr_t kRva_get_IsLoop = 0xCB5A3F0u;
    static constexpr ::std::uintptr_t kRva_get_EndPause = 0xCB5A400u;
    static constexpr ::std::uintptr_t kRva_get_DisableCameraIfVideoPlaying = 0xCB5A410u;
    static constexpr ::std::uintptr_t kRva_get_StartFrame = 0xCB5A420u;
    static constexpr ::std::uintptr_t kRva_MAMEOAJHLIH = 0xCB5A430u;
    static constexpr int kSlot_MAMEOAJHLIH = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NBOBBBEGHAB_TypeDefinitionIndex = 51663u;
#pragma pack(push, 1)
class NBOBBBEGHAB : public ::Il2CppObject {
public:
    ::RPG::Client::ManaVideoPlayer* m_Player_k_u_BackingField; // 0x10
    ::Il2CppObject* m_VideoIdSelector_k_u_BackingField; // 0x18
    ::System::Int32 m_StartFrame_k_u_BackingField; // 0x20
    ::System::Boolean m_IsLoop_k_u_BackingField; // 0x24
    ::System::Boolean m_EndPause_k_u_BackingField; // 0x25
    ::System::Boolean m_DisableCameraIfVideoPlaying_k_u_BackingField; // 0x26
    ::std::uint8_t _pad_0x27[0x1];
    ::Sofa::Runtime::Stagecraft::ManaVideoSourceType m_SourceType_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ManaVideoPlayer*, ::Il2CppObject*, ::Sofa::Runtime::Stagecraft::ManaVideoSourceType, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB5A2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ManaVideoPlayer* a1, ::Il2CppObject* a2, ::Sofa::Runtime::Stagecraft::ManaVideoSourceType a3, ::System::Boolean a4, ::System::Boolean a5, ::System::Boolean a6, ::System::Int32 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBOBBBEGHAB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ManaVideoPlayer*, ::Il2CppObject*, ::Sofa::Runtime::Stagecraft::ManaVideoSourceType, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBOBBBEGHAB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_get_Player = ::RPG::Client::ManaVideoPlayer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Player { static constexpr ::std::uintptr_t rva = 0xCB5A3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Player"; using Fn = Fn_get_Player; };
    ::RPG::Client::ManaVideoPlayer* get_Player(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBOBBBEGHAB_GET_PLAYER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ManaVideoPlayer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBOBBBEGHAB_GET_PLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_VideoIdSelector = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_VideoIdSelector { static constexpr ::std::uintptr_t rva = 0xCB5A3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VideoIdSelector"; using Fn = Fn_get_VideoIdSelector; };
    ::Il2CppObject* get_VideoIdSelector(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBOBBBEGHAB_GET_VIDEOIDSELECTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBOBBBEGHAB_GET_VIDEOIDSELECTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SourceType = ::Sofa::Runtime::Stagecraft::ManaVideoSourceType (*)(void*, const ::MethodInfo*);
    struct Hook_get_SourceType { static constexpr ::std::uintptr_t rva = 0xCB5A3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SourceType"; using Fn = Fn_get_SourceType; };
    ::Sofa::Runtime::Stagecraft::ManaVideoSourceType get_SourceType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBOBBBEGHAB_GET_SOURCETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Sofa::Runtime::Stagecraft::ManaVideoSourceType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBOBBBEGHAB_GET_SOURCETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsLoop = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLoop { static constexpr ::std::uintptr_t rva = 0xCB5A3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLoop"; using Fn = Fn_get_IsLoop; };
    ::System::Boolean get_IsLoop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBOBBBEGHAB_GET_ISLOOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBOBBBEGHAB_GET_ISLOOP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EndPause = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndPause { static constexpr ::std::uintptr_t rva = 0xCB5A400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndPause"; using Fn = Fn_get_EndPause; };
    ::System::Boolean get_EndPause(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBOBBBEGHAB_GET_ENDPAUSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBOBBBEGHAB_GET_ENDPAUSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DisableCameraIfVideoPlaying = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisableCameraIfVideoPlaying { static constexpr ::std::uintptr_t rva = 0xCB5A410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisableCameraIfVideoPlaying"; using Fn = Fn_get_DisableCameraIfVideoPlaying; };
    ::System::Boolean get_DisableCameraIfVideoPlaying(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBOBBBEGHAB_GET_DISABLECAMERAIFVIDEOPLAYING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBOBBBEGHAB_GET_DISABLECAMERAIFVIDEOPLAYING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StartFrame = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StartFrame { static constexpr ::std::uintptr_t rva = 0xCB5A420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StartFrame"; using Fn = Fn_get_StartFrame; };
    ::System::Int32 get_StartFrame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBOBBBEGHAB_GET_STARTFRAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBOBBBEGHAB_GET_STARTFRAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MAMEOAJHLIH = ::DEIPGFGBEMG* (*)(void*, ::APKEHKECEMJ*, const ::MethodInfo*);
    struct Hook_MAMEOAJHLIH { static constexpr ::std::uintptr_t rva = 0xCB5A430u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MAMEOAJHLIH"; using Fn = Fn_MAMEOAJHLIH; };
    ::DEIPGFGBEMG* MAMEOAJHLIH(::APKEHKECEMJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBOBBBEGHAB_MAMEOAJHLIH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DEIPGFGBEMG* (*)(void*, ::APKEHKECEMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBOBBBEGHAB_MAMEOAJHLIH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::DEIPGFGBEMG* CallVirtual_MAMEOAJHLIH(::APKEHKECEMJ* a1) {
        return ::unitysdk::invoke_virtual<::DEIPGFGBEMG*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NBOBBBEGHAB) == 0x30, "NBOBBBEGHAB size mismatch");
static_assert(offsetof(NBOBBBEGHAB, m_Player_k_u_BackingField) == 0x10, "NBOBBBEGHAB.m_Player_k_u_BackingField offset mismatch");
static_assert(offsetof(NBOBBBEGHAB, m_VideoIdSelector_k_u_BackingField) == 0x18, "NBOBBBEGHAB.m_VideoIdSelector_k_u_BackingField offset mismatch");
static_assert(offsetof(NBOBBBEGHAB, m_StartFrame_k_u_BackingField) == 0x20, "NBOBBBEGHAB.m_StartFrame_k_u_BackingField offset mismatch");
static_assert(offsetof(NBOBBBEGHAB, m_IsLoop_k_u_BackingField) == 0x24, "NBOBBBEGHAB.m_IsLoop_k_u_BackingField offset mismatch");
static_assert(offsetof(NBOBBBEGHAB, m_EndPause_k_u_BackingField) == 0x25, "NBOBBBEGHAB.m_EndPause_k_u_BackingField offset mismatch");
static_assert(offsetof(NBOBBBEGHAB, m_DisableCameraIfVideoPlaying_k_u_BackingField) == 0x26, "NBOBBBEGHAB.m_DisableCameraIfVideoPlaying_k_u_BackingField offset mismatch");
static_assert(offsetof(NBOBBBEGHAB, m_SourceType_k_u_BackingField) == 0x28, "NBOBBBEGHAB.m_SourceType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
