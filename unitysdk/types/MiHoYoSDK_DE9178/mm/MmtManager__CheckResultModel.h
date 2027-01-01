#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_MMTMANAGER_CHECKRESULTMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE68100)

namespace MiHoYo::SDK {
namespace offsets {
struct MmtManager__CheckResultModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8087u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_action = 0x10u;
    static constexpr ::std::size_t kField_id = 0x18u;
    static constexpr ::std::size_t kField_geetest = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE68100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MmtManager__CheckResultModel_TypeDefinitionIndex = 8087u;
#pragma pack(push, 1)
class MmtManager__CheckResultModel : public ::Il2CppObject {
public:
    ::System::String* action; // 0x10
    ::System::String* id; // 0x18
    ::MiHoYo::SDK::MmtManager__GeetestModel* geetest; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE68100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MMTMANAGER_CHECKRESULTMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MMTMANAGER_CHECKRESULTMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MmtManager__CheckResultModel) == 0x28, "MmtManager__CheckResultModel size mismatch");
static_assert(offsetof(MmtManager__CheckResultModel, action) == 0x10, "MmtManager__CheckResultModel.action offset mismatch");
static_assert(offsetof(MmtManager__CheckResultModel, id) == 0x18, "MmtManager__CheckResultModel.id offset mismatch");
static_assert(offsetof(MmtManager__CheckResultModel, geetest) == 0x20, "MmtManager__CheckResultModel.geetest offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
