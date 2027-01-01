#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_SERVERREGIONMANAGER_DOMAINREGION_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFB2370)
#define MIHOYO_SDK_SERVERREGIONMANAGER_DOMAINREGION_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DFB2380)

namespace MiHoYo::SDK {
namespace offsets {
struct ServerRegionManager__DomainRegion_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8016u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_ValidRegions = 0x11630u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFB2370u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DFB2380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ServerRegionManager__DomainRegion_TypeDefinitionIndex = 8016u;
#pragma pack(push, 1)
class ServerRegionManager__DomainRegion : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_ValidRegions() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ServerRegionManager__DomainRegion_TypeDefinitionIndex, 0x11630u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFB2370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SERVERREGIONMANAGER_DOMAINREGION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SERVERREGIONMANAGER_DOMAINREGION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DFB2380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SERVERREGIONMANAGER_DOMAINREGION_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SERVERREGIONMANAGER_DOMAINREGION_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ServerRegionManager__DomainRegion) == 0x10, "ServerRegionManager__DomainRegion size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
