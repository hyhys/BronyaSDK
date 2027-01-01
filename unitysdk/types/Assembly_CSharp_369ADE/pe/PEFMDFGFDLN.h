#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fl/FloorConnectivityData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define PEFMDFGFDLN_CTOR_OFFSET UNITYSDK_OFFSET(0xD193B10)
#define PEFMDFGFDLN_SETUPDATA_OFFSET UNITYSDK_OFFSET(0xD1928F0)
#define PEFMDFGFDLN_TRYFINDNEXTPOINT_OFFSET UNITYSDK_OFFSET(0xD193220)
#define PEFMDFGFDLN_APDNONIAFME_OFFSET UNITYSDK_OFFSET(0xD193650)
#define PEFMDFGFDLN_NEMOKALPJNG_OFFSET UNITYSDK_OFFSET(0xD193A70)

namespace offsets {
struct PEFMDFGFDLN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66867u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD193B10u;
    static constexpr ::std::uintptr_t kRva_SetupData = 0xD1928F0u;
    static constexpr int kSlot_SetupData = 4;
    static constexpr ::std::uintptr_t kRva_TryFindNextPoint = 0xD193220u;
    static constexpr int kSlot_TryFindNextPoint = 6;
    static constexpr ::std::uintptr_t kRva_APDNONIAFME = 0xD193650u;
    static constexpr ::std::uintptr_t kRva_NEMOKALPJNG = 0xD193A70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PEFMDFGFDLN_TypeDefinitionIndex = 66867u;
#pragma pack(push, 1)
class PEFMDFGFDLN : public ::RPG::Client::FloorConnectivityData {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD193B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEFMDFGFDLN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEFMDFGFDLN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetupData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetupData { static constexpr ::std::uintptr_t rva = 0xD1928F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "SetupData"; using Fn = Fn_SetupData; };
    ::System::Void SetupData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEFMDFGFDLN_SETUPDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEFMDFGFDLN_SETUPDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_SetupData() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_TryFindNextPoint = ::RPG::Client::FloorConnectivityData__EdgeConnectionInfo* (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::Client::FloorConnectivityData__EdgeConnectionInfo*, const ::MethodInfo*);
    struct Hook_TryFindNextPoint { static constexpr ::std::uintptr_t rva = 0xD193220u; static constexpr int slot = 6; static constexpr ::std::string_view name = "TryFindNextPoint"; using Fn = Fn_TryFindNextPoint; };
    ::RPG::Client::FloorConnectivityData__EdgeConnectionInfo* TryFindNextPoint(::System::UInt32 a1, ::System::UInt32 a2, ::RPG::Client::FloorConnectivityData__EdgeConnectionInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEFMDFGFDLN_TRYFINDNEXTPOINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FloorConnectivityData__EdgeConnectionInfo* (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::Client::FloorConnectivityData__EdgeConnectionInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEFMDFGFDLN_TRYFINDNEXTPOINT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::RPG::Client::FloorConnectivityData__EdgeConnectionInfo* CallVirtual_TryFindNextPoint(::System::UInt32 a1, ::System::UInt32 a2, ::RPG::Client::FloorConnectivityData__EdgeConnectionInfo* a3) {
        return ::unitysdk::invoke_virtual<::RPG::Client::FloorConnectivityData__EdgeConnectionInfo*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2, a3);
    }
    using Fn_APDNONIAFME = ::RPG::Client::FloorConnectivityData__EdgeConnectionInfo* (*)(void*, ::RPG::Client::FloorConnectivityData__EdgeInfo*, ::RPG::Client::FloorConnectivityData__EdgeConnectionInfo*, const ::MethodInfo*);
    struct Hook_APDNONIAFME { static constexpr ::std::uintptr_t rva = 0xD193650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APDNONIAFME"; using Fn = Fn_APDNONIAFME; };
    ::RPG::Client::FloorConnectivityData__EdgeConnectionInfo* APDNONIAFME(::RPG::Client::FloorConnectivityData__EdgeInfo* a1, ::RPG::Client::FloorConnectivityData__EdgeConnectionInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEFMDFGFDLN_APDNONIAFME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FloorConnectivityData__EdgeConnectionInfo* (*)(void*, ::RPG::Client::FloorConnectivityData__EdgeInfo*, ::RPG::Client::FloorConnectivityData__EdgeConnectionInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEFMDFGFDLN_APDNONIAFME_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NEMOKALPJNG = ::UnityEngine::Vector3 (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NEMOKALPJNG { static constexpr ::std::uintptr_t rva = 0xD193A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEMOKALPJNG"; using Fn = Fn_NEMOKALPJNG; };
    ::UnityEngine::Vector3 NEMOKALPJNG(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEFMDFGFDLN_NEMOKALPJNG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEFMDFGFDLN_NEMOKALPJNG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PEFMDFGFDLN) == 0x40, "PEFMDFGFDLN size mismatch");
UNITYSDK_DIAG_POP
