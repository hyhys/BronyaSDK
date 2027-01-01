#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_SCENE_INSTANCEARRAYBEHAVIOR_CDGNMJELOMM_CTOR_OFFSET UNITYSDK_OFFSET(0x19340)
#define RPG_CLIENT_SCENE_INSTANCEARRAYBEHAVIOR_CDGNMJELOMM_EQUALS_OFFSET UNITYSDK_OFFSET(0x103610)
#define RPG_CLIENT_SCENE_INSTANCEARRAYBEHAVIOR_CDGNMJELOMM_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x103680)
#define RPG_CLIENT_SCENE_INSTANCEARRAYBEHAVIOR_CDGNMJELOMM_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x103690)

namespace RPG::Client {
namespace offsets {
struct Scene_InstanceArrayBehavior__CDGNMJELOMM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74040u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EANDBJKBOHB = 0x0u;
    static constexpr ::std::size_t kField_GIDLGKABJJM = 0x4u;
    static constexpr ::std::size_t kField_PDHOJECNGIC = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x19340u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x103610u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x103680u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x103690u;
    static constexpr int kSlot_GetHashCode = 2;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Scene_InstanceArrayBehavior__CDGNMJELOMM_TypeDefinitionIndex = 74040u;
#pragma pack(push, 1)
struct Scene_InstanceArrayBehavior__CDGNMJELOMM {
    ::System::Int32 EANDBJKBOHB; // 0x0
    ::System::Int32 GIDLGKABJJM; // 0x4
    ::System::Int32 PDHOJECNGIC; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x19340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCENE_INSTANCEARRAYBEHAVIOR_CDGNMJELOMM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCENE_INSTANCEARRAYBEHAVIOR_CDGNMJELOMM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::RPG::Client::Scene_InstanceArrayBehavior__CDGNMJELOMM, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x103610u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::RPG::Client::Scene_InstanceArrayBehavior__CDGNMJELOMM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCENE_INSTANCEARRAYBEHAVIOR_CDGNMJELOMM_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::Scene_InstanceArrayBehavior__CDGNMJELOMM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCENE_INSTANCEARRAYBEHAVIOR_CDGNMJELOMM_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::RPG::Client::Scene_InstanceArrayBehavior__CDGNMJELOMM a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x103680u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCENE_INSTANCEARRAYBEHAVIOR_CDGNMJELOMM_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCENE_INSTANCEARRAYBEHAVIOR_CDGNMJELOMM_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x103690u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCENE_INSTANCEARRAYBEHAVIOR_CDGNMJELOMM_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCENE_INSTANCEARRAYBEHAVIOR_CDGNMJELOMM_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Scene_InstanceArrayBehavior__CDGNMJELOMM) == 0xC, "Scene_InstanceArrayBehavior__CDGNMJELOMM size mismatch");
static_assert(offsetof(Scene_InstanceArrayBehavior__CDGNMJELOMM, EANDBJKBOHB) == 0x0, "Scene_InstanceArrayBehavior__CDGNMJELOMM.EANDBJKBOHB offset mismatch");
static_assert(offsetof(Scene_InstanceArrayBehavior__CDGNMJELOMM, GIDLGKABJJM) == 0x4, "Scene_InstanceArrayBehavior__CDGNMJELOMM.GIDLGKABJJM offset mismatch");
static_assert(offsetof(Scene_InstanceArrayBehavior__CDGNMJELOMM, PDHOJECNGIC) == 0x8, "Scene_InstanceArrayBehavior__CDGNMJELOMM.PDHOJECNGIC offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
