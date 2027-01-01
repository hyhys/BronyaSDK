#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BJABKDCINKK_DKBEINIKKJJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1E4F5F20)
#define BJABKDCINKK_DKBEINIKKJJ_OHCAPGGOAGE_OFFSET UNITYSDK_OFFSET(0x1E4F5F30)

namespace offsets {
struct BJABKDCINKK__DKBEINIKKJJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43244u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EFIAILAKHBM = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E4F5F20u;
    static constexpr ::std::uintptr_t kRva_OHCAPGGOAGE = 0x1E4F5F30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BJABKDCINKK__DKBEINIKKJJ_TypeDefinitionIndex = 43244u;
#pragma pack(push, 1)
class BJABKDCINKK__DKBEINIKKJJ : public ::Il2CppObject {
public:
    ::BJABKDCINKK* EFIAILAKHBM; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BJABKDCINKK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E4F5F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BJABKDCINKK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJABKDCINKK_DKBEINIKKJJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BJABKDCINKK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJABKDCINKK_DKBEINIKKJJ_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OHCAPGGOAGE = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_OHCAPGGOAGE { static constexpr ::std::uintptr_t rva = 0x1E4F5F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHCAPGGOAGE"; using Fn = Fn_OHCAPGGOAGE; };
    ::Il2CppObject* OHCAPGGOAGE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJABKDCINKK_DKBEINIKKJJ_OHCAPGGOAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJABKDCINKK_DKBEINIKKJJ_OHCAPGGOAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BJABKDCINKK__DKBEINIKKJJ) == 0x18, "BJABKDCINKK__DKBEINIKKJJ size mismatch");
static_assert(offsetof(BJABKDCINKK__DKBEINIKKJJ, EFIAILAKHBM) == 0x10, "BJABKDCINKK__DKBEINIKKJJ.EFIAILAKHBM offset mismatch");
UNITYSDK_DIAG_POP
