#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ir/IRI_DecalCustomData__InstanceData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define IRI_DECALCUSTOMDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xBF3C610)
#define IRI_DECALCUSTOMDATA_ONENABLE_OFFSET UNITYSDK_OFFSET(0xBF3C5D0)

namespace offsets {
struct IRI_DecalCustomData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49044u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CustomData = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF3C610u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xBF3C5D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IRI_DecalCustomData_TypeDefinitionIndex = 49044u;
#pragma pack(push, 1)
class IRI_DecalCustomData : public ::UnityEngine::MonoBehaviour {
public:
    using InstanceData = ::IRI_DecalCustomData__InstanceData;
    ::IRI_DecalCustomData__InstanceData CustomData; // 0x18
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF3C610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRI_DECALCUSTOMDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRI_DECALCUSTOMDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xBF3C5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRI_DECALCUSTOMDATA_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRI_DECALCUSTOMDATA_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IRI_DecalCustomData) == 0x48, "IRI_DecalCustomData size mismatch");
static_assert(offsetof(IRI_DecalCustomData, CustomData) == 0x18, "IRI_DecalCustomData.CustomData offset mismatch");
UNITYSDK_DIAG_POP
