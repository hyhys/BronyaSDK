#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jn/JNPJMKLDDJA.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/vi/VisionZoneTag.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"

#define OENKFHFLGKI_CTOR_OFFSET UNITYSDK_OFFSET(0xCF0AD40)
#define OENKFHFLGKI_OICMACAMLAA_OFFSET UNITYSDK_OFFSET(0xCF0AFF0)
#define OENKFHFLGKI_NGKHCGOIPEC_OFFSET UNITYSDK_OFFSET(0xCF0B140)
#define OENKFHFLGKI_GET_PRIORITY_OFFSET UNITYSDK_OFFSET(0xCF0B5E0)
#define OENKFHFLGKI_SET_PRIORITY_OFFSET UNITYSDK_OFFSET(0xCF0B5F0)
#define OENKFHFLGKI_GET_VISIONTAG_OFFSET UNITYSDK_OFFSET(0xCF0B600)
#define OENKFHFLGKI_SET_VISIONTAG_OFFSET UNITYSDK_OFFSET(0xCF0B610)
#define OENKFHFLGKI_GET_USEFORVISION_OFFSET UNITYSDK_OFFSET(0xCF0B620)
#define OENKFHFLGKI_SET_USEFORVISION_OFFSET UNITYSDK_OFFSET(0xCF0B630)

namespace offsets {
struct OENKFHFLGKI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55841u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UseForVision_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_VisionTag_k_u_BackingField = 0x64u;
    static constexpr ::std::size_t kField_LFPEIILLEIG = 0x68u;
    static constexpr ::std::size_t kField_m_Priority_k_u_BackingField = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF0AD40u;
    static constexpr ::std::uintptr_t kRva_OICMACAMLAA = 0xCF0AFF0u;
    static constexpr ::std::uintptr_t kRva_NGKHCGOIPEC = 0xCF0B140u;
    static constexpr ::std::uintptr_t kRva_get_Priority = 0xCF0B5E0u;
    static constexpr ::std::uintptr_t kRva_set_Priority = 0xCF0B5F0u;
    static constexpr ::std::uintptr_t kRva_get_VisionTag = 0xCF0B600u;
    static constexpr ::std::uintptr_t kRva_set_VisionTag = 0xCF0B610u;
    static constexpr ::std::uintptr_t kRva_get_UseForVision = 0xCF0B620u;
    static constexpr ::std::uintptr_t kRva_set_UseForVision = 0xCF0B630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OENKFHFLGKI_TypeDefinitionIndex = 55841u;
#pragma pack(push, 1)
class OENKFHFLGKI : public ::JNPJMKLDDJA {
public:
    ::System::Boolean m_UseForVision_k_u_BackingField; // 0x60
    ::std::uint8_t _pad_0x61[0x3];
    ::RPG::GameCore::VisionZoneTag m_VisionTag_k_u_BackingField; // 0x64
    ::UnityEngine::Quaternion LFPEIILLEIG; // 0x68
    ::System::UInt32 m_Priority_k_u_BackingField; // 0x78
    ::std::uint8_t _tail_pad_0x7C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TransformComponent*, ::RPG::GameCore::TrackNpcVisionConfig*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF0AD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TransformComponent* a2, ::RPG::GameCore::TrackNpcVisionConfig* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OENKFHFLGKI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TransformComponent*, ::RPG::GameCore::TrackNpcVisionConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OENKFHFLGKI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OICMACAMLAA = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::MHEPLMICGAO*, ::System::Boolean*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_OICMACAMLAA { static constexpr ::std::uintptr_t rva = 0xCF0AFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OICMACAMLAA"; using Fn = Fn_OICMACAMLAA; };
    ::System::Void OICMACAMLAA(::RPG::GameCore::GameEntity* a1, ::MHEPLMICGAO* a2, ::System::Boolean* a3, ::System::Boolean* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OENKFHFLGKI_OICMACAMLAA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::MHEPLMICGAO*, ::System::Boolean*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OENKFHFLGKI_OICMACAMLAA_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_NGKHCGOIPEC = ::System::Boolean (*)(void*, ::MHEPLMICGAO*, const ::MethodInfo*);
    struct Hook_NGKHCGOIPEC { static constexpr ::std::uintptr_t rva = 0xCF0B140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGKHCGOIPEC"; using Fn = Fn_NGKHCGOIPEC; };
    ::System::Boolean NGKHCGOIPEC(::MHEPLMICGAO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OENKFHFLGKI_NGKHCGOIPEC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MHEPLMICGAO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OENKFHFLGKI_NGKHCGOIPEC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Priority = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Priority { static constexpr ::std::uintptr_t rva = 0xCF0B5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Priority"; using Fn = Fn_get_Priority; };
    ::System::UInt32 get_Priority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OENKFHFLGKI_GET_PRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OENKFHFLGKI_GET_PRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Priority = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Priority { static constexpr ::std::uintptr_t rva = 0xCF0B5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Priority"; using Fn = Fn_set_Priority; };
    ::System::Void set_Priority(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OENKFHFLGKI_SET_PRIORITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OENKFHFLGKI_SET_PRIORITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_VisionTag = ::RPG::GameCore::VisionZoneTag (*)(void*, const ::MethodInfo*);
    struct Hook_get_VisionTag { static constexpr ::std::uintptr_t rva = 0xCF0B600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VisionTag"; using Fn = Fn_get_VisionTag; };
    ::RPG::GameCore::VisionZoneTag get_VisionTag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OENKFHFLGKI_GET_VISIONTAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::VisionZoneTag (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OENKFHFLGKI_GET_VISIONTAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_VisionTag = ::System::Void (*)(void*, ::RPG::GameCore::VisionZoneTag, const ::MethodInfo*);
    struct Hook_set_VisionTag { static constexpr ::std::uintptr_t rva = 0xCF0B610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_VisionTag"; using Fn = Fn_set_VisionTag; };
    ::System::Void set_VisionTag(::RPG::GameCore::VisionZoneTag a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OENKFHFLGKI_SET_VISIONTAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::VisionZoneTag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OENKFHFLGKI_SET_VISIONTAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UseForVision = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_UseForVision { static constexpr ::std::uintptr_t rva = 0xCF0B620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UseForVision"; using Fn = Fn_get_UseForVision; };
    ::System::Boolean get_UseForVision(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OENKFHFLGKI_GET_USEFORVISION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OENKFHFLGKI_GET_USEFORVISION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UseForVision = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_UseForVision { static constexpr ::std::uintptr_t rva = 0xCF0B630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UseForVision"; using Fn = Fn_set_UseForVision; };
    ::System::Void set_UseForVision(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OENKFHFLGKI_SET_USEFORVISION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OENKFHFLGKI_SET_USEFORVISION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OENKFHFLGKI) == 0x80, "OENKFHFLGKI size mismatch");
static_assert(offsetof(OENKFHFLGKI, m_UseForVision_k_u_BackingField) == 0x60, "OENKFHFLGKI.m_UseForVision_k_u_BackingField offset mismatch");
static_assert(offsetof(OENKFHFLGKI, m_VisionTag_k_u_BackingField) == 0x64, "OENKFHFLGKI.m_VisionTag_k_u_BackingField offset mismatch");
static_assert(offsetof(OENKFHFLGKI, LFPEIILLEIG) == 0x68, "OENKFHFLGKI.LFPEIILLEIG offset mismatch");
static_assert(offsetof(OENKFHFLGKI, m_Priority_k_u_BackingField) == 0x78, "OENKFHFLGKI.m_Priority_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
