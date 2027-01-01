#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CHCFMBONKMD_CCTOR_OFFSET UNITYSDK_OFFSET(0xE293DC0)
#define CHCFMBONKMD_IJJAJACCGCD_OFFSET UNITYSDK_OFFSET(0xE293BB0)

namespace offsets {
struct CHCFMBONKMD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51552u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_HDAGADJGEKF = 0x77C70u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE293DC0u;
    static constexpr ::std::uintptr_t kRva_IJJAJACCGCD = 0xE293BB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CHCFMBONKMD_TypeDefinitionIndex = 51552u;
#pragma pack(push, 1)
class CHCFMBONKMD : public ::Il2CppObject {
public:
    using AKOFGHEJDJG = ::CHCFMBONKMD__AKOFGHEJDJG;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::CHCFMBONKMD__AKOFGHEJDJG>** StaticGet_HDAGADJGEKF() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::CHCFMBONKMD__AKOFGHEJDJG>**>(::Il2CppClass::GetStaticFieldFromIndex(CHCFMBONKMD_TypeDefinitionIndex, 0x77C70u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE293DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHCFMBONKMD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHCFMBONKMD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IJJAJACCGCD = ::System::Void (*)(::System::String*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_IJJAJACCGCD { static constexpr ::std::uintptr_t rva = 0xE293BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJJAJACCGCD"; using Fn = Fn_IJJAJACCGCD; };
    static ::System::Void IJJAJACCGCD(::System::String* a1, ::System::Int32* a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHCFMBONKMD_IJJAJACCGCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHCFMBONKMD_IJJAJACCGCD_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CHCFMBONKMD) == 0x10, "CHCFMBONKMD size mismatch");
UNITYSDK_DIAG_POP
