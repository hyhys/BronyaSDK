#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/CharaEyeLight__BloomIntensityID.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_CHARAEYELIGHT_CTOR_OFFSET UNITYSDK_OFFSET(0xDC61190)
#define RPG_CLIENT_CHARAEYELIGHT_CCTOR_OFFSET UNITYSDK_OFFSET(0xDC611A0)
#define RPG_CLIENT_CHARAEYELIGHT_ONENABLE_OFFSET UNITYSDK_OFFSET(0xDC60C70)
#define RPG_CLIENT_CHARAEYELIGHT_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xDC60F20)
#define RPG_CLIENT_CHARAEYELIGHT_UPDATE_OFFSET UNITYSDK_OFFSET(0xDC60F90)
#define RPG_CLIENT_CHARAEYELIGHT_SETEYEINTENSITY_OFFSET UNITYSDK_OFFSET(0xDC5FFF0)
#define RPG_CLIENT_CHARAEYELIGHT_OELKCGHHMIG_OFFSET UNITYSDK_OFFSET(0xDC61080)
#define RPG_CLIENT_CHARAEYELIGHT_IAILJJEEKFM_OFFSET UNITYSDK_OFFSET(0xDC60FE0)

namespace RPG::Client {
namespace offsets {
struct CharaEyeLight_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73428u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EyeIntensity = 0x18u;
    static constexpr ::std::size_t kField_BloomIntensity = 0x1Cu;
    static constexpr ::std::size_t kField_Mesh = 0x20u;
    static constexpr ::std::size_t kField_UseLutProperty = 0x28u;
    static constexpr ::std::size_t kField_OBHHPLDLDBE = 0x2Cu;
    static constexpr ::std::size_t kField_EHEHFOIGPLI = 0x30u;
    static constexpr ::std::size_t kField_JAMDAALMOAL = 0x38u;
    static constexpr ::std::size_t kField_IMOHCDHKBAJ = 0x40u;
    static constexpr ::std::size_t kField_BMCPFHADPKJ = 0x48u;
    static constexpr ::std::size_t kField_FDNMFJJOJDH = 0x50u;
    static constexpr ::std::uint32_t kStatic_HJAHKIJJJGF = 0x77200u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC61190u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDC611A0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xDC60C70u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xDC60F20u;
    static constexpr ::std::uintptr_t kRva_Update = 0xDC60F90u;
    static constexpr ::std::uintptr_t kRva_SetEyeIntensity = 0xDC5FFF0u;
    static constexpr ::std::uintptr_t kRva_OELKCGHHMIG = 0xDC61080u;
    static constexpr ::std::uintptr_t kRva_IAILJJEEKFM = 0xDC60FE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharaEyeLight_TypeDefinitionIndex = 73428u;
#pragma pack(push, 1)
class CharaEyeLight : public ::UnityEngine::MonoBehaviour {
public:
    using BloomIntensityID = ::RPG::Client::CharaEyeLight__BloomIntensityID;
    ::System::Single EyeIntensity; // 0x18
    ::RPG::Client::CharaEyeLight__BloomIntensityID BloomIntensity; // 0x1C
    ::UnityEngine::GameObject* Mesh; // 0x20
    ::System::Boolean UseLutProperty; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::Single OBHHPLDLDBE; // 0x2C
    ::System::Int32 EHEHFOIGPLI; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::UnityEngine::Renderer* JAMDAALMOAL; // 0x38
    ::UnityEngine::Material* IMOHCDHKBAJ; // 0x40
    ::UnityEngine::MaterialPropertyBlock* BMCPFHADPKJ; // 0x48
    ::System::Int32 FDNMFJJOJDH; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Int32>** StaticGet_HJAHKIJJJGF() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(CharaEyeLight_TypeDefinitionIndex, 0x77200u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC61190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARAEYELIGHT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARAEYELIGHT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDC611A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARAEYELIGHT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARAEYELIGHT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xDC60C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARAEYELIGHT_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARAEYELIGHT_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xDC60F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARAEYELIGHT_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARAEYELIGHT_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xDC60F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARAEYELIGHT_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARAEYELIGHT_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetEyeIntensity = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetEyeIntensity { static constexpr ::std::uintptr_t rva = 0xDC5FFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEyeIntensity"; using Fn = Fn_SetEyeIntensity; };
    ::System::Void SetEyeIntensity(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARAEYELIGHT_SETEYEINTENSITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARAEYELIGHT_SETEYEINTENSITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OELKCGHHMIG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OELKCGHHMIG { static constexpr ::std::uintptr_t rva = 0xDC61080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OELKCGHHMIG"; using Fn = Fn_OELKCGHHMIG; };
    ::System::Void OELKCGHHMIG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARAEYELIGHT_OELKCGHHMIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARAEYELIGHT_OELKCGHHMIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IAILJJEEKFM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IAILJJEEKFM { static constexpr ::std::uintptr_t rva = 0xDC60FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAILJJEEKFM"; using Fn = Fn_IAILJJEEKFM; };
    ::System::Void IAILJJEEKFM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARAEYELIGHT_IAILJJEEKFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARAEYELIGHT_IAILJJEEKFM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharaEyeLight) == 0x58, "CharaEyeLight size mismatch");
static_assert(offsetof(CharaEyeLight, EyeIntensity) == 0x18, "CharaEyeLight.EyeIntensity offset mismatch");
static_assert(offsetof(CharaEyeLight, BloomIntensity) == 0x1C, "CharaEyeLight.BloomIntensity offset mismatch");
static_assert(offsetof(CharaEyeLight, Mesh) == 0x20, "CharaEyeLight.Mesh offset mismatch");
static_assert(offsetof(CharaEyeLight, UseLutProperty) == 0x28, "CharaEyeLight.UseLutProperty offset mismatch");
static_assert(offsetof(CharaEyeLight, OBHHPLDLDBE) == 0x2C, "CharaEyeLight.OBHHPLDLDBE offset mismatch");
static_assert(offsetof(CharaEyeLight, EHEHFOIGPLI) == 0x30, "CharaEyeLight.EHEHFOIGPLI offset mismatch");
static_assert(offsetof(CharaEyeLight, JAMDAALMOAL) == 0x38, "CharaEyeLight.JAMDAALMOAL offset mismatch");
static_assert(offsetof(CharaEyeLight, IMOHCDHKBAJ) == 0x40, "CharaEyeLight.IMOHCDHKBAJ offset mismatch");
static_assert(offsetof(CharaEyeLight, BMCPFHADPKJ) == 0x48, "CharaEyeLight.BMCPFHADPKJ offset mismatch");
static_assert(offsetof(CharaEyeLight, FDNMFJJOJDH) == 0x50, "CharaEyeLight.FDNMFJJOJDH offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
