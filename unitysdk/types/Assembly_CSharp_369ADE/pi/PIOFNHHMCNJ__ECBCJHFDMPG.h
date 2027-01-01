#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PIOFNHHMCNJ_ECBCJHFDMPG_CCTOR_OFFSET UNITYSDK_OFFSET(0xD3BA1F0)

namespace offsets {
struct PIOFNHHMCNJ__ECBCJHFDMPG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73040u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_FEPKBEAPALG = 0x16860u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD3BA1F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PIOFNHHMCNJ__ECBCJHFDMPG_TypeDefinitionIndex = 73040u;
#pragma pack(push, 1)
class PIOFNHHMCNJ__ECBCJHFDMPG : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_FEPKBEAPALG() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(PIOFNHHMCNJ__ECBCJHFDMPG_TypeDefinitionIndex, 0x16860u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD3BA1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIOFNHHMCNJ_ECBCJHFDMPG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIOFNHHMCNJ_ECBCJHFDMPG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PIOFNHHMCNJ__ECBCJHFDMPG) == 0x10, "PIOFNHHMCNJ__ECBCJHFDMPG size mismatch");
UNITYSDK_DIAG_POP
