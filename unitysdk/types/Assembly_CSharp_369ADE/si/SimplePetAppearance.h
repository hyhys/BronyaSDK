#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PET_SIMPLEPETAPPEARANCE_CTOR_OFFSET UNITYSDK_OFFSET(0xEED00F0)
#define RPG_CLIENT_PET_SIMPLEPETAPPEARANCE_GET_SUMMONUNITID_OFFSET UNITYSDK_OFFSET(0xEED0140)
#define RPG_CLIENT_PET_SIMPLEPETAPPEARANCE_GET_UI3DMODELPATH_OFFSET UNITYSDK_OFFSET(0xEED0150)
#define RPG_CLIENT_PET_SIMPLEPETAPPEARANCE_GET_UI3DMODELOFFSET_OFFSET UNITYSDK_OFFSET(0xEED0160)
#define RPG_CLIENT_PET_SIMPLEPETAPPEARANCE_GET_UI3DMODELHEADOFFSET_OFFSET UNITYSDK_OFFSET(0xEED0180)
#define RPG_CLIENT_PET_SIMPLEPETAPPEARANCE_GET_UI3DMANIKINJSONPATH_OFFSET UNITYSDK_OFFSET(0xEED01A0)
#define RPG_CLIENT_PET_SIMPLEPETAPPEARANCE_GET_UI3DIDLESHOW_OFFSET UNITYSDK_OFFSET(0xEED01B0)
#define RPG_CLIENT_PET_SIMPLEPETAPPEARANCE_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xEED01C0)
#define RPG_CLIENT_PET_SIMPLEPETAPPEARANCE_GET_FIGUREPATH_OFFSET UNITYSDK_OFFSET(0xEED01D0)

