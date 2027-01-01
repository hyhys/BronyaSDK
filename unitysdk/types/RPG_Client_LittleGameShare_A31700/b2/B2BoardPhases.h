#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2AABB.h"

#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BOARDPHASES_B2_PROXY_TYPE_OFFSET UNITYSDK_OFFSET(0x1E7C0250)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BOARDPHASES_B2_PROXY_ID_OFFSET UNITYSDK_OFFSET(0x1E7C0260)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BOARDPHASES_B2_PROXY_KEY_OFFSET UNITYSDK_OFFSET(0x1E7C0270)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BOARDPHASES_B2BUFFERMOVE_OFFSET UNITYSDK_OFFSET(0x1E7C0280)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BOARDPHASES_B2CREATEBROADPHASE_OFFSET UNITYSDK_OFFSET(0x1E7C0310)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BOARDPHASES_B2DESTROYBROADPHASE_OFFSET UNITYSDK_OFFSET(0x1E7C0EF0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BOARDPHASES_B2UNBUFFERMOVE_OFFSET UNITYSDK_OFFSET(0x1E7C13E0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BOARDPHASES_B2BROADPHASE_CREATEPROXY_OFFSET UNITYSDK_OFFSET(0x1E7C1460)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BOARDPHASES_B2BROADPHASE_DESTROYPROXY_OFFSET UNITYSDK_OFFSET(0x1E7C1690)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BOARDPHASES_B2BROADPHASE_MOVEPROXY_OFFSET UNITYSDK_OFFSET(0x1E7C1850)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BOARDPHASES_B2BROADPHASE_ENLARGEPROXY_OFFSET UNITYSDK_OFFSET(0x1E7C1A20)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BOARDPHASES_B2PAIRQUERYCALLBACK_OFFSET UNITYSDK_OFFSET(0x1E7C1CB0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BOARDPHASES_B2FINDPAIRSTASK_OFFSET UNITYSDK_OFFSET(0x1E7C2390)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BOARDPHASES_B2UPDATEBROADPHASEPAIRS_OFFSET UNITYSDK_OFFSET(0x1E7C2830)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BOARDPHASES_B2BROADPHASE_TESTOVERLAP_OFFSET UNITYSDK_OFFSET(0x1E7C3870)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BOARDPHASES_B2BROADPHASE_REBUILDTREES_OFFSET UNITYSDK_OFFSET(0x1E7C3A20)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BOARDPHASES_B2BROADPHASE_GETSHAPEINDEX_OFFSET UNITYSDK_OFFSET(0x1E7C3F60)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BOARDPHASES_B2VALIDATEBROADPHASE_OFFSET UNITYSDK_OFFSET(0x1E7C4010)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BOARDPHASES_B2VALIDATENOENLARGED_OFFSET UNITYSDK_OFFSET(0x1E7C40B0)

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2BoardPhases_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38176u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_B2_PROXY_TYPE = 0x1E7C0250u;
    static constexpr ::std::uintptr_t kRva_B2_PROXY_ID = 0x1E7C0260u;
    static constexpr ::std::uintptr_t kRva_B2_PROXY_KEY = 0x1E7C0270u;
    static constexpr ::std::uintptr_t kRva_b2BufferMove = 0x1E7C0280u;
    static constexpr ::std::uintptr_t kRva_b2CreateBroadPhase = 0x1E7C0310u;
    static constexpr ::std::uintptr_t kRva_b2DestroyBroadPhase = 0x1E7C0EF0u;
    static constexpr ::std::uintptr_t kRva_b2UnBufferMove = 0x1E7C13E0u;
    static constexpr ::std::uintptr_t kRva_b2BroadPhase_CreateProxy = 0x1E7C1460u;
    static constexpr ::std::uintptr_t kRva_b2BroadPhase_DestroyProxy = 0x1E7C1690u;
    static constexpr ::std::uintptr_t kRva_b2BroadPhase_MoveProxy = 0x1E7C1850u;
    static constexpr ::std::uintptr_t kRva_b2BroadPhase_EnlargeProxy = 0x1E7C1A20u;
    static constexpr ::std::uintptr_t kRva_b2PairQueryCallback = 0x1E7C1CB0u;
    static constexpr ::std::uintptr_t kRva_b2FindPairsTask = 0x1E7C2390u;
    static constexpr ::std::uintptr_t kRva_b2UpdateBroadPhasePairs = 0x1E7C2830u;
    static constexpr ::std::uintptr_t kRva_b2BroadPhase_TestOverlap = 0x1E7C3870u;
    static constexpr ::std::uintptr_t kRva_b2BroadPhase_RebuildTrees = 0x1E7C3A20u;
    static constexpr ::std::uintptr_t kRva_b2BroadPhase_GetShapeIndex = 0x1E7C3F60u;
    static constexpr ::std::uintptr_t kRva_b2ValidateBroadphase = 0x1E7C4010u;
    static constexpr ::std::uintptr_t kRva_b2ValidateNoEnlarged = 0x1E7C40B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2BoardPhases_TypeDefinitionIndex = 38176u;
