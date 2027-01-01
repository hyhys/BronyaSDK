#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_ADVERTISINGBOARDAUDIO_CTOR_OFFSET UNITYSDK_OFFSET(0xD86C300)
#define RPG_CLIENT_ADVERTISINGBOARDAUDIO_MUTEAUDIO_OFFSET UNITYSDK_OFFSET(0xD86BCE0)
#define RPG_CLIENT_ADVERTISINGBOARDAUDIO_ONENABLE_OFFSET UNITYSDK_OFFSET(0xD86BDF0)
#define RPG_CLIENT_ADVERTISINGBOARDAUDIO_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xD86BF50)
#define RPG_CLIENT_ADVERTISINGBOARDAUDIO_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xD86C0A0)
#define RPG_CLIENT_ADVERTISINGBOARDAUDIO_MIOKMJOLOCD_OFFSET UNITYSDK_OFFSET(0xD86C0F0)
#define RPG_CLIENT_ADVERTISINGBOARDAUDIO_JHFFPLPKOBO_OFFSET UNITYSDK_OFFSET(0xD86C1A0)
#define RPG_CLIENT_ADVERTISINGBOARDAUDIO_OGCCBFNCDHE_OFFSET UNITYSDK_OFFSET(0xD86C230)
#define RPG_CLIENT_ADVERTISINGBOARDAUDIO_GJGBMNNGGEP_OFFSET UNITYSDK_OFFSET(0xD86BE50)
#define RPG_CLIENT_ADVERTISINGBOARDAUDIO_MLIELMOCNJH_OFFSET UNITYSDK_OFFSET(0xD86BFA0)

namespace RPG::Client {
namespace offsets {
struct AdvertisingBoardAudio_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71461u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BoardID = 0x18u;
    static constexpr ::std::size_t kField_HNNGPBNDKMP = 0x20u;
    static constexpr ::std::size_t kField_OKCJJFFHHHK = 0x28u;
    static constexpr ::std::size_t kField_DGMLHDIHFKI = 0x2Cu;
    static constexpr ::std::size_t kField_JDHDHBFNDPO = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD86C300u;
    static constexpr ::std::uintptr_t kRva_MuteAudio = 0xD86BCE0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xD86BDF0u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xD86BF50u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xD86C0A0u;
    static constexpr ::std::uintptr_t kRva_MIOKMJOLOCD = 0xD86C0F0u;
    static constexpr ::std::uintptr_t kRva_JHFFPLPKOBO = 0xD86C1A0u;
    static constexpr ::std::uintptr_t kRva_OGCCBFNCDHE = 0xD86C230u;
    static constexpr ::std::uintptr_t kRva_GJGBMNNGGEP = 0xD86BE50u;
    static constexpr ::std::uintptr_t kRva_MLIELMOCNJH = 0xD86BFA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdvertisingBoardAudio_TypeDefinitionIndex = 71461u;
#pragma pack(push, 1)
class AdvertisingBoardAudio : public ::UnityEngine::MonoBehaviour {
public:
    ::System::UInt32 BoardID; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::GameCore::AdvertisingBoardConfigRow* HNNGPBNDKMP; // 0x20
    ::System::Single OKCJJFFHHHK; // 0x28
    ::System::Boolean DGMLHDIHFKI; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::System::Single JDHDHBFNDPO; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD86C300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVERTISINGBOARDAUDIO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVERTISINGBOARDAUDIO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MuteAudio = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_MuteAudio { static constexpr ::std::uintptr_t rva = 0xD86BCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MuteAudio"; using Fn = Fn_MuteAudio; };
    static ::System::Boolean MuteAudio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVERTISINGBOARDAUDIO_MUTEAUDIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVERTISINGBOARDAUDIO_MUTEAUDIO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xD86BDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVERTISINGBOARDAUDIO_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVERTISINGBOARDAUDIO_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xD86BF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVERTISINGBOARDAUDIO_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVERTISINGBOARDAUDIO_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xD86C0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVERTISINGBOARDAUDIO_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVERTISINGBOARDAUDIO_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MIOKMJOLOCD = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_MIOKMJOLOCD { static constexpr ::std::uintptr_t rva = 0xD86C0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIOKMJOLOCD"; using Fn = Fn_MIOKMJOLOCD; };
    ::System::Void MIOKMJOLOCD(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVERTISINGBOARDAUDIO_MIOKMJOLOCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVERTISINGBOARDAUDIO_MIOKMJOLOCD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JHFFPLPKOBO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JHFFPLPKOBO { static constexpr ::std::uintptr_t rva = 0xD86C1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHFFPLPKOBO"; using Fn = Fn_JHFFPLPKOBO; };
    ::System::Void JHFFPLPKOBO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVERTISINGBOARDAUDIO_JHFFPLPKOBO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVERTISINGBOARDAUDIO_JHFFPLPKOBO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OGCCBFNCDHE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OGCCBFNCDHE { static constexpr ::std::uintptr_t rva = 0xD86C230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGCCBFNCDHE"; using Fn = Fn_OGCCBFNCDHE; };
    ::System::Void OGCCBFNCDHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVERTISINGBOARDAUDIO_OGCCBFNCDHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVERTISINGBOARDAUDIO_OGCCBFNCDHE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GJGBMNNGGEP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GJGBMNNGGEP { static constexpr ::std::uintptr_t rva = 0xD86BE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJGBMNNGGEP"; using Fn = Fn_GJGBMNNGGEP; };
    ::System::Void GJGBMNNGGEP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVERTISINGBOARDAUDIO_GJGBMNNGGEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVERTISINGBOARDAUDIO_GJGBMNNGGEP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MLIELMOCNJH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MLIELMOCNJH { static constexpr ::std::uintptr_t rva = 0xD86BFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLIELMOCNJH"; using Fn = Fn_MLIELMOCNJH; };
    ::System::Void MLIELMOCNJH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVERTISINGBOARDAUDIO_MLIELMOCNJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVERTISINGBOARDAUDIO_MLIELMOCNJH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdvertisingBoardAudio) == 0x38, "AdvertisingBoardAudio size mismatch");
static_assert(offsetof(AdvertisingBoardAudio, BoardID) == 0x18, "AdvertisingBoardAudio.BoardID offset mismatch");
static_assert(offsetof(AdvertisingBoardAudio, HNNGPBNDKMP) == 0x20, "AdvertisingBoardAudio.HNNGPBNDKMP offset mismatch");
static_assert(offsetof(AdvertisingBoardAudio, OKCJJFFHHHK) == 0x28, "AdvertisingBoardAudio.OKCJJFFHHHK offset mismatch");
static_assert(offsetof(AdvertisingBoardAudio, DGMLHDIHFKI) == 0x2C, "AdvertisingBoardAudio.DGMLHDIHFKI offset mismatch");
static_assert(offsetof(AdvertisingBoardAudio, JDHDHBFNDPO) == 0x30, "AdvertisingBoardAudio.JDHDHBFNDPO offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
