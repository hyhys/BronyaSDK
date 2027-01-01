#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/wo/WolfBroGunPlayTarget.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_WOLFBROGUNPLAYTARGET_GROUP_CTOR_OFFSET UNITYSDK_OFFSET(0xF92D8A0)
#define RPG_CLIENT_WOLFBROGUNPLAYTARGET_GROUP_SETPOSITION_OFFSET UNITYSDK_OFFSET(0xF92D280)
#define RPG_CLIENT_WOLFBROGUNPLAYTARGET_GROUP_ISHITTABLE_OFFSET UNITYSDK_OFFSET(0xF92D4A0)
#define RPG_CLIENT_WOLFBROGUNPLAYTARGET_GROUP_ISBOOMABLE_OFFSET UNITYSDK_OFFSET(0xF92D4E0)
#define RPG_CLIENT_WOLFBROGUNPLAYTARGET_GROUP_MDNCLDAFLLJ_OFFSET UNITYSDK_OFFSET(0xF92D520)
#define RPG_CLIENT_WOLFBROGUNPLAYTARGET_GROUP_PEFKOMJKCHA_OFFSET UNITYSDK_OFFSET(0xF92D570)
#define RPG_CLIENT_WOLFBROGUNPLAYTARGET_GROUP_MAFJDACEFMN_OFFSET UNITYSDK_OFFSET(0xF92D700)
#define RPG_CLIENT_WOLFBROGUNPLAYTARGET_GROUP_HLFAPFCOBGJ_OFFSET UNITYSDK_OFFSET(0xF92D7D0)

namespace RPG::Client {
namespace offsets {
struct WolfBroGunPlayTarget_Group_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71881u;
    static constexpr ::std::size_t kSize = 0xE0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_members = 0xD8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF92D8A0u;
    static constexpr ::std::uintptr_t kRva_SetPosition = 0xF92D280u;
    static constexpr int kSlot_SetPosition = 8;
    static constexpr ::std::uintptr_t kRva_IsHittable = 0xF92D4A0u;
    static constexpr int kSlot_IsHittable = 9;
    static constexpr ::std::uintptr_t kRva_IsBoomable = 0xF92D4E0u;
    static constexpr int kSlot_IsBoomable = 10;
    static constexpr ::std::uintptr_t kRva_MDNCLDAFLLJ = 0xF92D520u;
    static constexpr int kSlot_MDNCLDAFLLJ = 20;
    static constexpr ::std::uintptr_t kRva_PEFKOMJKCHA = 0xF92D570u;
    static constexpr int kSlot_PEFKOMJKCHA = 28;
    static constexpr ::std::uintptr_t kRva_MAFJDACEFMN = 0xF92D700u;
    static constexpr int kSlot_MAFJDACEFMN = 30;
    static constexpr ::std::uintptr_t kRva_HLFAPFCOBGJ = 0xF92D7D0u;
    static constexpr int kSlot_HLFAPFCOBGJ = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WolfBroGunPlayTarget_Group_TypeDefinitionIndex = 71881u;
#pragma pack(push, 1)
class WolfBroGunPlayTarget_Group : public ::RPG::Client::WolfBroGunPlayTarget {
public:
    using GroupMember = ::RPG::Client::WolfBroGunPlayTarget_Group__GroupMember;
    ::Il2CppArray<::RPG::Client::WolfBroGunPlayTarget_Group__GroupMember>* members; // 0xD8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF92D8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYTARGET_GROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYTARGET_GROUP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetPosition { static constexpr ::std::uintptr_t rva = 0xF92D280u; static constexpr int slot = 8; static constexpr ::std::string_view name = "SetPosition"; using Fn = Fn_SetPosition; };
    ::System::Void SetPosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYTARGET_GROUP_SETPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYTARGET_GROUP_SETPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetPosition(::UnityEngine::Vector3 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_IsHittable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsHittable { static constexpr ::std::uintptr_t rva = 0xF92D4A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "IsHittable"; using Fn = Fn_IsHittable; };
    ::System::Boolean IsHittable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYTARGET_GROUP_ISHITTABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYTARGET_GROUP_ISHITTABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsHittable() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_IsBoomable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsBoomable { static constexpr ::std::uintptr_t rva = 0xF92D4E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "IsBoomable"; using Fn = Fn_IsBoomable; };
    ::System::Boolean IsBoomable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYTARGET_GROUP_ISBOOMABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYTARGET_GROUP_ISBOOMABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsBoomable() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_MDNCLDAFLLJ = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MDNCLDAFLLJ { static constexpr ::std::uintptr_t rva = 0xF92D520u; static constexpr int slot = 20; static constexpr ::std::string_view name = "MDNCLDAFLLJ"; using Fn = Fn_MDNCLDAFLLJ; };
    ::System::Boolean MDNCLDAFLLJ(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYTARGET_GROUP_MDNCLDAFLLJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYTARGET_GROUP_MDNCLDAFLLJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MDNCLDAFLLJ(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_PEFKOMJKCHA = ::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PEFKOMJKCHA { static constexpr ::std::uintptr_t rva = 0xF92D570u; static constexpr int slot = 28; static constexpr ::std::string_view name = "PEFKOMJKCHA"; using Fn = Fn_PEFKOMJKCHA; };
    ::System::Boolean PEFKOMJKCHA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYTARGET_GROUP_PEFKOMJKCHA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYTARGET_GROUP_PEFKOMJKCHA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_PEFKOMJKCHA(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_MAFJDACEFMN = ::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_MAFJDACEFMN { static constexpr ::std::uintptr_t rva = 0xF92D700u; static constexpr int slot = 30; static constexpr ::std::string_view name = "MAFJDACEFMN"; using Fn = Fn_MAFJDACEFMN; };
    ::System::Boolean MAFJDACEFMN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYTARGET_GROUP_MAFJDACEFMN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYTARGET_GROUP_MAFJDACEFMN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MAFJDACEFMN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 30, a1);
    }
    using Fn_HLFAPFCOBGJ = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HLFAPFCOBGJ { static constexpr ::std::uintptr_t rva = 0xF92D7D0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "HLFAPFCOBGJ"; using Fn = Fn_HLFAPFCOBGJ; };
    ::System::Void HLFAPFCOBGJ(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYTARGET_GROUP_HLFAPFCOBGJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYTARGET_GROUP_HLFAPFCOBGJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HLFAPFCOBGJ(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WolfBroGunPlayTarget_Group) == 0xE0, "WolfBroGunPlayTarget_Group size mismatch");
static_assert(offsetof(WolfBroGunPlayTarget_Group, members) == 0xD8, "WolfBroGunPlayTarget_Group.members offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
