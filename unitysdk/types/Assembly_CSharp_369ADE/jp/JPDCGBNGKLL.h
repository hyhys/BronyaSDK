#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define JPDCGBNGKLL_CCTOR_OFFSET UNITYSDK_OFFSET(0xC1D1790)
#define JPDCGBNGKLL_FJJELPCBFNE_OFFSET UNITYSDK_OFFSET(0xC1D11E0)
#define JPDCGBNGKLL_IHMOBDGAOMD_OFFSET UNITYSDK_OFFSET(0xC1D12B0)
#define JPDCGBNGKLL_KNOEMFGLKPI_OFFSET UNITYSDK_OFFSET(0xC1D1390)
#define JPDCGBNGKLL_GFDHEJEAAKJ_OFFSET UNITYSDK_OFFSET(0xC1D1440)

namespace offsets {
struct JPDCGBNGKLL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63389u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_KMFBDEHCLFG = 0x64F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC1D1790u;
    static constexpr ::std::uintptr_t kRva_FJJELPCBFNE = 0xC1D11E0u;
    static constexpr ::std::uintptr_t kRva_IHMOBDGAOMD = 0xC1D12B0u;
    static constexpr ::std::uintptr_t kRva_KNOEMFGLKPI = 0xC1D1390u;
    static constexpr ::std::uintptr_t kRva_GFDHEJEAAKJ = 0xC1D1440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JPDCGBNGKLL_TypeDefinitionIndex = 63389u;
#pragma pack(push, 1)
class JPDCGBNGKLL : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_KMFBDEHCLFG() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(JPDCGBNGKLL_TypeDefinitionIndex, 0x64F0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC1D1790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPDCGBNGKLL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPDCGBNGKLL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_FJJELPCBFNE = ::System::Void (*)(::RPG::GameCore::GameEntity*, ::System::Action*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FJJELPCBFNE { static constexpr ::std::uintptr_t rva = 0xC1D11E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJJELPCBFNE"; using Fn = Fn_FJJELPCBFNE; };
    static ::System::Void FJJELPCBFNE(::RPG::GameCore::GameEntity* a1, ::System::Action* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPDCGBNGKLL_FJJELPCBFNE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, ::System::Action*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPDCGBNGKLL_FJJELPCBFNE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_IHMOBDGAOMD = ::System::Void (*)(::RPG::GameCore::GameEntity*, ::System::Action*, ::RPG::GameCore::OpenTimeRewindSnapPageParam*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IHMOBDGAOMD { static constexpr ::std::uintptr_t rva = 0xC1D12B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHMOBDGAOMD"; using Fn = Fn_IHMOBDGAOMD; };
    static ::System::Void IHMOBDGAOMD(::RPG::GameCore::GameEntity* a1, ::System::Action* a2, ::RPG::GameCore::OpenTimeRewindSnapPageParam* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPDCGBNGKLL_IHMOBDGAOMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, ::System::Action*, ::RPG::GameCore::OpenTimeRewindSnapPageParam*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPDCGBNGKLL_IHMOBDGAOMD_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_KNOEMFGLKPI = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_KNOEMFGLKPI { static constexpr ::std::uintptr_t rva = 0xC1D1390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNOEMFGLKPI"; using Fn = Fn_KNOEMFGLKPI; };
    static ::System::Void KNOEMFGLKPI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPDCGBNGKLL_KNOEMFGLKPI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPDCGBNGKLL_KNOEMFGLKPI_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GFDHEJEAAKJ = ::System::Void (*)(::UnityEngine::Vector3, ::System::Single, ::RPG::GameCore::GameEntityList*, const ::MethodInfo*);
    struct Hook_GFDHEJEAAKJ { static constexpr ::std::uintptr_t rva = 0xC1D1440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFDHEJEAAKJ"; using Fn = Fn_GFDHEJEAAKJ; };
    static ::System::Void GFDHEJEAAKJ(::UnityEngine::Vector3 a1, ::System::Single a2, ::RPG::GameCore::GameEntityList* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPDCGBNGKLL_GFDHEJEAAKJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector3, ::System::Single, ::RPG::GameCore::GameEntityList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPDCGBNGKLL_GFDHEJEAAKJ_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JPDCGBNGKLL) == 0x10, "JPDCGBNGKLL size mismatch");
UNITYSDK_DIAG_POP
