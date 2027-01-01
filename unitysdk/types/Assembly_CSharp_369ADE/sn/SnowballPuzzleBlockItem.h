#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/sn/SnowballPuzzleBlockType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"

#define RPG_CLIENT_PROP_SNOWBALLPUZZLEBLOCKITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xF1D02A0)
#define RPG_CLIENT_PROP_SNOWBALLPUZZLEBLOCKITEM_CCTOR_OFFSET UNITYSDK_OFFSET(0xF1D02B0)
#define RPG_CLIENT_PROP_SNOWBALLPUZZLEBLOCKITEM_LCEOIMNJOLC_OFFSET UNITYSDK_OFFSET(0xF1CFE10)
#define RPG_CLIENT_PROP_SNOWBALLPUZZLEBLOCKITEM_SNOWBALLSETSIZE_OFFSET UNITYSDK_OFFSET(0xF1CFFA0)
#define RPG_CLIENT_PROP_SNOWBALLPUZZLEBLOCKITEM_SETDYNAMICGRIDUSE_OFFSET UNITYSDK_OFFSET(0xF1D0050)
#define RPG_CLIENT_PROP_SNOWBALLPUZZLEBLOCKITEM_SETDESTINATIONSTATE_OFFSET UNITYSDK_OFFSET(0xF1D0110)
#define RPG_CLIENT_PROP_SNOWBALLPUZZLEBLOCKITEM_RESETDESTINATIONSTATE_OFFSET UNITYSDK_OFFSET(0xF1D01D0)
#define RPG_CLIENT_PROP_SNOWBALLPUZZLEBLOCKITEM_GET_ISDESTINATION_OFFSET UNITYSDK_OFFSET(0xF1D0280)
#define RPG_CLIENT_PROP_SNOWBALLPUZZLEBLOCKITEM_GET_ISSNOWBALL_OFFSET UNITYSDK_OFFSET(0xF1D0290)

