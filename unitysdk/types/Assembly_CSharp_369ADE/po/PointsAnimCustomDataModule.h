#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ef/EffectPointsAnimModule.h"

#define RPG_CLIENT_POINTSANIMCUSTOMDATAMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xF052AC0)
#define RPG_CLIENT_POINTSANIMCUSTOMDATAMODULE_MEJPCPBPMNM_OFFSET UNITYSDK_OFFSET(0xF051F90)
#define RPG_CLIENT_POINTSANIMCUSTOMDATAMODULE_AGHABIKPPNO_OFFSET UNITYSDK_OFFSET(0xF052710)
#define RPG_CLIENT_POINTSANIMCUSTOMDATAMODULE_KEDAJPMCGOE_OFFSET UNITYSDK_OFFSET(0xF052A60)

namespace RPG::Client {
namespace offsets {
struct PointsAnimCustomDataModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73816u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Properties = 0x18u;
    static constexpr ::std::size_t kField_m_InitialValues = 0x20u;
    static constexpr ::std::size_t kField_m_CurrentValues = 0x28u;
    static constexpr ::std::size_t kField_m_PropertyNameIDs = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF052AC0u;
    static constexpr ::std::uintptr_t kRva_MEJPCPBPMNM = 0xF051F90u;
    static constexpr int kSlot_MEJPCPBPMNM = 4;
    static constexpr ::std::uintptr_t kRva_AGHABIKPPNO = 0xF052710u;
    static constexpr int kSlot_AGHABIKPPNO = 5;
    static constexpr ::std::uintptr_t kRva_KEDAJPMCGOE = 0xF052A60u;
    static constexpr int kSlot_KEDAJPMCGOE = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PointsAnimCustomDataModule_TypeDefinitionIndex = 73816u;
#pragma pack(push, 1)
class PointsAnimCustomDataModule : public ::RPG::Client::EffectPointsAnimModule {
public:
    using ValueMode = ::RPG::Client::PointsAnimCustomDataModule__ValueMode;
    using PropertyVector = ::RPG::Client::PointsAnimCustomDataModule__PropertyVector;
    ::Il2CppList<::RPG::Client::PointsAnimCustomDataModule__PropertyVector*>* Properties; // 0x18
    ::Il2CppArray<::Il2CppArray<::UnityEngine::Vector4>*>* m_InitialValues; // 0x20
    ::Il2CppArray<::Il2CppArray<::UnityEngine::Vector4>*>* m_CurrentValues; // 0x28
    ::Il2CppArray<::System::Int32>* m_PropertyNameIDs; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF052AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_POINTSANIMCUSTOMDATAMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_POINTSANIMCUSTOMDATAMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MEJPCPBPMNM = ::System::Void (*)(void*, ::CEFCMPKCMAF*, const ::MethodInfo*);
    struct Hook_MEJPCPBPMNM { static constexpr ::std::uintptr_t rva = 0xF051F90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MEJPCPBPMNM"; using Fn = Fn_MEJPCPBPMNM; };
    ::System::Void MEJPCPBPMNM(::CEFCMPKCMAF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_POINTSANIMCUSTOMDATAMODULE_MEJPCPBPMNM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CEFCMPKCMAF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_POINTSANIMCUSTOMDATAMODULE_MEJPCPBPMNM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MEJPCPBPMNM(::CEFCMPKCMAF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_AGHABIKPPNO = ::System::Void (*)(void*, ::CEFCMPKCMAF*, ::System::Single, const ::MethodInfo*);
    struct Hook_AGHABIKPPNO { static constexpr ::std::uintptr_t rva = 0xF052710u; static constexpr int slot = 5; static constexpr ::std::string_view name = "AGHABIKPPNO"; using Fn = Fn_AGHABIKPPNO; };
    ::System::Void AGHABIKPPNO(::CEFCMPKCMAF* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_POINTSANIMCUSTOMDATAMODULE_AGHABIKPPNO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CEFCMPKCMAF*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_POINTSANIMCUSTOMDATAMODULE_AGHABIKPPNO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_AGHABIKPPNO(::CEFCMPKCMAF* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_KEDAJPMCGOE = ::System::Void (*)(void*, ::CEFCMPKCMAF*, const ::MethodInfo*);
    struct Hook_KEDAJPMCGOE { static constexpr ::std::uintptr_t rva = 0xF052A60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KEDAJPMCGOE"; using Fn = Fn_KEDAJPMCGOE; };
    ::System::Void KEDAJPMCGOE(::CEFCMPKCMAF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_POINTSANIMCUSTOMDATAMODULE_KEDAJPMCGOE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CEFCMPKCMAF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_POINTSANIMCUSTOMDATAMODULE_KEDAJPMCGOE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KEDAJPMCGOE(::CEFCMPKCMAF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PointsAnimCustomDataModule) == 0x38, "PointsAnimCustomDataModule size mismatch");
static_assert(offsetof(PointsAnimCustomDataModule, Properties) == 0x18, "PointsAnimCustomDataModule.Properties offset mismatch");
static_assert(offsetof(PointsAnimCustomDataModule, m_InitialValues) == 0x20, "PointsAnimCustomDataModule.m_InitialValues offset mismatch");
static_assert(offsetof(PointsAnimCustomDataModule, m_CurrentValues) == 0x28, "PointsAnimCustomDataModule.m_CurrentValues offset mismatch");
static_assert(offsetof(PointsAnimCustomDataModule, m_PropertyNameIDs) == 0x30, "PointsAnimCustomDataModule.m_PropertyNameIDs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
