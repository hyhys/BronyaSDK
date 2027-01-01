#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/sh/Shape.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_ELECTRICCHAINV2_POINT_CTOR_OFFSET UNITYSDK_OFFSET(0xE0DF4C0)
#define RPG_CLIENT_ELECTRICCHAINV2_POINT_BMOMBCHEEEI_OFFSET UNITYSDK_OFFSET(0xE0E0BD0)
#define RPG_CLIENT_ELECTRICCHAINV2_POINT_LOICGIBKHMM_OFFSET UNITYSDK_OFFSET(0xE0E0CE0)

namespace RPG::Client::ElectricChainV2 {
namespace offsets {
struct Point_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76949u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0DF4C0u;
    static constexpr ::std::uintptr_t kRva_BMOMBCHEEEI = 0xE0E0BD0u;
    static constexpr int kSlot_BMOMBCHEEEI = 5;
    static constexpr ::std::uintptr_t kRva_LOICGIBKHMM = 0xE0E0CE0u;
    static constexpr int kSlot_LOICGIBKHMM = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Point_TypeDefinitionIndex = 76949u;
#pragma pack(push, 1)
class Point : public ::RPG::Client::ElectricChainV2::Shape {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0DF4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELECTRICCHAINV2_POINT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELECTRICCHAINV2_POINT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BMOMBCHEEEI = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_BMOMBCHEEEI { static constexpr ::std::uintptr_t rva = 0xE0E0BD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "BMOMBCHEEEI"; using Fn = Fn_BMOMBCHEEEI; };
    ::UnityEngine::Vector3 BMOMBCHEEEI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELECTRICCHAINV2_POINT_BMOMBCHEEEI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELECTRICCHAINV2_POINT_BMOMBCHEEEI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_BMOMBCHEEEI() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_LOICGIBKHMM = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_LOICGIBKHMM { static constexpr ::std::uintptr_t rva = 0xE0E0CE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "LOICGIBKHMM"; using Fn = Fn_LOICGIBKHMM; };
    ::UnityEngine::Vector3 LOICGIBKHMM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELECTRICCHAINV2_POINT_LOICGIBKHMM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELECTRICCHAINV2_POINT_LOICGIBKHMM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_LOICGIBKHMM() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Point) == 0x28, "Point size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ElectricChainV2
