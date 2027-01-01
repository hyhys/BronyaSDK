#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mb/MBPKHMAJLGK.h"
#include "unitysdk/types/RPG_Client_Domain_8B9AA7/me/MechCraftAttributeType.h"

#define PDIDGFHDJKK_CTOR_OFFSET UNITYSDK_OFFSET(0xD165380)
#define PDIDGFHDJKK_GET_TARGET_OFFSET UNITYSDK_OFFSET(0xD165320)
#define PDIDGFHDJKK_JBIOGKPHKKC_OFFSET UNITYSDK_OFFSET(0xD165330)
#define PDIDGFHDJKK_HKKFFCBJOKM_OFFSET UNITYSDK_OFFSET(0xD165390)
#define PDIDGFHDJKK_JMHMOEDJHAN_OFFSET UNITYSDK_OFFSET(0xD165440)
#define PDIDGFHDJKK_IEBNJBPFKKJ_OFFSET UNITYSDK_OFFSET(0xD165490)

namespace offsets {
struct PDIDGFHDJKK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84480u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Target_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD165380u;
    static constexpr ::std::uintptr_t kRva_get_Target = 0xD165320u;
    static constexpr ::std::uintptr_t kRva_JBIOGKPHKKC = 0xD165330u;
    static constexpr int kSlot_JBIOGKPHKKC = 4;
    static constexpr ::std::uintptr_t kRva_HKKFFCBJOKM = 0xD165390u;
    static constexpr int kSlot_HKKFFCBJOKM = 5;
    static constexpr ::std::uintptr_t kRva_JMHMOEDJHAN = 0xD165440u;
    static constexpr int kSlot_JMHMOEDJHAN = 6;
    static constexpr ::std::uintptr_t kRva_IEBNJBPFKKJ = 0xD165490u;
    static constexpr int kSlot_IEBNJBPFKKJ = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PDIDGFHDJKK_TypeDefinitionIndex = 84480u;
#pragma pack(push, 1)
class PDIDGFHDJKK : public ::MBPKHMAJLGK {
public:
    ::RPG::Client::MechCraft::MechCraftAttributeType m_Target_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::MechCraft::MechCraftAttributeType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD165380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::MechCraft::MechCraftAttributeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDIDGFHDJKK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MechCraft::MechCraftAttributeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDIDGFHDJKK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Target = ::RPG::Client::MechCraft::MechCraftAttributeType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Target { static constexpr ::std::uintptr_t rva = 0xD165320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Target"; using Fn = Fn_get_Target; };
    ::RPG::Client::MechCraft::MechCraftAttributeType get_Target(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDIDGFHDJKK_GET_TARGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::MechCraftAttributeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDIDGFHDJKK_GET_TARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JBIOGKPHKKC = ::RPG::Client::MechCraft::ViewModel::CraftProgressAttrPipeline::MechCraftPerfUnitType (*)(void*, const ::MethodInfo*);
    struct Hook_JBIOGKPHKKC { static constexpr ::std::uintptr_t rva = 0xD165330u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JBIOGKPHKKC"; using Fn = Fn_JBIOGKPHKKC; };
    ::RPG::Client::MechCraft::ViewModel::CraftProgressAttrPipeline::MechCraftPerfUnitType JBIOGKPHKKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDIDGFHDJKK_JBIOGKPHKKC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::ViewModel::CraftProgressAttrPipeline::MechCraftPerfUnitType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDIDGFHDJKK_JBIOGKPHKKC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::MechCraft::ViewModel::CraftProgressAttrPipeline::MechCraftPerfUnitType CallVirtual_JBIOGKPHKKC() {
        return ::unitysdk::invoke_virtual<::RPG::Client::MechCraft::ViewModel::CraftProgressAttrPipeline::MechCraftPerfUnitType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_HKKFFCBJOKM = ::System::Action* (*)(void*, ::GPJENJKHNCN*, const ::MethodInfo*);
    struct Hook_HKKFFCBJOKM { static constexpr ::std::uintptr_t rva = 0xD165390u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HKKFFCBJOKM"; using Fn = Fn_HKKFFCBJOKM; };
    ::System::Action* HKKFFCBJOKM(::GPJENJKHNCN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDIDGFHDJKK_HKKFFCBJOKM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, ::GPJENJKHNCN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDIDGFHDJKK_HKKFFCBJOKM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Action* CallVirtual_HKKFFCBJOKM(::GPJENJKHNCN* a1) {
        return ::unitysdk::invoke_virtual<::System::Action*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_JMHMOEDJHAN = ::System::Boolean (*)(void*, ::RPG::Client::MechCraft::MechCraftAttributeType, const ::MethodInfo*);
    struct Hook_JMHMOEDJHAN { static constexpr ::std::uintptr_t rva = 0xD165440u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JMHMOEDJHAN"; using Fn = Fn_JMHMOEDJHAN; };
    ::System::Boolean JMHMOEDJHAN(::RPG::Client::MechCraft::MechCraftAttributeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDIDGFHDJKK_JMHMOEDJHAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MechCraft::MechCraftAttributeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDIDGFHDJKK_JMHMOEDJHAN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_JMHMOEDJHAN(::RPG::Client::MechCraft::MechCraftAttributeType a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_IEBNJBPFKKJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IEBNJBPFKKJ { static constexpr ::std::uintptr_t rva = 0xD165490u; static constexpr int slot = 7; static constexpr ::std::string_view name = "IEBNJBPFKKJ"; using Fn = Fn_IEBNJBPFKKJ; };
    ::System::Boolean IEBNJBPFKKJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDIDGFHDJKK_IEBNJBPFKKJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDIDGFHDJKK_IEBNJBPFKKJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IEBNJBPFKKJ() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PDIDGFHDJKK) == 0x20, "PDIDGFHDJKK size mismatch");
static_assert(offsetof(PDIDGFHDJKK, m_Target_k_u_BackingField) == 0x18, "PDIDGFHDJKK.m_Target_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
