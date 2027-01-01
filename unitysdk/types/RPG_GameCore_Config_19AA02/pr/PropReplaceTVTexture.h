#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_PROPREPLACETVTEXTURE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA43220)
#define RPG_GAMECORE_PROPREPLACETVTEXTURE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA431B0)
#define RPG_GAMECORE_PROPREPLACETVTEXTURE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FA43270)

namespace RPG::GameCore {
namespace offsets {
struct PropReplaceTVTexture_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23124u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_TextureKey = 0x20u;
    static constexpr ::std::size_t kField_TexturePath = 0x28u;
    static constexpr ::std::size_t kField_NodeName = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA43220u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA431B0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FA43270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PropReplaceTVTexture_TypeDefinitionIndex = 23124u;
#pragma pack(push, 1)
class PropReplaceTVTexture : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::DynamicString* TextureKey; // 0x20
    ::RPG::GameCore::DynamicString* TexturePath; // 0x28
    ::System::String* NodeName; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA43220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPREPLACETVTEXTURE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPREPLACETVTEXTURE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropReplaceTVTexture**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA431B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PropReplaceTVTexture** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPREPLACETVTEXTURE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropReplaceTVTexture**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPREPLACETVTEXTURE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropReplaceTVTexture*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FA43270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::PropReplaceTVTexture* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPREPLACETVTEXTURE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropReplaceTVTexture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPREPLACETVTEXTURE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PropReplaceTVTexture) == 0x38, "PropReplaceTVTexture size mismatch");
static_assert(offsetof(PropReplaceTVTexture, TargetType) == 0x18, "PropReplaceTVTexture.TargetType offset mismatch");
static_assert(offsetof(PropReplaceTVTexture, TextureKey) == 0x20, "PropReplaceTVTexture.TextureKey offset mismatch");
static_assert(offsetof(PropReplaceTVTexture, TexturePath) == 0x28, "PropReplaceTVTexture.TexturePath offset mismatch");
static_assert(offsetof(PropReplaceTVTexture, NodeName) == 0x30, "PropReplaceTVTexture.NodeName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
