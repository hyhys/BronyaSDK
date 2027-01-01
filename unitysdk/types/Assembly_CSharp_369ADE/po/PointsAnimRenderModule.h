#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ef/EffectPointsAnimModule.h"

#define RPG_CLIENT_POINTSANIMRENDERMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xF053060)
#define RPG_CLIENT_POINTSANIMRENDERMODULE_MEJPCPBPMNM_OFFSET UNITYSDK_OFFSET(0xF052BD0)
#define RPG_CLIENT_POINTSANIMRENDERMODULE_AGHABIKPPNO_OFFSET UNITYSDK_OFFSET(0xF052C20)
#define RPG_CLIENT_POINTSANIMRENDERMODULE_KEDAJPMCGOE_OFFSET UNITYSDK_OFFSET(0xF052FA0)
#define RPG_CLIENT_POINTSANIMRENDERMODULE_KACPLIOANNI_OFFSET UNITYSDK_OFFSET(0xF052CA0)

namespace RPG::Client {
namespace offsets {
struct PointsAnimRenderModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73820u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RendererPackages = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF053060u;
    static constexpr ::std::uintptr_t kRva_MEJPCPBPMNM = 0xF052BD0u;
    static constexpr int kSlot_MEJPCPBPMNM = 4;
    static constexpr ::std::uintptr_t kRva_AGHABIKPPNO = 0xF052C20u;
    static constexpr int kSlot_AGHABIKPPNO = 5;
    static constexpr ::std::uintptr_t kRva_KEDAJPMCGOE = 0xF052FA0u;
    static constexpr int kSlot_KEDAJPMCGOE = 6;
    static constexpr ::std::uintptr_t kRva_KACPLIOANNI = 0xF052CA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PointsAnimRenderModule_TypeDefinitionIndex = 73820u;
#pragma pack(push, 1)
class PointsAnimRenderModule : public ::RPG::Client::EffectPointsAnimModule {
public:
    using PointsAnimRendererPackage = ::RPG::Client::PointsAnimRenderModule__PointsAnimRendererPackage;
    ::Il2CppList<::RPG::Client::PointsAnimRenderModule__PointsAnimRendererPackage*>* RendererPackages; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF053060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_POINTSANIMRENDERMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_POINTSANIMRENDERMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MEJPCPBPMNM = ::System::Void (*)(void*, ::CEFCMPKCMAF*, const ::MethodInfo*);
    struct Hook_MEJPCPBPMNM { static constexpr ::std::uintptr_t rva = 0xF052BD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MEJPCPBPMNM"; using Fn = Fn_MEJPCPBPMNM; };
    ::System::Void MEJPCPBPMNM(::CEFCMPKCMAF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_POINTSANIMRENDERMODULE_MEJPCPBPMNM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CEFCMPKCMAF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_POINTSANIMRENDERMODULE_MEJPCPBPMNM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MEJPCPBPMNM(::CEFCMPKCMAF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_AGHABIKPPNO = ::System::Void (*)(void*, ::CEFCMPKCMAF*, ::System::Single, const ::MethodInfo*);
    struct Hook_AGHABIKPPNO { static constexpr ::std::uintptr_t rva = 0xF052C20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "AGHABIKPPNO"; using Fn = Fn_AGHABIKPPNO; };
    ::System::Void AGHABIKPPNO(::CEFCMPKCMAF* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_POINTSANIMRENDERMODULE_AGHABIKPPNO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CEFCMPKCMAF*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_POINTSANIMRENDERMODULE_AGHABIKPPNO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_AGHABIKPPNO(::CEFCMPKCMAF* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_KEDAJPMCGOE = ::System::Void (*)(void*, ::CEFCMPKCMAF*, const ::MethodInfo*);
    struct Hook_KEDAJPMCGOE { static constexpr ::std::uintptr_t rva = 0xF052FA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KEDAJPMCGOE"; using Fn = Fn_KEDAJPMCGOE; };
    ::System::Void KEDAJPMCGOE(::CEFCMPKCMAF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_POINTSANIMRENDERMODULE_KEDAJPMCGOE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CEFCMPKCMAF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_POINTSANIMRENDERMODULE_KEDAJPMCGOE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KEDAJPMCGOE(::CEFCMPKCMAF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_KACPLIOANNI = ::System::Void (*)(void*, ::CEFCMPKCMAF*, const ::MethodInfo*);
    struct Hook_KACPLIOANNI { static constexpr ::std::uintptr_t rva = 0xF052CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KACPLIOANNI"; using Fn = Fn_KACPLIOANNI; };
    ::System::Void KACPLIOANNI(::CEFCMPKCMAF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_POINTSANIMRENDERMODULE_KACPLIOANNI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CEFCMPKCMAF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_POINTSANIMRENDERMODULE_KACPLIOANNI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PointsAnimRenderModule) == 0x20, "PointsAnimRenderModule size mismatch");
static_assert(offsetof(PointsAnimRenderModule, RendererPackages) == 0x18, "PointsAnimRenderModule.RendererPackages offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
