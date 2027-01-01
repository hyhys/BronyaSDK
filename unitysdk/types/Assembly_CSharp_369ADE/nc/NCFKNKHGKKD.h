#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bd/BDENDNDOFLF.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ad/AdventureModifierBehaviorFlag.h"

#define NCFKNKHGKKD_CTOR_OFFSET UNITYSDK_OFFSET(0xCB7EF60)
#define NCFKNKHGKKD_CCTOR_OFFSET UNITYSDK_OFFSET(0xCB7F640)
#define NCFKNKHGKKD_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xCB7EFC0)
#define NCFKNKHGKKD_IEHGJKIODLM_OFFSET UNITYSDK_OFFSET(0xCB7F010)
#define NCFKNKHGKKD_GET_FLAG_OFFSET UNITYSDK_OFFSET(0xCB7F630)

namespace offsets {
struct NCFKNKHGKKD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59403u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KCIMDDOEHJE = 0x68u;
    static constexpr ::std::size_t kField_CACEADPJLPB = 0x70u;
    static constexpr ::std::size_t kField_m_Flag_k_u_BackingField = 0x78u;
    static constexpr ::std::uint32_t kStatic_GFHGDAAIKEL = 0x7EB0u;
    static constexpr ::std::uint32_t kStatic_EEFFFMLAANC = 0x7EB4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB7EF60u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCB7F640u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xCB7EFC0u;
    static constexpr int kSlot_HADOHLNHHGB = 4;
    static constexpr ::std::uintptr_t kRva_IEHGJKIODLM = 0xCB7F010u;
    static constexpr int kSlot_IEHGJKIODLM = 17;
    static constexpr ::std::uintptr_t kRva_get_Flag = 0xCB7F630u;
    static constexpr int kSlot_get_Flag = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NCFKNKHGKKD_TypeDefinitionIndex = 59403u;
#pragma pack(push, 1)
class NCFKNKHGKKD : public ::BDENDNDOFLF {
public:
    ::GHHIAGDFMMN* KCIMDDOEHJE; // 0x68
    ::RPG::GameCore::AdventureCharacterController* CACEADPJLPB; // 0x70
    ::RPG::GameCore::AdventureModifierBehaviorFlag m_Flag_k_u_BackingField; // 0x78
    ::std::uint8_t _tail_pad_0x7C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_GFHGDAAIKEL() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(NCFKNKHGKKD_TypeDefinitionIndex, 0x7EB0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_EEFFFMLAANC() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(NCFKNKHGKKD_TypeDefinitionIndex, 0x7EB4u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB7EF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCFKNKHGKKD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCFKNKHGKKD_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCB7F640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCFKNKHGKKD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCFKNKHGKKD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xCB7EFC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCFKNKHGKKD_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCFKNKHGKKD_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HADOHLNHHGB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_IEHGJKIODLM = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IEHGJKIODLM { static constexpr ::std::uintptr_t rva = 0xCB7F010u; static constexpr int slot = 17; static constexpr ::std::string_view name = "IEHGJKIODLM"; using Fn = Fn_IEHGJKIODLM; };
    ::System::Void IEHGJKIODLM(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCFKNKHGKKD_IEHGJKIODLM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCFKNKHGKKD_IEHGJKIODLM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_IEHGJKIODLM(::System::Boolean a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
    using Fn_get_Flag = ::RPG::GameCore::AdventureModifierBehaviorFlag (*)(void*, const ::MethodInfo*);
    struct Hook_get_Flag { static constexpr ::std::uintptr_t rva = 0xCB7F630u; static constexpr int slot = 21; static constexpr ::std::string_view name = "get_Flag"; using Fn = Fn_get_Flag; };
    ::RPG::GameCore::AdventureModifierBehaviorFlag get_Flag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCFKNKHGKKD_GET_FLAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AdventureModifierBehaviorFlag (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCFKNKHGKKD_GET_FLAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::AdventureModifierBehaviorFlag CallVirtual_get_Flag() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::AdventureModifierBehaviorFlag>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NCFKNKHGKKD) == 0x80, "NCFKNKHGKKD size mismatch");
static_assert(offsetof(NCFKNKHGKKD, KCIMDDOEHJE) == 0x68, "NCFKNKHGKKD.KCIMDDOEHJE offset mismatch");
static_assert(offsetof(NCFKNKHGKKD, CACEADPJLPB) == 0x70, "NCFKNKHGKKD.CACEADPJLPB offset mismatch");
static_assert(offsetof(NCFKNKHGKKD, m_Flag_k_u_BackingField) == 0x78, "NCFKNKHGKKD.m_Flag_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
