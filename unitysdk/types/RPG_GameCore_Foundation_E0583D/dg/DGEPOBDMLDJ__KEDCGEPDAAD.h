#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DGEPOBDMLDJ_KEDCGEPDAAD_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FDDB980)
#define DGEPOBDMLDJ_KEDCGEPDAAD_AKAIDFACHOO_OFFSET UNITYSDK_OFFSET(0x1FDDC3B0)

namespace offsets {
struct DGEPOBDMLDJ__KEDCGEPDAAD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6560u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1FDDB980u;
    static constexpr ::std::uintptr_t kRva_AKAIDFACHOO = 0x1FDDC3B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DGEPOBDMLDJ__KEDCGEPDAAD_TypeDefinitionIndex = 6560u;
#pragma pack(push, 1)
class DGEPOBDMLDJ__KEDCGEPDAAD : public ::Il2CppObject {
public:
    using u_u_c = ::DGEPOBDMLDJ__KEDCGEPDAAD__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1FDDB980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGEPOBDMLDJ_KEDCGEPDAAD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGEPOBDMLDJ_KEDCGEPDAAD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_AKAIDFACHOO = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_AKAIDFACHOO { static constexpr ::std::uintptr_t rva = 0x1FDDC3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKAIDFACHOO"; using Fn = Fn_AKAIDFACHOO; };
    static ::System::Void AKAIDFACHOO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGEPOBDMLDJ_KEDCGEPDAAD_AKAIDFACHOO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGEPOBDMLDJ_KEDCGEPDAAD_AKAIDFACHOO_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DGEPOBDMLDJ__KEDCGEPDAAD) == 0x10, "DGEPOBDMLDJ__KEDCGEPDAAD size mismatch");
UNITYSDK_DIAG_POP
