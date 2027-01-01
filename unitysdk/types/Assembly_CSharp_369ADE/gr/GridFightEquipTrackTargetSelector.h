#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKTARGETSELECTOR_CTOR_OFFSET UNITYSDK_OFFSET(0xE46E6F0)
#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKTARGETSELECTOR_GETSELECTORTARGET_OFFSET UNITYSDK_OFFSET(0xE477D70)
#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKTARGETSELECTOR_COMPAREROLE_OFFSET UNITYSDK_OFFSET(0xE47A390)

namespace RPG::Client {
namespace offsets {
struct GridFightEquipTrackTargetSelector_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68306u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TrackContext = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE46E6F0u;
    static constexpr ::std::uintptr_t kRva_GetSelectorTarget = 0xE477D70u;
    static constexpr int kSlot_GetSelectorTarget = 4;
    static constexpr ::std::uintptr_t kRva_m_CompareRole = 0xE47A390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightEquipTrackTargetSelector_TypeDefinitionIndex = 68306u;
#pragma pack(push, 1)
class GridFightEquipTrackTargetSelector : public ::Il2CppObject {
public:
    ::GCMCEDELOJL* m_TrackContext; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::GCMCEDELOJL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE46E6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::GCMCEDELOJL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKTARGETSELECTOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GCMCEDELOJL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKTARGETSELECTOR_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSelectorTarget = ::RPG::Client::GridFightGridMember* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetSelectorTarget { static constexpr ::std::uintptr_t rva = 0xE477D70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetSelectorTarget"; using Fn = Fn_GetSelectorTarget; };
    ::RPG::Client::GridFightGridMember* GetSelectorTarget(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKTARGETSELECTOR_GETSELECTORTARGET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightGridMember* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKTARGETSELECTOR_GETSELECTORTARGET_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::GridFightGridMember* CallVirtual_GetSelectorTarget(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightGridMember*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_m_CompareRole = ::System::Int32 (*)(void*, ::RPG::Client::GridFightRole*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_m_CompareRole { static constexpr ::std::uintptr_t rva = 0xE47A390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CompareRole"; using Fn = Fn_m_CompareRole; };
    ::System::Int32 m_CompareRole(::RPG::Client::GridFightRole* a1, ::RPG::Client::GridFightRole* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKTARGETSELECTOR_COMPAREROLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::GridFightRole*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKTARGETSELECTOR_COMPAREROLE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightEquipTrackTargetSelector) == 0x18, "GridFightEquipTrackTargetSelector size mismatch");
static_assert(offsetof(GridFightEquipTrackTargetSelector, m_TrackContext) == 0x10, "GridFightEquipTrackTargetSelector.m_TrackContext offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
