#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/sd/SDFAtlasLayout.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define RPG_RENDERING_SDFATLASDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFD17EE0)
#define RPG_RENDERING_SDFATLASDATA_KKKIONIDKFA_OFFSET UNITYSDK_OFFSET(0xFD16FB0)
#define RPG_RENDERING_SDFATLASDATA_COAMHPGKHMK_OFFSET UNITYSDK_OFFSET(0xFD17440)

namespace RPG::Rendering {
namespace offsets {
struct SDFAtlasData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53993u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_atlasTexture = 0x18u;
    static constexpr ::std::size_t kField_layout = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD17EE0u;
    static constexpr ::std::uintptr_t kRva_KKKIONIDKFA = 0xFD16FB0u;
    static constexpr ::std::uintptr_t kRva_COAMHPGKHMK = 0xFD17440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SDFAtlasData_TypeDefinitionIndex = 53993u;
#pragma pack(push, 1)
class SDFAtlasData : public ::UnityEngine::ScriptableObject {
public:
    ::UnityEngine::Texture2D* atlasTexture; // 0x18
    ::RPG::Rendering::SDFAtlasLayout layout; // 0x20
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD17EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_RENDERING_SDFATLASDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_RENDERING_SDFATLASDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KKKIONIDKFA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KKKIONIDKFA { static constexpr ::std::uintptr_t rva = 0xFD16FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKKIONIDKFA"; using Fn = Fn_KKKIONIDKFA; };
    ::System::Boolean KKKIONIDKFA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_RENDERING_SDFATLASDATA_KKKIONIDKFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_RENDERING_SDFATLASDATA_KKKIONIDKFA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_COAMHPGKHMK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_COAMHPGKHMK { static constexpr ::std::uintptr_t rva = 0xFD17440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COAMHPGKHMK"; using Fn = Fn_COAMHPGKHMK; };
    ::System::Void COAMHPGKHMK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_RENDERING_SDFATLASDATA_COAMHPGKHMK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_RENDERING_SDFATLASDATA_COAMHPGKHMK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SDFAtlasData) == 0x40, "SDFAtlasData size mismatch");
static_assert(offsetof(SDFAtlasData, atlasTexture) == 0x18, "SDFAtlasData.atlasTexture offset mismatch");
static_assert(offsetof(SDFAtlasData, layout) == 0x20, "SDFAtlasData.layout offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Rendering
