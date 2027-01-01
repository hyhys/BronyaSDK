#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define RPG_EDITOR_SHADERPASSVARIENTCOLLECTION_CTOR_OFFSET UNITYSDK_OFFSET(0xF9614B0)
#define RPG_EDITOR_SHADERPASSVARIENTCOLLECTION_CCTOR_OFFSET UNITYSDK_OFFSET(0xF963280)
#define RPG_EDITOR_SHADERPASSVARIENTCOLLECTION_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xF961550)
#define RPG_EDITOR_SHADERPASSVARIENTCOLLECTION_KHKMKKNMPDI_OFFSET UNITYSDK_OFFSET(0xF961650)
#define RPG_EDITOR_SHADERPASSVARIENTCOLLECTION_AOMFLPOJANN_OFFSET UNITYSDK_OFFSET(0xF961C10)
#define RPG_EDITOR_SHADERPASSVARIENTCOLLECTION_OEMJPHNJACI_OFFSET UNITYSDK_OFFSET(0xF961A30)
#define RPG_EDITOR_SHADERPASSVARIENTCOLLECTION_GOENDEDEEHI_OFFSET UNITYSDK_OFFSET(0xF961FE0)
#define RPG_EDITOR_SHADERPASSVARIENTCOLLECTION_BLPGBAIOKDN_OFFSET UNITYSDK_OFFSET(0xF9621B0)
#define RPG_EDITOR_SHADERPASSVARIENTCOLLECTION_LPAMMNFHDDK_OFFSET UNITYSDK_OFFSET(0xF962410)
#define RPG_EDITOR_SHADERPASSVARIENTCOLLECTION_DKFNMIKIGKL_OFFSET UNITYSDK_OFFSET(0xF962760)
#define RPG_EDITOR_SHADERPASSVARIENTCOLLECTION_CCEHOPKEOFM_OFFSET UNITYSDK_OFFSET(0xF9628E0)
#define RPG_EDITOR_SHADERPASSVARIENTCOLLECTION_BCOFNKCHOHG_OFFSET UNITYSDK_OFFSET(0xF962EF0)

