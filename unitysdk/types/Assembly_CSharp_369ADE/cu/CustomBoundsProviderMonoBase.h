#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TAMonoBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"

#define RPG_CLIENT_CUSTOMBOUNDSPROVIDERMONOBASE_CTOR_OFFSET UNITYSDK_OFFSET(0xDE942B0)
#define RPG_CLIENT_CUSTOMBOUNDSPROVIDERMONOBASE_GET_ARTBOUND_OFFSET UNITYSDK_OFFSET(0xDE94090)
#define RPG_CLIENT_CUSTOMBOUNDSPROVIDERMONOBASE_GET_ARTBOUNDFULL_OFFSET UNITYSDK_OFFSET(0xDE94140)

namespace RPG::Client {
namespace offsets {
struct CustomBoundsProviderMonoBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74077u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CustomBounds = 0x18u;
    static constexpr ::std::size_t kField_m_ApplyRootScale = 0x30u;
    static constexpr ::std::size_t kField_m_ApplyRootPos = 0x31u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE942B0u;
    static constexpr ::std::uintptr_t kRva_get_ArtBound = 0xDE94090u;
    static constexpr int kSlot_get_ArtBound = 4;
    static constexpr ::std::uintptr_t kRva_get_ArtBoundFull = 0xDE94140u;
    static constexpr int kSlot_get_ArtBoundFull = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CustomBoundsProviderMonoBase_TypeDefinitionIndex = 74077u;
#pragma pack(push, 1)
class CustomBoundsProviderMonoBase : public ::RPG::Client::TAMonoBase {
public:
    ::UnityEngine::Bounds m_CustomBounds; // 0x18
    ::System::Boolean m_ApplyRootScale; // 0x30
    ::System::Boolean m_ApplyRootPos; // 0x31
    ::std::uint8_t _tail_pad_0x32[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE942B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CUSTOMBOUNDSPROVIDERMONOBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CUSTOMBOUNDSPROVIDERMONOBASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ArtBound = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ArtBound { static constexpr ::std::uintptr_t rva = 0xDE94090u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ArtBound"; using Fn = Fn_get_ArtBound; };
    ::System::Single get_ArtBound(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CUSTOMBOUNDSPROVIDERMONOBASE_GET_ARTBOUND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CUSTOMBOUNDSPROVIDERMONOBASE_GET_ARTBOUND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_ArtBound() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_ArtBoundFull = ::UnityEngine::Bounds (*)(void*, const ::MethodInfo*);
    struct Hook_get_ArtBoundFull { static constexpr ::std::uintptr_t rva = 0xDE94140u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_ArtBoundFull"; using Fn = Fn_get_ArtBoundFull; };
    ::UnityEngine::Bounds get_ArtBoundFull(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CUSTOMBOUNDSPROVIDERMONOBASE_GET_ARTBOUNDFULL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CUSTOMBOUNDSPROVIDERMONOBASE_GET_ARTBOUNDFULL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Bounds CallVirtual_get_ArtBoundFull() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Bounds>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CustomBoundsProviderMonoBase) == 0x38, "CustomBoundsProviderMonoBase size mismatch");
static_assert(offsetof(CustomBoundsProviderMonoBase, m_CustomBounds) == 0x18, "CustomBoundsProviderMonoBase.m_CustomBounds offset mismatch");
static_assert(offsetof(CustomBoundsProviderMonoBase, m_ApplyRootScale) == 0x30, "CustomBoundsProviderMonoBase.m_ApplyRootScale offset mismatch");
static_assert(offsetof(CustomBoundsProviderMonoBase, m_ApplyRootPos) == 0x31, "CustomBoundsProviderMonoBase.m_ApplyRootPos offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
