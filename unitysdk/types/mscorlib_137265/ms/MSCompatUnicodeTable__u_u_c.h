#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E01EC70)
#define MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1E01ECA0)
#define MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_U_U_C_BUILDTAILORINGTABLES_B_17_0_OFFSET UNITYSDK_OFFSET(0x1E01ECB0)

namespace Mono::Globalization::Unicode {
namespace offsets {
struct MSCompatUnicodeTable__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_17_0 = 0x2840u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x2848u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E01EC70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E01ECA0u;
    static constexpr ::std::uintptr_t kRva_m_BuildTailoringTables_b_u_17_0 = 0x1E01ECB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MSCompatUnicodeTable__u_u_c_TypeDefinitionIndex = 36u;
#pragma pack(push, 1)
class MSCompatUnicodeTable__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_17_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MSCompatUnicodeTable__u_u_c_TypeDefinitionIndex, 0x2840u));
    }
    [[nodiscard]] static ::Mono::Globalization::Unicode::MSCompatUnicodeTable__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::Mono::Globalization::Unicode::MSCompatUnicodeTable__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(MSCompatUnicodeTable__u_u_c_TypeDefinitionIndex, 0x2848u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E01EC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E01ECA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BuildTailoringTables_b_u_17_0 = ::System::Int32 (*)(void*, ::Mono::Globalization::Unicode::Level2Map*, ::Mono::Globalization::Unicode::Level2Map*, const ::MethodInfo*);
    struct Hook_m_BuildTailoringTables_b_u_17_0 { static constexpr ::std::uintptr_t rva = 0x1E01ECB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<BuildTailoringTables>b__17_0"; using Fn = Fn_m_BuildTailoringTables_b_u_17_0; };
    ::System::Int32 m_BuildTailoringTables_b_u_17_0(::Mono::Globalization::Unicode::Level2Map* a1, ::Mono::Globalization::Unicode::Level2Map* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_U_U_C_BUILDTAILORINGTABLES_B_17_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Mono::Globalization::Unicode::Level2Map*, ::Mono::Globalization::Unicode::Level2Map*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLE_U_U_C_BUILDTAILORINGTABLES_B_17_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MSCompatUnicodeTable__u_u_c) == 0x10, "MSCompatUnicodeTable__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Globalization::Unicode
