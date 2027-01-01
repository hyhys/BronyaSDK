#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UIDraggableManager__AreaFlag.h"

#define RPG_CLIENT_UIDRAGGABLEMANAGER_AREAINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF8067E0)
#define RPG_CLIENT_UIDRAGGABLEMANAGER_AREAINFO_GET_CANDRAG_OFFSET UNITYSDK_OFFSET(0xF804B10)
#define RPG_CLIENT_UIDRAGGABLEMANAGER_AREAINFO_GET_CANHOVER_OFFSET UNITYSDK_OFFSET(0xF806990)

namespace RPG::Client {
namespace offsets {
struct UIDraggableManager__AreaInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72249u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UserObjectData = 0x10u;
    static constexpr ::std::size_t kField_Flags = 0x18u;
    static constexpr ::std::size_t kField_InstanceID = 0x1Cu;
    static constexpr ::std::size_t kField_IsEntered = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF8067E0u;
    static constexpr ::std::uintptr_t kRva_get_CanDrag = 0xF804B10u;
    static constexpr ::std::uintptr_t kRva_get_CanHover = 0xF806990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIDraggableManager__AreaInfo_TypeDefinitionIndex = 72249u;
#pragma pack(push, 1)
class UIDraggableManager__AreaInfo : public ::Il2CppObject {
public:
    ::Il2CppObject* UserObjectData; // 0x10
    ::RPG::Client::UIDraggableManager__AreaFlag Flags; // 0x18
    ::System::Int32 InstanceID; // 0x1C
    ::System::Boolean IsEntered; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::Il2CppObject*, ::RPG::Client::UIDraggableManager__AreaFlag, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF8067E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::GameObject* a1, ::Il2CppObject* a2, ::RPG::Client::UIDraggableManager__AreaFlag a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGGABLEMANAGER_AREAINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::Il2CppObject*, ::RPG::Client::UIDraggableManager__AreaFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGGABLEMANAGER_AREAINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_CanDrag = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanDrag { static constexpr ::std::uintptr_t rva = 0xF804B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanDrag"; using Fn = Fn_get_CanDrag; };
    ::System::Boolean get_CanDrag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGGABLEMANAGER_AREAINFO_GET_CANDRAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGGABLEMANAGER_AREAINFO_GET_CANDRAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CanHover = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanHover { static constexpr ::std::uintptr_t rva = 0xF806990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanHover"; using Fn = Fn_get_CanHover; };
    ::System::Boolean get_CanHover(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGGABLEMANAGER_AREAINFO_GET_CANHOVER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGGABLEMANAGER_AREAINFO_GET_CANHOVER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIDraggableManager__AreaInfo) == 0x28, "UIDraggableManager__AreaInfo size mismatch");
static_assert(offsetof(UIDraggableManager__AreaInfo, UserObjectData) == 0x10, "UIDraggableManager__AreaInfo.UserObjectData offset mismatch");
static_assert(offsetof(UIDraggableManager__AreaInfo, Flags) == 0x18, "UIDraggableManager__AreaInfo.Flags offset mismatch");
static_assert(offsetof(UIDraggableManager__AreaInfo, InstanceID) == 0x1C, "UIDraggableManager__AreaInfo.InstanceID offset mismatch");
static_assert(offsetof(UIDraggableManager__AreaInfo, IsEntered) == 0x20, "UIDraggableManager__AreaInfo.IsEntered offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
