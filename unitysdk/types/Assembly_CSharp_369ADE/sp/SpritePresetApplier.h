#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sp/SpritePresetStrategyType.h"

#define RPG_CLIENT_SPRITEPRESETAPPLIER_CTOR_OFFSET UNITYSDK_OFFSET(0xF5248B0)
#define RPG_CLIENT_SPRITEPRESETAPPLIER_PKADDEPKJFN_OFFSET UNITYSDK_OFFSET(0xF524450)
#define RPG_CLIENT_SPRITEPRESETAPPLIER_IPPIHFPKBOC_OFFSET UNITYSDK_OFFSET(0xF5247A0)
#define RPG_CLIENT_SPRITEPRESETAPPLIER_ICMCPIFMMOD_OFFSET UNITYSDK_OFFSET(0xF524520)
#define RPG_CLIENT_SPRITEPRESETAPPLIER_GET_PRESETNAME_OFFSET UNITYSDK_OFFSET(0xF524890)
#define RPG_CLIENT_SPRITEPRESETAPPLIER_SET_PRESETNAME_OFFSET UNITYSDK_OFFSET(0xF5248A0)
#define RPG_CLIENT_SPRITEPRESETAPPLIER_GLCGLICFJAK_OFFSET UNITYSDK_OFFSET(0xF5247F0)

namespace RPG::Client {
namespace offsets {
struct SpritePresetApplier_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72183u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ComponentRef = 0x10u;
    static constexpr ::std::size_t kField_m_PresetName = 0x18u;
    static constexpr ::std::size_t kField_m_StrategyType = 0x20u;
    static constexpr ::std::size_t kField_m_StrategyCache = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5248B0u;
    static constexpr ::std::uintptr_t kRva_PKADDEPKJFN = 0xF524450u;
    static constexpr ::std::uintptr_t kRva_IPPIHFPKBOC = 0xF5247A0u;
    static constexpr ::std::uintptr_t kRva_ICMCPIFMMOD = 0xF524520u;
    static constexpr ::std::uintptr_t kRva_get_PresetName = 0xF524890u;
    static constexpr ::std::uintptr_t kRva_set_PresetName = 0xF5248A0u;
    static constexpr ::std::uintptr_t kRva_GLCGLICFJAK = 0xF5247F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SpritePresetApplier_TypeDefinitionIndex = 72183u;
#pragma pack(push, 1)
class SpritePresetApplier : public ::Il2CppObject {
public:
    ::UnityEngine::Component* m_ComponentRef; // 0x10
    ::System::String* m_PresetName; // 0x18
    ::RPG::GameCore::SpritePresetStrategyType m_StrategyType; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::BCCNOOJJPCD* m_StrategyCache; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5248B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPRITEPRESETAPPLIER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPRITEPRESETAPPLIER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PKADDEPKJFN = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_PKADDEPKJFN { static constexpr ::std::uintptr_t rva = 0xF524450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKADDEPKJFN"; using Fn = Fn_PKADDEPKJFN; };
    ::System::Void PKADDEPKJFN(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPRITEPRESETAPPLIER_PKADDEPKJFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPRITEPRESETAPPLIER_PKADDEPKJFN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IPPIHFPKBOC = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IPPIHFPKBOC { static constexpr ::std::uintptr_t rva = 0xF5247A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPPIHFPKBOC"; using Fn = Fn_IPPIHFPKBOC; };
    ::System::Void IPPIHFPKBOC(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPRITEPRESETAPPLIER_IPPIHFPKBOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPRITEPRESETAPPLIER_IPPIHFPKBOC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ICMCPIFMMOD = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ICMCPIFMMOD { static constexpr ::std::uintptr_t rva = 0xF524520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICMCPIFMMOD"; using Fn = Fn_ICMCPIFMMOD; };
    ::System::Boolean ICMCPIFMMOD(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPRITEPRESETAPPLIER_ICMCPIFMMOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPRITEPRESETAPPLIER_ICMCPIFMMOD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PresetName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PresetName { static constexpr ::std::uintptr_t rva = 0xF524890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PresetName"; using Fn = Fn_get_PresetName; };
    ::System::String* get_PresetName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPRITEPRESETAPPLIER_GET_PRESETNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPRITEPRESETAPPLIER_GET_PRESETNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PresetName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_PresetName { static constexpr ::std::uintptr_t rva = 0xF5248A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PresetName"; using Fn = Fn_set_PresetName; };
    ::System::Void set_PresetName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPRITEPRESETAPPLIER_SET_PRESETNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPRITEPRESETAPPLIER_SET_PRESETNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GLCGLICFJAK = ::BCCNOOJJPCD* (*)(void*, const ::MethodInfo*);
    struct Hook_GLCGLICFJAK { static constexpr ::std::uintptr_t rva = 0xF5247F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLCGLICFJAK"; using Fn = Fn_GLCGLICFJAK; };
    ::BCCNOOJJPCD* GLCGLICFJAK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPRITEPRESETAPPLIER_GLCGLICFJAK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BCCNOOJJPCD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPRITEPRESETAPPLIER_GLCGLICFJAK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SpritePresetApplier) == 0x30, "SpritePresetApplier size mismatch");
static_assert(offsetof(SpritePresetApplier, m_ComponentRef) == 0x10, "SpritePresetApplier.m_ComponentRef offset mismatch");
static_assert(offsetof(SpritePresetApplier, m_PresetName) == 0x18, "SpritePresetApplier.m_PresetName offset mismatch");
static_assert(offsetof(SpritePresetApplier, m_StrategyType) == 0x20, "SpritePresetApplier.m_StrategyType offset mismatch");
static_assert(offsetof(SpritePresetApplier, m_StrategyCache) == 0x28, "SpritePresetApplier.m_StrategyCache offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
