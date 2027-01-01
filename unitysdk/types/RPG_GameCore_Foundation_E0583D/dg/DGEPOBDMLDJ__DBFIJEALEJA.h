#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DGEPOBDMLDJ_DBFIJEALEJA_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FDDA5B0)
#define DGEPOBDMLDJ_DBFIJEALEJA_AKAIDFACHOO_OFFSET UNITYSDK_OFFSET(0x1FDDAFE0)

namespace offsets {
struct DGEPOBDMLDJ__DBFIJEALEJA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6558u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1FDDA5B0u;
    static constexpr ::std::uintptr_t kRva_AKAIDFACHOO = 0x1FDDAFE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DGEPOBDMLDJ__DBFIJEALEJA_TypeDefinitionIndex = 6558u;
#pragma pack(push, 1)
class DGEPOBDMLDJ__DBFIJEALEJA : public ::Il2CppObject {
public:
    using u_u_c = ::DGEPOBDMLDJ__DBFIJEALEJA__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1FDDA5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGEPOBDMLDJ_DBFIJEALEJA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGEPOBDMLDJ_DBFIJEALEJA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_AKAIDFACHOO = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_AKAIDFACHOO { static constexpr ::std::uintptr_t rva = 0x1FDDAFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKAIDFACHOO"; using Fn = Fn_AKAIDFACHOO; };
    static ::System::Void AKAIDFACHOO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGEPOBDMLDJ_DBFIJEALEJA_AKAIDFACHOO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGEPOBDMLDJ_DBFIJEALEJA_AKAIDFACHOO_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DGEPOBDMLDJ__DBFIJEALEJA) == 0x10, "DGEPOBDMLDJ__DBFIJEALEJA size mismatch");
UNITYSDK_DIAG_POP
