#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/np/NPICKHAEHCL.h"

#define GPFEAEOEGFA_CTOR_OFFSET UNITYSDK_OFFSET(0x17601930)
#define GPFEAEOEGFA_ONOBJECTCREATEDASYNC_OFFSET UNITYSDK_OFFSET(0x17601A20)
#define GPFEAEOEGFA_SETHOSTMANAGEDLIGHT_OFFSET UNITYSDK_OFFSET(0x17601A70)
#define GPFEAEOEGFA_ONGETFROMPOOLASYNC_OFFSET UNITYSDK_OFFSET(0x17601AC0)
#define GPFEAEOEGFA_ONPUTTOPOOL_OFFSET UNITYSDK_OFFSET(0x17601B10)
#define GPFEAEOEGFA_GETQUALITYFILTER_OFFSET UNITYSDK_OFFSET(0x17601B50)
#define GPFEAEOEGFA_ONSCENELIGHTFADING_OFFSET UNITYSDK_OFFSET(0x17601BA0)
#define GPFEAEOEGFA_UNSERIALIZEASYNC_OFFSET UNITYSDK_OFFSET(0x17601C20)
#define GPFEAEOEGFA_ONUNSERIALIZEFINISH_OFFSET UNITYSDK_OFFSET(0x17603200)
#define GPFEAEOEGFA_ONRELEASE_OFFSET UNITYSDK_OFFSET(0x17603310)
#define GPFEAEOEGFA_ONOBJECTDESTROY_OFFSET UNITYSDK_OFFSET(0x17603380)
#define GPFEAEOEGFA_UNSERIALIZEASYNC_B_12_0_OFFSET UNITYSDK_OFFSET(0x176033C0)
#define GPFEAEOEGFA_UNSERIALIZEASYNC_B_12_1_OFFSET UNITYSDK_OFFSET(0x176033F0)

