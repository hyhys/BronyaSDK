#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTBINDERBASE_COMPONENTENTRY_CTOR_OFFSET UNITYSDK_OFFSET(0xEA027F0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTBINDERBASE_COMPONENTENTRY_ACIFLJGLEMB_OFFSET UNITYSDK_OFFSET(0xEA02690)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTBINDERBASE_COMPONENTENTRY_KJJEOKLDJNA_OFFSET UNITYSDK_OFFSET(0xEA02740)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftBinderBase__ComponentEntry_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84663u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Id = 0x10u;
    static constexpr ::std::size_t kField_m_Node = 0x18u;
    static constexpr ::std::size_t kField_Cmpt = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA027F0u;
    static constexpr ::std::uintptr_t kRva_ACIFLJGLEMB = 0xEA02690u;
    static constexpr ::std::uintptr_t kRva_KJJEOKLDJNA = 0xEA02740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftBinderBase__ComponentEntry_TypeDefinitionIndex = 84663u;
#pragma pack(push, 1)
class MechCraftBinderBase__ComponentEntry : public ::Il2CppObject {
public:
    using u_u_GetNodeComponents_d_u_3 = ::RPG::Client::MechCraft::View::MechCraftBinderBase__ComponentEntry__u_u_GetNodeComponents_d_u_3;
    ::System::String* Id; // 0x10
    ::UnityEngine::GameObject* m_Node; // 0x18
    ::UnityEngine::Component* Cmpt; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA027F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTBINDERBASE_COMPONENTENTRY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTBINDERBASE_COMPONENTENTRY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ACIFLJGLEMB = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ACIFLJGLEMB { static constexpr ::std::uintptr_t rva = 0xEA02690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACIFLJGLEMB"; using Fn = Fn_ACIFLJGLEMB; };
    ::Il2CppObject* ACIFLJGLEMB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTBINDERBASE_COMPONENTENTRY_ACIFLJGLEMB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTBINDERBASE_COMPONENTENTRY_ACIFLJGLEMB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KJJEOKLDJNA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KJJEOKLDJNA { static constexpr ::std::uintptr_t rva = 0xEA02740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJJEOKLDJNA"; using Fn = Fn_KJJEOKLDJNA; };
    ::System::Void KJJEOKLDJNA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTBINDERBASE_COMPONENTENTRY_KJJEOKLDJNA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTBINDERBASE_COMPONENTENTRY_KJJEOKLDJNA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftBinderBase__ComponentEntry) == 0x28, "MechCraftBinderBase__ComponentEntry size mismatch");
static_assert(offsetof(MechCraftBinderBase__ComponentEntry, Id) == 0x10, "MechCraftBinderBase__ComponentEntry.Id offset mismatch");
static_assert(offsetof(MechCraftBinderBase__ComponentEntry, m_Node) == 0x18, "MechCraftBinderBase__ComponentEntry.m_Node offset mismatch");
static_assert(offsetof(MechCraftBinderBase__ComponentEntry, Cmpt) == 0x20, "MechCraftBinderBase__ComponentEntry.Cmpt offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
