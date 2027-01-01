#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightTraitEffectBase.h"

#define RPG_CLIENT_GRIDFIGHTTRAITEFFECTBYJSON_CTOR_OFFSET UNITYSDK_OFFSET(0xE67C990)
#define RPG_CLIENT_GRIDFIGHTTRAITEFFECTBYJSON_GETSHOWICON_OFFSET UNITYSDK_OFFSET(0xE67CB10)
#define RPG_CLIENT_GRIDFIGHTTRAITEFFECTBYJSON_GETSHOWMEMBERUIDS_OFFSET UNITYSDK_OFFSET(0xE67CB60)
#define RPG_CLIENT_GRIDFIGHTTRAITEFFECTBYJSON_GET_QUALITY_OFFSET UNITYSDK_OFFSET(0xE67CBE0)
#define RPG_CLIENT_GRIDFIGHTTRAITEFFECTBYJSON_GET_NEEDPLAYACTIVEEFFECT_OFFSET UNITYSDK_OFFSET(0xE67CC40)
#define RPG_CLIENT_GRIDFIGHTTRAITEFFECTBYJSON_GET_EFFTYPE_OFFSET UNITYSDK_OFFSET(0xE67CCB0)

namespace RPG::Client {
namespace offsets {
struct GridFightTraitEffectByJson_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68432u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Effect = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE67C990u;
    static constexpr ::std::uintptr_t kRva_GetShowIcon = 0xE67CB10u;
    static constexpr int kSlot_GetShowIcon = 18;
    static constexpr ::std::uintptr_t kRva_GetShowMemberUIDs = 0xE67CB60u;
    static constexpr int kSlot_GetShowMemberUIDs = 19;
    static constexpr ::std::uintptr_t kRva_get_Quality = 0xE67CBE0u;
    static constexpr int kSlot_get_Quality = 22;
    static constexpr ::std::uintptr_t kRva_get_NeedPlayActiveEffect = 0xE67CC40u;
    static constexpr int kSlot_get_NeedPlayActiveEffect = 20;
    static constexpr ::std::uintptr_t kRva_get_EffType = 0xE67CCB0u;
    static constexpr int kSlot_get_EffType = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTraitEffectByJson_TypeDefinitionIndex = 68432u;
#pragma pack(push, 1)
class GridFightTraitEffectByJson : public ::RPG::Client::GridFightTraitEffectBase {
public:
    ::OHDPLBDPKIJ* m_Effect; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::GridFightTrait*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE67C990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::RPG::Client::GridFightTrait* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITEFFECTBYJSON_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::GridFightTrait*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITEFFECTBYJSON_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetShowIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetShowIcon { static constexpr ::std::uintptr_t rva = 0xE67CB10u; static constexpr int slot = 18; static constexpr ::std::string_view name = "GetShowIcon"; using Fn = Fn_GetShowIcon; };
    ::System::String* GetShowIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITEFFECTBYJSON_GETSHOWICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITEFFECTBYJSON_GETSHOWICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetShowIcon() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_GetShowMemberUIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetShowMemberUIDs { static constexpr ::std::uintptr_t rva = 0xE67CB60u; static constexpr int slot = 19; static constexpr ::std::string_view name = "GetShowMemberUIDs"; using Fn = Fn_GetShowMemberUIDs; };
    ::Il2CppList<::System::UInt32>* GetShowMemberUIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITEFFECTBYJSON_GETSHOWMEMBERUIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITEFFECTBYJSON_GETSHOWMEMBERUIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::System::UInt32>* CallVirtual_GetShowMemberUIDs() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::System::UInt32>*>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_get_Quality = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Quality { static constexpr ::std::uintptr_t rva = 0xE67CBE0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "get_Quality"; using Fn = Fn_get_Quality; };
    ::System::String* get_Quality(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITEFFECTBYJSON_GET_QUALITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITEFFECTBYJSON_GET_QUALITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Quality() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_get_NeedPlayActiveEffect = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NeedPlayActiveEffect { static constexpr ::std::uintptr_t rva = 0xE67CC40u; static constexpr int slot = 20; static constexpr ::std::string_view name = "get_NeedPlayActiveEffect"; using Fn = Fn_get_NeedPlayActiveEffect; };
    ::System::Boolean get_NeedPlayActiveEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITEFFECTBYJSON_GET_NEEDPLAYACTIVEEFFECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITEFFECTBYJSON_GET_NEEDPLAYACTIVEEFFECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_NeedPlayActiveEffect() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_get_EffType = ::RPG::Client::GridFightTraitEffectEffType (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffType { static constexpr ::std::uintptr_t rva = 0xE67CCB0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "get_EffType"; using Fn = Fn_get_EffType; };
    ::RPG::Client::GridFightTraitEffectEffType get_EffType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITEFFECTBYJSON_GET_EFFTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTraitEffectEffType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITEFFECTBYJSON_GET_EFFTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::GridFightTraitEffectEffType CallVirtual_get_EffType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightTraitEffectEffType>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTraitEffectByJson) == 0x38, "GridFightTraitEffectByJson size mismatch");
static_assert(offsetof(GridFightTraitEffectByJson, m_Effect) == 0x30, "GridFightTraitEffectByJson.m_Effect offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
