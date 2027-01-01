#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTTRAITPARTNERBUFFEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0xE6862A0)
#define RPG_CLIENT_GRIDFIGHTTRAITPARTNERBUFFEFFECT_CCTOR_OFFSET UNITYSDK_OFFSET(0xE6862B0)
#define RPG_CLIENT_GRIDFIGHTTRAITPARTNERBUFFEFFECT_GETEFFECTPATH_OFFSET UNITYSDK_OFFSET(0xE685D50)
#define RPG_CLIENT_GRIDFIGHTTRAITPARTNERBUFFEFFECT_CANCAST_OFFSET UNITYSDK_OFFSET(0xE686240)
#define RPG_CLIENT_GRIDFIGHTTRAITPARTNERBUFFEFFECT_TRYGETACTIVITEROLE_OFFSET UNITYSDK_OFFSET(0xE685DC0)
#define RPG_CLIENT_GRIDFIGHTTRAITPARTNERBUFFEFFECT_GETEFFECTPATH_OFFSET_2 UNITYSDK_OFFSET(0xE685FC0)

namespace RPG::Client {
namespace offsets {
struct GridFightTraitPartnerBuffEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68333u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_EffectByRoleID = 0x22DA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE6862A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE6862B0u;
    static constexpr ::std::uintptr_t kRva_GetEffectPath = 0xE685D50u;
    static constexpr int kSlot_GetEffectPath = 4;
    static constexpr ::std::uintptr_t kRva_CanCast = 0xE686240u;
    static constexpr int kSlot_CanCast = 5;
    static constexpr ::std::uintptr_t kRva_m_TryGetActiviteRole = 0xE685DC0u;
    static constexpr ::std::uintptr_t kRva_m_GetEffectPath = 0xE685FC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTraitPartnerBuffEffect_TypeDefinitionIndex = 68333u;
#pragma pack(push, 1)
class GridFightTraitPartnerBuffEffect : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::UInt32, ::System::String*>** StaticGet_m_EffectByRoleID() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightTraitPartnerBuffEffect_TypeDefinitionIndex, 0x22DA0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE6862A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITPARTNERBUFFEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITPARTNERBUFFEFFECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE6862B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITPARTNERBUFFEFFECT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITPARTNERBUFFEFFECT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetEffectPath = ::System::String* (*)(void*, ::RPG::Client::GridFightTrait*, const ::MethodInfo*);
    struct Hook_GetEffectPath { static constexpr ::std::uintptr_t rva = 0xE685D50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetEffectPath"; using Fn = Fn_GetEffectPath; };
    ::System::String* GetEffectPath(::RPG::Client::GridFightTrait* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITPARTNERBUFFEFFECT_GETEFFECTPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::Client::GridFightTrait*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITPARTNERBUFFEFFECT_GETEFFECTPATH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_GetEffectPath(::RPG::Client::GridFightTrait* a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_CanCast = ::System::Boolean (*)(void*, ::RPG::Client::GridFightTrait*, const ::MethodInfo*);
    struct Hook_CanCast { static constexpr ::std::uintptr_t rva = 0xE686240u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CanCast"; using Fn = Fn_CanCast; };
    ::System::Boolean CanCast(::RPG::Client::GridFightTrait* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITPARTNERBUFFEFFECT_CANCAST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightTrait*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITPARTNERBUFFEFFECT_CANCAST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CanCast(::RPG::Client::GridFightTrait* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_m_TryGetActiviteRole = ::System::Boolean (*)(void*, ::RPG::Client::GridFightTrait*, ::RPG::Client::GridFightRole**, const ::MethodInfo*);
    struct Hook_m_TryGetActiviteRole { static constexpr ::std::uintptr_t rva = 0xE685DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryGetActiviteRole"; using Fn = Fn_m_TryGetActiviteRole; };
    ::System::Boolean m_TryGetActiviteRole(::RPG::Client::GridFightTrait* a1, ::RPG::Client::GridFightRole** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITPARTNERBUFFEFFECT_TRYGETACTIVITEROLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightTrait*, ::RPG::Client::GridFightRole**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITPARTNERBUFFEFFECT_TRYGETACTIVITEROLE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetEffectPath = ::System::String* (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_m_GetEffectPath { static constexpr ::std::uintptr_t rva = 0xE685FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetEffectPath"; using Fn = Fn_m_GetEffectPath; };
    ::System::String* m_GetEffectPath(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITPARTNERBUFFEFFECT_GETEFFECTPATH_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITPARTNERBUFFEFFECT_GETEFFECTPATH_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTraitPartnerBuffEffect) == 0x10, "GridFightTraitPartnerBuffEffect size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