namespace offsets {
struct GPFEAEOEGFA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50972u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LBMMAIOMDAM = 0x20u;
    static constexpr ::std::size_t kField_HINIKDOHFHL = 0x28u;
    static constexpr ::std::size_t kField_PANGKOPAOML = 0x30u;
    static constexpr ::std::size_t kField_CBKEAPEHIMO = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17601930u;
    static constexpr ::std::uintptr_t kRva_OnObjectCreatedAsync = 0x17601A20u;
    static constexpr int kSlot_OnObjectCreatedAsync = 29;
    static constexpr ::std::uintptr_t kRva_SetHostManagedLight = 0x17601A70u;
    static constexpr int kSlot_SetHostManagedLight = 36;
    static constexpr ::std::uintptr_t kRva_OnGetFromPoolAsync = 0x17601AC0u;
    static constexpr int kSlot_OnGetFromPoolAsync = 34;
    static constexpr ::std::uintptr_t kRva_OnPutToPool = 0x17601B10u;
    static constexpr int kSlot_OnPutToPool = 33;
    static constexpr ::std::uintptr_t kRva_GetQualityFilter = 0x17601B50u;
    static constexpr int kSlot_GetQualityFilter = 28;
    static constexpr ::std::uintptr_t kRva_OnSceneLightFading = 0x17601BA0u;
    static constexpr int kSlot_OnSceneLightFading = 39;
    static constexpr ::std::uintptr_t kRva_UnserializeAsync = 0x17601C20u;
    static constexpr int kSlot_UnserializeAsync = 32;
    static constexpr ::std::uintptr_t kRva_OnUnserializeFinish = 0x17603200u;
    static constexpr int kSlot_OnUnserializeFinish = 46;
    static constexpr ::std::uintptr_t kRva_OnRelease = 0x17603310u;
    static constexpr int kSlot_OnRelease = 35;
    static constexpr ::std::uintptr_t kRva_OnObjectDestroy = 0x17603380u;
    static constexpr int kSlot_OnObjectDestroy = 30;
    static constexpr ::std::uintptr_t kRva_m_UnserializeAsync_b_u_12_0 = 0x176033C0u;
    static constexpr ::std::uintptr_t kRva_m_UnserializeAsync_b_u_12_1 = 0x176033F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GPFEAEOEGFA_TypeDefinitionIndex = 50972u;
#pragma pack(push, 1)
class GPFEAEOEGFA : public ::NPICKHAEHCL {
public:
    using ExtraExportData = ::GPFEAEOEGFA__ExtraExportData;
    using u_u_c_u_DisplayClass12_0 = ::GPFEAEOEGFA__u_u_c_u_DisplayClass12_0;
    ::RPG::Client::BillboardController* LBMMAIOMDAM; // 0x20
    ::JDLGAODEILH* HINIKDOHFHL; // 0x28
    ::UnityEngine::GameObject* PANGKOPAOML; // 0x30
    ::System::Single CBKEAPEHIMO; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17601930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPFEAEOEGFA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPFEAEOEGFA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnObjectCreatedAsync = ::System::Void (*)(void*, ::MLLBMBEIAAB__CLMBAHMFGLB*, const ::MethodInfo*);
    struct Hook_OnObjectCreatedAsync { static constexpr ::std::uintptr_t rva = 0x17601A20u; static constexpr int slot = 29; static constexpr ::std::string_view name = "OnObjectCreatedAsync"; using Fn = Fn_OnObjectCreatedAsync; };
    ::System::Void OnObjectCreatedAsync(::MLLBMBEIAAB__CLMBAHMFGLB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPFEAEOEGFA_ONOBJECTCREATEDASYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MLLBMBEIAAB__CLMBAHMFGLB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPFEAEOEGFA_ONOBJECTCREATEDASYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnObjectCreatedAsync(::MLLBMBEIAAB__CLMBAHMFGLB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29, a1);
    }
    using Fn_SetHostManagedLight = ::System::Void (*)(void*, ::MEIGMBOLDOF*, const ::MethodInfo*);
    struct Hook_SetHostManagedLight { static constexpr ::std::uintptr_t rva = 0x17601A70u; static constexpr int slot = 36; static constexpr ::std::string_view name = "SetHostManagedLight"; using Fn = Fn_SetHostManagedLight; };
    ::System::Void SetHostManagedLight(::MEIGMBOLDOF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPFEAEOEGFA_SETHOSTMANAGEDLIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MEIGMBOLDOF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPFEAEOEGFA_SETHOSTMANAGEDLIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetHostManagedLight(::MEIGMBOLDOF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 36, a1);
    }
    using Fn_OnGetFromPoolAsync = ::System::Void (*)(void*, ::MLLBMBEIAAB__CLMBAHMFGLB*, const ::MethodInfo*);
    struct Hook_OnGetFromPoolAsync { static constexpr ::std::uintptr_t rva = 0x17601AC0u; static constexpr int slot = 34; static constexpr ::std::string_view name = "OnGetFromPoolAsync"; using Fn = Fn_OnGetFromPoolAsync; };
    ::System::Void OnGetFromPoolAsync(::MLLBMBEIAAB__CLMBAHMFGLB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPFEAEOEGFA_ONGETFROMPOOLASYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MLLBMBEIAAB__CLMBAHMFGLB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPFEAEOEGFA_ONGETFROMPOOLASYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnGetFromPoolAsync(::MLLBMBEIAAB__CLMBAHMFGLB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34, a1);
    }
    using Fn_OnPutToPool = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnPutToPool { static constexpr ::std::uintptr_t rva = 0x17601B10u; static constexpr int slot = 33; static constexpr ::std::string_view name = "OnPutToPool"; using Fn = Fn_OnPutToPool; };
    ::System::Void OnPutToPool(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPFEAEOEGFA_ONPUTTOPOOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPFEAEOEGFA_ONPUTTOPOOL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPutToPool() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_GetQualityFilter = ::RPG::CustomRP::CustomLightQualityFilter (*)(void*, const ::MethodInfo*);
    struct Hook_GetQualityFilter { static constexpr ::std::uintptr_t rva = 0x17601B50u; static constexpr int slot = 28; static constexpr ::std::string_view name = "GetQualityFilter"; using Fn = Fn_GetQualityFilter; };
    ::RPG::CustomRP::CustomLightQualityFilter GetQualityFilter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPFEAEOEGFA_GETQUALITYFILTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::CustomRP::CustomLightQualityFilter (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPFEAEOEGFA_GETQUALITYFILTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::CustomRP::CustomLightQualityFilter CallVirtual_GetQualityFilter() {
        return ::unitysdk::invoke_virtual<::RPG::CustomRP::CustomLightQualityFilter>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_OnSceneLightFading = ::System::Void (*)(void*, ::System::Single, ::ScenenLightManager::FadingState, const ::MethodInfo*);
    struct Hook_OnSceneLightFading { static constexpr ::std::uintptr_t rva = 0x17601BA0u; static constexpr int slot = 39; static constexpr ::std::string_view name = "OnSceneLightFading"; using Fn = Fn_OnSceneLightFading; };
    ::System::Void OnSceneLightFading(::System::Single a1, ::ScenenLightManager::FadingState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPFEAEOEGFA_ONSCENELIGHTFADING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::ScenenLightManager::FadingState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPFEAEOEGFA_ONSCENELIGHTFADING_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSceneLightFading(::System::Single a1, ::ScenenLightManager::FadingState a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 39, a1, a2);
    }
    using Fn_UnserializeAsync = ::System::Void (*)(void*, ::MLLBMBEIAAB__CLMBAHMFGLB*, ::ScenenLightManager::BaseComponentExportData*, const ::MethodInfo*);
    struct Hook_UnserializeAsync { static constexpr ::std::uintptr_t rva = 0x17601C20u; static constexpr int slot = 32; static constexpr ::std::string_view name = "UnserializeAsync"; using Fn = Fn_UnserializeAsync; };
    ::System::Void UnserializeAsync(::MLLBMBEIAAB__CLMBAHMFGLB* a1, ::ScenenLightManager::BaseComponentExportData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPFEAEOEGFA_UNSERIALIZEASYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MLLBMBEIAAB__CLMBAHMFGLB*, ::ScenenLightManager::BaseComponentExportData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPFEAEOEGFA_UNSERIALIZEASYNC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_UnserializeAsync(::MLLBMBEIAAB__CLMBAHMFGLB* a1, ::ScenenLightManager::BaseComponentExportData* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 32, a1, a2);
    }
    using Fn_OnUnserializeFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnUnserializeFinish { static constexpr ::std::uintptr_t rva = 0x17603200u; static constexpr int slot = 46; static constexpr ::std::string_view name = "OnUnserializeFinish"; using Fn = Fn_OnUnserializeFinish; };
    ::System::Void OnUnserializeFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPFEAEOEGFA_ONUNSERIALIZEFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPFEAEOEGFA_ONUNSERIALIZEFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnUnserializeFinish() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 46);
    }
    using Fn_OnRelease = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRelease { static constexpr ::std::uintptr_t rva = 0x17603310u; static constexpr int slot = 35; static constexpr ::std::string_view name = "OnRelease"; using Fn = Fn_OnRelease; };
    ::System::Void OnRelease(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPFEAEOEGFA_ONRELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPFEAEOEGFA_ONRELEASE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRelease() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 35);
    }
    using Fn_OnObjectDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnObjectDestroy { static constexpr ::std::uintptr_t rva = 0x17603380u; static constexpr int slot = 30; static constexpr ::std::string_view name = "OnObjectDestroy"; using Fn = Fn_OnObjectDestroy; };
    ::System::Void OnObjectDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPFEAEOEGFA_ONOBJECTDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPFEAEOEGFA_ONOBJECTDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnObjectDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 30);
    }
    using Fn_m_UnserializeAsync_b_u_12_0 = ::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_m_UnserializeAsync_b_u_12_0 { static constexpr ::std::uintptr_t rva = 0x176033C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UnserializeAsync>b__12_0"; using Fn = Fn_m_UnserializeAsync_b_u_12_0; };
    ::System::Void m_UnserializeAsync_b_u_12_0(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPFEAEOEGFA_UNSERIALIZEASYNC_B_12_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPFEAEOEGFA_UNSERIALIZEASYNC_B_12_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UnserializeAsync_b_u_12_1 = ::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_m_UnserializeAsync_b_u_12_1 { static constexpr ::std::uintptr_t rva = 0x176033F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UnserializeAsync>b__12_1"; using Fn = Fn_m_UnserializeAsync_b_u_12_1; };
    ::System::Void m_UnserializeAsync_b_u_12_1(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPFEAEOEGFA_UNSERIALIZEASYNC_B_12_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPFEAEOEGFA_UNSERIALIZEASYNC_B_12_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GPFEAEOEGFA) == 0x40, "GPFEAEOEGFA size mismatch");
static_assert(offsetof(GPFEAEOEGFA, LBMMAIOMDAM) == 0x20, "GPFEAEOEGFA.LBMMAIOMDAM offset mismatch");
static_assert(offsetof(GPFEAEOEGFA, HINIKDOHFHL) == 0x28, "GPFEAEOEGFA.HINIKDOHFHL offset mismatch");
static_assert(offsetof(GPFEAEOEGFA, PANGKOPAOML) == 0x30, "GPFEAEOEGFA.PANGKOPAOML offset mismatch");
static_assert(offsetof(GPFEAEOEGFA, CBKEAPEHIMO) == 0x38, "GPFEAEOEGFA.CBKEAPEHIMO offset mismatch");
UNITYSDK_DIAG_POP
