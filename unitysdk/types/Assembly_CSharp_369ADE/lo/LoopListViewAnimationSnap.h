#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_LOOPLISTVIEWANIMATIONSNAP_CTOR_OFFSET UNITYSDK_OFFSET(0xE8F95A0)
#define RPG_CLIENT_LOOPLISTVIEWANIMATIONSNAP_UPDATE_OFFSET UNITYSDK_OFFSET(0xE8F92C0)
#define RPG_CLIENT_LOOPLISTVIEWANIMATIONSNAP_UPDATEITEMANIMSTATE_OFFSET UNITYSDK_OFFSET(0xE8F9330)

namespace RPG::Client {
namespace offsets {
struct LoopListViewAnimationSnap_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72173u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mLoopListView = 0x18u;
    static constexpr ::std::size_t kField_mItemDistance = 0x20u;
    static constexpr ::std::size_t kField_mItemSnapAnimationName = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8F95A0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xE8F92C0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateItemAnimState = 0xE8F9330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoopListViewAnimationSnap_TypeDefinitionIndex = 72173u;
#pragma pack(push, 1)
class LoopListViewAnimationSnap : public ::UnityEngine::MonoBehaviour {
public:
    ::SuperScrollView::LoopListView2* mLoopListView; // 0x18
    ::System::Single mItemDistance; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::System::String* mItemSnapAnimationName; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8F95A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPLISTVIEWANIMATIONSNAP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPLISTVIEWANIMATIONSNAP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE8F92C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPLISTVIEWANIMATIONSNAP_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPLISTVIEWANIMATIONSNAP_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateItemAnimState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateItemAnimState { static constexpr ::std::uintptr_t rva = 0xE8F9330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateItemAnimState"; using Fn = Fn_m_UpdateItemAnimState; };
    ::System::Void m_UpdateItemAnimState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPLISTVIEWANIMATIONSNAP_UPDATEITEMANIMSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPLISTVIEWANIMATIONSNAP_UPDATEITEMANIMSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoopListViewAnimationSnap) == 0x30, "LoopListViewAnimationSnap size mismatch");
static_assert(offsetof(LoopListViewAnimationSnap, mLoopListView) == 0x18, "LoopListViewAnimationSnap.mLoopListView offset mismatch");
static_assert(offsetof(LoopListViewAnimationSnap, mItemDistance) == 0x20, "LoopListViewAnimationSnap.mItemDistance offset mismatch");
static_assert(offsetof(LoopListViewAnimationSnap, mItemSnapAnimationName) == 0x28, "LoopListViewAnimationSnap.mItemSnapAnimationName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
