#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CAKERACEUI3DUTILS_CTOR_OFFSET UNITYSDK_OFFSET(0xDBC64C0)
#define RPG_CLIENT_CAKERACEUI3DUTILS_CREATE_OFFSET UNITYSDK_OFFSET(0xDBBE200)
#define RPG_CLIENT_CAKERACEUI3DUTILS_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDBBE6E0)
#define RPG_CLIENT_CAKERACEUI3DUTILS_CHANGECATMATERIAL_OFFSET UNITYSDK_OFFSET(0xDBC64F0)

namespace RPG::Client {
namespace offsets {
struct CakeRaceUI3DUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65634u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AssetLoader = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBC64C0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDBBE200u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDBBE6E0u;
    static constexpr ::std::uintptr_t kRva_ChangeCatMaterial = 0xDBC64F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceUI3DUtils_TypeDefinitionIndex = 65634u;
#pragma pack(push, 1)
class CakeRaceUI3DUtils : public ::Il2CppObject {
public:
    ::HEAIEBHLCMJ* m_AssetLoader; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBC64C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEUI3DUTILS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEUI3DUTILS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::CakeRaceUI3DUtils* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDBBE200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::CakeRaceUI3DUtils* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEUI3DUTILS_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRaceUI3DUtils* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEUI3DUTILS_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDBBE6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEUI3DUTILS_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEUI3DUTILS_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ChangeCatMaterial = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::String*, const ::MethodInfo*);
    struct Hook_ChangeCatMaterial { static constexpr ::std::uintptr_t rva = 0xDBC64F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ChangeCatMaterial"; using Fn = Fn_ChangeCatMaterial; };
    ::System::Void ChangeCatMaterial(::UnityEngine::GameObject* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEUI3DUTILS_CHANGECATMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEUI3DUTILS_CHANGECATMATERIAL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceUI3DUtils) == 0x18, "CakeRaceUI3DUtils size mismatch");
static_assert(offsetof(CakeRaceUI3DUtils, m_AssetLoader) == 0x10, "CakeRaceUI3DUtils.m_AssetLoader offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
