#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fi/FixStrecthDimension.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/st/StretchMode.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/uv/UVMode.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_FIXSTRETCHUV_CTOR_OFFSET UNITYSDK_OFFSET(0xE3516F0)
#define RPG_CLIENT_FIXSTRETCHUV_GAJJMAINKOE_OFFSET UNITYSDK_OFFSET(0xE351680)
#define RPG_CLIENT_FIXSTRETCHUV_LAILPBJOEIN_OFFSET UNITYSDK_OFFSET(0xE351690)
#define RPG_CLIENT_FIXSTRETCHUV_GETTICKLODTEMPLATENAME_OFFSET UNITYSDK_OFFSET(0xE3516A0)

namespace RPG::Client {
namespace offsets {
struct FixStretchUV_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73791u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Dimension = 0x30u;
    static constexpr ::std::size_t kField_CurrentStrecthMode = 0x34u;
    static constexpr ::std::size_t kField_CurrentUVMode = 0x38u;
    static constexpr ::std::size_t kField_CurrentStrecthMode2 = 0x3Cu;
    static constexpr ::std::size_t kField_CurrentUVMode2 = 0x40u;
    static constexpr ::std::size_t kField_IsUseWorldScale = 0x44u;
    static constexpr ::std::size_t kField_initialTiling = 0x48u;
    static constexpr ::std::size_t kField_initialScale = 0x50u;
    static constexpr ::std::size_t kField_textureTiling = 0x60u;
    static constexpr ::std::size_t kField_isChangeable = 0x68u;
    static constexpr ::std::size_t kField_HiddenThreshold = 0x6Cu;
    static constexpr ::std::size_t kField_NeedHiddenGO = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE3516F0u;
    static constexpr ::std::uintptr_t kRva_GAJJMAINKOE = 0xE351680u;
    static constexpr ::std::uintptr_t kRva_LAILPBJOEIN = 0xE351690u;
    static constexpr ::std::uintptr_t kRva_GetTickLodTemplateName = 0xE3516A0u;
    static constexpr int kSlot_GetTickLodTemplateName = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FixStretchUV_TypeDefinitionIndex = 73791u;
#pragma pack(push, 1)
class FixStretchUV : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::RPG::Client::FixStrecthDimension Dimension; // 0x30
    ::RPG::Client::StretchMode CurrentStrecthMode; // 0x34
    ::RPG::Client::UVMode CurrentUVMode; // 0x38
    ::RPG::Client::StretchMode CurrentStrecthMode2; // 0x3C
    ::RPG::Client::UVMode CurrentUVMode2; // 0x40
    ::System::Boolean IsUseWorldScale; // 0x44
    ::std::uint8_t _pad_0x45[0x3];
    ::Il2CppList<::RPG::Client::TextureInfo>* initialTiling; // 0x48
    ::UnityEngine::Vector3 initialScale; // 0x50
    ::std::uint8_t _pad_0x5C[0x4];
    ::Il2CppList<::RPG::Client::TextureInfo>* textureTiling; // 0x60
    ::System::Boolean isChangeable; // 0x68
    ::std::uint8_t _pad_0x69[0x3];
    ::System::Single HiddenThreshold; // 0x6C
    ::Il2CppList<::UnityEngine::GameObject*>* NeedHiddenGO; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE3516F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIXSTRETCHUV_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIXSTRETCHUV_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GAJJMAINKOE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GAJJMAINKOE { static constexpr ::std::uintptr_t rva = 0xE351680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GAJJMAINKOE"; using Fn = Fn_GAJJMAINKOE; };
    ::System::Boolean GAJJMAINKOE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIXSTRETCHUV_GAJJMAINKOE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIXSTRETCHUV_GAJJMAINKOE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LAILPBJOEIN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LAILPBJOEIN { static constexpr ::std::uintptr_t rva = 0xE351690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LAILPBJOEIN"; using Fn = Fn_LAILPBJOEIN; };
    ::System::Boolean LAILPBJOEIN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIXSTRETCHUV_LAILPBJOEIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIXSTRETCHUV_LAILPBJOEIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTickLodTemplateName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTickLodTemplateName { static constexpr ::std::uintptr_t rva = 0xE3516A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetTickLodTemplateName"; using Fn = Fn_GetTickLodTemplateName; };
    ::System::String* GetTickLodTemplateName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIXSTRETCHUV_GETTICKLODTEMPLATENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIXSTRETCHUV_GETTICKLODTEMPLATENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetTickLodTemplateName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FixStretchUV) == 0x78, "FixStretchUV size mismatch");
static_assert(offsetof(FixStretchUV, Dimension) == 0x30, "FixStretchUV.Dimension offset mismatch");
static_assert(offsetof(FixStretchUV, CurrentStrecthMode) == 0x34, "FixStretchUV.CurrentStrecthMode offset mismatch");
static_assert(offsetof(FixStretchUV, CurrentUVMode) == 0x38, "FixStretchUV.CurrentUVMode offset mismatch");
static_assert(offsetof(FixStretchUV, CurrentStrecthMode2) == 0x3C, "FixStretchUV.CurrentStrecthMode2 offset mismatch");
static_assert(offsetof(FixStretchUV, CurrentUVMode2) == 0x40, "FixStretchUV.CurrentUVMode2 offset mismatch");
static_assert(offsetof(FixStretchUV, IsUseWorldScale) == 0x44, "FixStretchUV.IsUseWorldScale offset mismatch");
static_assert(offsetof(FixStretchUV, initialTiling) == 0x48, "FixStretchUV.initialTiling offset mismatch");
static_assert(offsetof(FixStretchUV, initialScale) == 0x50, "FixStretchUV.initialScale offset mismatch");
static_assert(offsetof(FixStretchUV, textureTiling) == 0x60, "FixStretchUV.textureTiling offset mismatch");
static_assert(offsetof(FixStretchUV, isChangeable) == 0x68, "FixStretchUV.isChangeable offset mismatch");
static_assert(offsetof(FixStretchUV, HiddenThreshold) == 0x6C, "FixStretchUV.HiddenThreshold offset mismatch");
static_assert(offsetof(FixStretchUV, NeedHiddenGO) == 0x70, "FixStretchUV.NeedHiddenGO offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
