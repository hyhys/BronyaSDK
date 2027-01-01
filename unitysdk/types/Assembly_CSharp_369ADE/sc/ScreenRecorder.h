#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ca/CameraClearFlags.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ke/KeyCode.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/la/LayerMask.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPGTOOLS_SCREENRECORDER_CTOR_OFFSET UNITYSDK_OFFSET(0xFD56570)
#define RPGTOOLS_SCREENRECORDER_AWAKE_OFFSET UNITYSDK_OFFSET(0xFD55A70)
#define RPGTOOLS_SCREENRECORDER_UPDATE_OFFSET UNITYSDK_OFFSET(0xFD55AB0)
#define RPGTOOLS_SCREENRECORDER_STARTRECORD_OFFSET UNITYSDK_OFFSET(0xFD55EB0)
#define RPGTOOLS_SCREENRECORDER_ENDRECORD_OFFSET UNITYSDK_OFFSET(0xFD55E60)
#define RPGTOOLS_SCREENRECORDER_CKJCONOGIAC_OFFSET UNITYSDK_OFFSET(0xFD55CE0)
#define RPGTOOLS_SCREENRECORDER_BNEBAKJHCCH_OFFSET UNITYSDK_OFFSET(0xFD55C80)
#define RPGTOOLS_SCREENRECORDER_IDCGICECPHO_OFFSET UNITYSDK_OFFSET(0xFD55DE0)
#define RPGTOOLS_SCREENRECORDER_MOBPPCMNOPK_OFFSET UNITYSDK_OFFSET(0xFD55F10)
#define RPGTOOLS_SCREENRECORDER_LBAEHMAOIGP_OFFSET UNITYSDK_OFFSET(0xFD564A0)

