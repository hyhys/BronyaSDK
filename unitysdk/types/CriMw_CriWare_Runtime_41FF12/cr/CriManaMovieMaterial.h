#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriManaMovieMaterialBase.h"

#define CRIWARE_CRIMANAMOVIEMATERIAL_CTOR_OFFSET UNITYSDK_OFFSET(0x17E6A4E0)
#define CRIWARE_CRIMANAMOVIEMATERIAL_GET_MOVIEPATH_OFFSET UNITYSDK_OFFSET(0x17E6AB40)
#define CRIWARE_CRIMANAMOVIEMATERIAL_SET_MOVIEPATH_OFFSET UNITYSDK_OFFSET(0x17E6AB50)
#define CRIWARE_CRIMANAMOVIEMATERIAL_GET_LOOP_OFFSET UNITYSDK_OFFSET(0x17E6AC10)
#define CRIWARE_CRIMANAMOVIEMATERIAL_SET_LOOP_OFFSET UNITYSDK_OFFSET(0x17E6AC20)
#define CRIWARE_CRIMANAMOVIEMATERIAL_GET_AUDIOBASECONCATENATION_OFFSET UNITYSDK_OFFSET(0x17E6AC30)
#define CRIWARE_CRIMANAMOVIEMATERIAL_SET_AUDIOBASECONCATENATION_OFFSET UNITYSDK_OFFSET(0x17E6AC40)
#define CRIWARE_CRIMANAMOVIEMATERIAL_GET_ADVANCEDAUDIO_OFFSET UNITYSDK_OFFSET(0x17E6AD00)
#define CRIWARE_CRIMANAMOVIEMATERIAL_SET_ADVANCEDAUDIO_OFFSET UNITYSDK_OFFSET(0x17E6AD10)
#define CRIWARE_CRIMANAMOVIEMATERIAL_GET_AMBISONICS_OFFSET UNITYSDK_OFFSET(0x17E6B330)
#define CRIWARE_CRIMANAMOVIEMATERIAL_SET_AMBISONICS_OFFSET UNITYSDK_OFFSET(0x17E6ADE0)
#define CRIWARE_CRIMANAMOVIEMATERIAL_GET_ADDITIVEMODE_OFFSET UNITYSDK_OFFSET(0x17E6B340)
#define CRIWARE_CRIMANAMOVIEMATERIAL_SET_ADDITIVEMODE_OFFSET UNITYSDK_OFFSET(0x17E6B350)
#define CRIWARE_CRIMANAMOVIEMATERIAL_GET_APPLYTARGETALPHA_OFFSET UNITYSDK_OFFSET(0x17E6B410)
#define CRIWARE_CRIMANAMOVIEMATERIAL_SET_APPLYTARGETALPHA_OFFSET UNITYSDK_OFFSET(0x17E6B420)
#define CRIWARE_CRIMANAMOVIEMATERIAL_GET_UIRENDERMODE_OFFSET UNITYSDK_OFFSET(0x17E6B4E0)
#define CRIWARE_CRIMANAMOVIEMATERIAL_SET_UIRENDERMODE_OFFSET UNITYSDK_OFFSET(0x17E6A5D0)
#define CRIWARE_CRIMANAMOVIEMATERIAL_GET_FILEPATHLENGTH_OFFSET UNITYSDK_OFFSET(0x17E6B4F0)
#define CRIWARE_CRIMANAMOVIEMATERIAL_GET_INITIALIZEWITHADVANCEDAUDIO_OFFSET UNITYSDK_OFFSET(0x17E6B580)
#define CRIWARE_CRIMANAMOVIEMATERIAL_GET_INITIALIZEWITHAMBISONICS_OFFSET UNITYSDK_OFFSET(0x17E6B590)
#define CRIWARE_CRIMANAMOVIEMATERIAL_SETDATATOPLAYER_OFFSET UNITYSDK_OFFSET(0x17E6B5A0)

