#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_OFFLINECULLINGDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9A3070)
#define RPG_GAMECORE_OFFLINECULLINGDATA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9A2E90)

namespace RPG::GameCore {
namespace offsets {
struct OfflineCullingData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19986u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CullingRangeCenter = 0x10u;
    static constexpr ::std::size_t kField_CullingRangeSize = 0x1Cu;
    static constexpr ::std::size_t kField_CullingCompletelyObjIndex = 0x28u;
    static constexpr ::std::size_t kField_CullingPartiallyObjIndex = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9A3070u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9A2E90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OfflineCullingData_TypeDefinitionIndex = 19986u;
#pragma pack(push, 1)
class OfflineCullingData : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::MVector3 CullingRangeCenter; // 0x10
    ::RPG::MVector3 CullingRangeSize; // 0x1C
    ::Il2CppArray<::System::Int32>* CullingCompletelyObjIndex; // 0x28
    ::Il2CppArray<::System::Int32>* CullingPartiallyObjIndex; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9A3070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_OFFLINECULLINGDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_OFFLINECULLINGDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::OfflineCullingData**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9A2E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::OfflineCullingData** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_OFFLINECULLINGDATA_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::OfflineCullingData**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_OFFLINECULLINGDATA_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OfflineCullingData) == 0x38, "OfflineCullingData size mismatch");
static_assert(offsetof(OfflineCullingData, CullingRangeCenter) == 0x10, "OfflineCullingData.CullingRangeCenter offset mismatch");
static_assert(offsetof(OfflineCullingData, CullingRangeSize) == 0x1C, "OfflineCullingData.CullingRangeSize offset mismatch");
static_assert(offsetof(OfflineCullingData, CullingCompletelyObjIndex) == 0x28, "OfflineCullingData.CullingCompletelyObjIndex offset mismatch");
static_assert(offsetof(OfflineCullingData, CullingPartiallyObjIndex) == 0x30, "OfflineCullingData.CullingPartiallyObjIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
