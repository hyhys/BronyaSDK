#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GOEODIJKADA_FNPMJDIAOCM_OFFSET UNITYSDK_OFFSET(0x175D42B0)
#define GOEODIJKADA_DDDKKAEMABH_OFFSET UNITYSDK_OFFSET(0x175D4470)
#define GOEODIJKADA_FLFLCMEJEPM_OFFSET UNITYSDK_OFFSET(0x175D4510)

namespace offsets {
struct GOEODIJKADA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76649u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_FCBHIJEOHCN = 0x6DCD0u;
    static constexpr ::std::uintptr_t kRva_FNPMJDIAOCM = 0x175D42B0u;
    static constexpr ::std::uintptr_t kRva_DDDKKAEMABH = 0x175D4470u;
    static constexpr ::std::uintptr_t kRva_FLFLCMEJEPM = 0x175D4510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GOEODIJKADA_TypeDefinitionIndex = 76649u;
#pragma pack(push, 1)
class GOEODIJKADA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::RPG::GameCore::CinemachineVirtualCameraTemplateConfig*>** StaticGet_FCBHIJEOHCN() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::RPG::GameCore::CinemachineVirtualCameraTemplateConfig*>**>(::Il2CppClass::GetStaticFieldFromIndex(GOEODIJKADA_TypeDefinitionIndex, 0x6DCD0u));
    }
    using Fn_FNPMJDIAOCM = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_FNPMJDIAOCM { static constexpr ::std::uintptr_t rva = 0x175D42B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNPMJDIAOCM"; using Fn = Fn_FNPMJDIAOCM; };
    static ::System::Void FNPMJDIAOCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOEODIJKADA_FNPMJDIAOCM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOEODIJKADA_FNPMJDIAOCM_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_DDDKKAEMABH = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_DDDKKAEMABH { static constexpr ::std::uintptr_t rva = 0x175D4470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDDKKAEMABH"; using Fn = Fn_DDDKKAEMABH; };
    static ::System::Void DDDKKAEMABH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOEODIJKADA_DDDKKAEMABH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOEODIJKADA_DDDKKAEMABH_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_FLFLCMEJEPM = ::RPG::GameCore::CinemachineVirtualCameraTemplateConfig* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_FLFLCMEJEPM { static constexpr ::std::uintptr_t rva = 0x175D4510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLFLCMEJEPM"; using Fn = Fn_FLFLCMEJEPM; };
    static ::RPG::GameCore::CinemachineVirtualCameraTemplateConfig* FLFLCMEJEPM(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOEODIJKADA_FLFLCMEJEPM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CinemachineVirtualCameraTemplateConfig* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOEODIJKADA_FLFLCMEJEPM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GOEODIJKADA) == 0x10, "GOEODIJKADA size mismatch");
UNITYSDK_DIAG_POP
