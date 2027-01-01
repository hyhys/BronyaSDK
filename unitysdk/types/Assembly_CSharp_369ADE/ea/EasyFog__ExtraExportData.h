#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_EASYFOG_EXTRAEXPORTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE065880)

namespace RPG::Client {
namespace offsets {
struct EasyFog__ExtraExportData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73978u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_fogNormalMapPath = 0x10u;
    static constexpr ::std::size_t kField_opacityMapPath = 0x18u;
    static constexpr ::std::size_t kField_easyFogTemplateMaterialPath = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE065880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EasyFog__ExtraExportData_TypeDefinitionIndex = 73978u;
#pragma pack(push, 1)
class EasyFog__ExtraExportData : public ::Il2CppObject {
public:
    ::System::String* fogNormalMapPath; // 0x10
    ::System::String* opacityMapPath; // 0x18
    ::System::String* easyFogTemplateMaterialPath; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE065880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EASYFOG_EXTRAEXPORTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EASYFOG_EXTRAEXPORTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EasyFog__ExtraExportData) == 0x28, "EasyFog__ExtraExportData size mismatch");
static_assert(offsetof(EasyFog__ExtraExportData, fogNormalMapPath) == 0x10, "EasyFog__ExtraExportData.fogNormalMapPath offset mismatch");
static_assert(offsetof(EasyFog__ExtraExportData, opacityMapPath) == 0x18, "EasyFog__ExtraExportData.opacityMapPath offset mismatch");
static_assert(offsetof(EasyFog__ExtraExportData, easyFogTemplateMaterialPath) == 0x20, "EasyFog__ExtraExportData.easyFogTemplateMaterialPath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
