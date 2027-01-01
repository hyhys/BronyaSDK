#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CDIFPACDAAE_CTOR_OFFSET UNITYSDK_OFFSET(0xDAEEDB0)
#define CDIFPACDAAE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDAEEE90)
#define CDIFPACDAAE_GET_DETECTORCONFIG_OFFSET UNITYSDK_OFFSET(0xDAEEF30)
#define CDIFPACDAAE_SET_DETECTORCONFIG_OFFSET UNITYSDK_OFFSET(0xDAEEF40)
#define CDIFPACDAAE_NLGNOELNBJM_OFFSET UNITYSDK_OFFSET(0xDAEEF50)
#define CDIFPACDAAE_GDALOHIALKP_OFFSET UNITYSDK_OFFSET(0xDAEF1E0)
#define CDIFPACDAAE_BNCGONPKIHA_OFFSET UNITYSDK_OFFSET(0xDAEF570)
#define CDIFPACDAAE_GHCEDOMCCNG_OFFSET UNITYSDK_OFFSET(0xDAEF900)
#define CDIFPACDAAE_IFDIFKNOOOE_OFFSET UNITYSDK_OFFSET(0xDAEFAB0)
#define CDIFPACDAAE_ODFMJCEEAIP_OFFSET UNITYSDK_OFFSET(0xDAEF890)
#define CDIFPACDAAE_GJNHELMCHLG_OFFSET UNITYSDK_OFFSET(0xDAEFC60)