namespace RPG::Client::Pet {
namespace offsets {
struct SimplePetAppearance_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79290u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UI3DIdleShow_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_UI3DManikinJsonPath_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_UI3DModelPath_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_IconPath_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_FigurePath_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_SummonUnitId_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_UI3DModelOffset_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_UI3DModelHeadOffset_k_u_BackingField = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEED00F0u;
    static constexpr ::std::uintptr_t kRva_get_SummonUnitId = 0xEED0140u;
    static constexpr int kSlot_get_SummonUnitId = 4;
    static constexpr ::std::uintptr_t kRva_get_UI3DModelPath = 0xEED0150u;
    static constexpr int kSlot_get_UI3DModelPath = 5;
    static constexpr ::std::uintptr_t kRva_get_UI3DModelOffset = 0xEED0160u;
    static constexpr int kSlot_get_UI3DModelOffset = 6;
    static constexpr ::std::uintptr_t kRva_get_UI3DModelHeadOffset = 0xEED0180u;
    static constexpr int kSlot_get_UI3DModelHeadOffset = 7;
    static constexpr ::std::uintptr_t kRva_get_UI3DManikinJsonPath = 0xEED01A0u;
    static constexpr int kSlot_get_UI3DManikinJsonPath = 8;
    static constexpr ::std::uintptr_t kRva_get_UI3DIdleShow = 0xEED01B0u;
    static constexpr int kSlot_get_UI3DIdleShow = 9;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xEED01C0u;
    static constexpr int kSlot_get_IconPath = 10;
    static constexpr ::std::uintptr_t kRva_get_FigurePath = 0xEED01D0u;
    static constexpr int kSlot_get_FigurePath = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SimplePetAppearance_TypeDefinitionIndex = 79290u;
#pragma pack(push, 1)
class SimplePetAppearance : public ::Il2CppObject {
public:
    ::System::String* m_UI3DIdleShow_k_u_BackingField; // 0x10
    ::System::String* m_UI3DManikinJsonPath_k_u_BackingField; // 0x18
    ::System::String* m_UI3DModelPath_k_u_BackingField; // 0x20
    ::System::String* m_IconPath_k_u_BackingField; // 0x28
    ::System::String* m_FigurePath_k_u_BackingField; // 0x30
    ::System::UInt32 m_SummonUnitId_k_u_BackingField; // 0x38
    ::UnityEngine::Vector3 m_UI3DModelOffset_k_u_BackingField; // 0x3C
    ::UnityEngine::Vector3 m_UI3DModelHeadOffset_k_u_BackingField; // 0x48
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::String*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEED00F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::String* a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Vector3 a4, ::System::String* a5, ::System::String* a6, ::System::String* a7, ::System::String* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_SIMPLEPETAPPEARANCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::String*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_SIMPLEPETAPPEARANCE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_get_SummonUnitId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SummonUnitId { static constexpr ::std::uintptr_t rva = 0xEED0140u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_SummonUnitId"; using Fn = Fn_get_SummonUnitId; };
    ::System::UInt32 get_SummonUnitId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_SIMPLEPETAPPEARANCE_GET_SUMMONUNITID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_SIMPLEPETAPPEARANCE_GET_SUMMONUNITID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_SummonUnitId() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_UI3DModelPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UI3DModelPath { static constexpr ::std::uintptr_t rva = 0xEED0150u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_UI3DModelPath"; using Fn = Fn_get_UI3DModelPath; };
    ::System::String* get_UI3DModelPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_SIMPLEPETAPPEARANCE_GET_UI3DMODELPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_SIMPLEPETAPPEARANCE_GET_UI3DMODELPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_UI3DModelPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_UI3DModelOffset = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UI3DModelOffset { static constexpr ::std::uintptr_t rva = 0xEED0160u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_UI3DModelOffset"; using Fn = Fn_get_UI3DModelOffset; };
    ::UnityEngine::Vector3 get_UI3DModelOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_SIMPLEPETAPPEARANCE_GET_UI3DMODELOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_SIMPLEPETAPPEARANCE_GET_UI3DMODELOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_get_UI3DModelOffset() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_UI3DModelHeadOffset = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UI3DModelHeadOffset { static constexpr ::std::uintptr_t rva = 0xEED0180u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_UI3DModelHeadOffset"; using Fn = Fn_get_UI3DModelHeadOffset; };
    ::UnityEngine::Vector3 get_UI3DModelHeadOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_SIMPLEPETAPPEARANCE_GET_UI3DMODELHEADOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_SIMPLEPETAPPEARANCE_GET_UI3DMODELHEADOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_get_UI3DModelHeadOffset() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_UI3DManikinJsonPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UI3DManikinJsonPath { static constexpr ::std::uintptr_t rva = 0xEED01A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_UI3DManikinJsonPath"; using Fn = Fn_get_UI3DManikinJsonPath; };
    ::System::String* get_UI3DManikinJsonPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_SIMPLEPETAPPEARANCE_GET_UI3DMANIKINJSONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_SIMPLEPETAPPEARANCE_GET_UI3DMANIKINJSONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_UI3DManikinJsonPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_UI3DIdleShow = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UI3DIdleShow { static constexpr ::std::uintptr_t rva = 0xEED01B0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_UI3DIdleShow"; using Fn = Fn_get_UI3DIdleShow; };
    ::System::String* get_UI3DIdleShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_SIMPLEPETAPPEARANCE_GET_UI3DIDLESHOW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_SIMPLEPETAPPEARANCE_GET_UI3DIDLESHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_UI3DIdleShow() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xEED01C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_SIMPLEPETAPPEARANCE_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_SIMPLEPETAPPEARANCE_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_IconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_FigurePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FigurePath { static constexpr ::std::uintptr_t rva = 0xEED01D0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_FigurePath"; using Fn = Fn_get_FigurePath; };
    ::System::String* get_FigurePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_SIMPLEPETAPPEARANCE_GET_FIGUREPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_SIMPLEPETAPPEARANCE_GET_FIGUREPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_FigurePath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SimplePetAppearance) == 0x58, "SimplePetAppearance size mismatch");
static_assert(offsetof(SimplePetAppearance, m_UI3DIdleShow_k_u_BackingField) == 0x10, "SimplePetAppearance.m_UI3DIdleShow_k_u_BackingField offset mismatch");
static_assert(offsetof(SimplePetAppearance, m_UI3DManikinJsonPath_k_u_BackingField) == 0x18, "SimplePetAppearance.m_UI3DManikinJsonPath_k_u_BackingField offset mismatch");
static_assert(offsetof(SimplePetAppearance, m_UI3DModelPath_k_u_BackingField) == 0x20, "SimplePetAppearance.m_UI3DModelPath_k_u_BackingField offset mismatch");
static_assert(offsetof(SimplePetAppearance, m_IconPath_k_u_BackingField) == 0x28, "SimplePetAppearance.m_IconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(SimplePetAppearance, m_FigurePath_k_u_BackingField) == 0x30, "SimplePetAppearance.m_FigurePath_k_u_BackingField offset mismatch");
static_assert(offsetof(SimplePetAppearance, m_SummonUnitId_k_u_BackingField) == 0x38, "SimplePetAppearance.m_SummonUnitId_k_u_BackingField offset mismatch");
static_assert(offsetof(SimplePetAppearance, m_UI3DModelOffset_k_u_BackingField) == 0x3C, "SimplePetAppearance.m_UI3DModelOffset_k_u_BackingField offset mismatch");
static_assert(offsetof(SimplePetAppearance, m_UI3DModelHeadOffset_k_u_BackingField) == 0x48, "SimplePetAppearance.m_UI3DModelHeadOffset_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Pet
