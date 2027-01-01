#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TSCRENDERERMATERIALREFDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF63BBA0)
#define RPG_CLIENT_TSCRENDERERMATERIALREFDATA_ABEEPLFANAF_OFFSET UNITYSDK_OFFSET(0xF63BC80)
#define RPG_CLIENT_TSCRENDERERMATERIALREFDATA_AHGNCDFAFBM_OFFSET UNITYSDK_OFFSET(0xF63BFF0)
#define RPG_CLIENT_TSCRENDERERMATERIALREFDATA_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0xF63BF90)

namespace RPG::Client {
namespace offsets {
struct TSCRendererMaterialRefData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73387u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetRenderer = 0x10u;
    static constexpr ::std::size_t kField_TargetMaterailID = 0x18u;
    static constexpr ::std::size_t kField_MatPath = 0x20u;
    static constexpr ::std::size_t kField_m_MatRes = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF63BBA0u;
    static constexpr ::std::uintptr_t kRva_ABEEPLFANAF = 0xF63BC80u;
    static constexpr ::std::uintptr_t kRva_AHGNCDFAFBM = 0xF63BFF0u;
    static constexpr ::std::uintptr_t kRva_ABKBOGIGAEH = 0xF63BF90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TSCRendererMaterialRefData_TypeDefinitionIndex = 73387u;
#pragma pack(push, 1)
class TSCRendererMaterialRefData : public ::Il2CppObject {
public:
    ::UnityEngine::MeshRenderer* TargetRenderer; // 0x10
    ::System::Int32 TargetMaterailID; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::String* MatPath; // 0x20
    ::UnityEngine::Material* m_MatRes; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::MeshRenderer*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF63BBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::MeshRenderer* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TSCRENDERERMATERIALREFDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::MeshRenderer*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TSCRENDERERMATERIALREFDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ABEEPLFANAF = ::System::Void (*)(void*, ::Il2CppList<::System::String*>**, ::Il2CppList<::Il2CppObject*>**, const ::MethodInfo*);
    struct Hook_ABEEPLFANAF { static constexpr ::std::uintptr_t rva = 0xF63BC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABEEPLFANAF"; using Fn = Fn_ABEEPLFANAF; };
    ::System::Void ABEEPLFANAF(::Il2CppList<::System::String*>** a1, ::Il2CppList<::Il2CppObject*>** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TSCRENDERERMATERIALREFDATA_ABEEPLFANAF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::String*>**, ::Il2CppList<::Il2CppObject*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TSCRENDERERMATERIALREFDATA_ABEEPLFANAF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AHGNCDFAFBM = ::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_AHGNCDFAFBM { static constexpr ::std::uintptr_t rva = 0xF63BFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHGNCDFAFBM"; using Fn = Fn_AHGNCDFAFBM; };
    ::System::Void AHGNCDFAFBM(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TSCRENDERERMATERIALREFDATA_AHGNCDFAFBM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TSCRENDERERMATERIALREFDATA_AHGNCDFAFBM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ABKBOGIGAEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ABKBOGIGAEH { static constexpr ::std::uintptr_t rva = 0xF63BF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABKBOGIGAEH"; using Fn = Fn_ABKBOGIGAEH; };
    ::System::Void ABKBOGIGAEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TSCRENDERERMATERIALREFDATA_ABKBOGIGAEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TSCRENDERERMATERIALREFDATA_ABKBOGIGAEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TSCRendererMaterialRefData) == 0x30, "TSCRendererMaterialRefData size mismatch");
static_assert(offsetof(TSCRendererMaterialRefData, TargetRenderer) == 0x10, "TSCRendererMaterialRefData.TargetRenderer offset mismatch");
static_assert(offsetof(TSCRendererMaterialRefData, TargetMaterailID) == 0x18, "TSCRendererMaterialRefData.TargetMaterailID offset mismatch");
static_assert(offsetof(TSCRendererMaterialRefData, MatPath) == 0x20, "TSCRendererMaterialRefData.MatPath offset mismatch");
static_assert(offsetof(TSCRendererMaterialRefData, m_MatRes) == 0x28, "TSCRendererMaterialRefData.m_MatRes offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
