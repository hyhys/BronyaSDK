#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightTrailblazeGood.h"

#define RPG_CLIENT_GRIDFIGHTTRAILBLAZEROLEGOOD_CTOR_OFFSET UNITYSDK_OFFSET(0xE65CEB0)
#define RPG_CLIENT_GRIDFIGHTTRAILBLAZEROLEGOOD_GET_ROLE_OFFSET UNITYSDK_OFFSET(0xE65CF00)
#define RPG_CLIENT_GRIDFIGHTTRAILBLAZEROLEGOOD_GET_DISPLAYTYPE_OFFSET UNITYSDK_OFFSET(0xE65CF10)
#define RPG_CLIENT_GRIDFIGHTTRAILBLAZEROLEGOOD_GET_DISPLAYOBJ_OFFSET UNITYSDK_OFFSET(0xE65CF60)

namespace RPG::Client {
namespace offsets {
struct GridFightTrailblazeRoleGood_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68479u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Role_k_u_BackingField = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE65CEB0u;
    static constexpr ::std::uintptr_t kRva_get_Role = 0xE65CF00u;
    static constexpr ::std::uintptr_t kRva_get_DisplayType = 0xE65CF10u;
    static constexpr int kSlot_get_DisplayType = 4;
    static constexpr ::std::uintptr_t kRva_get_DisplayObj = 0xE65CF60u;
    static constexpr int kSlot_get_DisplayObj = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTrailblazeRoleGood_TypeDefinitionIndex = 68479u;
#pragma pack(push, 1)
class GridFightTrailblazeRoleGood : public ::RPG::Client::GridFightTrailblazeGood {
public:
    ::RPG::Client::GridFightRole* m_Role_k_u_BackingField; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::AMNAMDLMADK*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE65CEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AMNAMDLMADK* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAILBLAZEROLEGOOD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AMNAMDLMADK*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAILBLAZEROLEGOOD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Role = ::RPG::Client::GridFightRole* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Role { static constexpr ::std::uintptr_t rva = 0xE65CF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Role"; using Fn = Fn_get_Role; };
    ::RPG::Client::GridFightRole* get_Role(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAILBLAZEROLEGOOD_GET_ROLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRole* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAILBLAZEROLEGOOD_GET_ROLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DisplayType = ::RPG::Client::GridFightTrailblazeGoodDisplayType (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayType { static constexpr ::std::uintptr_t rva = 0xE65CF10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_DisplayType"; using Fn = Fn_get_DisplayType; };
    ::RPG::Client::GridFightTrailblazeGoodDisplayType get_DisplayType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAILBLAZEROLEGOOD_GET_DISPLAYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTrailblazeGoodDisplayType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAILBLAZEROLEGOOD_GET_DISPLAYTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::GridFightTrailblazeGoodDisplayType CallVirtual_get_DisplayType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightTrailblazeGoodDisplayType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_DisplayObj = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayObj { static constexpr ::std::uintptr_t rva = 0xE65CF60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_DisplayObj"; using Fn = Fn_get_DisplayObj; };
    ::Il2CppObject* get_DisplayObj(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAILBLAZEROLEGOOD_GET_DISPLAYOBJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAILBLAZEROLEGOOD_GET_DISPLAYOBJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_DisplayObj() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTrailblazeRoleGood) == 0x58, "GridFightTrailblazeRoleGood size mismatch");
static_assert(offsetof(GridFightTrailblazeRoleGood, m_Role_k_u_BackingField) == 0x50, "GridFightTrailblazeRoleGood.m_Role_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
