#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/de/DEHLMHKDEKC.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define NDEHIFFBFIP_CTOR_OFFSET UNITYSDK_OFFSET(0xCB98F50)
#define NDEHIFFBFIP_JKOKFFCBJLJ_OFFSET UNITYSDK_OFFSET(0xCB98E50)
#define NDEHIFFBFIP_GET_POSITION_OFFSET UNITYSDK_OFFSET(0xCB98E60)
#define NDEHIFFBFIP_SET_POSITION_OFFSET UNITYSDK_OFFSET(0xCB98E80)
#define NDEHIFFBFIP_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCB98E90)
#define NDEHIFFBFIP_PAFCMAMJENB_OFFSET UNITYSDK_OFFSET(0xCB98FB0)
#define NDEHIFFBFIP_DIOEAJEHHND_OFFSET UNITYSDK_OFFSET(0xCB98F70)
#define NDEHIFFBFIP_CLJEBKODGHK_OFFSET UNITYSDK_OFFSET(0xCB99010)
#define NDEHIFFBFIP_LJOLGCNKIEH_OFFSET UNITYSDK_OFFSET(0xCB99080)
#define NDEHIFFBFIP_AHEEAFKFALM_OFFSET UNITYSDK_OFFSET(0xCB990C0)

namespace offsets {
struct NDEHIFFBFIP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82433u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Position_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB98F50u;
    static constexpr ::std::uintptr_t kRva_JKOKFFCBJLJ = 0xCB98E50u;
    static constexpr int kSlot_JKOKFFCBJLJ = 7;
    static constexpr ::std::uintptr_t kRva_get_Position = 0xCB98E60u;
    static constexpr ::std::uintptr_t kRva_set_Position = 0xCB98E80u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xCB98E90u;
    static constexpr ::std::uintptr_t kRva_PAFCMAMJENB = 0xCB98FB0u;
    static constexpr ::std::uintptr_t kRva_DIOEAJEHHND = 0xCB98F70u;
    static constexpr ::std::uintptr_t kRva_CLJEBKODGHK = 0xCB99010u;
    static constexpr int kSlot_CLJEBKODGHK = 8;
    static constexpr ::std::uintptr_t kRva_LJOLGCNKIEH = 0xCB99080u;
    static constexpr int kSlot_LJOLGCNKIEH = 9;
    static constexpr ::std::uintptr_t kRva_AHEEAFKFALM = 0xCB990C0u;
    static constexpr int kSlot_AHEEAFKFALM = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NDEHIFFBFIP_TypeDefinitionIndex = 82433u;
#pragma pack(push, 1)
class NDEHIFFBFIP : public ::DEHLMHKDEKC {
public:
    ::UnityEngine::Vector3 m_Position_k_u_BackingField; // 0x40
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::AOGHMIFDBDC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB98F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AOGHMIFDBDC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDEHIFFBFIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AOGHMIFDBDC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDEHIFFBFIP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JKOKFFCBJLJ = ::RPG::GameCore::CakeRaceAIState (*)(void*, const ::MethodInfo*);
    struct Hook_JKOKFFCBJLJ { static constexpr ::std::uintptr_t rva = 0xCB98E50u; static constexpr int slot = 7; static constexpr ::std::string_view name = "JKOKFFCBJLJ"; using Fn = Fn_JKOKFFCBJLJ; };
    ::RPG::GameCore::CakeRaceAIState JKOKFFCBJLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDEHIFFBFIP_JKOKFFCBJLJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CakeRaceAIState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDEHIFFBFIP_JKOKFFCBJLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::CakeRaceAIState CallVirtual_JKOKFFCBJLJ() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::CakeRaceAIState>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_Position = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Position { static constexpr ::std::uintptr_t rva = 0xCB98E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Position"; using Fn = Fn_get_Position; };
    ::UnityEngine::Vector3 get_Position(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDEHIFFBFIP_GET_POSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDEHIFFBFIP_GET_POSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Position = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_Position { static constexpr ::std::uintptr_t rva = 0xCB98E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Position"; using Fn = Fn_set_Position; };
    ::System::Void set_Position(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDEHIFFBFIP_SET_POSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDEHIFFBFIP_SET_POSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::NDEHIFFBFIP* (*)(::AOGHMIFDBDC*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xCB98E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::NDEHIFFBFIP* BPLPBPMEODA(::AOGHMIFDBDC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDEHIFFBFIP_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NDEHIFFBFIP* (*)(::AOGHMIFDBDC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDEHIFFBFIP_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PAFCMAMJENB = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_PAFCMAMJENB { static constexpr ::std::uintptr_t rva = 0xCB98FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAFCMAMJENB"; using Fn = Fn_PAFCMAMJENB; };
    ::System::Void PAFCMAMJENB(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDEHIFFBFIP_PAFCMAMJENB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDEHIFFBFIP_PAFCMAMJENB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DIOEAJEHHND = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DIOEAJEHHND { static constexpr ::std::uintptr_t rva = 0xCB98F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIOEAJEHHND"; using Fn = Fn_DIOEAJEHHND; };
    ::System::Void DIOEAJEHHND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDEHIFFBFIP_DIOEAJEHHND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDEHIFFBFIP_DIOEAJEHHND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CLJEBKODGHK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CLJEBKODGHK { static constexpr ::std::uintptr_t rva = 0xCB99010u; static constexpr int slot = 8; static constexpr ::std::string_view name = "CLJEBKODGHK"; using Fn = Fn_CLJEBKODGHK; };
    ::System::Void CLJEBKODGHK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDEHIFFBFIP_CLJEBKODGHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDEHIFFBFIP_CLJEBKODGHK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CLJEBKODGHK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_LJOLGCNKIEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LJOLGCNKIEH { static constexpr ::std::uintptr_t rva = 0xCB99080u; static constexpr int slot = 9; static constexpr ::std::string_view name = "LJOLGCNKIEH"; using Fn = Fn_LJOLGCNKIEH; };
    ::System::Void LJOLGCNKIEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDEHIFFBFIP_LJOLGCNKIEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDEHIFFBFIP_LJOLGCNKIEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LJOLGCNKIEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_AHEEAFKFALM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AHEEAFKFALM { static constexpr ::std::uintptr_t rva = 0xCB990C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "AHEEAFKFALM"; using Fn = Fn_AHEEAFKFALM; };
    ::System::Void AHEEAFKFALM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDEHIFFBFIP_AHEEAFKFALM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDEHIFFBFIP_AHEEAFKFALM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AHEEAFKFALM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NDEHIFFBFIP) == 0x50, "NDEHIFFBFIP size mismatch");
static_assert(offsetof(NDEHIFFBFIP, m_Position_k_u_BackingField) == 0x40, "NDEHIFFBFIP.m_Position_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
