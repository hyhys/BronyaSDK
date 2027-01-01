#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ef/Effect_MaterialPropertySetter__CharaEffectMa.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CLIENT_EFFECT_MATERIALPROPERTYSETTER_CTOR_OFFSET UNITYSDK_OFFSET(0xE0A99D0)
#define RPG_CLIENT_EFFECT_MATERIALPROPERTYSETTER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xE0A8E30)
#define RPG_CLIENT_EFFECT_MATERIALPROPERTYSETTER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xE0A8EE0)
#define RPG_CLIENT_EFFECT_MATERIALPROPERTYSETTER_BEOHLCGKIJJ_OFFSET UNITYSDK_OFFSET(0xE0A8F50)

namespace RPG::Client {
namespace offsets {
struct Effect_MaterialPropertySetter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73701u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_materials = 0x18u;
    static constexpr ::std::size_t kField_matEnableID = 0x20u;
    static constexpr ::std::size_t kField_OnlyFirstUpdate = 0x28u;
    static constexpr ::std::size_t kField_KeywordNum = 0x2Cu;
    static constexpr ::std::size_t kField_KeywordName1 = 0x30u;
    static constexpr ::std::size_t kField_KeywordState1 = 0x38u;
    static constexpr ::std::size_t kField_KeywordName2 = 0x40u;
    static constexpr ::std::size_t kField_KeywordState2 = 0x48u;
    static constexpr ::std::size_t kField_KeywordName3 = 0x50u;
    static constexpr ::std::size_t kField_KeywordState3 = 0x58u;
    static constexpr ::std::size_t kField_DataType = 0x5Cu;
    static constexpr ::std::size_t kField_PropertyName = 0x60u;
    static constexpr ::std::size_t kField_IntValue = 0x68u;
    static constexpr ::std::size_t kField_FloatData = 0x6Cu;
    static constexpr ::std::size_t kField_ColorData = 0x70u;
    static constexpr ::std::size_t kField_VectorData = 0x80u;
    static constexpr ::std::size_t kField_Toggle_TexData = 0x90u;
    static constexpr ::std::size_t kField_TexData = 0x98u;
    static constexpr ::std::size_t kField_OMPBEGMFNGM = 0xA0u;
    static constexpr ::std::size_t kField_FDFLPGLNFKE = 0xA8u;
    static constexpr ::std::size_t kField_FJFHCLHPNNG = 0xA9u;
    static constexpr ::std::size_t kField_GGOFFDKMJAG = 0xB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0A99D0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xE0A8E30u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xE0A8EE0u;
    static constexpr ::std::uintptr_t kRva_BEOHLCGKIJJ = 0xE0A8F50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_MaterialPropertySetter_TypeDefinitionIndex = 73701u;
#pragma pack(push, 1)
class Effect_MaterialPropertySetter : public ::UnityEngine::MonoBehaviour {
public:
    using CharaEffectMatBlockType = ::RPG::Client::Effect_MaterialPropertySetter__CharaEffectMatBlockType;
    ::Il2CppArray<::UnityEngine::Material*>* materials; // 0x18
    ::Il2CppList<::System::Int32>* matEnableID; // 0x20
    ::System::Boolean OnlyFirstUpdate; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::Int32 KeywordNum; // 0x2C
    ::System::String* KeywordName1; // 0x30
    ::System::Boolean KeywordState1; // 0x38
    ::std::uint8_t _pad_0x39[0x7];
    ::System::String* KeywordName2; // 0x40
    ::System::Boolean KeywordState2; // 0x48
    ::std::uint8_t _pad_0x49[0x7];
    ::System::String* KeywordName3; // 0x50
    ::System::Boolean KeywordState3; // 0x58
    ::std::uint8_t _pad_0x59[0x3];
    ::RPG::Client::Effect_MaterialPropertySetter__CharaEffectMatBlockType DataType; // 0x5C
    ::System::String* PropertyName; // 0x60
    ::System::Int32 IntValue; // 0x68
    ::System::Single FloatData; // 0x6C
    ::UnityEngine::Color ColorData; // 0x70
    ::UnityEngine::Vector4 VectorData; // 0x80
    ::System::Boolean Toggle_TexData; // 0x90
    ::std::uint8_t _pad_0x91[0x7];
    ::UnityEngine::Texture* TexData; // 0x98
    ::UnityEngine::Renderer* OMPBEGMFNGM; // 0xA0
    ::System::Boolean FDFLPGLNFKE; // 0xA8
    ::System::Boolean FJFHCLHPNNG; // 0xA9
    ::std::uint8_t _pad_0xAA[0x6];
    ::Il2CppArray<::UnityEngine::Texture*>* GGOFFDKMJAG; // 0xB0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0A99D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_MATERIALPROPERTYSETTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_MATERIALPROPERTYSETTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xE0A8E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_MATERIALPROPERTYSETTER_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_MATERIALPROPERTYSETTER_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xE0A8EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_MATERIALPROPERTYSETTER_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_MATERIALPROPERTYSETTER_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BEOHLCGKIJJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BEOHLCGKIJJ { static constexpr ::std::uintptr_t rva = 0xE0A8F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEOHLCGKIJJ"; using Fn = Fn_BEOHLCGKIJJ; };
    ::System::Void BEOHLCGKIJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_MATERIALPROPERTYSETTER_BEOHLCGKIJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_MATERIALPROPERTYSETTER_BEOHLCGKIJJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_MaterialPropertySetter) == 0xB8, "Effect_MaterialPropertySetter size mismatch");
static_assert(offsetof(Effect_MaterialPropertySetter, materials) == 0x18, "Effect_MaterialPropertySetter.materials offset mismatch");
static_assert(offsetof(Effect_MaterialPropertySetter, matEnableID) == 0x20, "Effect_MaterialPropertySetter.matEnableID offset mismatch");
static_assert(offsetof(Effect_MaterialPropertySetter, OnlyFirstUpdate) == 0x28, "Effect_MaterialPropertySetter.OnlyFirstUpdate offset mismatch");
static_assert(offsetof(Effect_MaterialPropertySetter, KeywordNum) == 0x2C, "Effect_MaterialPropertySetter.KeywordNum offset mismatch");
static_assert(offsetof(Effect_MaterialPropertySetter, KeywordName1) == 0x30, "Effect_MaterialPropertySetter.KeywordName1 offset mismatch");
static_assert(offsetof(Effect_MaterialPropertySetter, KeywordState1) == 0x38, "Effect_MaterialPropertySetter.KeywordState1 offset mismatch");
static_assert(offsetof(Effect_MaterialPropertySetter, KeywordName2) == 0x40, "Effect_MaterialPropertySetter.KeywordName2 offset mismatch");
static_assert(offsetof(Effect_MaterialPropertySetter, KeywordState2) == 0x48, "Effect_MaterialPropertySetter.KeywordState2 offset mismatch");
static_assert(offsetof(Effect_MaterialPropertySetter, KeywordName3) == 0x50, "Effect_MaterialPropertySetter.KeywordName3 offset mismatch");
static_assert(offsetof(Effect_MaterialPropertySetter, KeywordState3) == 0x58, "Effect_MaterialPropertySetter.KeywordState3 offset mismatch");
static_assert(offsetof(Effect_MaterialPropertySetter, DataType) == 0x5C, "Effect_MaterialPropertySetter.DataType offset mismatch");
static_assert(offsetof(Effect_MaterialPropertySetter, PropertyName) == 0x60, "Effect_MaterialPropertySetter.PropertyName offset mismatch");
static_assert(offsetof(Effect_MaterialPropertySetter, IntValue) == 0x68, "Effect_MaterialPropertySetter.IntValue offset mismatch");
static_assert(offsetof(Effect_MaterialPropertySetter, FloatData) == 0x6C, "Effect_MaterialPropertySetter.FloatData offset mismatch");
static_assert(offsetof(Effect_MaterialPropertySetter, ColorData) == 0x70, "Effect_MaterialPropertySetter.ColorData offset mismatch");
static_assert(offsetof(Effect_MaterialPropertySetter, VectorData) == 0x80, "Effect_MaterialPropertySetter.VectorData offset mismatch");
static_assert(offsetof(Effect_MaterialPropertySetter, Toggle_TexData) == 0x90, "Effect_MaterialPropertySetter.Toggle_TexData offset mismatch");
static_assert(offsetof(Effect_MaterialPropertySetter, TexData) == 0x98, "Effect_MaterialPropertySetter.TexData offset mismatch");
static_assert(offsetof(Effect_MaterialPropertySetter, OMPBEGMFNGM) == 0xA0, "Effect_MaterialPropertySetter.OMPBEGMFNGM offset mismatch");
static_assert(offsetof(Effect_MaterialPropertySetter, FDFLPGLNFKE) == 0xA8, "Effect_MaterialPropertySetter.FDFLPGLNFKE offset mismatch");
static_assert(offsetof(Effect_MaterialPropertySetter, FJFHCLHPNNG) == 0xA9, "Effect_MaterialPropertySetter.FJFHCLHPNNG offset mismatch");
static_assert(offsetof(Effect_MaterialPropertySetter, GGOFFDKMJAG) == 0xB0, "Effect_MaterialPropertySetter.GGOFFDKMJAG offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