#pragma pack(push, 1)
class B2BoardPhases : public ::Il2CppObject {
public:
    using u_u_O = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BoardPhases__u_u_O;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_B2_PROXY_TYPE = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyType (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_B2_PROXY_TYPE { static constexpr ::std::uintptr_t rva = 0x1E7C0250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "B2_PROXY_TYPE"; using Fn = Fn_B2_PROXY_TYPE; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyType B2_PROXY_TYPE(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BOARDPHASES_B2_PROXY_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyType (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BOARDPHASES_B2_PROXY_TYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_B2_PROXY_ID = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_B2_PROXY_ID { static constexpr ::std::uintptr_t rva = 0x1E7C0260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "B2_PROXY_ID"; using Fn = Fn_B2_PROXY_ID; };
    static ::System::Int32 B2_PROXY_ID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BOARDPHASES_B2_PROXY_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BOARDPHASES_B2_PROXY_ID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_B2_PROXY_KEY = ::System::Int32 (*)(::System::Int32, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyType, const ::MethodInfo*);
    struct Hook_B2_PROXY_KEY { static constexpr ::std::uintptr_t rva = 0x1E7C0270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "B2_PROXY_KEY"; using Fn = Fn_B2_PROXY_KEY; };
    static ::System::Int32 B2_PROXY_KEY(::System::Int32 a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BOARDPHASES_B2_PROXY_KEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BOARDPHASES_B2_PROXY_KEY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2BufferMove = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BroadPhase*, ::System::Int32, const ::MethodInfo*);
    struct Hook_b2BufferMove { static constexpr ::std::uintptr_t rva = 0x1E7C0280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2BufferMove"; using Fn = Fn_b2BufferMove; };
    static ::System::Void b2BufferMove(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BroadPhase* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BOARDPHASES_B2BUFFERMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BroadPhase*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BOARDPHASES_B2BUFFERMOVE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2CreateBroadPhase = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BroadPhase**, const ::MethodInfo*);
    struct Hook_b2CreateBroadPhase { static constexpr ::std::uintptr_t rva = 0x1E7C0310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2CreateBroadPhase"; using Fn = Fn_b2CreateBroadPhase; };
    static ::System::Void b2CreateBroadPhase(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BroadPhase** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BOARDPHASES_B2CREATEBROADPHASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BroadPhase**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BOARDPHASES_B2CREATEBROADPHASE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2DestroyBroadPhase = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BroadPhase*, const ::MethodInfo*);
    struct Hook_b2DestroyBroadPhase { static constexpr ::std::uintptr_t rva = 0x1E7C0EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2DestroyBroadPhase"; using Fn = Fn_b2DestroyBroadPhase; };
    static ::System::Void b2DestroyBroadPhase(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BroadPhase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BOARDPHASES_B2DESTROYBROADPHASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BroadPhase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BOARDPHASES_B2DESTROYBROADPHASE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2UnBufferMove = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BroadPhase*, ::System::Int32, const ::MethodInfo*);
    struct Hook_b2UnBufferMove { static constexpr ::std::uintptr_t rva = 0x1E7C13E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2UnBufferMove"; using Fn = Fn_b2UnBufferMove; };
    static ::System::Void b2UnBufferMove(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BroadPhase* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BOARDPHASES_B2UNBUFFERMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BroadPhase*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BOARDPHASES_B2UNBUFFERMOVE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2BroadPhase_CreateProxy = ::System::Int32 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BroadPhase*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyType, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB, ::System::UInt64, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_b2BroadPhase_CreateProxy { static constexpr ::std::uintptr_t rva = 0x1E7C1460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2BroadPhase_CreateProxy"; using Fn = Fn_b2BroadPhase_CreateProxy; };
    static ::System::Int32 b2BroadPhase_CreateProxy(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BroadPhase* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyType a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB a3, ::System::UInt64 a4, ::System::Int32 a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BOARDPHASES_B2BROADPHASE_CREATEPROXY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BroadPhase*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyType, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB, ::System::UInt64, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BOARDPHASES_B2BROADPHASE_CREATEPROXY_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_b2BroadPhase_DestroyProxy = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BroadPhase*, ::System::Int32, const ::MethodInfo*);
    struct Hook_b2BroadPhase_DestroyProxy { static constexpr ::std::uintptr_t rva = 0x1E7C1690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2BroadPhase_DestroyProxy"; using Fn = Fn_b2BroadPhase_DestroyProxy; };
    static ::System::Void b2BroadPhase_DestroyProxy(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BroadPhase* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BOARDPHASES_B2BROADPHASE_DESTROYPROXY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BroadPhase*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BOARDPHASES_B2BROADPHASE_DESTROYPROXY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2BroadPhase_MoveProxy = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BroadPhase*, ::System::Int32, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB, const ::MethodInfo*);
    struct Hook_b2BroadPhase_MoveProxy { static constexpr ::std::uintptr_t rva = 0x1E7C1850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2BroadPhase_MoveProxy"; using Fn = Fn_b2BroadPhase_MoveProxy; };
    static ::System::Void b2BroadPhase_MoveProxy(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BroadPhase* a1, ::System::Int32 a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BOARDPHASES_B2BROADPHASE_MOVEPROXY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BroadPhase*, ::System::Int32, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BOARDPHASES_B2BROADPHASE_MOVEPROXY_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_b2BroadPhase_EnlargeProxy = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BroadPhase*, ::System::Int32, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB, const ::MethodInfo*);
    struct Hook_b2BroadPhase_EnlargeProxy { static constexpr ::std::uintptr_t rva = 0x1E7C1A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2BroadPhase_EnlargeProxy"; using Fn = Fn_b2BroadPhase_EnlargeProxy; };
    static ::System::Void b2BroadPhase_EnlargeProxy(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BroadPhase* a1, ::System::Int32 a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BOARDPHASES_B2BROADPHASE_ENLARGEPROXY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BroadPhase*, ::System::Int32, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BOARDPHASES_B2BROADPHASE_ENLARGEPROXY_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_b2PairQueryCallback = ::System::Boolean (*)(::System::Int32, ::System::UInt64, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2QueryPairContext*, const ::MethodInfo*);
    struct Hook_b2PairQueryCallback { static constexpr ::std::uintptr_t rva = 0x1E7C1CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2PairQueryCallback"; using Fn = Fn_b2PairQueryCallback; };
    static ::System::Boolean b2PairQueryCallback(::System::Int32 a1, ::System::UInt64 a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2QueryPairContext* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BOARDPHASES_B2PAIRQUERYCALLBACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, ::System::UInt64, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2QueryPairContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BOARDPHASES_B2PAIRQUERYCALLBACK_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_b2FindPairsTask = ::System::Void (*)(::System::Int32, ::System::Int32, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_b2FindPairsTask { static constexpr ::std::uintptr_t rva = 0x1E7C2390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2FindPairsTask"; using Fn = Fn_b2FindPairsTask; };
    static ::System::Void b2FindPairsTask(::System::Int32 a1, ::System::Int32 a2, ::System::UInt32 a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BOARDPHASES_B2FINDPAIRSTASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int32, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BOARDPHASES_B2FINDPAIRSTASK_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_b2UpdateBroadPhasePairs = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, const ::MethodInfo*);
    struct Hook_b2UpdateBroadPhasePairs { static constexpr ::std::uintptr_t rva = 0x1E7C2830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2UpdateBroadPhasePairs"; using Fn = Fn_b2UpdateBroadPhasePairs; };
    static ::System::Void b2UpdateBroadPhasePairs(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BOARDPHASES_B2UPDATEBROADPHASEPAIRS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BOARDPHASES_B2UPDATEBROADPHASEPAIRS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2BroadPhase_TestOverlap = ::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BroadPhase*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_b2BroadPhase_TestOverlap { static constexpr ::std::uintptr_t rva = 0x1E7C3870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2BroadPhase_TestOverlap"; using Fn = Fn_b2BroadPhase_TestOverlap; };
    static ::System::Boolean b2BroadPhase_TestOverlap(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BroadPhase* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BOARDPHASES_B2BROADPHASE_TESTOVERLAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BroadPhase*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BOARDPHASES_B2BROADPHASE_TESTOVERLAP_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_b2BroadPhase_RebuildTrees = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BroadPhase*, const ::MethodInfo*);
    struct Hook_b2BroadPhase_RebuildTrees { static constexpr ::std::uintptr_t rva = 0x1E7C3A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2BroadPhase_RebuildTrees"; using Fn = Fn_b2BroadPhase_RebuildTrees; };
    static ::System::Void b2BroadPhase_RebuildTrees(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BroadPhase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BOARDPHASES_B2BROADPHASE_REBUILDTREES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BroadPhase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BOARDPHASES_B2BROADPHASE_REBUILDTREES_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2BroadPhase_GetShapeIndex = ::System::Int32 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BroadPhase*, ::System::Int32, const ::MethodInfo*);
    struct Hook_b2BroadPhase_GetShapeIndex { static constexpr ::std::uintptr_t rva = 0x1E7C3F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2BroadPhase_GetShapeIndex"; using Fn = Fn_b2BroadPhase_GetShapeIndex; };
    static ::System::Int32 b2BroadPhase_GetShapeIndex(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BroadPhase* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BOARDPHASES_B2BROADPHASE_GETSHAPEINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BroadPhase*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BOARDPHASES_B2BROADPHASE_GETSHAPEINDEX_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2ValidateBroadphase = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BroadPhase*, const ::MethodInfo*);
    struct Hook_b2ValidateBroadphase { static constexpr ::std::uintptr_t rva = 0x1E7C4010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2ValidateBroadphase"; using Fn = Fn_b2ValidateBroadphase; };
    static ::System::Void b2ValidateBroadphase(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BroadPhase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BOARDPHASES_B2VALIDATEBROADPHASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BroadPhase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BOARDPHASES_B2VALIDATEBROADPHASE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2ValidateNoEnlarged = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BroadPhase*, const ::MethodInfo*);
    struct Hook_b2ValidateNoEnlarged { static constexpr ::std::uintptr_t rva = 0x1E7C40B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2ValidateNoEnlarged"; using Fn = Fn_b2ValidateNoEnlarged; };
    static ::System::Void b2ValidateNoEnlarged(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BroadPhase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BOARDPHASES_B2VALIDATENOENLARGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BroadPhase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BOARDPHASES_B2VALIDATENOENLARGED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2BoardPhases) == 0x10, "B2BoardPhases size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
