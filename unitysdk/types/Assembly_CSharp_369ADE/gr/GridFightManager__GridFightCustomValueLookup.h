#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightManager__GridFightCustomValue__Valu.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StringHash.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_GRIDFIGHTMANAGER_GRIDFIGHTCUSTOMVALUELOOKUP_CTOR_OFFSET UNITYSDK_OFFSET(0xFB519F0)
#define RPG_GAMECORE_GRIDFIGHTMANAGER_GRIDFIGHTCUSTOMVALUELOOKUP_ADDEMPTY_OFFSET UNITYSDK_OFFSET(0xFB50BA0)
#define RPG_GAMECORE_GRIDFIGHTMANAGER_GRIDFIGHTCUSTOMVALUELOOKUP_SETCUSTOMVALUE_OFFSET UNITYSDK_OFFSET(0xFB4C6D0)
#define RPG_GAMECORE_GRIDFIGHTMANAGER_GRIDFIGHTCUSTOMVALUELOOKUP_GETCUSTOMVALUE_OFFSET UNITYSDK_OFFSET(0xFB4C340)
#define RPG_GAMECORE_GRIDFIGHTMANAGER_GRIDFIGHTCUSTOMVALUELOOKUP_GETCUSTOMVALUE_OFFSET_2 UNITYSDK_OFFSET(0xFB57140)

namespace RPG::GameCore {
namespace offsets {
struct GridFightManager__GridFightCustomValueLookup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58517u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnChangedDefault = 0x10u;
    static constexpr ::std::size_t kField_m_CustomValue = 0x18u;
    static constexpr ::std::size_t kField_DefaultSourceObject = 0x20u;
    static constexpr ::std::size_t kField_DefaultClassify = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB519F0u;
    static constexpr ::std::uintptr_t kRva_AddEmpty = 0xFB50BA0u;
    static constexpr ::std::uintptr_t kRva_SetCustomValue = 0xFB4C6D0u;
    static constexpr ::std::uintptr_t kRva_GetCustomValue = 0xFB4C340u;
    static constexpr ::std::uintptr_t kRva_GetCustomValue_2 = 0xFB57140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightManager__GridFightCustomValueLookup_TypeDefinitionIndex = 58517u;
#pragma pack(push, 1)
class GridFightManager__GridFightCustomValueLookup : public ::Il2CppObject {
public:
    ::Il2CppObject* OnChangedDefault; // 0x10
    ::Il2CppDictionary<::RPG::GameCore::StringHash, ::RPG::GameCore::GridFightManager__GridFightCustomValue*>* m_CustomValue; // 0x18
    ::Il2CppObject* DefaultSourceObject; // 0x20
    ::RPG::GameCore::GridFightManager__GridFightCustomValue__ValueClassify DefaultClassify; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB519F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTMANAGER_GRIDFIGHTCUSTOMVALUELOOKUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTMANAGER_GRIDFIGHTCUSTOMVALUELOOKUP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddEmpty = ::RPG::GameCore::GridFightManager__GridFightCustomValue* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_AddEmpty { static constexpr ::std::uintptr_t rva = 0xFB50BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddEmpty"; using Fn = Fn_AddEmpty; };
    ::RPG::GameCore::GridFightManager__GridFightCustomValue* AddEmpty(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTMANAGER_GRIDFIGHTCUSTOMVALUELOOKUP_ADDEMPTY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightManager__GridFightCustomValue* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTMANAGER_GRIDFIGHTCUSTOMVALUELOOKUP_ADDEMPTY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetCustomValue = ::System::Void (*)(void*, ::System::String*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_SetCustomValue { static constexpr ::std::uintptr_t rva = 0xFB4C6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCustomValue"; using Fn = Fn_SetCustomValue; };
    ::System::Void SetCustomValue(::System::String* a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTMANAGER_GRIDFIGHTCUSTOMVALUELOOKUP_SETCUSTOMVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTMANAGER_GRIDFIGHTCUSTOMVALUELOOKUP_SETCUSTOMVALUE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetCustomValue = ::RPG::GameCore::FixPoint (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetCustomValue { static constexpr ::std::uintptr_t rva = 0xFB4C340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCustomValue"; using Fn = Fn_GetCustomValue; };
    ::RPG::GameCore::FixPoint GetCustomValue(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTMANAGER_GRIDFIGHTCUSTOMVALUELOOKUP_GETCUSTOMVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTMANAGER_GRIDFIGHTCUSTOMVALUELOOKUP_GETCUSTOMVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCustomValue_2 = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::StringHash, const ::MethodInfo*);
    struct Hook_GetCustomValue_2 { static constexpr ::std::uintptr_t rva = 0xFB57140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCustomValue"; using Fn = Fn_GetCustomValue_2; };
    ::RPG::GameCore::FixPoint GetCustomValue_2(::RPG::GameCore::StringHash a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTMANAGER_GRIDFIGHTCUSTOMVALUELOOKUP_GETCUSTOMVALUE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::StringHash, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTMANAGER_GRIDFIGHTCUSTOMVALUELOOKUP_GETCUSTOMVALUE_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightManager__GridFightCustomValueLookup) == 0x30, "GridFightManager__GridFightCustomValueLookup size mismatch");
static_assert(offsetof(GridFightManager__GridFightCustomValueLookup, OnChangedDefault) == 0x10, "GridFightManager__GridFightCustomValueLookup.OnChangedDefault offset mismatch");
static_assert(offsetof(GridFightManager__GridFightCustomValueLookup, m_CustomValue) == 0x18, "GridFightManager__GridFightCustomValueLookup.m_CustomValue offset mismatch");
static_assert(offsetof(GridFightManager__GridFightCustomValueLookup, DefaultSourceObject) == 0x20, "GridFightManager__GridFightCustomValueLookup.DefaultSourceObject offset mismatch");
static_assert(offsetof(GridFightManager__GridFightCustomValueLookup, DefaultClassify) == 0x28, "GridFightManager__GridFightCustomValueLookup.DefaultClassify offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