namespace RPG::Client::Prop {
namespace offsets {
struct SnowballPuzzleBlockItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83540u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Position = 0x18u;
    static constexpr ::std::size_t kField_BlockType = 0x20u;
    static constexpr ::std::size_t kField_AnimObject = 0x28u;
    static constexpr ::std::size_t kField_DestinationSizeRequire = 0x30u;
    static constexpr ::std::size_t kField_SnowballInitSize = 0x34u;
    static constexpr ::std::size_t kField_APPGGMLEPLN = 0x38u;
    static constexpr ::std::uint32_t kStatic_JPEGMAOLGHL = 0x13AB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF1D02A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF1D02B0u;
    static constexpr ::std::uintptr_t kRva_LCEOIMNJOLC = 0xF1CFE10u;
    static constexpr ::std::uintptr_t kRva_SnowballSetSize = 0xF1CFFA0u;
    static constexpr ::std::uintptr_t kRva_SetDynamicGridUse = 0xF1D0050u;
    static constexpr ::std::uintptr_t kRva_SetDestinationState = 0xF1D0110u;
    static constexpr ::std::uintptr_t kRva_ResetDestinationState = 0xF1D01D0u;
    static constexpr ::std::uintptr_t kRva_get_IsDestination = 0xF1D0280u;
    static constexpr ::std::uintptr_t kRva_get_IsSnowball = 0xF1D0290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SnowballPuzzleBlockItem_TypeDefinitionIndex = 83540u;
#pragma pack(push, 1)
class SnowballPuzzleBlockItem : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Vector2Int Position; // 0x18
    ::RPG::Client::Prop::SnowballPuzzleBlockType BlockType; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::UnityEngine::GameObject* AnimObject; // 0x28
    ::System::Int32 DestinationSizeRequire; // 0x30
    ::System::Int32 SnowballInitSize; // 0x34
    ::UnityEngine::Animator* APPGGMLEPLN; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_JPEGMAOLGHL() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(SnowballPuzzleBlockItem_TypeDefinitionIndex, 0x13AB0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF1D02A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_SNOWBALLPUZZLEBLOCKITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_SNOWBALLPUZZLEBLOCKITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF1D02B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_SNOWBALLPUZZLEBLOCKITEM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_SNOWBALLPUZZLEBLOCKITEM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LCEOIMNJOLC = ::UnityEngine::Animator* (*)(void*, const ::MethodInfo*);
    struct Hook_LCEOIMNJOLC { static constexpr ::std::uintptr_t rva = 0xF1CFE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCEOIMNJOLC"; using Fn = Fn_LCEOIMNJOLC; };
    ::UnityEngine::Animator* LCEOIMNJOLC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_SNOWBALLPUZZLEBLOCKITEM_LCEOIMNJOLC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Animator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_SNOWBALLPUZZLEBLOCKITEM_LCEOIMNJOLC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SnowballSetSize = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SnowballSetSize { static constexpr ::std::uintptr_t rva = 0xF1CFFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SnowballSetSize"; using Fn = Fn_SnowballSetSize; };
    ::System::Void SnowballSetSize(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_SNOWBALLPUZZLEBLOCKITEM_SNOWBALLSETSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_SNOWBALLPUZZLEBLOCKITEM_SNOWBALLSETSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetDynamicGridUse = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetDynamicGridUse { static constexpr ::std::uintptr_t rva = 0xF1D0050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDynamicGridUse"; using Fn = Fn_SetDynamicGridUse; };
    ::System::Void SetDynamicGridUse(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_SNOWBALLPUZZLEBLOCKITEM_SETDYNAMICGRIDUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_SNOWBALLPUZZLEBLOCKITEM_SETDYNAMICGRIDUSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetDestinationState = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetDestinationState { static constexpr ::std::uintptr_t rva = 0xF1D0110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDestinationState"; using Fn = Fn_SetDestinationState; };
    ::System::Void SetDestinationState(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_SNOWBALLPUZZLEBLOCKITEM_SETDESTINATIONSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_SNOWBALLPUZZLEBLOCKITEM_SETDESTINATIONSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetDestinationState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetDestinationState { static constexpr ::std::uintptr_t rva = 0xF1D01D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetDestinationState"; using Fn = Fn_ResetDestinationState; };
    ::System::Void ResetDestinationState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_SNOWBALLPUZZLEBLOCKITEM_RESETDESTINATIONSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_SNOWBALLPUZZLEBLOCKITEM_RESETDESTINATIONSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsDestination = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDestination { static constexpr ::std::uintptr_t rva = 0xF1D0280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDestination"; using Fn = Fn_get_IsDestination; };
    ::System::Boolean get_IsDestination(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_SNOWBALLPUZZLEBLOCKITEM_GET_ISDESTINATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_SNOWBALLPUZZLEBLOCKITEM_GET_ISDESTINATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSnowball = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSnowball { static constexpr ::std::uintptr_t rva = 0xF1D0290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSnowball"; using Fn = Fn_get_IsSnowball; };
    ::System::Boolean get_IsSnowball(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_SNOWBALLPUZZLEBLOCKITEM_GET_ISSNOWBALL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_SNOWBALLPUZZLEBLOCKITEM_GET_ISSNOWBALL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SnowballPuzzleBlockItem) == 0x40, "SnowballPuzzleBlockItem size mismatch");
static_assert(offsetof(SnowballPuzzleBlockItem, Position) == 0x18, "SnowballPuzzleBlockItem.Position offset mismatch");
static_assert(offsetof(SnowballPuzzleBlockItem, BlockType) == 0x20, "SnowballPuzzleBlockItem.BlockType offset mismatch");
static_assert(offsetof(SnowballPuzzleBlockItem, AnimObject) == 0x28, "SnowballPuzzleBlockItem.AnimObject offset mismatch");
static_assert(offsetof(SnowballPuzzleBlockItem, DestinationSizeRequire) == 0x30, "SnowballPuzzleBlockItem.DestinationSizeRequire offset mismatch");
static_assert(offsetof(SnowballPuzzleBlockItem, SnowballInitSize) == 0x34, "SnowballPuzzleBlockItem.SnowballInitSize offset mismatch");
static_assert(offsetof(SnowballPuzzleBlockItem, APPGGMLEPLN) == 0x38, "SnowballPuzzleBlockItem.APPGGMLEPLN offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
