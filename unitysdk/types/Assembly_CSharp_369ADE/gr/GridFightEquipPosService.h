#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTEQUIPPOSSERVICE_CTOR_OFFSET UNITYSDK_OFFSET(0xE46A8D0)
#define RPG_CLIENT_GRIDFIGHTEQUIPPOSSERVICE_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xE46A7A0)
#define RPG_CLIENT_GRIDFIGHTEQUIPPOSSERVICE_SETTRANSFORMBYUID_OFFSET UNITYSDK_OFFSET(0xE46A960)
#define RPG_CLIENT_GRIDFIGHTEQUIPPOSSERVICE_REMOVETRANSFORMBYUID_OFFSET UNITYSDK_OFFSET(0xE46AB10)
#define RPG_CLIENT_GRIDFIGHTEQUIPPOSSERVICE_REMOVETRANSFORMBYUID_OFFSET_2 UNITYSDK_OFFSET(0xE46AC00)
#define RPG_CLIENT_GRIDFIGHTEQUIPPOSSERVICE_GETTRANSFORMBYUID_OFFSET UNITYSDK_OFFSET(0xE46AD20)
#define RPG_CLIENT_GRIDFIGHTEQUIPPOSSERVICE_CLEAR_OFFSET UNITYSDK_OFFSET(0xE46ADD0)
#define RPG_CLIENT_GRIDFIGHTEQUIPPOSSERVICE_NOTIFYPOSCHANGED_OFFSET UNITYSDK_OFFSET(0xE46AB60)

namespace RPG::Client {
namespace offsets {
struct GridFightEquipPosService_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67758u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TransformByUID = 0x10u;
    static constexpr ::std::uint32_t kStatic_m_Instance = 0x2EB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE46A8D0u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0xE46A7A0u;
    static constexpr ::std::uintptr_t kRva_SetTransformByUID = 0xE46A960u;
    static constexpr ::std::uintptr_t kRva_RemoveTransformByUID = 0xE46AB10u;
    static constexpr ::std::uintptr_t kRva_RemoveTransformByUID_2 = 0xE46AC00u;
    static constexpr ::std::uintptr_t kRva_GetTransformByUID = 0xE46AD20u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xE46ADD0u;
    static constexpr ::std::uintptr_t kRva_m_NotifyPosChanged = 0xE46AB60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightEquipPosService_TypeDefinitionIndex = 67758u;
#pragma pack(push, 1)
class GridFightEquipPosService : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::UnityEngine::Transform*>* m_TransformByUID; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::GridFightEquipPosService** StaticGet_m_Instance() noexcept {
        return reinterpret_cast<::RPG::Client::GridFightEquipPosService**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightEquipPosService_TypeDefinitionIndex, 0x2EB0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE46A8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPPOSSERVICE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPPOSSERVICE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Instance = ::RPG::Client::GridFightEquipPosService* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0xE46A7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::RPG::Client::GridFightEquipPosService* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPPOSSERVICE_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipPosService* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPPOSSERVICE_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetTransformByUID = ::System::Void (*)(void*, ::System::UInt32, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_SetTransformByUID { static constexpr ::std::uintptr_t rva = 0xE46A960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTransformByUID"; using Fn = Fn_SetTransformByUID; };
    ::System::Void SetTransformByUID(::System::UInt32 a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPPOSSERVICE_SETTRANSFORMBYUID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPPOSSERVICE_SETTRANSFORMBYUID_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RemoveTransformByUID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RemoveTransformByUID { static constexpr ::std::uintptr_t rva = 0xE46AB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveTransformByUID"; using Fn = Fn_RemoveTransformByUID; };
    ::System::Void RemoveTransformByUID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPPOSSERVICE_REMOVETRANSFORMBYUID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPPOSSERVICE_REMOVETRANSFORMBYUID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveTransformByUID_2 = ::System::Void (*)(void*, ::System::UInt32, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_RemoveTransformByUID_2 { static constexpr ::std::uintptr_t rva = 0xE46AC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveTransformByUID"; using Fn = Fn_RemoveTransformByUID_2; };
    ::System::Void RemoveTransformByUID_2(::System::UInt32 a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPPOSSERVICE_REMOVETRANSFORMBYUID_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPPOSSERVICE_REMOVETRANSFORMBYUID_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetTransformByUID = ::UnityEngine::Transform* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetTransformByUID { static constexpr ::std::uintptr_t rva = 0xE46AD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTransformByUID"; using Fn = Fn_GetTransformByUID; };
    ::UnityEngine::Transform* GetTransformByUID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPPOSSERVICE_GETTRANSFORMBYUID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPPOSSERVICE_GETTRANSFORMBYUID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xE46ADD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPPOSSERVICE_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPPOSSERVICE_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_NotifyPosChanged = ::System::Void (*)(void*, ::System::UInt32, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_m_NotifyPosChanged { static constexpr ::std::uintptr_t rva = 0xE46AB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_NotifyPosChanged"; using Fn = Fn_m_NotifyPosChanged; };
    ::System::Void m_NotifyPosChanged(::System::UInt32 a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPPOSSERVICE_NOTIFYPOSCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPPOSSERVICE_NOTIFYPOSCHANGED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightEquipPosService) == 0x18, "GridFightEquipPosService size mismatch");
static_assert(offsetof(GridFightEquipPosService, m_TransformByUID) == 0x10, "GridFightEquipPosService.m_TransformByUID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
