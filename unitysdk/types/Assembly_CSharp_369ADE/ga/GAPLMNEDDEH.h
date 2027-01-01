#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GAPLMNEDDEH_CCTOR_OFFSET UNITYSDK_OFFSET(0x173790E0)
#define GAPLMNEDDEH_PDBFIPDHACD_OFFSET UNITYSDK_OFFSET(0x17379050)

namespace offsets {
struct GAPLMNEDDEH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51734u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_BEJJCPGEMIG = 0x4EFF0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x173790E0u;
    static constexpr ::std::uintptr_t kRva_PDBFIPDHACD = 0x17379050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GAPLMNEDDEH_TypeDefinitionIndex = 51734u;
#pragma pack(push, 1)
class GAPLMNEDDEH : public ::Il2CppObject {
public:
    using u_u_c = ::GAPLMNEDDEH__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_BEJJCPGEMIG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GAPLMNEDDEH_TypeDefinitionIndex, 0x4EFF0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x173790E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAPLMNEDDEH_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAPLMNEDDEH_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_PDBFIPDHACD = ::System::Void (*)(::LBJLBMOOJGM*, const ::MethodInfo*);
    struct Hook_PDBFIPDHACD { static constexpr ::std::uintptr_t rva = 0x17379050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDBFIPDHACD"; using Fn = Fn_PDBFIPDHACD; };
    static ::System::Void PDBFIPDHACD(::LBJLBMOOJGM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAPLMNEDDEH_PDBFIPDHACD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::LBJLBMOOJGM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAPLMNEDDEH_PDBFIPDHACD_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GAPLMNEDDEH) == 0x10, "GAPLMNEDDEH size mismatch");
UNITYSDK_DIAG_POP
