#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cb/CBEBCHAFBCE.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/li/LightInstanceID.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define NDKLGPCMJOH_CTOR_OFFSET UNITYSDK_OFFSET(0xCBC4540)
#define NDKLGPCMJOH_BBLHCOFIAEO_OFFSET UNITYSDK_OFFSET(0xCBC4550)
#define NDKLGPCMJOH_CFLFFCBNEOK_OFFSET UNITYSDK_OFFSET(0xCBC45B0)
#define NDKLGPCMJOH_CFLFFCBNEOK_OFFSET_2 UNITYSDK_OFFSET(0xCBC4600)
#define NDKLGPCMJOH_GLMPICLDPIP_OFFSET UNITYSDK_OFFSET(0xCBC4670)
#define NDKLGPCMJOH_GLMPICLDPIP_OFFSET_2 UNITYSDK_OFFSET(0xCBC4C30)

namespace offsets {
struct NDKLGPCMJOH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51026u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCBC4540u;
    static constexpr ::std::uintptr_t kRva_BBLHCOFIAEO = 0xCBC4550u;
    static constexpr int kSlot_BBLHCOFIAEO = 6;
    static constexpr ::std::uintptr_t kRva_CFLFFCBNEOK = 0xCBC45B0u;
    static constexpr int kSlot_CFLFFCBNEOK = 4;
    static constexpr ::std::uintptr_t kRva_CFLFFCBNEOK_2 = 0xCBC4600u;
    static constexpr int kSlot_CFLFFCBNEOK_2 = 5;
    static constexpr ::std::uintptr_t kRva_GLMPICLDPIP = 0xCBC4670u;
    static constexpr ::std::uintptr_t kRva_GLMPICLDPIP_2 = 0xCBC4C30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NDKLGPCMJOH_TypeDefinitionIndex = 51026u;
#pragma pack(push, 1)
class NDKLGPCMJOH : public ::CBEBCHAFBCE {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCBC4540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDKLGPCMJOH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDKLGPCMJOH_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BBLHCOFIAEO = ::ScenenLightManager::LightInstanceID (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_BBLHCOFIAEO { static constexpr ::std::uintptr_t rva = 0xCBC4550u; static constexpr int slot = 6; static constexpr ::std::string_view name = "BBLHCOFIAEO"; using Fn = Fn_BBLHCOFIAEO; };
    ::ScenenLightManager::LightInstanceID BBLHCOFIAEO(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDKLGPCMJOH_BBLHCOFIAEO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ScenenLightManager::LightInstanceID (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDKLGPCMJOH_BBLHCOFIAEO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::ScenenLightManager::LightInstanceID CallVirtual_BBLHCOFIAEO(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::ScenenLightManager::LightInstanceID>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CFLFFCBNEOK = ::ScenenLightManager::LightInstanceID (*)(void*, ::UnityEngine::GameObject*, ::SimpleJSON::JSONClass*, const ::MethodInfo*);
    struct Hook_CFLFFCBNEOK { static constexpr ::std::uintptr_t rva = 0xCBC45B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CFLFFCBNEOK"; using Fn = Fn_CFLFFCBNEOK; };
    ::ScenenLightManager::LightInstanceID CFLFFCBNEOK(::UnityEngine::GameObject* a1, ::SimpleJSON::JSONClass* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDKLGPCMJOH_CFLFFCBNEOK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ScenenLightManager::LightInstanceID (*)(void*, ::UnityEngine::GameObject*, ::SimpleJSON::JSONClass*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDKLGPCMJOH_CFLFFCBNEOK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::ScenenLightManager::LightInstanceID CallVirtual_CFLFFCBNEOK(::UnityEngine::GameObject* a1, ::SimpleJSON::JSONClass* a2) {
        return ::unitysdk::invoke_virtual<::ScenenLightManager::LightInstanceID>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_CFLFFCBNEOK_2 = ::ScenenLightManager::LightInstanceID (*)(void*, ::UnityEngine::GameObject*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_CFLFFCBNEOK_2 { static constexpr ::std::uintptr_t rva = 0xCBC4600u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CFLFFCBNEOK"; using Fn = Fn_CFLFFCBNEOK_2; };
    ::ScenenLightManager::LightInstanceID CFLFFCBNEOK_2(::UnityEngine::GameObject* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDKLGPCMJOH_CFLFFCBNEOK_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ScenenLightManager::LightInstanceID (*)(void*, ::UnityEngine::GameObject*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDKLGPCMJOH_CFLFFCBNEOK_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::ScenenLightManager::LightInstanceID CallVirtual_CFLFFCBNEOK_2(::UnityEngine::GameObject* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4) {
        return ::unitysdk::invoke_virtual<::ScenenLightManager::LightInstanceID>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3, a4);
    }
    using Fn_GLMPICLDPIP = ::System::Int64 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::String*, ::SimpleJSON::JSONClass*, const ::MethodInfo*);
    struct Hook_GLMPICLDPIP { static constexpr ::std::uintptr_t rva = 0xCBC4670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLMPICLDPIP"; using Fn = Fn_GLMPICLDPIP; };
    static ::System::Int64 GLMPICLDPIP(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::System::String* a4, ::SimpleJSON::JSONClass* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDKLGPCMJOH_GLMPICLDPIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::String*, ::SimpleJSON::JSONClass*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDKLGPCMJOH_GLMPICLDPIP_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GLMPICLDPIP_2 = ::System::Int64 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_GLMPICLDPIP_2 { static constexpr ::std::uintptr_t rva = 0xCBC4C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLMPICLDPIP"; using Fn = Fn_GLMPICLDPIP_2; };
    static ::System::Int64 GLMPICLDPIP_2(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::System::String* a4, ::System::String* a5, ::System::String* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDKLGPCMJOH_GLMPICLDPIP_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDKLGPCMJOH_GLMPICLDPIP_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NDKLGPCMJOH) == 0x18, "NDKLGPCMJOH size mismatch");
UNITYSDK_DIAG_POP