namespace RPG::Editor {
namespace offsets {
struct ShaderPassVarientCollection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54225u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SPVCs = 0x18u;
    static constexpr ::std::size_t kField_m_SPVCollection = 0x20u;
    static constexpr ::std::uint32_t kStatic_m_NoRuntimePassName = 0x4EA30u;
    static constexpr ::std::uint32_t kStatic_m_AssetPath = 0x4EA38u;
    static constexpr ::std::uint32_t kStatic_m_Asset = 0x4EA40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF9614B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF963280u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xF961550u;
    static constexpr ::std::uintptr_t kRva_KHKMKKNMPDI = 0xF961650u;
    static constexpr ::std::uintptr_t kRva_AOMFLPOJANN = 0xF961C10u;
    static constexpr ::std::uintptr_t kRva_OEMJPHNJACI = 0xF961A30u;
    static constexpr ::std::uintptr_t kRva_GOENDEDEEHI = 0xF961FE0u;
    static constexpr ::std::uintptr_t kRva_BLPGBAIOKDN = 0xF9621B0u;
    static constexpr ::std::uintptr_t kRva_LPAMMNFHDDK = 0xF962410u;
    static constexpr ::std::uintptr_t kRva_DKFNMIKIGKL = 0xF962760u;
    static constexpr ::std::uintptr_t kRva_CCEHOPKEOFM = 0xF9628E0u;
    static constexpr ::std::uintptr_t kRva_BCOFNKCHOHG = 0xF962EF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShaderPassVarientCollection_TypeDefinitionIndex = 54225u;
#pragma pack(push, 1)
class ShaderPassVarientCollection : public ::UnityEngine::ScriptableObject {
public:
    using SPVC = ::RPG::Editor::ShaderPassVarientCollection__SPVC;
    ::Il2CppList<::RPG::Editor::ShaderPassVarientCollection__SPVC*>* SPVCs; // 0x18
    ::Il2CppDictionary<::System::String*, ::Il2CppList<::System::String*>*>* m_SPVCollection; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_m_NoRuntimePassName() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(ShaderPassVarientCollection_TypeDefinitionIndex, 0x4EA30u));
    }
    [[nodiscard]] static ::System::String** StaticGet_m_AssetPath() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(ShaderPassVarientCollection_TypeDefinitionIndex, 0x4EA38u));
    }
    [[nodiscard]] static ::RPG::Editor::ShaderPassVarientCollection** StaticGet_m_Asset() noexcept {
        return reinterpret_cast<::RPG::Editor::ShaderPassVarientCollection**>(::Il2CppClass::GetStaticFieldFromIndex(ShaderPassVarientCollection_TypeDefinitionIndex, 0x4EA40u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF9614B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_SHADERPASSVARIENTCOLLECTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_SHADERPASSVARIENTCOLLECTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF963280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_SHADERPASSVARIENTCOLLECTION_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_SHADERPASSVARIENTCOLLECTION_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xF961550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_SHADERPASSVARIENTCOLLECTION_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_SHADERPASSVARIENTCOLLECTION_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHKMKKNMPDI = ::Il2CppObject* (*)(::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_KHKMKKNMPDI { static constexpr ::std::uintptr_t rva = 0xF961650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHKMKKNMPDI"; using Fn = Fn_KHKMKKNMPDI; };
    static ::Il2CppObject* KHKMKKNMPDI(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_SHADERPASSVARIENTCOLLECTION_KHKMKKNMPDI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_SHADERPASSVARIENTCOLLECTION_KHKMKKNMPDI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AOMFLPOJANN = ::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_AOMFLPOJANN { static constexpr ::std::uintptr_t rva = 0xF961C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOMFLPOJANN"; using Fn = Fn_AOMFLPOJANN; };
    ::System::Void AOMFLPOJANN(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_SHADERPASSVARIENTCOLLECTION_AOMFLPOJANN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_SHADERPASSVARIENTCOLLECTION_AOMFLPOJANN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OEMJPHNJACI = ::Il2CppList<::System::String*>* (*)(::UnityEngine::Shader*, ::System::String*, const ::MethodInfo*);
    struct Hook_OEMJPHNJACI { static constexpr ::std::uintptr_t rva = 0xF961A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEMJPHNJACI"; using Fn = Fn_OEMJPHNJACI; };
    static ::Il2CppList<::System::String*>* OEMJPHNJACI(::UnityEngine::Shader* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_SHADERPASSVARIENTCOLLECTION_OEMJPHNJACI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::String*>* (*)(::UnityEngine::Shader*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_SHADERPASSVARIENTCOLLECTION_OEMJPHNJACI_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GOENDEDEEHI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GOENDEDEEHI { static constexpr ::std::uintptr_t rva = 0xF961FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOENDEDEEHI"; using Fn = Fn_GOENDEDEEHI; };
    ::System::Void GOENDEDEEHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_SHADERPASSVARIENTCOLLECTION_GOENDEDEEHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_SHADERPASSVARIENTCOLLECTION_GOENDEDEEHI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BLPGBAIOKDN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BLPGBAIOKDN { static constexpr ::std::uintptr_t rva = 0xF9621B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLPGBAIOKDN"; using Fn = Fn_BLPGBAIOKDN; };
    ::System::Void BLPGBAIOKDN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_SHADERPASSVARIENTCOLLECTION_BLPGBAIOKDN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_SHADERPASSVARIENTCOLLECTION_BLPGBAIOKDN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LPAMMNFHDDK = ::Il2CppList<::Il2CppList<::System::String*>*>* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LPAMMNFHDDK { static constexpr ::std::uintptr_t rva = 0xF962410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPAMMNFHDDK"; using Fn = Fn_LPAMMNFHDDK; };
    ::Il2CppList<::Il2CppList<::System::String*>*>* LPAMMNFHDDK(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_SHADERPASSVARIENTCOLLECTION_LPAMMNFHDDK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Il2CppList<::System::String*>*>* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_SHADERPASSVARIENTCOLLECTION_LPAMMNFHDDK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DKFNMIKIGKL = ::Il2CppList<::Il2CppList<::System::String*>*>* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_DKFNMIKIGKL { static constexpr ::std::uintptr_t rva = 0xF962760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKFNMIKIGKL"; using Fn = Fn_DKFNMIKIGKL; };
    static ::Il2CppList<::Il2CppList<::System::String*>*>* DKFNMIKIGKL(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_SHADERPASSVARIENTCOLLECTION_DKFNMIKIGKL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Il2CppList<::System::String*>*>* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_SHADERPASSVARIENTCOLLECTION_DKFNMIKIGKL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CCEHOPKEOFM = ::Il2CppList<::System::String*>* (*)(::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_CCEHOPKEOFM { static constexpr ::std::uintptr_t rva = 0xF9628E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCEHOPKEOFM"; using Fn = Fn_CCEHOPKEOFM; };
    static ::Il2CppList<::System::String*>* CCEHOPKEOFM(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_SHADERPASSVARIENTCOLLECTION_CCEHOPKEOFM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::String*>* (*)(::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_SHADERPASSVARIENTCOLLECTION_CCEHOPKEOFM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BCOFNKCHOHG = ::System::Boolean (*)(::Il2CppArray<::System::String*>*, ::UnityEngine::Shader*, ::UnityEngine::ShaderVariantCollection*, const ::MethodInfo*);
    struct Hook_BCOFNKCHOHG { static constexpr ::std::uintptr_t rva = 0xF962EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCOFNKCHOHG"; using Fn = Fn_BCOFNKCHOHG; };
    static ::System::Boolean BCOFNKCHOHG(::Il2CppArray<::System::String*>* a1, ::UnityEngine::Shader* a2, ::UnityEngine::ShaderVariantCollection* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_SHADERPASSVARIENTCOLLECTION_BCOFNKCHOHG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::System::String*>*, ::UnityEngine::Shader*, ::UnityEngine::ShaderVariantCollection*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_SHADERPASSVARIENTCOLLECTION_BCOFNKCHOHG_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShaderPassVarientCollection) == 0x28, "ShaderPassVarientCollection size mismatch");
static_assert(offsetof(ShaderPassVarientCollection, SPVCs) == 0x18, "ShaderPassVarientCollection.SPVCs offset mismatch");
static_assert(offsetof(ShaderPassVarientCollection, m_SPVCollection) == 0x20, "ShaderPassVarientCollection.m_SPVCollection offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Editor
