#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_GRIDFIGHTGAMETUTORIALTOPHINTPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xE4E9150)

namespace RPG::Client {
namespace offsets {
struct GridFightGameTutorialTopHintParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68620u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IconPath = 0x10u;
    static constexpr ::std::size_t kField_IsFinished = 0x18u;
    static constexpr ::std::size_t kField_TotalProgress = 0x1Cu;
    static constexpr ::std::size_t kField_CurProgress = 0x20u;
    static constexpr ::std::size_t kField_Title = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4E9150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightGameTutorialTopHintParam_TypeDefinitionIndex = 68620u;
#pragma pack(push, 1)
class GridFightGameTutorialTopHintParam : public ::Il2CppObject {
public:
    ::System::String* IconPath; // 0x10
    ::System::Boolean IsFinished; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 TotalProgress; // 0x1C
    ::System::UInt32 CurProgress; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::Client::TextID Title; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4E9150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMETUTORIALTOPHINTPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMETUTORIALTOPHINTPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightGameTutorialTopHintParam) == 0x38, "GridFightGameTutorialTopHintParam size mismatch");
static_assert(offsetof(GridFightGameTutorialTopHintParam, IconPath) == 0x10, "GridFightGameTutorialTopHintParam.IconPath offset mismatch");
static_assert(offsetof(GridFightGameTutorialTopHintParam, IsFinished) == 0x18, "GridFightGameTutorialTopHintParam.IsFinished offset mismatch");
static_assert(offsetof(GridFightGameTutorialTopHintParam, TotalProgress) == 0x1C, "GridFightGameTutorialTopHintParam.TotalProgress offset mismatch");
static_assert(offsetof(GridFightGameTutorialTopHintParam, CurProgress) == 0x20, "GridFightGameTutorialTopHintParam.CurProgress offset mismatch");
static_assert(offsetof(GridFightGameTutorialTopHintParam, Title) == 0x28, "GridFightGameTutorialTopHintParam.Title offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
