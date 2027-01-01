#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define IPJDPFLHFCD_CTOR_OFFSET UNITYSDK_OFFSET(0xBF2C8E0)
#define IPJDPFLHFCD_CCTOR_OFFSET UNITYSDK_OFFSET(0xBF2C8F0)

namespace offsets {
struct IPJDPFLHFCD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73417u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_DJELFBLJGPM = 0xDFF0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF2C8E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xBF2C8F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IPJDPFLHFCD_TypeDefinitionIndex = 73417u;
#pragma pack(push, 1)
class IPJDPFLHFCD : public ::System::Attribute {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Boolean* StaticGet_DJELFBLJGPM() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(IPJDPFLHFCD_TypeDefinitionIndex, 0xDFF0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF2C8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPJDPFLHFCD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPJDPFLHFCD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xBF2C8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPJDPFLHFCD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPJDPFLHFCD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IPJDPFLHFCD) == 0x10, "IPJDPFLHFCD size mismatch");
UNITYSDK_DIAG_POP
