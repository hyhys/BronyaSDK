#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LOCALAMBIENTVOLUME_EXTRAEXPORTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xC852F50)

namespace offsets {
struct LocalAmbientVolume__ExtraExportData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49341u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_meshPath = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC852F50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LocalAmbientVolume__ExtraExportData_TypeDefinitionIndex = 49341u;
#pragma pack(push, 1)
class LocalAmbientVolume__ExtraExportData : public ::Il2CppObject {
public:
    ::System::String* meshPath; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC852F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOCALAMBIENTVOLUME_EXTRAEXPORTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOCALAMBIENTVOLUME_EXTRAEXPORTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LocalAmbientVolume__ExtraExportData) == 0x18, "LocalAmbientVolume__ExtraExportData size mismatch");
static_assert(offsetof(LocalAmbientVolume__ExtraExportData, meshPath) == 0x10, "LocalAmbientVolume__ExtraExportData.meshPath offset mismatch");
UNITYSDK_DIAG_POP
