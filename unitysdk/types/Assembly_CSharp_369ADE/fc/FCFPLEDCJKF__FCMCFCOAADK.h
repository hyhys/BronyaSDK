#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fc/FCFPLEDCJKF__POPADOJHPCC.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define FCFPLEDCJKF_FCMCFCOAADK_CTOR_OFFSET UNITYSDK_OFFSET(0x170F1DD0)
#define FCFPLEDCJKF_FCMCFCOAADK_GET_THROWDIRECTION_OFFSET UNITYSDK_OFFSET(0x170F1DB0)
#define FCFPLEDCJKF_FCMCFCOAADK_DISPOSE_OFFSET UNITYSDK_OFFSET(0x170F1EB0)
#define FCFPLEDCJKF_FCMCFCOAADK_PKADDEPKJFN_OFFSET UNITYSDK_OFFSET(0x170F1F60)

namespace offsets {
struct FCFPLEDCJKF__FCMCFCOAADK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72469u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CIKPBGDIABO = 0x10u;
    static constexpr ::std::size_t kField_m_ThrowDirection_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170F1DD0u;
    static constexpr ::std::uintptr_t kRva_get_ThrowDirection = 0x170F1DB0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x170F1EB0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_PKADDEPKJFN = 0x170F1F60u;
    static constexpr int kSlot_PKADDEPKJFN = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FCFPLEDCJKF__FCMCFCOAADK_TypeDefinitionIndex = 72469u;
#pragma pack(push, 1)
class FCFPLEDCJKF__FCMCFCOAADK : public ::FCFPLEDCJKF__POPADOJHPCC {
public:
    ::RPG::GameCore::LevelPedestrianV2IntersectionChenLingFactoryStateInfo_Throw* CIKPBGDIABO; // 0x10
    ::UnityEngine::Vector3 m_ThrowDirection_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FCFPLEDCJKF*, ::RPG::GameCore::LevelPedestrianV2IntersectionChenLingFactoryStateInfo_Throw*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170F1DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FCFPLEDCJKF* a1, ::RPG::GameCore::LevelPedestrianV2IntersectionChenLingFactoryStateInfo_Throw* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCFPLEDCJKF_FCMCFCOAADK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FCFPLEDCJKF*, ::RPG::GameCore::LevelPedestrianV2IntersectionChenLingFactoryStateInfo_Throw*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCFPLEDCJKF_FCMCFCOAADK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_ThrowDirection = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ThrowDirection { static constexpr ::std::uintptr_t rva = 0x170F1DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ThrowDirection"; using Fn = Fn_get_ThrowDirection; };
    ::UnityEngine::Vector3 get_ThrowDirection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCFPLEDCJKF_FCMCFCOAADK_GET_THROWDIRECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCFPLEDCJKF_FCMCFCOAADK_GET_THROWDIRECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x170F1EB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCFPLEDCJKF_FCMCFCOAADK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCFPLEDCJKF_FCMCFCOAADK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_PKADDEPKJFN = ::System::Void (*)(void*, ::IEGGFEMJNDD*, ::BMDDCGIDIBB__MDMFJLDPCIN*, const ::MethodInfo*);
    struct Hook_PKADDEPKJFN { static constexpr ::std::uintptr_t rva = 0x170F1F60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "PKADDEPKJFN"; using Fn = Fn_PKADDEPKJFN; };
    ::System::Void PKADDEPKJFN(::IEGGFEMJNDD* a1, ::BMDDCGIDIBB__MDMFJLDPCIN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCFPLEDCJKF_FCMCFCOAADK_PKADDEPKJFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IEGGFEMJNDD*, ::BMDDCGIDIBB__MDMFJLDPCIN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCFPLEDCJKF_FCMCFCOAADK_PKADDEPKJFN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_PKADDEPKJFN(::IEGGFEMJNDD* a1, ::BMDDCGIDIBB__MDMFJLDPCIN* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FCFPLEDCJKF__FCMCFCOAADK) == 0x28, "FCFPLEDCJKF__FCMCFCOAADK size mismatch");
static_assert(offsetof(FCFPLEDCJKF__FCMCFCOAADK, CIKPBGDIABO) == 0x10, "FCFPLEDCJKF__FCMCFCOAADK.CIKPBGDIABO offset mismatch");
static_assert(offsetof(FCFPLEDCJKF__FCMCFCOAADK, m_ThrowDirection_k_u_BackingField) == 0x18, "FCFPLEDCJKF__FCMCFCOAADK.m_ThrowDirection_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
