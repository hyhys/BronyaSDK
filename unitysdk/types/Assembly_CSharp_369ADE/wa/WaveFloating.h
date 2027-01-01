#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define WAVEFLOATING_CTOR_OFFSET UNITYSDK_OFFSET(0xFEE59C0)
#define WAVEFLOATING_GETTICKLODTEMPLATENAME_OFFSET UNITYSDK_OFFSET(0xFEE5970)

namespace offsets {
struct WaveFloating_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49362u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_childrenRenders = 0x30u;
    static constexpr ::std::size_t kField_proxyObject = 0x38u;
    static constexpr ::std::size_t kField_bufferId = 0x40u;
    static constexpr ::std::size_t kField_clonedMeshed = 0x48u;
    static constexpr ::std::size_t kField_clonedMaterials = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFEE59C0u;
    static constexpr ::std::uintptr_t kRva_GetTickLodTemplateName = 0xFEE5970u;
    static constexpr int kSlot_GetTickLodTemplateName = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WaveFloating_TypeDefinitionIndex = 49362u;
#pragma pack(push, 1)
class WaveFloating : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::Il2CppList<::UnityEngine::MeshRenderer*>* childrenRenders; // 0x30
    ::WaveFloatingProxy* proxyObject; // 0x38
    ::System::Int32 bufferId; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::Il2CppList<::UnityEngine::Mesh*>* clonedMeshed; // 0x48
    ::Il2CppList<::UnityEngine::Material*>* clonedMaterials; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFEE59C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || WAVEFLOATING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + WAVEFLOATING_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTickLodTemplateName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTickLodTemplateName { static constexpr ::std::uintptr_t rva = 0xFEE5970u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetTickLodTemplateName"; using Fn = Fn_GetTickLodTemplateName; };
    ::System::String* GetTickLodTemplateName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || WAVEFLOATING_GETTICKLODTEMPLATENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + WAVEFLOATING_GETTICKLODTEMPLATENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetTickLodTemplateName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WaveFloating) == 0x58, "WaveFloating size mismatch");
static_assert(offsetof(WaveFloating, childrenRenders) == 0x30, "WaveFloating.childrenRenders offset mismatch");
static_assert(offsetof(WaveFloating, proxyObject) == 0x38, "WaveFloating.proxyObject offset mismatch");
static_assert(offsetof(WaveFloating, bufferId) == 0x40, "WaveFloating.bufferId offset mismatch");
static_assert(offsetof(WaveFloating, clonedMeshed) == 0x48, "WaveFloating.clonedMeshed offset mismatch");
static_assert(offsetof(WaveFloating, clonedMaterials) == 0x50, "WaveFloating.clonedMaterials offset mismatch");
UNITYSDK_DIAG_POP
