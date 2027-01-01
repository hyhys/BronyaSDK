#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HPFKKMCMBPF_CCTOR_OFFSET UNITYSDK_OFFSET(0x178A9A90)

namespace offsets {
struct HPFKKMCMBPF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69810u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_KKBKEFLBFAO = 0x46C0u;
    static constexpr ::std::uint32_t kStatic_FPCGGLOJHEL = 0x46C4u;
    static constexpr ::std::uint32_t kStatic_JBFJOKCAAAE = 0x46C8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x178A9A90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HPFKKMCMBPF_TypeDefinitionIndex = 69810u;
#pragma pack(push, 1)
class HPFKKMCMBPF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_KKBKEFLBFAO() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(HPFKKMCMBPF_TypeDefinitionIndex, 0x46C0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_FPCGGLOJHEL() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(HPFKKMCMBPF_TypeDefinitionIndex, 0x46C4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_JBFJOKCAAAE() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(HPFKKMCMBPF_TypeDefinitionIndex, 0x46C8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x178A9A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPFKKMCMBPF_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPFKKMCMBPF_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HPFKKMCMBPF) == 0x10, "HPFKKMCMBPF size mismatch");
UNITYSDK_DIAG_POP
