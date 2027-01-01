#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/en/EnviroBoolProperty.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/en/EnviromentPropertiesID.h"
#include "unitysdk/types/RPG_CustomRP_903577/cu/CustomLightQualityFilter.h"

#define ENVIROMENTSYSTEM_ENVIROLIGHTQUALITYFALLBACKGROUP_CTOR_OFFSET UNITYSDK_OFFSET(0x16FFA8E0)
#define ENVIROMENTSYSTEM_ENVIROLIGHTQUALITYFALLBACKGROUP_CCTOR_OFFSET UNITYSDK_OFFSET(0x16FFBFD0)
#define ENVIROMENTSYSTEM_ENVIROLIGHTQUALITYFALLBACKGROUP_HEMJMGIPCKA_OFFSET UNITYSDK_OFFSET(0x16FFADB0)
#define ENVIROMENTSYSTEM_ENVIROLIGHTQUALITYFALLBACKGROUP_IKOHLHDGFKH_OFFSET UNITYSDK_OFFSET(0x16FFB780)

namespace EnviromentSystem {
namespace offsets {
struct EnviroLightQualityFallbackGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51556u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_highProperty = 0x60u;
    static constexpr ::std::size_t kField_middleProperty = 0x64u;
    static constexpr ::std::size_t kField_lowProperty = 0x68u;
    static constexpr ::std::size_t kField_LastLightQualityFilter = 0x6Cu;
    static constexpr ::std::size_t kField_LastValue = 0x70u;
    static constexpr ::std::uint32_t kStatic_PropertyGroupNameDic = 0x11250u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16FFA8E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x16FFBFD0u;
    static constexpr ::std::uintptr_t kRva_HEMJMGIPCKA = 0x16FFADB0u;
    static constexpr int kSlot_HEMJMGIPCKA = 22;
    static constexpr ::std::uintptr_t kRva_IKOHLHDGFKH = 0x16FFB780u;
    static constexpr int kSlot_IKOHLHDGFKH = 23;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnviroLightQualityFallbackGroup_TypeDefinitionIndex = 51556u;
#pragma pack(push, 1)
class EnviroLightQualityFallbackGroup : public ::EnviromentSystem::EnviroBoolProperty {
public:
    ::EnviromentSystem::EnviromentPropertiesID highProperty; // 0x60
    ::EnviromentSystem::EnviromentPropertiesID middleProperty; // 0x64
    ::EnviromentSystem::EnviromentPropertiesID lowProperty; // 0x68
    ::RPG::CustomRP::CustomLightQualityFilter LastLightQualityFilter; // 0x6C
    ::System::Boolean LastValue; // 0x70
    ::std::uint8_t _tail_pad_0x71[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::EnviromentSystem::EnviromentPropertiesID, ::System::String*>** StaticGet_PropertyGroupNameDic() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::EnviromentSystem::EnviromentPropertiesID, ::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(EnviroLightQualityFallbackGroup_TypeDefinitionIndex, 0x11250u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::EnviromentSystem::EnviromentProfile*, ::System::String*, ::EnviromentSystem::EnviromentPropertiesID, ::EnviromentSystem::EnviromentPropertiesID, ::EnviromentSystem::EnviromentPropertiesID, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16FFA8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::EnviromentSystem::EnviromentProfile* a1, ::System::String* a2, ::EnviromentSystem::EnviromentPropertiesID a3, ::EnviromentSystem::EnviromentPropertiesID a4, ::EnviromentSystem::EnviromentPropertiesID a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROLIGHTQUALITYFALLBACKGROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EnviromentSystem::EnviromentProfile*, ::System::String*, ::EnviromentSystem::EnviromentPropertiesID, ::EnviromentSystem::EnviromentPropertiesID, ::EnviromentSystem::EnviromentPropertiesID, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROLIGHTQUALITYFALLBACKGROUP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x16FFBFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROLIGHTQUALITYFALLBACKGROUP_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROLIGHTQUALITYFALLBACKGROUP_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_HEMJMGIPCKA = ::System::Void (*)(void*, ::Il2CppList<::EnviromentSystem::EnviroProperty*>*, const ::MethodInfo*);
    struct Hook_HEMJMGIPCKA { static constexpr ::std::uintptr_t rva = 0x16FFADB0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "HEMJMGIPCKA"; using Fn = Fn_HEMJMGIPCKA; };
    ::System::Void HEMJMGIPCKA(::Il2CppList<::EnviromentSystem::EnviroProperty*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROLIGHTQUALITYFALLBACKGROUP_HEMJMGIPCKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::EnviromentSystem::EnviroProperty*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROLIGHTQUALITYFALLBACKGROUP_HEMJMGIPCKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HEMJMGIPCKA(::Il2CppList<::EnviromentSystem::EnviroProperty*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_IKOHLHDGFKH = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_IKOHLHDGFKH { static constexpr ::std::uintptr_t rva = 0x16FFB780u; static constexpr int slot = 23; static constexpr ::std::string_view name = "IKOHLHDGFKH"; using Fn = Fn_IKOHLHDGFKH; };
    ::System::Void IKOHLHDGFKH(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROLIGHTQUALITYFALLBACKGROUP_IKOHLHDGFKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROLIGHTQUALITYFALLBACKGROUP_IKOHLHDGFKH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_IKOHLHDGFKH(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnviroLightQualityFallbackGroup) == 0x78, "EnviroLightQualityFallbackGroup size mismatch");
static_assert(offsetof(EnviroLightQualityFallbackGroup, highProperty) == 0x60, "EnviroLightQualityFallbackGroup.highProperty offset mismatch");
static_assert(offsetof(EnviroLightQualityFallbackGroup, middleProperty) == 0x64, "EnviroLightQualityFallbackGroup.middleProperty offset mismatch");
static_assert(offsetof(EnviroLightQualityFallbackGroup, lowProperty) == 0x68, "EnviroLightQualityFallbackGroup.lowProperty offset mismatch");
static_assert(offsetof(EnviroLightQualityFallbackGroup, LastLightQualityFilter) == 0x6C, "EnviroLightQualityFallbackGroup.LastLightQualityFilter offset mismatch");
static_assert(offsetof(EnviroLightQualityFallbackGroup, LastValue) == 0x70, "EnviroLightQualityFallbackGroup.LastValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace EnviromentSystem
