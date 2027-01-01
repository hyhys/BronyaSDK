#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MLGEAFKKJFN_CCTOR_OFFSET UNITYSDK_OFFSET(0xC9FB3E0)

namespace offsets {
struct MLGEAFKKJFN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52142u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_GOCKNOPAEAN = 0x60E0u;
    static constexpr ::std::uint32_t kStatic_OFBKLIODDCP = 0x60E8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC9FB3E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MLGEAFKKJFN_TypeDefinitionIndex = 52142u;
#pragma pack(push, 1)
class MLGEAFKKJFN : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_GOCKNOPAEAN() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(MLGEAFKKJFN_TypeDefinitionIndex, 0x60E0u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_OFBKLIODDCP() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(MLGEAFKKJFN_TypeDefinitionIndex, 0x60E8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC9FB3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLGEAFKKJFN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLGEAFKKJFN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MLGEAFKKJFN) == 0x10, "MLGEAFKKJFN size mismatch");
UNITYSDK_DIAG_POP
