#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ma/MaterialReplacerBase.h"

#define RPG_CLIENT_LEVELNPCMATERIALREPLACER_CTOR_OFFSET UNITYSDK_OFFSET(0xE76C640)
#define RPG_CLIENT_LEVELNPCMATERIALREPLACER_CHANGENPCMATERIAL_OFFSET UNITYSDK_OFFSET(0xE76C3F0)
#define RPG_CLIENT_LEVELNPCMATERIALREPLACER_REPLACEMATERIAL_OFFSET UNITYSDK_OFFSET(0xE76C440)
#define RPG_CLIENT_LEVELNPCMATERIALREPLACER_NBGHCNNLKPD_OFFSET UNITYSDK_OFFSET(0xE76C5A0)

namespace RPG::Client {
namespace offsets {
struct LevelNpcMaterialReplacer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72197u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NPCID = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE76C640u;
    static constexpr ::std::uintptr_t kRva_ChangeNpcMaterial = 0xE76C3F0u;
    static constexpr ::std::uintptr_t kRva_ReplaceMaterial = 0xE76C440u;
    static constexpr int kSlot_ReplaceMaterial = 4;
    static constexpr ::std::uintptr_t kRva_NBGHCNNLKPD = 0xE76C5A0u;
    static constexpr int kSlot_NBGHCNNLKPD = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelNpcMaterialReplacer_TypeDefinitionIndex = 72197u;
#pragma pack(push, 1)
class LevelNpcMaterialReplacer : public ::RPG::Client::MaterialReplacerBase {
public:
    ::System::UInt32 NPCID; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE76C640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LEVELNPCMATERIALREPLACER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LEVELNPCMATERIALREPLACER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ChangeNpcMaterial = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ChangeNpcMaterial { static constexpr ::std::uintptr_t rva = 0xE76C3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ChangeNpcMaterial"; using Fn = Fn_ChangeNpcMaterial; };
    ::System::Void ChangeNpcMaterial(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LEVELNPCMATERIALREPLACER_CHANGENPCMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LEVELNPCMATERIALREPLACER_CHANGENPCMATERIAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReplaceMaterial = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReplaceMaterial { static constexpr ::std::uintptr_t rva = 0xE76C440u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ReplaceMaterial"; using Fn = Fn_ReplaceMaterial; };
    ::System::Void ReplaceMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LEVELNPCMATERIALREPLACER_REPLACEMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LEVELNPCMATERIALREPLACER_REPLACEMATERIAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ReplaceMaterial() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_NBGHCNNLKPD = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_NBGHCNNLKPD { static constexpr ::std::uintptr_t rva = 0xE76C5A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "NBGHCNNLKPD"; using Fn = Fn_NBGHCNNLKPD; };
    ::Il2CppObject* NBGHCNNLKPD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LEVELNPCMATERIALREPLACER_NBGHCNNLKPD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LEVELNPCMATERIALREPLACER_NBGHCNNLKPD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_NBGHCNNLKPD() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelNpcMaterialReplacer) == 0x30, "LevelNpcMaterialReplacer size mismatch");
static_assert(offsetof(LevelNpcMaterialReplacer, NPCID) == 0x28, "LevelNpcMaterialReplacer.NPCID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
