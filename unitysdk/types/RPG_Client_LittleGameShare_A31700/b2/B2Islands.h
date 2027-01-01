#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2ISLANDS_B2CREATEISLAND_OFFSET UNITYSDK_OFFSET(0x1E7C4510)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2ISLANDS_B2DESTROYISLAND_OFFSET UNITYSDK_OFFSET(0x1E7C48D0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2ISLANDS_B2ADDCONTACTTOISLAND_OFFSET UNITYSDK_OFFSET(0x1E802450)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2ISLANDS_B2LINKCONTACT_OFFSET UNITYSDK_OFFSET(0x1E802500)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2ISLANDS_B2UNLINKCONTACT_OFFSET UNITYSDK_OFFSET(0x1E7E8940)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2ISLANDS_B2ADDJOINTTOISLAND_OFFSET UNITYSDK_OFFSET(0x1E802880)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2ISLANDS_B2LINKJOINT_OFFSET UNITYSDK_OFFSET(0x1E7CBFC0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2ISLANDS_B2UNLINKJOINT_OFFSET UNITYSDK_OFFSET(0x1E7CBE50)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2ISLANDS_B2MERGEISLAND_OFFSET UNITYSDK_OFFSET(0x1E802930)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2ISLANDS_B2MERGEAWAKEISLANDS_OFFSET UNITYSDK_OFFSET(0x1E7CC3F0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2ISLANDS_B2SPLITISLAND_OFFSET UNITYSDK_OFFSET(0x1E7CD5D0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2ISLANDS_B2SPLITISLANDTASK_OFFSET UNITYSDK_OFFSET(0x1E802BD0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2ISLANDS_B2VALIDATEISLAND_OFFSET UNITYSDK_OFFSET(0x1E802C80)

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2Islands_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38280u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_b2CreateIsland = 0x1E7C4510u;
    static constexpr ::std::uintptr_t kRva_b2DestroyIsland = 0x1E7C48D0u;
    static constexpr ::std::uintptr_t kRva_b2AddContactToIsland = 0x1E802450u;
    static constexpr ::std::uintptr_t kRva_b2LinkContact = 0x1E802500u;
    static constexpr ::std::uintptr_t kRva_b2UnlinkContact = 0x1E7E8940u;
    static constexpr ::std::uintptr_t kRva_b2AddJointToIsland = 0x1E802880u;
    static constexpr ::std::uintptr_t kRva_b2LinkJoint = 0x1E7CBFC0u;
    static constexpr ::std::uintptr_t kRva_b2UnlinkJoint = 0x1E7CBE50u;
    static constexpr ::std::uintptr_t kRva_b2MergeIsland = 0x1E802930u;
    static constexpr ::std::uintptr_t kRva_b2MergeAwakeIslands = 0x1E7CC3F0u;
    static constexpr ::std::uintptr_t kRva_b2SplitIsland = 0x1E7CD5D0u;
    static constexpr ::std::uintptr_t kRva_b2SplitIslandTask = 0x1E802BD0u;
    static constexpr ::std::uintptr_t kRva_b2ValidateIsland = 0x1E802C80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2Islands_TypeDefinitionIndex = 38280u;
