#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CUSTOMRP_MESHRENDERDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC46AB0)
#define RPG_CUSTOMRP_MESHRENDERDATA_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x1EC46A40)
#define RPG_CUSTOMRP_MESHRENDERDATA_RESET_OFFSET UNITYSDK_OFFSET(0x1EC46AA0)

namespace RPG::CustomRP {
namespace offsets {
struct MeshRenderData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39492u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Trans = 0x10u;
    static constexpr ::std::size_t kField_Mr = 0x18u;
    static constexpr ::std::size_t kField_Mf = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC46AB0u;
    static constexpr ::std::uintptr_t kRva_get_IsValid = 0x1EC46A40u;
    static constexpr ::std::uintptr_t kRva_Reset = 0x1EC46AA0u;
    static constexpr int kSlot_Reset = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MeshRenderData_TypeDefinitionIndex = 39492u;
#pragma pack(push, 1)
class MeshRenderData : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* Trans; // 0x10
    ::UnityEngine::MeshRenderer* Mr; // 0x18
    ::UnityEngine::MeshFilter* Mf; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC46AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_MESHRENDERDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_MESHRENDERDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0x1EC46A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_MESHRENDERDATA_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_MESHRENDERDATA_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x1EC46AA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_MESHRENDERDATA_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_MESHRENDERDATA_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MeshRenderData) == 0x28, "MeshRenderData size mismatch");
static_assert(offsetof(MeshRenderData, Trans) == 0x10, "MeshRenderData.Trans offset mismatch");
static_assert(offsetof(MeshRenderData, Mr) == 0x18, "MeshRenderData.Mr offset mismatch");
static_assert(offsetof(MeshRenderData, Mf) == 0x20, "MeshRenderData.Mf offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
