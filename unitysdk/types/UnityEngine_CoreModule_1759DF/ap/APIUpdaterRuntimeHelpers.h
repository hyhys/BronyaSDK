#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_M_SCRIPTING_APIUPDATING_APIUPDATERRUNTIMEHELPERS_GETMOVEDFROMATTRIBUTEDATAFORTYPE_OFFSET UNITYSDK_OFFSET(0x215E8600)
#define UNITYENGINE_M_SCRIPTING_APIUPDATING_APIUPDATERRUNTIMEHELPERS_GETOBSOLETETYPEREDIRECTION_OFFSET UNITYSDK_OFFSET(0x215E8790)

namespace UnityEngine::m_Scripting::APIUpdating {
namespace offsets {
struct APIUpdaterRuntimeHelpers_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4421u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetMovedFromAttributeDataForType = 0x215E8600u;
    static constexpr ::std::uintptr_t kRva_GetObsoleteTypeRedirection = 0x215E8790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t APIUpdaterRuntimeHelpers_TypeDefinitionIndex = 4421u;
#pragma pack(push, 1)
class APIUpdaterRuntimeHelpers : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetMovedFromAttributeDataForType = ::System::Boolean (*)(::System::Type*, ::System::String**, ::System::String**, ::System::String**, const ::MethodInfo*);
    struct Hook_GetMovedFromAttributeDataForType { static constexpr ::std::uintptr_t rva = 0x215E8600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMovedFromAttributeDataForType"; using Fn = Fn_GetMovedFromAttributeDataForType; };
    static ::System::Boolean GetMovedFromAttributeDataForType(::System::Type* a1, ::System::String** a2, ::System::String** a3, ::System::String** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_M_SCRIPTING_APIUPDATING_APIUPDATERRUNTIMEHELPERS_GETMOVEDFROMATTRIBUTEDATAFORTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, ::System::String**, ::System::String**, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_M_SCRIPTING_APIUPDATING_APIUPDATERRUNTIMEHELPERS_GETMOVEDFROMATTRIBUTEDATAFORTYPE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetObsoleteTypeRedirection = ::System::Boolean (*)(::System::Type*, ::System::String**, ::System::String**, ::System::String**, const ::MethodInfo*);
    struct Hook_GetObsoleteTypeRedirection { static constexpr ::std::uintptr_t rva = 0x215E8790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetObsoleteTypeRedirection"; using Fn = Fn_GetObsoleteTypeRedirection; };
    static ::System::Boolean GetObsoleteTypeRedirection(::System::Type* a1, ::System::String** a2, ::System::String** a3, ::System::String** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_M_SCRIPTING_APIUPDATING_APIUPDATERRUNTIMEHELPERS_GETOBSOLETETYPEREDIRECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, ::System::String**, ::System::String**, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_M_SCRIPTING_APIUPDATING_APIUPDATERRUNTIMEHELPERS_GETOBSOLETETYPEREDIRECTION_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(APIUpdaterRuntimeHelpers) == 0x10, "APIUpdaterRuntimeHelpers size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::m_Scripting::APIUpdating
