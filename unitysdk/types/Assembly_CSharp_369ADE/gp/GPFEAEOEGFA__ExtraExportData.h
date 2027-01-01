#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GPFEAEOEGFA_EXTRAEXPORTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x17603500)

namespace offsets {
struct GPFEAEOEGFA__ExtraExportData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50973u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_chilren = 0x10u;
    static constexpr ::std::size_t kField_MainTexPath = 0x18u;
    static constexpr ::std::size_t kField_MaskTexPath = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17603500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GPFEAEOEGFA__ExtraExportData_TypeDefinitionIndex = 50973u;
#pragma pack(push, 1)
class GPFEAEOEGFA__ExtraExportData : public ::Il2CppObject {
public:
    using SubObject = ::GPFEAEOEGFA__ExtraExportData__SubObject;
    ::Il2CppList<::GPFEAEOEGFA__ExtraExportData__SubObject*>* chilren; // 0x10
    ::System::String* MainTexPath; // 0x18
    ::System::String* MaskTexPath; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17603500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPFEAEOEGFA_EXTRAEXPORTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPFEAEOEGFA_EXTRAEXPORTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GPFEAEOEGFA__ExtraExportData) == 0x28, "GPFEAEOEGFA__ExtraExportData size mismatch");
static_assert(offsetof(GPFEAEOEGFA__ExtraExportData, chilren) == 0x10, "GPFEAEOEGFA__ExtraExportData.chilren offset mismatch");
static_assert(offsetof(GPFEAEOEGFA__ExtraExportData, MainTexPath) == 0x18, "GPFEAEOEGFA__ExtraExportData.MainTexPath offset mismatch");
static_assert(offsetof(GPFEAEOEGFA__ExtraExportData, MaskTexPath) == 0x20, "GPFEAEOEGFA__ExtraExportData.MaskTexPath offset mismatch");
UNITYSDK_DIAG_POP