namespace CriWare {
namespace offsets {
struct CriManaMovieMaterial_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41762u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__moviePath = 0x88u;
    static constexpr ::std::size_t kField__loop = 0x90u;
    static constexpr ::std::size_t kField__audioBaseConcatenation = 0x91u;
    static constexpr ::std::size_t kField__additiveMode = 0x92u;
    static constexpr ::std::size_t kField__advancedAudio = 0x93u;
    static constexpr ::std::size_t kField__ambisonics = 0x94u;
    static constexpr ::std::size_t kField__applyTargetAlpha = 0x95u;
    static constexpr ::std::size_t kField__uiRenderMode = 0x96u;
    static constexpr ::std::size_t kField_ambisonicSource = 0x98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E6A4E0u;
    static constexpr ::std::uintptr_t kRva_get_moviePath = 0x17E6AB40u;
    static constexpr ::std::uintptr_t kRva_set_moviePath = 0x17E6AB50u;
    static constexpr ::std::uintptr_t kRva_get_loop = 0x17E6AC10u;
    static constexpr ::std::uintptr_t kRva_set_loop = 0x17E6AC20u;
    static constexpr ::std::uintptr_t kRva_get_audioBaseConcatenation = 0x17E6AC30u;
    static constexpr ::std::uintptr_t kRva_set_audioBaseConcatenation = 0x17E6AC40u;
    static constexpr ::std::uintptr_t kRva_get_advancedAudio = 0x17E6AD00u;
    static constexpr ::std::uintptr_t kRva_set_advancedAudio = 0x17E6AD10u;
    static constexpr ::std::uintptr_t kRva_get_ambisonics = 0x17E6B330u;
    static constexpr ::std::uintptr_t kRva_set_ambisonics = 0x17E6ADE0u;
    static constexpr ::std::uintptr_t kRva_get_additiveMode = 0x17E6B340u;
    static constexpr ::std::uintptr_t kRva_set_additiveMode = 0x17E6B350u;
    static constexpr ::std::uintptr_t kRva_get_applyTargetAlpha = 0x17E6B410u;
    static constexpr ::std::uintptr_t kRva_set_applyTargetAlpha = 0x17E6B420u;
    static constexpr ::std::uintptr_t kRva_get_uiRenderMode = 0x17E6B4E0u;
    static constexpr ::std::uintptr_t kRva_set_uiRenderMode = 0x17E6A5D0u;
    static constexpr ::std::uintptr_t kRva_get_FilePathLength = 0x17E6B4F0u;
    static constexpr int kSlot_get_FilePathLength = 10;
    static constexpr ::std::uintptr_t kRva_get_initializeWithAdvancedAudio = 0x17E6B580u;
    static constexpr int kSlot_get_initializeWithAdvancedAudio = 8;
    static constexpr ::std::uintptr_t kRva_get_initializeWithAmbisonics = 0x17E6B590u;
    static constexpr int kSlot_get_initializeWithAmbisonics = 9;
    static constexpr ::std::uintptr_t kRva_SetDataToPlayer = 0x17E6B5A0u;
    static constexpr int kSlot_SetDataToPlayer = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriManaMovieMaterial_TypeDefinitionIndex = 41762u;
#pragma pack(push, 1)
class CriManaMovieMaterial : public ::CriWare::CriManaMovieMaterialBase {
public:
    ::System::String* _moviePath; // 0x88
    ::System::Boolean _loop; // 0x90
    ::System::Boolean _audioBaseConcatenation; // 0x91
    ::System::Boolean _additiveMode; // 0x92
    ::System::Boolean _advancedAudio; // 0x93
    ::System::Boolean _ambisonics; // 0x94
    ::System::Boolean _applyTargetAlpha; // 0x95
    ::System::Boolean _uiRenderMode; // 0x96
    ::std::uint8_t _pad_0x97[0x1];
    ::UnityEngine::GameObject* ambisonicSource; // 0x98
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E6A4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAMOVIEMATERIAL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAMOVIEMATERIAL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_moviePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_moviePath { static constexpr ::std::uintptr_t rva = 0x17E6AB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_moviePath"; using Fn = Fn_get_moviePath; };
    ::System::String* get_moviePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAMOVIEMATERIAL_GET_MOVIEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAMOVIEMATERIAL_GET_MOVIEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_moviePath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_moviePath { static constexpr ::std::uintptr_t rva = 0x17E6AB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_moviePath"; using Fn = Fn_set_moviePath; };
    ::System::Void set_moviePath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAMOVIEMATERIAL_SET_MOVIEPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAMOVIEMATERIAL_SET_MOVIEPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_loop = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_loop { static constexpr ::std::uintptr_t rva = 0x17E6AC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_loop"; using Fn = Fn_get_loop; };
    ::System::Boolean get_loop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAMOVIEMATERIAL_GET_LOOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAMOVIEMATERIAL_GET_LOOP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_loop = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_loop { static constexpr ::std::uintptr_t rva = 0x17E6AC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_loop"; using Fn = Fn_set_loop; };
    ::System::Void set_loop(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAMOVIEMATERIAL_SET_LOOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAMOVIEMATERIAL_SET_LOOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_audioBaseConcatenation = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_audioBaseConcatenation { static constexpr ::std::uintptr_t rva = 0x17E6AC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_audioBaseConcatenation"; using Fn = Fn_get_audioBaseConcatenation; };
    ::System::Boolean get_audioBaseConcatenation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAMOVIEMATERIAL_GET_AUDIOBASECONCATENATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAMOVIEMATERIAL_GET_AUDIOBASECONCATENATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_audioBaseConcatenation = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_audioBaseConcatenation { static constexpr ::std::uintptr_t rva = 0x17E6AC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_audioBaseConcatenation"; using Fn = Fn_set_audioBaseConcatenation; };
    ::System::Void set_audioBaseConcatenation(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAMOVIEMATERIAL_SET_AUDIOBASECONCATENATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAMOVIEMATERIAL_SET_AUDIOBASECONCATENATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_advancedAudio = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_advancedAudio { static constexpr ::std::uintptr_t rva = 0x17E6AD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_advancedAudio"; using Fn = Fn_get_advancedAudio; };
    ::System::Boolean get_advancedAudio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAMOVIEMATERIAL_GET_ADVANCEDAUDIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAMOVIEMATERIAL_GET_ADVANCEDAUDIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_advancedAudio = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_advancedAudio { static constexpr ::std::uintptr_t rva = 0x17E6AD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_advancedAudio"; using Fn = Fn_set_advancedAudio; };
    ::System::Void set_advancedAudio(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAMOVIEMATERIAL_SET_ADVANCEDAUDIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAMOVIEMATERIAL_SET_ADVANCEDAUDIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ambisonics = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ambisonics { static constexpr ::std::uintptr_t rva = 0x17E6B330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ambisonics"; using Fn = Fn_get_ambisonics; };
    ::System::Boolean get_ambisonics(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAMOVIEMATERIAL_GET_AMBISONICS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAMOVIEMATERIAL_GET_AMBISONICS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ambisonics = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ambisonics { static constexpr ::std::uintptr_t rva = 0x17E6ADE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ambisonics"; using Fn = Fn_set_ambisonics; };
    ::System::Void set_ambisonics(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAMOVIEMATERIAL_SET_AMBISONICS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAMOVIEMATERIAL_SET_AMBISONICS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_additiveMode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_additiveMode { static constexpr ::std::uintptr_t rva = 0x17E6B340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_additiveMode"; using Fn = Fn_get_additiveMode; };
    ::System::Boolean get_additiveMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAMOVIEMATERIAL_GET_ADDITIVEMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAMOVIEMATERIAL_GET_ADDITIVEMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_additiveMode = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_additiveMode { static constexpr ::std::uintptr_t rva = 0x17E6B350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_additiveMode"; using Fn = Fn_set_additiveMode; };
    ::System::Void set_additiveMode(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAMOVIEMATERIAL_SET_ADDITIVEMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAMOVIEMATERIAL_SET_ADDITIVEMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_applyTargetAlpha = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_applyTargetAlpha { static constexpr ::std::uintptr_t rva = 0x17E6B410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_applyTargetAlpha"; using Fn = Fn_get_applyTargetAlpha; };
    ::System::Boolean get_applyTargetAlpha(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAMOVIEMATERIAL_GET_APPLYTARGETALPHA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAMOVIEMATERIAL_GET_APPLYTARGETALPHA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_applyTargetAlpha = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_applyTargetAlpha { static constexpr ::std::uintptr_t rva = 0x17E6B420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_applyTargetAlpha"; using Fn = Fn_set_applyTargetAlpha; };
    ::System::Void set_applyTargetAlpha(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAMOVIEMATERIAL_SET_APPLYTARGETALPHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAMOVIEMATERIAL_SET_APPLYTARGETALPHA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_uiRenderMode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_uiRenderMode { static constexpr ::std::uintptr_t rva = 0x17E6B4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_uiRenderMode"; using Fn = Fn_get_uiRenderMode; };
    ::System::Boolean get_uiRenderMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAMOVIEMATERIAL_GET_UIRENDERMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAMOVIEMATERIAL_GET_UIRENDERMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_uiRenderMode = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_uiRenderMode { static constexpr ::std::uintptr_t rva = 0x17E6A5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_uiRenderMode"; using Fn = Fn_set_uiRenderMode; };
    ::System::Void set_uiRenderMode(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAMOVIEMATERIAL_SET_UIRENDERMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAMOVIEMATERIAL_SET_UIRENDERMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FilePathLength = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FilePathLength { static constexpr ::std::uintptr_t rva = 0x17E6B4F0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_FilePathLength"; using Fn = Fn_get_FilePathLength; };
    ::System::UInt32 get_FilePathLength(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAMOVIEMATERIAL_GET_FILEPATHLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAMOVIEMATERIAL_GET_FILEPATHLENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_FilePathLength() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_initializeWithAdvancedAudio = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_initializeWithAdvancedAudio { static constexpr ::std::uintptr_t rva = 0x17E6B580u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_initializeWithAdvancedAudio"; using Fn = Fn_get_initializeWithAdvancedAudio; };
    ::System::Boolean get_initializeWithAdvancedAudio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAMOVIEMATERIAL_GET_INITIALIZEWITHADVANCEDAUDIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAMOVIEMATERIAL_GET_INITIALIZEWITHADVANCEDAUDIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_initializeWithAdvancedAudio() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_initializeWithAmbisonics = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_initializeWithAmbisonics { static constexpr ::std::uintptr_t rva = 0x17E6B590u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_initializeWithAmbisonics"; using Fn = Fn_get_initializeWithAmbisonics; };
    ::System::Boolean get_initializeWithAmbisonics(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAMOVIEMATERIAL_GET_INITIALIZEWITHAMBISONICS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAMOVIEMATERIAL_GET_INITIALIZEWITHAMBISONICS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_initializeWithAmbisonics() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_SetDataToPlayer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetDataToPlayer { static constexpr ::std::uintptr_t rva = 0x17E6B5A0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "SetDataToPlayer"; using Fn = Fn_SetDataToPlayer; };
    ::System::Void SetDataToPlayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAMOVIEMATERIAL_SETDATATOPLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAMOVIEMATERIAL_SETDATATOPLAYER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_SetDataToPlayer() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriManaMovieMaterial) == 0xA0, "CriManaMovieMaterial size mismatch");
static_assert(offsetof(CriManaMovieMaterial, _moviePath) == 0x88, "CriManaMovieMaterial._moviePath offset mismatch");
static_assert(offsetof(CriManaMovieMaterial, _loop) == 0x90, "CriManaMovieMaterial._loop offset mismatch");
static_assert(offsetof(CriManaMovieMaterial, _audioBaseConcatenation) == 0x91, "CriManaMovieMaterial._audioBaseConcatenation offset mismatch");
static_assert(offsetof(CriManaMovieMaterial, _additiveMode) == 0x92, "CriManaMovieMaterial._additiveMode offset mismatch");
static_assert(offsetof(CriManaMovieMaterial, _advancedAudio) == 0x93, "CriManaMovieMaterial._advancedAudio offset mismatch");
static_assert(offsetof(CriManaMovieMaterial, _ambisonics) == 0x94, "CriManaMovieMaterial._ambisonics offset mismatch");
static_assert(offsetof(CriManaMovieMaterial, _applyTargetAlpha) == 0x95, "CriManaMovieMaterial._applyTargetAlpha offset mismatch");
static_assert(offsetof(CriManaMovieMaterial, _uiRenderMode) == 0x96, "CriManaMovieMaterial._uiRenderMode offset mismatch");
static_assert(offsetof(CriManaMovieMaterial, ambisonicSource) == 0x98, "CriManaMovieMaterial.ambisonicSource offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
