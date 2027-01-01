#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GPFEAEOEGFA_EXTRAEXPORTDATA_SUBOBJECT_CTOR_OFFSET UNITYSDK_OFFSET(0x17603540)

namespace offsets {
struct GPFEAEOEGFA__ExtraExportData__SubObject_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50974u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_meshPath = 0x10u;
    static constexpr ::std::size_t kField_transformData = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17603540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GPFEAEOEGFA__ExtraExportData__SubObject_TypeDefinitionIndex = 50974u;
#pragma pack(push, 1)
class GPFEAEOEGFA__ExtraExportData__SubObject : public ::Il2CppObject {
public:
    ::System::String* meshPath; // 0x10
    ::ScenenLightManager::TransformExportData* transformData; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17603540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPFEAEOEGFA_EXTRAEXPORTDATA_SUBOBJECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPFEAEOEGFA_EXTRAEXPORTDATA_SUBOBJECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GPFEAEOEGFA__ExtraExportData__SubObject) == 0x20, "GPFEAEOEGFA__ExtraExportData__SubObject size mismatch");
static_assert(offsetof(GPFEAEOEGFA__ExtraExportData__SubObject, meshPath) == 0x10, "GPFEAEOEGFA__ExtraExportData__SubObject.meshPath offset mismatch");
static_assert(offsetof(GPFEAEOEGFA__ExtraExportData__SubObject, transformData) == 0x18, "GPFEAEOEGFA__ExtraExportData__SubObject.transformData offset mismatch");
UNITYSDK_DIAG_POP