namespace offsets {
struct CDIFPACDAAE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79499u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x10u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x18u;
    static constexpr ::std::size_t kField_CMDHEKHIKIK = 0x20u;
    static constexpr ::std::size_t kField_m_DetectorConfig_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDAEEDB0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDAEEE90u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_get_DetectorConfig = 0xDAEEF30u;
    static constexpr ::std::uintptr_t kRva_set_DetectorConfig = 0xDAEEF40u;
    static constexpr ::std::uintptr_t kRva_NLGNOELNBJM = 0xDAEEF50u;
    static constexpr ::std::uintptr_t kRva_GDALOHIALKP = 0xDAEF1E0u;
    static constexpr ::std::uintptr_t kRva_BNCGONPKIHA = 0xDAEF570u;
    static constexpr ::std::uintptr_t kRva_GHCEDOMCCNG = 0xDAEF900u;
    static constexpr ::std::uintptr_t kRva_IFDIFKNOOOE = 0xDAEFAB0u;
    static constexpr ::std::uintptr_t kRva_ODFMJCEEAIP = 0xDAEF890u;
    static constexpr ::std::uintptr_t kRva_GJNHELMCHLG = 0xDAEFC60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CDIFPACDAAE_TypeDefinitionIndex = 79499u;
#pragma pack(push, 1)
class CDIFPACDAAE : public ::Il2CppObject {
public:
    ::JIJBCGDANLJ* EEFMDEHLLFI; // 0x10
    ::KPDKCEAFBHI* PDENFEFCAGN; // 0x18
    ::Il2CppDictionary<::RPG::GameCore::B51RacingTREventType, ::Il2CppList<::System::UInt32>*>* CMDHEKHIKIK; // 0x20
    ::RPG::Client::RoadRash::RoadRashGameSettingsConfigure__RoadRashTREventDetectorConfig* m_DetectorConfig_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::JIJBCGDANLJ*, ::KPDKCEAFBHI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDAEEDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JIJBCGDANLJ* a1, ::KPDKCEAFBHI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDIFPACDAAE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JIJBCGDANLJ*, ::KPDKCEAFBHI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDIFPACDAAE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDAEEE90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDIFPACDAAE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDIFPACDAAE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_DetectorConfig = ::RPG::Client::RoadRash::RoadRashGameSettingsConfigure__RoadRashTREventDetectorConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DetectorConfig { static constexpr ::std::uintptr_t rva = 0xDAEEF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DetectorConfig"; using Fn = Fn_get_DetectorConfig; };
    ::RPG::Client::RoadRash::RoadRashGameSettingsConfigure__RoadRashTREventDetectorConfig* get_DetectorConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDIFPACDAAE_GET_DETECTORCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RoadRash::RoadRashGameSettingsConfigure__RoadRashTREventDetectorConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDIFPACDAAE_GET_DETECTORCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DetectorConfig = ::System::Void (*)(void*, ::RPG::Client::RoadRash::RoadRashGameSettingsConfigure__RoadRashTREventDetectorConfig*, const ::MethodInfo*);
    struct Hook_set_DetectorConfig { static constexpr ::std::uintptr_t rva = 0xDAEEF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DetectorConfig"; using Fn = Fn_set_DetectorConfig; };
    ::System::Void set_DetectorConfig(::RPG::Client::RoadRash::RoadRashGameSettingsConfigure__RoadRashTREventDetectorConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDIFPACDAAE_SET_DETECTORCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RoadRash::RoadRashGameSettingsConfigure__RoadRashTREventDetectorConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDIFPACDAAE_SET_DETECTORCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NLGNOELNBJM = ::System::Void (*)(void*, ::RPG::Client::RoadRash::MonoRoadRashGameSettings*, const ::MethodInfo*);
    struct Hook_NLGNOELNBJM { static constexpr ::std::uintptr_t rva = 0xDAEEF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLGNOELNBJM"; using Fn = Fn_NLGNOELNBJM; };
    ::System::Void NLGNOELNBJM(::RPG::Client::RoadRash::MonoRoadRashGameSettings* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDIFPACDAAE_NLGNOELNBJM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RoadRash::MonoRoadRashGameSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDIFPACDAAE_NLGNOELNBJM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GDALOHIALKP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GDALOHIALKP { static constexpr ::std::uintptr_t rva = 0xDAEF1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDALOHIALKP"; using Fn = Fn_GDALOHIALKP; };
    ::System::Void GDALOHIALKP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDIFPACDAAE_GDALOHIALKP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDIFPACDAAE_GDALOHIALKP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BNCGONPKIHA = ::System::Boolean (*)(void*, ::GHMGGIHEHJE*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BNCGONPKIHA { static constexpr ::std::uintptr_t rva = 0xDAEF570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNCGONPKIHA"; using Fn = Fn_BNCGONPKIHA; };
    ::System::Boolean BNCGONPKIHA(::GHMGGIHEHJE* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDIFPACDAAE_BNCGONPKIHA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GHMGGIHEHJE*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDIFPACDAAE_BNCGONPKIHA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GHCEDOMCCNG = ::System::Int32 (*)(void*, ::GHMGGIHEHJE*, ::RPG::GameCore::B51RacingTREventType, const ::MethodInfo*);
    struct Hook_GHCEDOMCCNG { static constexpr ::std::uintptr_t rva = 0xDAEF900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHCEDOMCCNG"; using Fn = Fn_GHCEDOMCCNG; };
    ::System::Int32 GHCEDOMCCNG(::GHMGGIHEHJE* a1, ::RPG::GameCore::B51RacingTREventType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDIFPACDAAE_GHCEDOMCCNG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::GHMGGIHEHJE*, ::RPG::GameCore::B51RacingTREventType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDIFPACDAAE_GHCEDOMCCNG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IFDIFKNOOOE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IFDIFKNOOOE { static constexpr ::std::uintptr_t rva = 0xDAEFAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFDIFKNOOOE"; using Fn = Fn_IFDIFKNOOOE; };
    ::System::Void IFDIFKNOOOE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDIFPACDAAE_IFDIFKNOOOE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDIFPACDAAE_IFDIFKNOOOE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ODFMJCEEAIP = ::System::Boolean (*)(void*, ::RPG::GameCore::B51RacingTREventRow*, const ::MethodInfo*);
    struct Hook_ODFMJCEEAIP { static constexpr ::std::uintptr_t rva = 0xDAEF890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODFMJCEEAIP"; using Fn = Fn_ODFMJCEEAIP; };
    ::System::Boolean ODFMJCEEAIP(::RPG::GameCore::B51RacingTREventRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDIFPACDAAE_ODFMJCEEAIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::B51RacingTREventRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDIFPACDAAE_ODFMJCEEAIP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GJNHELMCHLG = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GJNHELMCHLG { static constexpr ::std::uintptr_t rva = 0xDAEFC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJNHELMCHLG"; using Fn = Fn_GJNHELMCHLG; };
    ::System::UInt32 GJNHELMCHLG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDIFPACDAAE_GJNHELMCHLG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDIFPACDAAE_GJNHELMCHLG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CDIFPACDAAE) == 0x30, "CDIFPACDAAE size mismatch");
static_assert(offsetof(CDIFPACDAAE, EEFMDEHLLFI) == 0x10, "CDIFPACDAAE.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(CDIFPACDAAE, PDENFEFCAGN) == 0x18, "CDIFPACDAAE.PDENFEFCAGN offset mismatch");
static_assert(offsetof(CDIFPACDAAE, CMDHEKHIKIK) == 0x20, "CDIFPACDAAE.CMDHEKHIKIK offset mismatch");
static_assert(offsetof(CDIFPACDAAE, m_DetectorConfig_k_u_BackingField) == 0x28, "CDIFPACDAAE.m_DetectorConfig_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
