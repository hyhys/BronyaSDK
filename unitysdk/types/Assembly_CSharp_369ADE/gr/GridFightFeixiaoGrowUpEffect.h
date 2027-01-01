#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightGrowUpEffect.h"

#define RPG_CLIENT_GRIDFIGHTFEIXIAOGROWUPEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0xE47E640)
#define RPG_CLIENT_GRIDFIGHTFEIXIAOGROWUPEFFECT_ONCREATE_OFFSET UNITYSDK_OFFSET(0xE47E2A0)
#define RPG_CLIENT_GRIDFIGHTFEIXIAOGROWUPEFFECT_SETLEVEL_OFFSET UNITYSDK_OFFSET(0xE47E4D0)

namespace RPG::Client {
namespace offsets {
struct GridFightFeixiaoGrowUpEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67199u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DEIOCGJONLH = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE47E640u;
    static constexpr ::std::uintptr_t kRva_OnCreate = 0xE47E2A0u;
    static constexpr int kSlot_OnCreate = 10;
    static constexpr ::std::uintptr_t kRva_SetLevel = 0xE47E4D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightFeixiaoGrowUpEffect_TypeDefinitionIndex = 67199u;
#pragma pack(push, 1)
class GridFightFeixiaoGrowUpEffect : public ::RPG::Client::GridFightGrowUpEffect {
public:
    ::Il2CppArray<::UnityEngine::Transform*>* DEIOCGJONLH; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE47E640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFEIXIAOGROWUPEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFEIXIAOGROWUPEFFECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnCreate = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnCreate { static constexpr ::std::uintptr_t rva = 0xE47E2A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnCreate"; using Fn = Fn_OnCreate; };
    ::System::Void OnCreate(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFEIXIAOGROWUPEFFECT_ONCREATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFEIXIAOGROWUPEFFECT_ONCREATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCreate(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_SetLevel = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetLevel { static constexpr ::std::uintptr_t rva = 0xE47E4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLevel"; using Fn = Fn_SetLevel; };
    ::System::Void SetLevel(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFEIXIAOGROWUPEFFECT_SETLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFEIXIAOGROWUPEFFECT_SETLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightFeixiaoGrowUpEffect) == 0x50, "GridFightFeixiaoGrowUpEffect size mismatch");
static_assert(offsetof(GridFightFeixiaoGrowUpEffect, DEIOCGJONLH) == 0x48, "GridFightFeixiaoGrowUpEffect.DEIOCGJONLH offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
