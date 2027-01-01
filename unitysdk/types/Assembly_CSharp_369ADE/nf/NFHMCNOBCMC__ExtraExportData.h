#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NFHMCNOBCMC_EXTRAEXPORTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xCC14C10)

namespace offsets {
struct NFHMCNOBCMC__ExtraExportData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50949u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_cookieMapPath = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC14C10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NFHMCNOBCMC__ExtraExportData_TypeDefinitionIndex = 50949u;
#pragma pack(push, 1)
class NFHMCNOBCMC__ExtraExportData : public ::Il2CppObject {
public:
    ::System::String* cookieMapPath; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC14C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFHMCNOBCMC_EXTRAEXPORTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFHMCNOBCMC_EXTRAEXPORTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NFHMCNOBCMC__ExtraExportData) == 0x18, "NFHMCNOBCMC__ExtraExportData size mismatch");
static_assert(offsetof(NFHMCNOBCMC__ExtraExportData, cookieMapPath) == 0x10, "NFHMCNOBCMC__ExtraExportData.cookieMapPath offset mismatch");
UNITYSDK_DIAG_POP