#pragma pack(push, 1)
class B2Islands : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_b2CreateIsland = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Island* (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::System::Int32, const ::MethodInfo*);
    struct Hook_b2CreateIsland { static constexpr ::std::uintptr_t rva = 0x1E7C4510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2CreateIsland"; using Fn = Fn_b2CreateIsland; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Island* b2CreateIsland(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2ISLANDS_B2CREATEISLAND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Island* (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2ISLANDS_B2CREATEISLAND_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2DestroyIsland = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::System::Int32, const ::MethodInfo*);
    struct Hook_b2DestroyIsland { static constexpr ::std::uintptr_t rva = 0x1E7C48D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2DestroyIsland"; using Fn = Fn_b2DestroyIsland; };
    static ::System::Void b2DestroyIsland(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2ISLANDS_B2DESTROYISLAND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2ISLANDS_B2DESTROYISLAND_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2AddContactToIsland = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::System::Int32, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Contact*, const ::MethodInfo*);
    struct Hook_b2AddContactToIsland { static constexpr ::std::uintptr_t rva = 0x1E802450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2AddContactToIsland"; using Fn = Fn_b2AddContactToIsland; };
    static ::System::Void b2AddContactToIsland(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::System::Int32 a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Contact* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2ISLANDS_B2ADDCONTACTTOISLAND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::System::Int32, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Contact*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2ISLANDS_B2ADDCONTACTTOISLAND_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_b2LinkContact = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Contact*, const ::MethodInfo*);
    struct Hook_b2LinkContact { static constexpr ::std::uintptr_t rva = 0x1E802500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2LinkContact"; using Fn = Fn_b2LinkContact; };
    static ::System::Void b2LinkContact(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Contact* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2ISLANDS_B2LINKCONTACT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Contact*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2ISLANDS_B2LINKCONTACT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2UnlinkContact = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Contact*, const ::MethodInfo*);
    struct Hook_b2UnlinkContact { static constexpr ::std::uintptr_t rva = 0x1E7E8940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2UnlinkContact"; using Fn = Fn_b2UnlinkContact; };
    static ::System::Void b2UnlinkContact(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Contact* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2ISLANDS_B2UNLINKCONTACT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Contact*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2ISLANDS_B2UNLINKCONTACT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2AddJointToIsland = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::System::Int32, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Joint*, const ::MethodInfo*);
    struct Hook_b2AddJointToIsland { static constexpr ::std::uintptr_t rva = 0x1E802880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2AddJointToIsland"; using Fn = Fn_b2AddJointToIsland; };
    static ::System::Void b2AddJointToIsland(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::System::Int32 a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Joint* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2ISLANDS_B2ADDJOINTTOISLAND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::System::Int32, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Joint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2ISLANDS_B2ADDJOINTTOISLAND_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_b2LinkJoint = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Joint*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_b2LinkJoint { static constexpr ::std::uintptr_t rva = 0x1E7CBFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2LinkJoint"; using Fn = Fn_b2LinkJoint; };
    static ::System::Void b2LinkJoint(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Joint* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2ISLANDS_B2LINKJOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Joint*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2ISLANDS_B2LINKJOINT_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_b2UnlinkJoint = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Joint*, const ::MethodInfo*);
    struct Hook_b2UnlinkJoint { static constexpr ::std::uintptr_t rva = 0x1E7CBE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2UnlinkJoint"; using Fn = Fn_b2UnlinkJoint; };
    static ::System::Void b2UnlinkJoint(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Joint* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2ISLANDS_B2UNLINKJOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Joint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2ISLANDS_B2UNLINKJOINT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2MergeIsland = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Island*, const ::MethodInfo*);
    struct Hook_b2MergeIsland { static constexpr ::std::uintptr_t rva = 0x1E802930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2MergeIsland"; using Fn = Fn_b2MergeIsland; };
    static ::System::Void b2MergeIsland(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Island* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2ISLANDS_B2MERGEISLAND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Island*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2ISLANDS_B2MERGEISLAND_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2MergeAwakeIslands = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, const ::MethodInfo*);
    struct Hook_b2MergeAwakeIslands { static constexpr ::std::uintptr_t rva = 0x1E7CC3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2MergeAwakeIslands"; using Fn = Fn_b2MergeAwakeIslands; };
    static ::System::Void b2MergeAwakeIslands(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2ISLANDS_B2MERGEAWAKEISLANDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2ISLANDS_B2MERGEAWAKEISLANDS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2SplitIsland = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::System::Int32, const ::MethodInfo*);
    struct Hook_b2SplitIsland { static constexpr ::std::uintptr_t rva = 0x1E7CD5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2SplitIsland"; using Fn = Fn_b2SplitIsland; };
    static ::System::Void b2SplitIsland(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2ISLANDS_B2SPLITISLAND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2ISLANDS_B2SPLITISLAND_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2SplitIslandTask = ::System::Void (*)(::System::Int32, ::System::Int32, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_b2SplitIslandTask { static constexpr ::std::uintptr_t rva = 0x1E802BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2SplitIslandTask"; using Fn = Fn_b2SplitIslandTask; };
    static ::System::Void b2SplitIslandTask(::System::Int32 a1, ::System::Int32 a2, ::System::UInt32 a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2ISLANDS_B2SPLITISLANDTASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int32, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2ISLANDS_B2SPLITISLANDTASK_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_b2ValidateIsland = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::System::Int32, const ::MethodInfo*);
    struct Hook_b2ValidateIsland { static constexpr ::std::uintptr_t rva = 0x1E802C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2ValidateIsland"; using Fn = Fn_b2ValidateIsland; };
    static ::System::Void b2ValidateIsland(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2ISLANDS_B2VALIDATEISLAND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2ISLANDS_B2VALIDATEISLAND_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2Islands) == 0x10, "B2Islands size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
