#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PLANARREFLECTIONFALLBACK_CTOR_OFFSET UNITYSDK_OFFSET(0xEF809A0)
#define RPG_CLIENT_PLANARREFLECTIONFALLBACK_GETTICKLODTEMPLATENAME_OFFSET UNITYSDK_OFFSET(0xEF80950)

namespace RPG::Client {
namespace offsets {
struct PlanarReflectionFallback_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73476u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PlanarReflection = 0x30u;
    static constexpr ::std::size_t kField_ScaleThreshold = 0x38u;
    static constexpr ::std::size_t kField_FallbackMaterials = 0x40u;
    static constexpr ::std::size_t kField_Fallback = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF809A0u;
    static constexpr ::std::uintptr_t kRva_GetTickLodTemplateName = 0xEF80950u;
    static constexpr int kSlot_GetTickLodTemplateName = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanarReflectionFallback_TypeDefinitionIndex = 73476u;
#pragma pack(push, 1)
class PlanarReflectionFallback : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::RPG::Client::PlanarReflection* PlanarReflection; // 0x30
    ::System::Single ScaleThreshold; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::Il2CppList<::RPG::Client::TAUtils::RendererSlotMaterialPaths*>* FallbackMaterials; // 0x40
    ::System::Boolean Fallback; // 0x48
    ::std::uint8_t _tail_pad_0x49[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF809A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANARREFLECTIONFALLBACK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANARREFLECTIONFALLBACK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTickLodTemplateName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTickLodTemplateName { static constexpr ::std::uintptr_t rva = 0xEF80950u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetTickLodTemplateName"; using Fn = Fn_GetTickLodTemplateName; };
    ::System::String* GetTickLodTemplateName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANARREFLECTIONFALLBACK_GETTICKLODTEMPLATENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANARREFLECTIONFALLBACK_GETTICKLODTEMPLATENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetTickLodTemplateName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanarReflectionFallback) == 0x50, "PlanarReflectionFallback size mismatch");
static_assert(offsetof(PlanarReflectionFallback, PlanarReflection) == 0x30, "PlanarReflectionFallback.PlanarReflection offset mismatch");
static_assert(offsetof(PlanarReflectionFallback, ScaleThreshold) == 0x38, "PlanarReflectionFallback.ScaleThreshold offset mismatch");
static_assert(offsetof(PlanarReflectionFallback, FallbackMaterials) == 0x40, "PlanarReflectionFallback.FallbackMaterials offset mismatch");
static_assert(offsetof(PlanarReflectionFallback, Fallback) == 0x48, "PlanarReflectionFallback.Fallback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
