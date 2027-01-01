#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/be/BehaviorBase.h"

#define KJDIHDCAHBI_CTOR_OFFSET UNITYSDK_OFFSET(0xC3D2F70)
#define KJDIHDCAHBI_CCTOR_OFFSET UNITYSDK_OFFSET(0xC3D2F80)
#define KJDIHDCAHBI_NOCCHICMCBF_OFFSET UNITYSDK_OFFSET(0xC3D2C50)
#define KJDIHDCAHBI_PNIEFOONFOP_OFFSET UNITYSDK_OFFSET(0xC3D2F00)
#define KJDIHDCAHBI_HMDNOFFJAHI_OFFSET UNITYSDK_OFFSET(0xC3D2E50)

namespace offsets {
struct KJDIHDCAHBI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73074u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_CBGFELCINII = 0xD250u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3D2F70u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC3D2F80u;
    static constexpr ::std::uintptr_t kRva_NOCCHICMCBF = 0xC3D2C50u;
    static constexpr ::std::uintptr_t kRva_PNIEFOONFOP = 0xC3D2F00u;
    static constexpr ::std::uintptr_t kRva_HMDNOFFJAHI = 0xC3D2E50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KJDIHDCAHBI_TypeDefinitionIndex = 73074u;
#pragma pack(push, 1)
class KJDIHDCAHBI : public ::RPG::Client::BehaviorBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_CBGFELCINII() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(KJDIHDCAHBI_TypeDefinitionIndex, 0xD250u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3D2F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJDIHDCAHBI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJDIHDCAHBI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC3D2F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJDIHDCAHBI_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJDIHDCAHBI_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_NOCCHICMCBF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NOCCHICMCBF { static constexpr ::std::uintptr_t rva = 0xC3D2C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOCCHICMCBF"; using Fn = Fn_NOCCHICMCBF; };
    ::System::Void NOCCHICMCBF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJDIHDCAHBI_NOCCHICMCBF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJDIHDCAHBI_NOCCHICMCBF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PNIEFOONFOP = ::RPG::Client::MonoEffectPluginTargetCentricReveal* (*)(void*, const ::MethodInfo*);
    struct Hook_PNIEFOONFOP { static constexpr ::std::uintptr_t rva = 0xC3D2F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNIEFOONFOP"; using Fn = Fn_PNIEFOONFOP; };
    ::RPG::Client::MonoEffectPluginTargetCentricReveal* PNIEFOONFOP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJDIHDCAHBI_PNIEFOONFOP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEffectPluginTargetCentricReveal* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJDIHDCAHBI_PNIEFOONFOP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HMDNOFFJAHI = ::RPG::Client::MonoEffect* (*)(void*, const ::MethodInfo*);
    struct Hook_HMDNOFFJAHI { static constexpr ::std::uintptr_t rva = 0xC3D2E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMDNOFFJAHI"; using Fn = Fn_HMDNOFFJAHI; };
    ::RPG::Client::MonoEffect* HMDNOFFJAHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJDIHDCAHBI_HMDNOFFJAHI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEffect* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJDIHDCAHBI_HMDNOFFJAHI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KJDIHDCAHBI) == 0x18, "KJDIHDCAHBI size mismatch");
UNITYSDK_DIAG_POP
