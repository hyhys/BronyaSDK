#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EHMNCCDAJDM_CTOR_OFFSET UNITYSDK_OFFSET(0x16EAA0E0)
#define EHMNCCDAJDM_GET_DURATIONOFUNIT_OFFSET UNITYSDK_OFFSET(0x16EA9E80)
#define EHMNCCDAJDM_SET_DURATIONOFUNIT_OFFSET UNITYSDK_OFFSET(0x16EA9E90)
#define EHMNCCDAJDM_HDOFEPFEOEB_OFFSET UNITYSDK_OFFSET(0x16EA9EA0)
#define EHMNCCDAJDM_HKKFFCBJOKM_OFFSET UNITYSDK_OFFSET(0x16EAA010)

namespace offsets {
struct EHMNCCDAJDM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84479u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DurationOfUnit_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16EAA0E0u;
    static constexpr ::std::uintptr_t kRva_get_DurationOfUnit = 0x16EA9E80u;
    static constexpr ::std::uintptr_t kRva_set_DurationOfUnit = 0x16EA9E90u;
    static constexpr ::std::uintptr_t kRva_HDOFEPFEOEB = 0x16EA9EA0u;
    static constexpr int kSlot_HDOFEPFEOEB = 4;
    static constexpr ::std::uintptr_t kRva_HKKFFCBJOKM = 0x16EAA010u;
    static constexpr int kSlot_HKKFFCBJOKM = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EHMNCCDAJDM_TypeDefinitionIndex = 84479u;
#pragma pack(push, 1)
class EHMNCCDAJDM : public ::Il2CppObject {
public:
    ::Il2CppObject* m_DurationOfUnit_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16EAA0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHMNCCDAJDM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHMNCCDAJDM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DurationOfUnit = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DurationOfUnit { static constexpr ::std::uintptr_t rva = 0x16EA9E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DurationOfUnit"; using Fn = Fn_get_DurationOfUnit; };
    ::Il2CppObject* get_DurationOfUnit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHMNCCDAJDM_GET_DURATIONOFUNIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHMNCCDAJDM_GET_DURATIONOFUNIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DurationOfUnit = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_DurationOfUnit { static constexpr ::std::uintptr_t rva = 0x16EA9E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DurationOfUnit"; using Fn = Fn_set_DurationOfUnit; };
    ::System::Void set_DurationOfUnit(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHMNCCDAJDM_SET_DURATIONOFUNIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHMNCCDAJDM_SET_DURATIONOFUNIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HDOFEPFEOEB = ::System::Single (*)(void*, ::RPG::Client::MechCraft::ViewModel::CraftProgressAttrPipeline::MechCraftPerfUnitType, const ::MethodInfo*);
    struct Hook_HDOFEPFEOEB { static constexpr ::std::uintptr_t rva = 0x16EA9EA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HDOFEPFEOEB"; using Fn = Fn_HDOFEPFEOEB; };
    ::System::Single HDOFEPFEOEB(::RPG::Client::MechCraft::ViewModel::CraftProgressAttrPipeline::MechCraftPerfUnitType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHMNCCDAJDM_HDOFEPFEOEB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::Client::MechCraft::ViewModel::CraftProgressAttrPipeline::MechCraftPerfUnitType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHMNCCDAJDM_HDOFEPFEOEB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Single CallVirtual_HDOFEPFEOEB(::RPG::Client::MechCraft::ViewModel::CraftProgressAttrPipeline::MechCraftPerfUnitType a1) {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_HKKFFCBJOKM = ::System::Action* (*)(void*, ::MBPKHMAJLGK*, ::GPJENJKHNCN*, const ::MethodInfo*);
    struct Hook_HKKFFCBJOKM { static constexpr ::std::uintptr_t rva = 0x16EAA010u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HKKFFCBJOKM"; using Fn = Fn_HKKFFCBJOKM; };
    ::System::Action* HKKFFCBJOKM(::MBPKHMAJLGK* a1, ::GPJENJKHNCN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHMNCCDAJDM_HKKFFCBJOKM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, ::MBPKHMAJLGK*, ::GPJENJKHNCN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHMNCCDAJDM_HKKFFCBJOKM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Action* CallVirtual_HKKFFCBJOKM(::MBPKHMAJLGK* a1, ::GPJENJKHNCN* a2) {
        return ::unitysdk::invoke_virtual<::System::Action*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EHMNCCDAJDM) == 0x18, "EHMNCCDAJDM size mismatch");
static_assert(offsetof(EHMNCCDAJDM, m_DurationOfUnit_k_u_BackingField) == 0x10, "EHMNCCDAJDM.m_DurationOfUnit_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