namespace RPGTools {
namespace offsets {
struct ScreenRecorder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49657u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_sizeScale = 0x18u;
    static constexpr ::std::size_t kField_outputPath = 0x20u;
    static constexpr ::std::size_t kField_duration = 0x28u;
    static constexpr ::std::size_t kField_characterOnly = 0x2Cu;
    static constexpr ::std::size_t kField_startKey = 0x30u;
    static constexpr ::std::size_t kField_BGKOGNIBBOG = 0x34u;
    static constexpr ::std::size_t kField_PMANBKLKBOM = 0x38u;
    static constexpr ::std::size_t kField_frameRate = 0x3Cu;
    static constexpr ::std::size_t kField_decimateNumber = 0x40u;
    static constexpr ::std::size_t kField_updateDeltaTime = 0x44u;
    static constexpr ::std::size_t kField_MBILBPGFINO = 0x48u;
    static constexpr ::std::size_t kField_FBKJKEGOEPN = 0x50u;
    static constexpr ::std::size_t kField_BOCKHIOIMBO = 0x54u;
    static constexpr ::std::size_t kField_JJEMGOJPLFF = 0x58u;
    static constexpr ::std::size_t kField_BBMCBAGNBIC = 0x5Cu;
    static constexpr ::std::size_t kField_KIKIMCMLLKN = 0x60u;
    static constexpr ::std::size_t kField__isRunning = 0x64u;
    static constexpr ::std::size_t kField_BIPKNLCMINA = 0x65u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD56570u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xFD55A70u;
    static constexpr ::std::uintptr_t kRva_Update = 0xFD55AB0u;
    static constexpr ::std::uintptr_t kRva_StartRecord = 0xFD55EB0u;
    static constexpr ::std::uintptr_t kRva_EndRecord = 0xFD55E60u;
    static constexpr ::std::uintptr_t kRva_CKJCONOGIAC = 0xFD55CE0u;
    static constexpr ::std::uintptr_t kRva_BNEBAKJHCCH = 0xFD55C80u;
    static constexpr ::std::uintptr_t kRva_IDCGICECPHO = 0xFD55DE0u;
    static constexpr ::std::uintptr_t kRva_MOBPPCMNOPK = 0xFD55F10u;
    static constexpr ::std::uintptr_t kRva_LBAEHMAOIGP = 0xFD564A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ScreenRecorder_TypeDefinitionIndex = 49657u;
#pragma pack(push, 1)
class ScreenRecorder : public ::UnityEngine::MonoBehaviour {
public:
    using m_Record_d_u_24 = ::RPGTools::ScreenRecorder__m_Record_d_u_24;
    ::System::Single sizeScale; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::String* outputPath; // 0x20
    ::System::Single duration; // 0x28
    ::System::Boolean characterOnly; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::UnityEngine::KeyCode startKey; // 0x30
    ::UnityEngine::CameraClearFlags BGKOGNIBBOG; // 0x34
    ::UnityEngine::LayerMask PMANBKLKBOM; // 0x38
    ::System::Int32 frameRate; // 0x3C
    ::System::Int32 decimateNumber; // 0x40
    ::System::Single updateDeltaTime; // 0x44
    ::UnityEngine::Camera* MBILBPGFINO; // 0x48
    ::System::Single FBKJKEGOEPN; // 0x50
    ::System::Int32 BOCKHIOIMBO; // 0x54
    ::System::Int32 JJEMGOJPLFF; // 0x58
    ::System::Int32 BBMCBAGNBIC; // 0x5C
    ::System::Single KIKIMCMLLKN; // 0x60
    ::System::Boolean _isRunning; // 0x64
    ::System::Boolean BIPKNLCMINA; // 0x65
    ::std::uint8_t _tail_pad_0x66[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD56570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_SCREENRECORDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_SCREENRECORDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xFD55A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_SCREENRECORDER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_SCREENRECORDER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xFD55AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_SCREENRECORDER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_SCREENRECORDER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartRecord = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartRecord { static constexpr ::std::uintptr_t rva = 0xFD55EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartRecord"; using Fn = Fn_StartRecord; };
    ::System::Void StartRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_SCREENRECORDER_STARTRECORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_SCREENRECORDER_STARTRECORD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EndRecord = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EndRecord { static constexpr ::std::uintptr_t rva = 0xFD55E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndRecord"; using Fn = Fn_EndRecord; };
    ::System::Void EndRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_SCREENRECORDER_ENDRECORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_SCREENRECORDER_ENDRECORD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CKJCONOGIAC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CKJCONOGIAC { static constexpr ::std::uintptr_t rva = 0xFD55CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKJCONOGIAC"; using Fn = Fn_CKJCONOGIAC; };
    ::System::Void CKJCONOGIAC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_SCREENRECORDER_CKJCONOGIAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_SCREENRECORDER_CKJCONOGIAC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BNEBAKJHCCH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BNEBAKJHCCH { static constexpr ::std::uintptr_t rva = 0xFD55C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNEBAKJHCCH"; using Fn = Fn_BNEBAKJHCCH; };
    ::System::Boolean BNEBAKJHCCH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_SCREENRECORDER_BNEBAKJHCCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_SCREENRECORDER_BNEBAKJHCCH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IDCGICECPHO = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_IDCGICECPHO { static constexpr ::std::uintptr_t rva = 0xFD55DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDCGICECPHO"; using Fn = Fn_IDCGICECPHO; };
    ::System::Collections::IEnumerator* IDCGICECPHO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_SCREENRECORDER_IDCGICECPHO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_SCREENRECORDER_IDCGICECPHO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MOBPPCMNOPK = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_MOBPPCMNOPK { static constexpr ::std::uintptr_t rva = 0xFD55F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOBPPCMNOPK"; using Fn = Fn_MOBPPCMNOPK; };
    ::System::Void MOBPPCMNOPK(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_SCREENRECORDER_MOBPPCMNOPK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_SCREENRECORDER_MOBPPCMNOPK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LBAEHMAOIGP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LBAEHMAOIGP { static constexpr ::std::uintptr_t rva = 0xFD564A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBAEHMAOIGP"; using Fn = Fn_LBAEHMAOIGP; };
    ::System::Void LBAEHMAOIGP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_SCREENRECORDER_LBAEHMAOIGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_SCREENRECORDER_LBAEHMAOIGP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ScreenRecorder) == 0x68, "ScreenRecorder size mismatch");
static_assert(offsetof(ScreenRecorder, sizeScale) == 0x18, "ScreenRecorder.sizeScale offset mismatch");
static_assert(offsetof(ScreenRecorder, outputPath) == 0x20, "ScreenRecorder.outputPath offset mismatch");
static_assert(offsetof(ScreenRecorder, duration) == 0x28, "ScreenRecorder.duration offset mismatch");
static_assert(offsetof(ScreenRecorder, characterOnly) == 0x2C, "ScreenRecorder.characterOnly offset mismatch");
static_assert(offsetof(ScreenRecorder, startKey) == 0x30, "ScreenRecorder.startKey offset mismatch");
static_assert(offsetof(ScreenRecorder, BGKOGNIBBOG) == 0x34, "ScreenRecorder.BGKOGNIBBOG offset mismatch");
static_assert(offsetof(ScreenRecorder, PMANBKLKBOM) == 0x38, "ScreenRecorder.PMANBKLKBOM offset mismatch");
static_assert(offsetof(ScreenRecorder, frameRate) == 0x3C, "ScreenRecorder.frameRate offset mismatch");
static_assert(offsetof(ScreenRecorder, decimateNumber) == 0x40, "ScreenRecorder.decimateNumber offset mismatch");
static_assert(offsetof(ScreenRecorder, updateDeltaTime) == 0x44, "ScreenRecorder.updateDeltaTime offset mismatch");
static_assert(offsetof(ScreenRecorder, MBILBPGFINO) == 0x48, "ScreenRecorder.MBILBPGFINO offset mismatch");
static_assert(offsetof(ScreenRecorder, FBKJKEGOEPN) == 0x50, "ScreenRecorder.FBKJKEGOEPN offset mismatch");
static_assert(offsetof(ScreenRecorder, BOCKHIOIMBO) == 0x54, "ScreenRecorder.BOCKHIOIMBO offset mismatch");
static_assert(offsetof(ScreenRecorder, JJEMGOJPLFF) == 0x58, "ScreenRecorder.JJEMGOJPLFF offset mismatch");
static_assert(offsetof(ScreenRecorder, BBMCBAGNBIC) == 0x5C, "ScreenRecorder.BBMCBAGNBIC offset mismatch");
static_assert(offsetof(ScreenRecorder, KIKIMCMLLKN) == 0x60, "ScreenRecorder.KIKIMCMLLKN offset mismatch");
static_assert(offsetof(ScreenRecorder, _isRunning) == 0x64, "ScreenRecorder._isRunning offset mismatch");
static_assert(offsetof(ScreenRecorder, BIPKNLCMINA) == 0x65, "ScreenRecorder.BIPKNLCMINA offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools
